#include "web.h"
u32 f_18a8650(u32,u32);
u32 f_1910700(u32,u32);
u32 f_1914a20(u32,u32);
u32 f_1914a70(u32,u32);
u32 f_19150e0(u32,u32);
u32 f_1915170(u32,u32);
u32 f_19156b0(u32,u32);
u32 f_1915820(u32,u32);
u32 f_1915b60(u32,u32);
u32 f_1915fe0(u32,u32);
u32 f_1916290(u32,u32);
u32 f_1916640(u32,u32);
u32 f_19167c0(u32,u32);
u32 f_1918020(u32,u32);
u32 f_19196d0(u32,u32);
u32 f_19198b0(u32,u32);
u32 f_1919f00(u32,u32);
u32 f_191af90(u32,u32);
u32 f_191b0a0(u32,u32);
u32 f_191b190(u32,u32);
u32 f_191b2f0(u32,u32);
u32 f_191d380(u32,u32);
u32 f_191d430(u32,u32);
u32 f_191d5b0(u32,u32);
u32 f_191dac0(u32,u32);
u32 f_191db20(u32,u32);
u32 f_191ea50(u32,u32);
u32 f_191f4e0(u32,u32);
u32 f_191f640(u32,u32);
u32 f_191fbe0(u32,u32);
u32 f_191fe10(u32,u32);
u32 f_191fea0(u32,u32);
u32 f_1920050(u32,u32);
u32 f_19200c0(u32,u32);
u32 f_19203c0(u32,u32);
u32 f_19204f0(u32,u32);
u32 f_1920e50(u32,u32);
u32 f_1920f30(u32,u32);
u32 f_19210a0(u32,u32);
u32 f_19215c0(u32,u32);
u32 f_1921ff0(u32,u32);
u32 f_1922040(u32,u32);
u32 f_1922890(u32,u32);
u32 f_19229b0(u32,u32);
u32 f_1922a40(u32,u32);
u32 f_1922bc0(u32,u32);
u32 f_19230f0(u32,u32);
u32 f_1923180(u32,u32);
u32 f_1923960(u32,u32);
u32 f_1923990(u32,u32);
u32 f_1923d40(u32,u32);
u32 f_1924110(u32,u32);
u32 f_19247e0(u32,u32);
u32 f_1924920(u32,u32);
u32 f_19249a0(u32,u32);
u32 f_19249f0(u32,u32);
u32 f_1924ae0(u32,u32);
u32 f_1924bc0(u32,u32);
u32 f_1925150(u32,u32);
u32 f_1925310(u32,u32);
u32 f_19258e0(u32,u32);
u32 f_1926320(u32,u32);
u32 f_192d760(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269f0c0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b0348(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26b25ac(u32,u32);
u32 f_26badcd(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 imp_kernel32_CancelIo(u32,u32);
u32 imp_kernel32_CreateFileA(u32,u32);
u32 imp_kernel32_DeviceIoControl(u32,u32);
u32 imp_kernel32_FormatMessageW(u32,u32);
u32 imp_kernel32_GetOverlappedResult(u32,u32);
u32 imp_kernel32_LoadLibraryA(u32,u32);
u32 imp_kernel32_ReadFile(u32,u32);
u32 imp_kernel32_VerifyVersionInfoW(u32,u32);
u32 imp_kernel32_WriteFile(u32,u32);
u32 imp_setupapi_SetupDiDestroyDeviceInfoList(u32,u32);
u32 imp_setupapi_SetupDiEnumDeviceInfo(u32,u32);
u32 imp_setupapi_SetupDiEnumDeviceInterfaces(u32,u32);
u32 imp_setupapi_SetupDiGetClassDevsA(u32,u32);
u32 imp_setupapi_SetupDiGetDeviceRegistryPropertyA(u32,u32);
u32 imp_user32_DestroyWindow(u32,u32);
u32 imp_user32_UnregisterClassA(u32,u32);
u32 imp_user32_UnregisterDeviceNotification(u32,u32);
u32 f_1920040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1920040:;
eax=M32(0x41de500u,0);
esp+=4;g_esp=esp;return eax;
}
u32 f_1920050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1920050:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19200b9;}
L1920057:;
edx=0;
eax=esi;
{u16 a=M16(esi,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192006a;}
L1920060:;
eax=(eax+2);
{u32 a=edx;u32 r=a+1;edx=r;}
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920060;}
L192006a:;
eax=(edx*2+2);
ecx=0x38d9e74u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=0x38f48f8u;
CP(0x1920082)g_esp=esp;eax=f_191ea50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19200bb;}
L1920089:;
edx=0;
eax=esi;
{u16 a=M16(esi,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192009c;}
L1920092:;
eax=(eax+2);
{u32 a=edx;u32 r=a+1;edx=r;}
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920092;}
L192009c:;
eax=(edx*2+2);
ecx=0x38d9e74u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=0x38da4c8u;
CP(0x19200b4)g_esp=esp;eax=f_191ea50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19200b9:;
eax=0;
L19200bb:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19200c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19200c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(0x41de4a4u,0);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19200ea;}
L19200de:;

L19200e0:;
M32(ebp-0xcu,0)=eax;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19200e0;}
L19200ea:;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x19200f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192038f;}
L1920101:;
edx=0x1u;
eax=0x3d14d74u;
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=M32(ebx,0);
ecx=eax;
M32(ebp-0x10u,0)=eax;
esi=(ecx+1);

L1920120:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1920120;}
L1920127:;
ecx=ecx-esi;
eax=edx;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(!((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d64u,0);CP(0x192013a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
ebx=ebx|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920379;}
L192014a:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1920164)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
M32(edi,4)=esi;
M32(edi,84)=0x1u;
ecx=M16(eax,4);
M16(edi,8)=(u16)ecx;
edx=M16(eax,6);
M16(edi,10)=(u16)edx;
esi=M16(eax,12);
M16(edi,12)=(u16)esi;
eax=M32(eax,28);
M32(edi,36)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,32);
M32(edi,40)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,36);
M32(edi,44)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,40);
M32(edi,48)=eax;
eax=M32(ebp-0x4u,0);
eax=M16(eax,24);
M16(edi,52)=(u16)eax;
eax=M32(ebp-0x4u,0);
eax=M16(eax,26);
M16(edi,24)=(u16)ecx;
ecx=0;
M16(edi,54)=(u16)eax;
M32(edi,20)=0x3u;
M16(edi,26)=(u16)ecx;
M16(edi,28)=(u16)edx;
M16(edi,30)=(u16)ecx;
M16(edi,32)=(u16)esi;
M16(edi,34)=0x68u;
SG(ebx);SG(ebp);CP(0x19201eb)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(ebp-0x4u,0);
M32(edi,64)=eax;
ecx=M32(esi,16);
CP(0x19201f9)g_esp=esp;eax=f_1920050(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,20);
M32(ebp-0x4u,0)=eax;
CP(0x1920204)g_esp=esp;eax=f_1920050(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,8);
M32(ebp-0x8u,0)=eax;
CP(0x192020f)g_esp=esp;eax=f_1920050(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffff0000u)|(u16)(M16(edi,10));
esi=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,8));
M32(ebp-0x10u,0)=esi;
CP(0x1920227)g_esp=esp;eax=f_1915b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x388fc30u;
esp-=4;M32(esp,0)=eax;
M32(edi,0)=eax;
CP(0x1920236)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19202b8;}
L192023d:;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
eax=M16(edi,10);
ecx=0;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffff0000u)|(u16)(M16(edi,8));
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1920259)g_esp=esp;eax=f_1915fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp+0x14u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19202b8;}
L1920262:;
switch(eax){case 0:goto L1920269;case 1:goto L1920270;case 2:goto L1920277;case 3:goto L192027e;case 4:goto L192028c;case 5:goto L19202b8;case 6:goto L1920285;default:BADJMP(0x1920262,eax);}
L1920269:;
esi=0x38f3324u;
goto L1920291;
L1920270:;
esi=0x38f349cu;
goto L1920291;
L1920277:;
esi=0x38f48bcu;
goto L1920291;
L192027e:;
esi=0x38f48ccu;
goto L1920291;
L1920285:;
esi=0x38f49d8u;
goto L1920291;
L192028c:;
esi=0x38f49e8u;
L1920291:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19202ac;}
L1920297:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x192029e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
eax=ebx;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L19202ac:;
ecx=esi;
CP(0x19202b3)g_esp=esp;eax=f_191b190(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
M32(edi,0)=eax;
L19202b8:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19202d4;}
L19202bf:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19202c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=ebx;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L19202d4:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19202f0;}
L19202db:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19202e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=ebx;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L19202f0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19202fc;}
L19202f4:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920336;}
L19202f9:;
M32(edi,16)=esi;
L19202fc:;
esi=0x3d14d74u;
L1920301:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192034d;}
L1920306:;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192031d;}
L192030d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1920314)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=ebx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
L192031d:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192037c;}
L1920324:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x192032b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=ebx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
goto L192037c;
L1920336:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x192033d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=ebx;
esi=0x3d14d74u;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
goto L1920301;
L192034d:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920365;}
L1920354:;
ecx=edi;
M32(eax,92)=edi;
CP(0x192035e)g_esp=esp;eax=f_191f4e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1920365:;
ecx=edi;
M32(0x41de4a4u,0)=edi;
CP(0x1920372)g_esp=esp;eax=f_191f4e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1920379:;
M32(edi,4)=esi;
L192037c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x1920383)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0x3d14d74u;
{u32 b=ebx,a=AADD32((eax),b);u32 r=a+b;(void)r;ebx=a;}
L192038f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19203c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19203c0:;
eax=M32(0x41de4a4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19204e4;}
L19203d4:;
edx=M32(eax,92);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19203e7;}
L19203db:;
esi=eax;
eax=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19203d4;}
L19203e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19203e7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19203f0;}
L19203eb:;
M32(esi,92)=edx;
goto L19203f6;
L19203f0:;
M32(0x41de4a4u,0)=edx;
L19203f6:;
CP(0x19203fb)g_esp=esp;eax=f_191f640(ecx,edx);esp+=4;
ebx=M32(0x28b62c0u,0);
esi=(edi+72);
L1920404:;
edx=M32(esi,0);
ecx=edx;
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920404;}
L1920412:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L192047e;}
L1920416:;
{u32 a=M32(0x41de46cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920478;}
L192041f:;
esp-=4;M32(esp,0)=0x0u;
edx=0x191da60u;
M32(0x41de46cu,0)=0x1u;
ecx=0x38d9bfcu;
SG(ebx);CP(0x192043a)g_esp=esp;eax=f_191d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x41de478u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920463;}
L192044d:;
esp-=4;M32(esp,0)=0x41de470u;
M32(0x41de468u,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
goto L1920404;
L1920463:;
M32(0x41de468u,0)=0x0u;
eax=time_ms();
M32(0x41de3bcu,0)=eax;
L1920478:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
goto L1920404;
L192047e:;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d18u,0);CP(0x1920487)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,16);
esp=esp+0x4u;
esi=esi|0xffffffffu;
ebx=0x3d14d74u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19204a9;}
L1920499:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19204a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L19204a9:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19204bf;}
L19204af:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19204b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L19204bf:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19204d6;}
L19204c6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19204cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L19204d6:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x19204dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=esi,a=AADD32((ebx),b);u32 r=a+b;(void)r;esi=a;}
L19204e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19204f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19204f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x41dc6bcu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192050a;}
L1920500:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x1920507)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L192050a:;
eax=M32(0x41de4a4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920521;}
L1920513:;
M32(eax,84)=0x0u;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920513;}
L1920521:;
{u32 a=M32(0x41de4a0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19205ad;}
L192052e:;
CP(0x1920533)g_esp=esp;eax=f_1923990(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19205ad;}
L192053a:;
edi=eax;

L1920540:;
esi=M32(0x41de4a4u,0);
ebx=M16(edi,6);
eax=M16(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920597;}
L1920552:;
{u16 a=M16(esi,8),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920590;}
L1920558:;
{u16 a=M16(esi,10),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920590;}
L192055e:;
eax=M32(edi,0);
ecx=M32(esi,4);
L1920563:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1920583;}
L1920569:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L192057f;}
L192056d:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1920583;}
L1920575:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1920563;}
L192057f:;
eax=0;
goto L1920588;
L1920583:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1920588:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19205f7;}
L192058c:;
eax=M16(edi,4);
L1920590:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920552;}
L1920597:;
ecx=edi;
CP(0x192059e)g_esp=esp;eax=f_19200c0(ecx,edx);esp+=4;edx=RG(edx);
L192059e:;
edi=M32(edi,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920540;}
L19205a5:;
ecx=M32(ebp-0x4u,0);
CP(0x19205ad)g_esp=esp;eax=f_19230f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19205ad:;
ecx=M32(0x41de4a4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19205dd;}
L19205b7:;
{u32 a=M32(ecx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,92);
if((fa==fb)){goto L19205d2;}
L19205c0:;
{u32 a=M32(ecx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19205d7;}
L19205c6:;
{u32 a=M32(ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19205d7;}
L19205cc:;
{u32 a=M32(ecx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19205d7;}
L19205d2:;
CP(0x19205d7)g_esp=esp;eax=f_19203c0(ecx,0);esp+=4;edx=RG(edx);
L19205d7:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19205b7;}
L19205dd:;
eax=M32(0x41dc6bcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19205f0;}
L19205e6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x19205ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19205f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19205f7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920597;}
L19205fb:;
M32(esi,84)=0x1u;
goto L192059e;
}
u32 f_1920610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1920610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
SG(ebx);CP(0x1920625)g_esp=esp;eax=f_191fbe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1920632;}
L1920629:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1920632:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1920647)g_esp=esp;eax=f_1915fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=eax;
esp=esp+0x14u;
M32(ebp-0x8u,0)=ecx;
esi=0;
L1920651:;
eax=M32(esi+0x29b190cu,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192067d;}
L192065d:;
eax=M32(eax,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1920673)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19206bb;}
L192067a:;
ecx=M32(ebp-0x8u,0);
L192067d:;
esi=esi+0x4u;
{u32 a=esi,b=0x24u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1920651;}
L1920685:;
esp-=4;M32(esp,0)=0x3884f5cu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);g_x0=x0;CP(0x1920690)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19206bb;}
L1920697:;
esp-=4;M32(esp,0)=0x38da690u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);g_x0=x0;CP(0x19206a2)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19206bb;}
L19206a9:;
esp-=4;M32(esp,0)=0x38f49acu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);g_x0=x0;CP(0x19206b4)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19206d9;}
L19206bb:;
ecx=0x41de4fcu;
SG(ebx);SG(ebp);CP(0x19206c5)g_esp=esp;eax=f_1921ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19206d9;}
L19206c9:;
CP(0x19206ce)g_esp=esp;eax=f_19204f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);

M32(0x41de4fcu,0)=0x0u;
L19206d9:;
eax=M32(0x41dc6bcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19206f1;}
L19206e2:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19206e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41dc6bcu,0);
esp=esp+0x4u;
L19206f1:;
esi=M32(0x41de4a4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19207b8;}
L19206ff:;
ecx=0x45eu;
ebx=0x719u;

L1920710:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19207a8;}
L192071a:;
edx=M16(esi,8);
eax=M32(ebp-0x4u,0);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192072c;}
L1920726:;
{u16 a=(u16)edi,b=M16(esi,10);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920741;}
L192072c:;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19207a8;}
L1920731:;
eax=0x2a1u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192074d;}
L192073b:;
{u16 a=M16(esi,10),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19207a8;}
L1920741:;
eax=M32(0x41dc6bcu,0);
ebx=0x1u;
goto L19207ba;
L192074d:;
eax=0x2ffu;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920774;}
L1920757:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
eax=M16(esi,10);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x192076f)g_esp=esp;eax=f_1915fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x14u;
goto L192079e;
L1920774:;
eax=0x2feu;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19207a8;}
L192077e:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
eax=M16(esi,10);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1920796)g_esp=esp;eax=f_1915fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x14u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920741;}
L192079e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920741;}
L19207a3:;
ecx=0x45eu;
L19207a8:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920710;}
L19207b3:;
eax=M32(0x41dc6bcu,0);
L19207b8:;
ebx=0;
L19207ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19207c8;}
L19207be:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x19207c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19207c8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19207e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19207e0:;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x41de520u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19207f4;}
L19207ea:;
SG(ebx);SG(ebp);CP(0x19207ef)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(0x41de520u,0)=eax;
L19207f4:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19207fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(0x41de4fcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(0x41de520u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L192087a;}
L192080d:;
M32(0x41de4fcu,0)=0x1u;
{u32 t=M32(0x3ef6d24u,0);CP(0x192081d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(0x41de4acu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920855;}
L1920829:;
SG(ebx);CP(0x192082e)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x41de4b0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920844;}
L1920838:;
ecx=ecx-eax;
ecx=ecx+0xbb8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1920855;}
L1920844:;
M32(0x41de4a8u,0)=0x1u;
M32(0x41de4b0u,0)=eax;
goto L192085e;
L1920855:;
{u32 a=M32(0x41de4a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192086d;}
L192085e:;
CP(0x1920863)g_esp=esp;eax=f_19204f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x41de4a8u,0)=0x0u;
L192086d:;

M32(0x41de4fcu,0)=0x0u;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192087a:;
{u32 t=M32(0x3ef6d24u,0);CP(0x1920880)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1920890:;
eax=M32(0x41de520u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19208a3;}
L1920899:;
SG(ebx);SG(ebp);CP(0x192089e)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(0x41de520u,0)=eax;
L19208a3:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19208aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(0x41de4fcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192092d;}
L19208b6:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41de520u,0);esp-=4;M32(esp,0)=t;}
M32(0x41de4fcu,0)=0x1u;
{u32 t=M32(0x3ef6d24u,0);CP(0x19208cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(0x41de4a4u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920920;}
L19208da:;

L19208e0:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920919;}
L19208e6:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d20u,0);CP(0x19208ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920919;}
L19208f6:;
eax=M32(esi,56);
M32(esi,88)=0x1u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,28);
{u32 t=eax;CP(0x1920906)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
M32(esi,88)=0x0u;
{u32 t=M32(0x3ef6d24u,0);CP(0x1920916)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1920919:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19208e0;}
L1920920:;

M32(0x41de4fcu,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L192092d:;
{u32 t=M32(0x41de520u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1920939)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1920940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1920940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41de4a4u,0);
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920966;}
L192094f:;

L1920950:;
{u32 a=M32(eax,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192095f;}
L1920956:;
edx=M32(eax,76);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L192096a;}
L192095d:;
ecx=ecx-edx;
L192095f:;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920950;}
L1920966:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192096a:;
eax=M32(eax,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1920970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41de4a4u,0);
edx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19209af;}
L192097f:;
esp-=4;M32(esp,0)=esi;
L1920980:;
esi=M32(eax,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920990;}
L1920987:;
ecx=M32(eax,76);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L192099d;}
L192098e:;
edx=edx-ecx;
L1920990:;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920980;}
L1920997:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192099d:;
ecx=M32(eax,80);
{u32 t=M32(ecx+edx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,20);
{u32 t=eax;CP(0x19209a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19209af:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19209c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19209c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41de4a4u,0);
edx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19209fd;}
L19209cf:;
esp-=4;M32(esp,0)=esi;
L19209d0:;
esi=M32(eax,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19209e0;}
L19209d7:;
ecx=M32(eax,76);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19209ea;}
L19209de:;
edx=edx-ecx;
L19209e0:;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19209d0;}
L19209e7:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19209ea:;
ecx=M32(eax,80);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,24);
{u32 t=eax;CP(0x19209f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
L19209fd:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1920a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41de4a4u,0);
ecx=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920a26;}
L1920a0f:;

L1920a10:;
{u32 a=M32(eax,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920a1f;}
L1920a16:;
edx=M32(eax,76);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1920a31;}
L1920a1d:;
ecx=ecx-edx;
L1920a1f:;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920a10;}
L1920a26:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920a31:;
x0=MV(eax,20);
eax=M32(ebp,8);
MV(eax,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1920a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41de4a4u,0);
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920a66;}
L1920a4f:;

L1920a50:;
{u32 a=M32(eax,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920a5f;}
L1920a56:;
edx=M32(eax,76);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1920a6b;}
L1920a5d:;
ecx=ecx-edx;
L1920a5f:;
eax=M32(eax,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920a50;}
L1920a66:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920a6b:;
eax=M32(eax,80);
eax=M32(eax+ecx*4,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1920a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(0x41de4a4u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920aa8;}
L1920a92:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920aa1;}
L1920a98:;
ecx=M32(esi,76);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1920aaa;}
L1920a9f:;
eax=eax-ecx;
L1920aa1:;
esi=M32(esi,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920a92;}
L1920aa8:;
esi=0;
L1920aaa:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x1920ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920b1f;}
L1920abd:;
esp-=4;M32(esp,0)=ebx;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
ebx=M32(ebp,8);
M32(edi,0)=esi;
eax=M32(esi,56);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,32);
{u32 t=eax;CP(0x1920adb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920b00;}
L1920ae2:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x1920ae9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=ecx|0xffffffffu;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920b00:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920b15;}
L1920b06:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920b15;}
L1920b0d:;
CP(0x1920b12)g_esp=esp;eax=f_191b190(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,8)=eax;
L1920b15:;
M32(ebx,124)=edi;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920b1f:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1920b29)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1920b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920b54;}
L1920b3d:;
eax=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,36);
{u32 t=eax;CP(0x1920b4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920b54:;
esp-=4;M32(esp,0)=0x38f49b4u;
SG(ebx);CP(0x1920b5e)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1920b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920b94;}
L1920b7d:;
eax=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,40);
{u32 t=eax;CP(0x1920b8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920b94:;
esp-=4;M32(esp,0)=0x38f49b4u;
SG(ebx);CP(0x1920b9e)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1920bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920bce;}
L1920bbd:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,56);
eax=M32(ecx,44);
{u32 t=eax;CP(0x1920bc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920bce:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1920be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920c07;}
L1920bed:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,48);
{u32 t=eax;CP(0x1920c02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920c07:;
esp-=4;M32(esp,0)=0x38f4960u;
SG(ebx);CP(0x1920c11)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1920c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920c44;}
L1920c2d:;
eax=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,52);
{u32 t=eax;CP(0x1920c3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920c44:;
esp-=4;M32(esp,0)=0x38f4984u;
SG(ebx);CP(0x1920c4e)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1920c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920c81;}
L1920c6d:;
eax=M32(eax,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,56);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,56);
{u32 t=eax;CP(0x1920c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1920c81:;
esp-=4;M32(esp,0)=0x38f4930u;
SG(ebx);CP(0x1920c8b)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1920ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,124);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920d43;}
L1920cb3:;
esi=M32(esi,0);
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1920cc7;}
L1920cbb:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1920cc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1920cc7:;
esp-=4;M32(esp,0)=edi;
ebx=(esi+72);
edi=0x3u;
L1920cd0:;
edx=M32(ebx,0);
ecx=edx;
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920cd0;}
L1920cde:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1920cf8;}
L1920ce2:;
{u32 a=M32(0x41de46cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920cf0;}
L1920ceb:;
SG(ebx);CP(0x1920cf0)g_esp=esp;eax=f_191dac0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1920cf0:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
L1920cf8:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1920cd0;}
L1920cfd:;
{u32 a=M32(esi,88),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1920d12;}
L1920d06:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1920d0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1920d12:;
eax=M32(esi,56);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,60);
{u32 t=eax;CP(0x1920d1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,124);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920d3c;}
L1920d26:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1920d2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1920d3c:;
M32(ebx,124)=0x0u;
L1920d43:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1920d50:;
eax=M32(0x41de4ecu,0);
M32(0x41de49cu,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920d6a;}
L1920d63:;
esp-=4;M32(esp,0)=eax;
CP(0x1920d6a)g_esp=esp;eax=imp_user32_UnregisterDeviceNotification(ecx,edx);esp=RG(esp);edx=RG(edx);
L1920d6a:;
eax=M32(0x41de4e8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920d7a;}
L1920d73:;
esp-=4;M32(esp,0)=eax;
CP(0x1920d7a)g_esp=esp;eax=imp_user32_DestroyWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
L1920d7a:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41de4ccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de4e0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1920d8d)g_esp=esp;eax=imp_user32_UnregisterClassA(ecx,edx);esp=RG(esp);
esi=0x41de584u;
L1920d92:;
edx=M32(0x41de584u,0);
ecx=edx;
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1920d92;}
L1920da4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920dad;}
L1920da8:;
CP(0x1920dad)g_esp=esp;eax=f_19247e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1920dad:;
eax=M32(0x41de4a4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920dc6;}
L1920db6:;
ecx=eax;
CP(0x1920dbd)g_esp=esp;eax=f_19203c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(0x41de4a4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920db6;}
L1920dc6:;
esi=0;

L1920dd0:;
ecx=M32(esi+0x29b190cu,0);
edx=0x191f810u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ecx,0);
CP(0x1920de4)g_esp=esp;eax=f_191d5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
esp=esp+0x4u;
{u32 a=esi,b=0x24u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1920dd0;}
L1920def:;
esp-=4;M32(esp,0)=0x0u;
edx=0x191f810u;
ecx=0x38f4900u;
CP(0x1920e00)g_esp=esp;eax=f_191d5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(0x41de56cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1920e38;}
L1920e0d:;
eax=M32(0x41de548u,0);
M32(0x41de56cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920e27;}
L1920e20:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
L1920e27:;
M32(0x41de548u,0)=0x0u;
M8(0x41dc30eu,0)=0x0u;
L1920e38:;
M32(0x41de4f8u,0)=0x0u;
M32(0x41de49cu,0)=0x0u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1920e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1920e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
esi=0x1u;
eax=M32(ebx,8220);
edi=M32(ebx,8224);
M32(ebp-0x10u,0)=eax;
eax=eax*0x204u;
M32(ebp-0x4u,0)=eax;
eax=eax+0x204u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920e8c;}
L1920e87:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
L1920e8c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d6cu,0);CP(0x1920e94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1920f0e;}
L1920e9b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920ea8;}
L1920e9f:;
ecx=0x3d14d74u;
{u32 b=esi,a=AADD32((ecx),b);u32 r=a+b;(void)r;esi=a;}
L1920ea8:;
esi=M32(ebp-0x8u,0);
ecx=0x80u;
M32(ebx,8224)=eax;
ebx=M32(ebp-0x4u,0);
ebx=ebx+eax;
edi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=0x1505u;
edi=0;
L1920ec6:;
x0=v_d(M32(ebx+edi*8,0));
g_x0=x0;CP(0x1920ed0)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx+edi*8,4));
ecx=eax;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
ecx=ecx+eax;
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
g_x0=x0;CP(0x1920eed)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1920ec6;}
L1920ef5:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
M32(ebx,512)=esi;
edi=M32(esp,0);esp+=4;
{u32 t=(ecx+8220);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1920f0e:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1920f18)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1920f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1920f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=eax|0xffffffffu;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1921091;}
L1920f47:;
ecx=M32(0x3ef6d44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920f65;}
L1920f51:;
esp-=4;M32(esp,0)=0x38d9d78u;
SG(ebx);CP(0x1920f5b)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L1920f65:;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1921096;}
L1920f74:;
ebx=0;
M32(ebp-0xcu,0)=ebx;
ecx=(ebx+1);

L1920f80:;
esi=M32(0x41de508u,0);
M32(ebp-0x18u,0)=esi;
eax=M32(ebx+esi,8220);
edi=M32(ebx+esi,8224);
M32(ebp-0x1cu,0)=eax;
eax=eax*0x204u;
M32(ebp-0x4u,0)=eax;
eax=eax+0x204u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920fb1;}
L1920fac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
L1920fb1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d6cu,0);CP(0x1920fb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x8u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192104e;}
L1920fc9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1920fdb;}
L1920fcd:;
eax=0x1u;
edx=0x3d14d74u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
L1920fdb:;
M32(ebx+esi,8224)=ecx;
ebx=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
ebx=ebx+ecx;
ecx=0x80u;
edi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=0x1505u;
edi=0;

L1921000:;
x0=v_d(M32(ebx+edi*8,0));
g_x0=x0;CP(0x192100a)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx+edi*8,4));
ecx=eax;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
ecx=ecx+eax;
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
g_x0=x0;CP(0x1921027)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1921000;}
L192102f:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
ebx=M32(ebp-0xcu,0);
M32(ecx+eax,512)=esi;
eax=M32(ebp-0x18u,0);
{u32 t=(ebx+eax+8220);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x1cu,0);
goto L192105b;
L192104e:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1921058)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L192105b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1921087;}
L192105f:;
ecx=M32(ebp-0x8u,0);
ebx=ebx+0x2028u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ebx;
{u32 a=ecx,b=M32(0x3ef6d44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
ecx=0x1u;
if(((i32)fa<(i32)fb)){goto L1920f80;}
L1921080:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L1921087:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L1921091:;
CP(0x1921096)g_esp=esp;eax=f_1920e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1921096:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_19210a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
L19210a0:;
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
if((!(da>=db))){goto L192114f;}
L19210d1:;
ecx=M32(eax,4);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L192114f;}
L19210d9:;
edi=(eax+20);
esi=(ecx-0x1u);

L19210e0:;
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
if((da>db)){goto L1921111;}
L192110b:;
x0=S_sqrtsd(x0,x0);
goto L1921116;
L1921111:;
g_x0=x0;CP(0x1921116)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1921116:;
x0=S_cvtsd2ss(x0,x0);
edi=edi+0x8u;
x0=S_addss(x0,v_d(M32(esp,28)));
M32(esp,28)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19210e0;}
L192112e:;
x0=S_divss(x0,v_d(M32(0x3990b90u,0)));
eax=M32(esp,56);
edi=M32(esp,52);
ecx=M32(eax,4);
M32(esp,28)=x0[0];
M32(esp,32)=x0[0];
goto L192116f;
L192114f:;
x1=S_divss(x1,v_d(M32(0x3990b90u,0)));
ecx=M32(eax,4);
M32(esp,28)=x1[0];
M32(esp,32)=x1[0];
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1921595;}
L192116f:;
eax=eax+0x14u;
x1=(V){0,0,0,0};
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,40)=eax;
M32(esp,52)=ecx;
M32(esp,20)=x1[0];


L1921190:;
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
if((da>db)){goto L19211c1;}
L19211bb:;
x0=S_sqrtsd(x0,x0);
goto L19211c6;
L19211c1:;
g_x0=x0;CP(0x19211c6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19211c6:;
x3=v_d(M32(esp,32));
x5=(V){0,0,0,0};
x4=v_d(M32(esp,28));
eax=M32(esp,40);
x5=S_cvtsd2ss(x5,x0);
x0=x5;
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1921276;}
L19211ed:;
x0=v_d(M32(eax-0xcu,0));
x6=v_d(M32(eax-0x4u,0));
x7=v_d(M32(eax,0));
x6=S_subss(x6,x0);
x7=S_subss(x7,v_d(M32(eax-0x8u,0)));
M32(esp,40)=x0[0];

L1921210:;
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
if((da>db)){goto L1921210;}
L1921274:;
goto L1921282;
L1921276:;
x1=v_d(M32(esp,24));
x2=v_d(M32(esp,20));
L1921282:;
x5=S_addss(x5,x3);
eax=eax+0x8u;
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,40)=eax;
x0=x5;
M32(esp,32)=x0[0];
if((fa!=fb)){goto L1921190;}
L19212a1:;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1921595;}
L19212aa:;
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
SG(eax);SG(ebx);SG(ebp);CP(0x1921328)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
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
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1921368)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esp,32)=v_lo64(x0);
x0=v_q(M64(esp,40));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1921379)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(esp,20));
x6=MV(esp,80);
x7=v_q(M64(esp,32));
M64(esp,40)=v_lo64(x0);
L1921390:;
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
if(((i32)fa<(i32)fb)){goto L1921390;}
L1921436:;
x5=MV(esp,96);
edi=edi+0x10u;
eax=0x8u;
x7=MV(esp,112);
x4=S_subss(x4,x3);
x6=S_subss(x6,x0);
x4=S_shufps(x4,x4,0);
x6=S_shufps(x6,x6,0);

L1921460:;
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
if((fa!=fb)){goto L1921460;}
L192158a:;
eax=0x40u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1921595:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19215a9;}
L192159b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38f4a18u;
SG(ebx);CP(0x19215a6)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
L19215a9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_19215c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L19215c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41ddee0u,0);
esp=esp-0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19215d4;}
L19215cf:;
{u8 a=M8(eax,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19215fa;}
L19215d4:;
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
CP(0x19215fa)g_esp=esp;eax=f_1918020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L19215fa:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1921600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1921600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ecx,0);
esp=esp-0x288u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x702u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192162c;}
L1921618:;
{u32 a=edx,b=0x700u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192162c;}
L1921620:;
{u32 a=edx,b=0x701u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921d55;}
L192162c:;
esi=M32(0x3ef6d44u,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1921d55;}
L192163c:;
edi=M32(0x41de508u,0);
M32(esp,32)=edi;
L1921646:;
edx=M32(ecx,8);
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ecx,0);
if((fa!=fb)){goto L192165d;}
L192164f:;
esi=M32(ecx,12);
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(0x3ef6d44u,0);
if((fa==fb)){goto L1921672;}
L192165d:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x2028u;
M32(esp,32)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1921646;}
L192166c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1921672:;
x4=v_d(M32(ecx,24));
x3=v_d(M32(ecx,28));
M32(esp,24)=x4[0];
M32(esp,28)=x3[0];
{u32 a=edx,b=0x701u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921a5d;}
L1921694:;
eax=0xffffu;
{u32 t=(edi+8216),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 a=M32(edi,8228),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921777;}
L19216ad:;
esp-=4;M32(esp,0)=0x1u;
edx=(esp+148);
M32(edi,8228)=0x0u;
ecx=(edi+16);
SG(ebx);g_x7=x7;CP(0x19216c8)g_esp=esp;eax=f_19210a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edx=(esp+144);
{u32 a=M32(0x41de504u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921713;}
L19216db:;
ecx=0;
SG(ebx);CP(0x19216e2)g_esp=esp;eax=f_1920f30(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(0x3ef6d44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L192171a;}
L19216ec:;
ecx=M32(0x41de508u,0);
ecx=ecx+0x2024u;

L1921700:;
M32(ecx,0)=0x0u;
ecx=(ecx+8232);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1921700;}
L1921711:;
goto L192171a;
L1921713:;
ecx=edi;
CP(0x192171a)g_esp=esp;eax=f_1920e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L192171a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1921742;}
L192171e:;
ecx=eax*0x204u;
eax=M32(edi,8224);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax+ecx,512);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x192173a)g_esp=esp;eax=f_19215c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x8u;
goto L1921a23;
L1921742:;
eax=M32(0x41ddee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921754;}
L192174b:;
{u8 a=M8(eax,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1921a23;}
L1921754:;
eax=M32(edi,0);
M32(esp,88)=0x801u;
M32(esp,96)=eax;
M32(esp,104)=0xffffffffu;
M32(esp,108)=0xffffffffu;
goto L1921a13;
L1921777:;
x0=v_d(M32(0x3990d68u,0));
eax=(esp+144);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,52)=x0[0];
CP(0x1921799)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(esp+144);
ecx=(edi+16);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);g_x7=x7;CP(0x19217ad)g_esp=esp;eax=f_19210a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(edi,8220);
esp=esp+0x4u;
M32(esp,52)=0xffffffffu;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1921a23;}
L19217ca:;
x0=v_q(M64(0x3990ff8u,0));
ecx=M32(edi,8224);
edi=0;
x0=S_andps(x0,MV(0x399a950u,0));
x1=v_d(M32(esp,40));
M32(esp,36)=ecx;
M64(esp,56)=v_lo64(x0);
L19217f1:;
x0=v_q(M64(0x3990fc8u,0));
esi=edi*0x204u;
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(0x39903b0u,0));
M64(esp,80)=v_lo64(x0);
x0=v_d(M32(0x3990eecu,0));
esi=esi+ecx;
M32(esp,44)=x1[0];
x2=x0;
M32(esp,12)=x0[0];
edx=esi;
ecx=(esp+144);
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x192183a)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esp,20)=x0[0];
ecx=(esp+144);
x0=v_d(M32(0x398fa90u,0));
edx=esi;
x2=x0;
M32(esp,16)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x192185f)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x2=x0;
x0=v_q(M64(esp,56));
{double a=v_g(x0),b=MD(0x398ffc0u,0);da=a;db=b;}
if((!(da>db))){goto L1921963;}
L1921876:;
x1=v_d(M32(esp,20));

L1921880:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
ecx=(esp+144);
edx=esi;
x0=v_d(M32(esp,16));
if((!(da>db))){goto L19218ec;}
L1921894:;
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
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x19218db)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x2=v_d(M32(esp,68));
x1=x0;
M32(esp,20)=x1[0];
goto L1921942;
L19218ec:;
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
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1921939)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(esp,20));
x2=x0;
L1921942:;
x0=v_q(M64(esp,72));
x0=S_subsd(x0,v_q(M64(esp,80)));
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x0),b=MD(0x398ffc0u,0);da=a;db=b;}
if((da>db)){goto L1921880;}
L1921963:;
x0=v_d(M32(esp,20));
x1=v_d(M32(esp,40));
x0=S_minss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1921981;}
L1921978:;
x1=x0;
M32(esp,40)=x1[0];
L1921981:;
x2=v_d(M32(esp,44));
eax=edi;
ecx=M32(esp,36);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){eax=M32(esp,52);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,52)=eax;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19217f1;}
L19219a4:;
edi=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1921a23;}
L19219b0:;
edx=M32(edi,8224);
eax=eax*0x204u;
edx=M32(eax+edx,512);
eax=M32(0x41ddee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19219d1;}
L19219cc:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1921a23;}
L19219d1:;
eax=M32(edi,0);
x0=v_d(M32(edi,8));
M32(esp,96)=eax;
eax=M16(edi,8216);
M32(esp,120)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(edi,12));
M32(esp,88)=0x800u;
M32(esp,124)=x0[0];
M32(esp,104)=edx;
M32(esp,108)=0x0u;
M32(esp,116)=x1[0];
M32(esp,112)=eax;
L1921a13:;
ecx=M32(edi,4);
M32(esp,100)=ecx;
ecx=(esp+88);
CP(0x1921a23)g_esp=esp;eax=f_1918020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1921a23:;
eax=M16(edi,8216);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1921d55;}
L1921a33:;
ecx=eax;
eax=(ecx+1);
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x0=x2;
x2=S_mulss(x2,v_d(M32(edi,12)));
x0=S_mulss(x0,v_d(M32(edi,8)));
x2=S_subss(x2,v_d(M32(esp,28)));
x0=S_subss(x0,v_d(M32(esp,24)));
goto L1921d3c;
L1921a5d:;
{u32 a=edx,b=0x702u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921cef;}
L1921a69:;
x1=v_d(M32(ecx,32));
x2=v_d(M32(ecx,36));
ecx=M32(edi,20);
M32(esp,16)=x1[0];
M32(esp,12)=x2[0];
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1921b03;}
L1921a8e:;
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
if((da>db)){goto L1921ad8;}
L1921ad2:;
x0=S_sqrtsd(x0,x0);
goto L1921add;
L1921ad8:;
g_x0=x0;CP(0x1921add)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1921add:;
x1=v_d(M32(esp,16));
eax=(esi+1);
x2=v_d(M32(esp,12));
x4=v_d(M32(esp,24));
x0=S_cvtsd2ss(x0,x0);
M32(edi,20)=eax;
x0=S_addss(x0,v_d(M32(edi,16)));
M32(edi,16)=x0[0];
L1921b03:;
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
if((fa<=fb)){goto L1921d55;}
L1921b5b:;
x3=S_subss(x3,x5);
x4=S_subss(x4,x6);
x0=x3;
M32(esp,36)=x3[0];
x1=x4;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x4);
M32(esp,48)=x4[0];
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1921b93;}
L1921b8d:;
x0=S_sqrtsd(x0,x0);
goto L1921b98;
L1921b93:;
g_x0=x0;CP(0x1921b98)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1921b98:;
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
if((da>db)){goto L1921bea;}
L1921be4:;
x0=S_sqrtsd(x0,x0);
goto L1921bef;
L1921bea:;
g_x0=x0;CP(0x1921bef)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1921bef:;
x5=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,28));
x2=v_d(M32(esp,36));
x3=v_d(M32(esp,48));
x2=S_divss(x2,v_d(M32(esp,32)));
x3=S_divss(x3,v_d(M32(esp,32)));
x1=S_cvtsd2ss(x1,x0);
x5=S_divss(x5,x1);
x4=S_divss(x4,x1);
M32(esp,44)=x1[0];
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
SG(eax);SG(ebx);SG(ebp);CP(0x1921c65)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esp,32));
x1=(V){0,0,0,0};
x2=v_d(M32(esp,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
MF(esp,36)=(float)ST(0);fp_pop();
x2=S_subss(x2,x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1921c8a;}
L1921c85:;
x2=(V){0,0,0,0};
goto L1921c90;
L1921c8a:;
x1=v_d(M32(esp,36));
L1921c90:;
eax=M32(0x41ddee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921ca2;}
L1921c99:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1921d55;}
L1921ca2:;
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
CP(0x1921ce9)g_esp=esp;eax=f_1918020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1921cef:;
{u32 a=edx,b=0x700u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921d55;}
L1921cf7:;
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
L1921d3c:;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x2=S_divss(x2,x1);
x0=S_divss(x0,x1);
M32(edi,12)=x2[0];
M32(edi,8)=x0[0];
L1921d55:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1921d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1921d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x1921d60u;
esp-=4;M32(esp,0)=esi;
SG(ebp);CP(0x1921d72)g_esp=esp;eax=f_26b25ac(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x8u;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921d7f;}
L1921d7a:;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921d89;}
L1921d7f:;
M32(0x41de50cu,0)=0x1u;
L1921d89:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1921d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1921d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,168);
CP(0x1921da2)g_esp=esp;eax=f_19196d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921dad;}
L1921da6:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=esi;CP(0x1921daa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1921dad:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1921dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1921dc0:;
{u32 a=M32(0x3d14e70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921e16;}
L1921dc9:;
{u32 a=M32(0x41de518u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921e23;}
L1921dd2:;
ecx=0x41de51cu;
SG(ebp);CP(0x1921ddc)g_esp=esp;eax=f_1922040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x3d14e70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921e0b;}
L1921de5:;
{u32 a=M32(0x41de518u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921e0b;}
L1921dee:;
eax=tls_new();
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921e01;}
L1921df9:;

M32(0x3d14e70u,0)=eax;
goto L1921e0b;
L1921e01:;
M32(0x41de518u,0)=0x1u;
L1921e0b:;

M32(0x41de51cu,0)=0x0u;
L1921e16:;
{u32 a=M32(0x41de518u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921ea8;}
L1921e23:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=thread_id();
edi=0;
esi=eax;
{u32 a=M32(0x41dd1b4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921e6b;}
L1921e37:;
ecx=0x41dd09cu;
SG(ebp);CP(0x1921e41)g_esp=esp;eax=f_1922040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x41dd1b4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1921e64;}
L1921e49:;
SG(ebx);SG(ebp);CP(0x1921e4e)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;

M32(0x41dd1b4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1921e64;}
L1921e58:;

M32(0x41dd09cu,0)=edi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1921e64:;

M32(0x41dd09cu,0)=edi;
L1921e6b:;

{u32 t=M32(0x41dd1b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1921e78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41dd2bcu,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921e94;}
L1921e84:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921e91;}
L1921e88:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1921e84;}
L1921e8f:;
goto L1921e94;
L1921e91:;
edi=M32(eax,4);
L1921e94:;
{u32 t=M32(0x41dd1b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1921ea0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1921ea8:;

{u32 t=M32(0x3d14e70u,0);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1921ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1921ec0:;
{u32 a=M32(0x41de518u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
if((fa==fb)){goto L1921fc1;}
L1921ed0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=thread_id();
{u32 t=M32(0x41dd1b4u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x1921ee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(0x41dd2bcu,0);
esp=esp+0x4u;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921f02;}
L1921ef5:;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1921f4d;}
L1921ef9:;
ecx=esi;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1921ef5;}
L1921f02:;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(0x3d14d64u,0);CP(0x1921f0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921fa1;}
L1921f17:;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=M32(0x41dd2bcu,0);
{u32 t=M32(0x41dd1b4u,0);esp-=4;M32(esp,0)=t;}
M32(edx,0)=edi;
M32(edx,4)=ebx;
M32(edx,8)=eax;
M32(0x41dd2bcu,0)=edx;
{u32 t=M32(0x3ef6d24u,0);CP(0x1921f44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1921f47:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1921f4d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921f56;}
L1921f51:;
M32(esi,4)=ebx;
goto L1921f7d;
L1921f56:;
eax=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1921f62;}
L1921f5d:;
M32(ecx,8)=eax;
goto L1921f67;
L1921f62:;
M32(0x41dd2bcu,0)=eax;
L1921f67:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1921f6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1921f7d:;
{u32 t=M32(0x41dd1b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1921f89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1921f47;}
L1921f90:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1921f9a)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1921fa1:;
{u32 t=M32(0x41dd1b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1921fad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1921fba)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1921fc1:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14e70u,0);esp-=4;M32(esp,0)=t;}
tls_set(M32(esp,0),M32(esp,4));eax=1;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1921fe1;}
L1921fd2:;
esp-=4;M32(esp,0)=0x38da754u;
SG(ebx);CP(0x1921fdc)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1921fe1:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1921ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1921ff0:;
eax=M32(0x41de520u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922006;}
L1921ffc:;
SG(ebx);SG(ebp);CP(0x1922001)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(0x41de520u,0)=eax;
L1922006:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x192200d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(0x41de520u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L1922031;}
L192201b:;
M32(esi,0)=0x1u;
{u32 t=M32(0x3ef6d24u,0);CP(0x1922027)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1922031:;
{u32 t=M32(0x3ef6d24u,0);CP(0x1922037)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1922040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922040:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b62c0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;

L1922050:;
eax=M32(0x41de520u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922063;}
L1922059:;
SG(ebx);SG(ebp);CP(0x192205e)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(0x41de520u,0)=eax;
L1922063:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x192206a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(0x41de520u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L192209f;}
L1922078:;
{u32 t=M32(0x3ef6d24u,0);CP(0x192207e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L192208b;}
L1922086:;
{u32 a=esi;u32 r=a+1;esi=r;}
PAUSE();
goto L1922050;
L192208b:;
{u32 a=M32(0x41de46cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1922099;}
L1922094:;
SG(ebx);CP(0x1922099)g_esp=esp;eax=f_191dac0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1922099:;
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
goto L1922050;
L192209f:;
M32(edi,0)=0x1u;
{u32 t=M32(0x3ef6d24u,0);CP(0x19220ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19220c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19220c0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x14u;
{u32 t=M32(0x3d14d64u,0);CP(0x19220c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922166;}
L19220d6:;
esp-=4;M32(esp,0)=edi;
eax=0x1u;
edi=0x3d14d74u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
SG(ebx);SG(ebp);CP(0x19220ea)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(esi,0)=eax;
SG(ebx);SG(ebp);CP(0x19220f1)g_esp=esp;eax=f_1922890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
SG(ebx);SG(ebp);CP(0x19220f9)g_esp=esp;eax=f_1922890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,16)=eax;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
if((fa==fb)){goto L192211e;}
L192210f:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192211e;}
L1922115:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192211e;}
L1922119:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192211e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192212f;}
L1922125:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de530u,0);CP(0x192212c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L192212f:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922140;}
L1922136:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de530u,0);CP(0x192213d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1922140:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922150;}
L1922146:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d18u,0);CP(0x192214d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1922150:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1922157)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922166:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1922170)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1922180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19221d3;}
L192218b:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192219c;}
L1922192:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de530u,0);CP(0x1922199)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L192219c:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19221ad;}
L19221a3:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de530u,0);CP(0x19221aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19221ad:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19221bd;}
L19221b3:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d18u,0);CP(0x19221ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19221bd:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x19221c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L19221d3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19221e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19221e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19221f9;}
L19221eb:;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da9bcu;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L19221f9:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1922201)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,8);
esp=esp+0x4u;
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1922232;}
L192220c:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,8)=eax;
{u32 t=M32(0x41de544u,0);CP(0x1922219)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1922221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de53cu,0);CP(0x192222a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922232:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x192223a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922269;}
L192225b:;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da9bcu;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L1922269:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1922272)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
esp=esp+0x4u;
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19222c7;}
L192227f:;
edi=eax;
M32(esi,8)=eax;
edi=edi-ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19222c7;}
L192228a:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;

L1922290:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de544u,0);CP(0x1922299)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1922290;}
L19222a1:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x19222a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;

L19222b0:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de53cu,0);CP(0x19222b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19222b0;}
L19222c1:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19222c7:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x19222cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19222e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19222e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19222fb;}
L19222eb:;
esp-=4;M32(esp,0)=0x38da9bcu;
SG(ebx);CP(0x19222f5)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19222fb:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1922304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(0x3ef6d24u,0);CP(0x192230f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1922318)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,16);
esp=esp+0xcu;
ecx=M32(esi,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1922332;}
L1922326:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x41de53cu,0);CP(0x192232d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L192233d;
L1922332:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x41de534u,0);CP(0x192233a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L192233d:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edi=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x1922347)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L192236f;}
L1922350:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1922360;}
L1922354:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de53cu,0);CP(0x192235d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1922360:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de544u,0);CP(0x1922369)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L192236f:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=M32(0x3ef6d24u,0);CP(0x192237a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1922383)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19223ab;}
L192239b:;
esp-=4;M32(esp,0)=0x38da9bcu;
SG(ebx);CP(0x19223a5)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19223ab:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x19223b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(0x3ef6d24u,0);CP(0x19223bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x19223c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de53cu,0);CP(0x19223d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edi=eax;
{u32 t=M32(0x3ef6d1cu,0);CP(0x19223db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1922403;}
L19223e4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19223f4;}
L19223e8:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de53cu,0);CP(0x19223f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19223f4:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de544u,0);CP(0x19223fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1922403:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=M32(0x3ef6d24u,0);CP(0x192240e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1922417)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1922420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(0x3d14d64u,0);CP(0x192242c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192244d;}
L1922435:;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
ecx=M32(ebp,8);
eax=esi;
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192244d:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1922457)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922477;}
L192246a:;
M32(ebp,8)=0x38da914u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L1922477:;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922490;}
L192247e:;
ecx=(esi-0x1u);
eax=esi;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1922490;}
L192248b:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922490:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19224a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19224a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19224c0;}
L19224ab:;
esp-=4;M32(esp,0)=0x38da914u;
SG(ebx);CP(0x19224b5)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19224c0:;
eax=M32(esi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19224ec;}
L19224c9:;

L19224d0:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41de524u,0);CP(0x19224df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19224fd;}
L19224e3:;
eax=M32(esi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19224d0;}
L19224ec:;
ecx=(eax-0x1u);
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19224c0;}
L19224f8:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19224fd:;
esp-=4;M32(esp,0)=0x38f4afcu;
SG(ebx);CP(0x1922507)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1922510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 a=M32(ebp,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L1922569;}
L1922524:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192256d;}
L1922528:;
eax=M32(esi,0);
M32(esp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922554;}
L1922532:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x4u;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41de524u,0);CP(0x1922542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19225ec;}
L192254a:;
eax=M32(esi,0);
M32(esp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922532;}
L1922554:;
ecx=(eax-0x1u);
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1922528;}
L1922561:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922569:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922580;}
L192256d:;
esp-=4;M32(esp,0)=0x38da914u;
SG(ebx);CP(0x1922577)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922580:;
SG(ebx);CP(0x1922585)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
edi=edi+M32(ebp,12);

L1922590:;
eax=M32(esi,0);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19225ca;}
L192259a:;

L19225a0:;
SG(ebx);CP(0x19225a5)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19225ff;}
L19225a9:;
ecx=edi;
ecx=ecx-eax;
eax=(esp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41de524u,0);CP(0x19225bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19225df;}
L19225c0:;
eax=M32(esi,0);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19225a0;}
L19225ca:;
ecx=(eax-0x1u);
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1922590;}
L19225d7:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19225df:;
eax=0;
{u32 a=eax,b=0x5b4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19225ff;}
L19225ec:;
esp-=4;M32(esp,0)=0x38f4afcu;
SG(ebx);CP(0x19225f6)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19225ff:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1922610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192262b;}
L192261a:;
esp-=4;M32(esp,0)=0x38da914u;
SG(ebx);CP(0x1922624)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192262b:;
eax=M32(eax,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1922630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922647;}
L192263a:;
M32(ebp,8)=0x38da914u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L1922647:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de528u,0);CP(0x1922651)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1922660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(0x3d14d64u,0);CP(0x192266c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19226ca;}
L1922675:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0x1u;
ebx=0x3d14d74u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
M32(edi,0)=eax;
M32(edi,4)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19226c3;}
L19226a1:;
esp-=4;M32(esp,0)=0x38da928u;
SG(ebx);CP(0x19226ab)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x19226b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19226c3:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19226ca:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x19226d4)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19226e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19226e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922714;}
L19226eb:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19226fe;}
L19226f1:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(esi,0)=0x0u;
L19226fe:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1922705)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1922714:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192273b;}
L192272b:;
esp-=4;M32(esp,0)=0x38da914u;
SG(ebx);CP(0x1922735)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192273b:;
ecx=ecx|0xffffffffu;
{u32 a=M32(ebp,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){ecx=M32(ebp,12);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922774;}
L1922755:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192276c;}
L192275c:;
esp-=4;M32(esp,0)=0x38da960u;
SG(ebx);CP(0x1922766)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192276c:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922774:;
{u32 a=ASUB32((esi+4),1);u32 r=a-1;(void)r;}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922799;}
L192278b:;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da914u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L1922799:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19227c6;}
L19227a9:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19227be;}
L19227b0:;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da960u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L19227be:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19227c6:;
{u32 a=ASUB32((esi+4),1);u32 r=a-1;(void)r;}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19227d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19227d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19227e9;}
L19227db:;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da914u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L19227e9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922816;}
L19227f9:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192280e;}
L1922800:;
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da960u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L192280e:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1922816:;
{u32 a=ASUB32((esi+4),1);u32 r=a-1;(void)r;}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1922820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192283b;}
L192282a:;
esp-=4;M32(esp,0)=0x38da914u;
SG(ebx);CP(0x1922834)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192283b:;
eax=M32(eax,4);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1922840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922857;}
L192284a:;
M32(ebp,8)=0x38da914u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L1922857:;
esp-=4;M32(esp,0)=esi;
esi=(eax+4);
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192287f;}
L192286e:;
{u32 a=ASUB32((esi),1);u32 r=a-1;(void)r;}
esi=M32(esp,0);esp+=4;
M32(ebp,8)=0x38da944u;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
L192287f:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1922890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1922890:;
eax=M32(0x41de52cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192293d;}
L192289d:;
esp-=4;M32(esp,0)=edi;
ecx=0x38f4a90u;
edi=0x29b194cu;
CP(0x19228ad)g_esp=esp;eax=f_191d380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19228ce;}
L19228b1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19228ce;}
L19228b7:;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19228ce;}
L19228bc:;
esp-=4;M32(esp,0)=0x29607bcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x19228c7)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922918;}
L19228ce:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38f4ab8u;
eax=0;esp+=4;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922917;}
L19228e0:;
esp-=4;M32(esp,0)=0x38f4a6cu;
esp-=4;M32(esp,0)=ebx;
eax=0;esp+=8;
esp-=4;M32(esp,0)=0x38f4a7cu;
esp-=4;M32(esp,0)=ebx;
M32(0x41de524u,0)=eax;
eax=0;esp+=8;
{u32 a=M32(0x41de524u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x41de528u,0)=eax;
if((fa==fb)){goto L1922917;}
L192290b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x29b1930u;
if(((i32)fr==0)){ecx=edi;}
edi=ecx;
L1922917:;
ebx=M32(esp,0);esp+=4;
L1922918:;
x0=MV(edi,0);
eax=M32(edi,24);
M32(0x41de544u,0)=eax;
MV(0x41de52cu,0)=x0;
eax=M32(0x41de52cu,0);
x0=v_q(M64(edi,16));
M64(0x41de53cu,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
L192293d:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x1922941)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19229b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19229b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x400u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1300u;
CP(0x19229d8)g_esp=esp;eax=imp_kernel32_FormatMessageW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922a2c;}
L19229dc:;
ecx=M32(ebp-0x4u,0);
eax=M16(ecx,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1922a1d;}
L19229e7:;
edx=eax;

L19229f0:;
{u16 a=(u16)edx,b=0xdu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1922a18;}
L19229f6:;
eax=M16(ecx,2);
ecx=ecx+0x2u;
edx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L19229f0;}
L1922a04:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));eax=0;esp+=4;
eax=M32(ebp-0x4u,0);
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1922a18:;
eax=0;
M16(ecx,0)=(u16)eax;
L1922a1d:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));eax=0;esp+=4;
eax=M32(ebp-0x4u,0);
M32(esi,16)=eax;
L1922a2c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1922a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1922a40:;
{u8 a=M8(0x41dc30eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L1922b8e;}
L1922a4e:;
esp-=4;M32(esp,0)=0x38f4bacu;
CP(0x1922a59)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(0x41de548u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922ba2;}
L1922a66:;
esi=M32(0x28b61f8u,0);
esp-=4;M32(esp,0)=0x38f4b7cu;
esp-=4;M32(esp,0)=eax;
eax=0;esp+=8;
M32(0x41de574u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922a81:;
esp-=4;M32(esp,0)=0x38f4b90u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de54cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922a9b:;
esp-=4;M32(esp,0)=0x38f4b48u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de570u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922ab5:;
esp-=4;M32(esp,0)=0x38f4b64u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de578u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922acf:;
esp-=4;M32(esp,0)=0x38f4b28u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de558u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922ae9:;
esp-=4;M32(esp,0)=0x38f4b38u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de554u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b03:;
esp-=4;M32(esp,0)=0x38f4c20u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de57cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b19:;
esp-=4;M32(esp,0)=0x38f4c38u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de560u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b2f:;
esp-=4;M32(esp,0)=0x38f4bf8u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de55cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b45:;
esp-=4;M32(esp,0)=0x38f4c10u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de564u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b5b:;
esp-=4;M32(esp,0)=0x38f4bc8u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de550u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b71:;
esp-=4;M32(esp,0)=0x38f4be0u;
{u32 t=M32(0x41de548u,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41de568u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922b92;}
L1922b87:;
M8(0x41dc30eu,0)=0x1u;
L1922b8e:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1922b92:;
eax=M32(0x41de548u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922ba2;}
L1922b9b:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
L1922ba2:;
M32(0x41de548u,0)=0x0u;
eax=eax|0xffffffffu;
M8(0x41dc30eu,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1922bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1922bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4bcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,36)=0x4d1e55b2u;
M32(esp,56)=edi;
M32(esp,52)=edi;
M32(esp,40)=0x11cff16fu;
M32(esp,44)=0x1100cb88u;
M32(esp,48)=0x30000011u;
M32(esp,32)=edi;
CP(0x1922c02)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1922c0f;}
L1922c06:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1922c0f:;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x0u;
x0=(V){0,0,0,0};
M32(esp,88)=0x1cu;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+48);
M64(esp,96)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M64(esp,108)=v_lo64(x0);
M64(esp,116)=v_lo64(x0);
M32(esp,124)=0x1cu;
CP(0x1922c45)g_esp=esp;eax=imp_setupapi_SetupDiGetClassDevsA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
M32(esp,20)=edi;
eax=(esp+108);
M32(esp,12)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1922c64)g_esp=esp;eax=imp_setupapi_SetupDiEnumDeviceInterfaces(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19230d8;}
L1922c6c:;
ebx=M32(0x28b66b0u,0);
edi=0x1u;
L1922c77:;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x1922c8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d64u,0);CP(0x1922c9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
M32(esp,16)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922cb5;}
L1922ca7:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1922cb5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=0x5u;
eax=(esp+116);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x1922ccc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192308c;}
L1922cd4:;
ebx=(edi+4);
esp-=4;M32(esp,0)=0x38f4bb4u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);g_x0=x0;CP(0x1922ce2)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923086;}
L1922ced:;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1922cfd)g_esp=esp;eax=imp_setupapi_SetupDiEnumDeviceInfo(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923086;}
L1922d05:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+208);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7u;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1922d24)g_esp=esp;eax=imp_setupapi_SetupDiGetDeviceRegistryPropertyA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923086;}
L1922d2c:;
ecx=0x38f4bbcu;
eax=(esp+200);
L1922d38:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1922d58;}
L1922d3e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1922d54;}
L1922d42:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1922d58;}
L1922d4a:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1922d38;}
L1922d54:;
eax=0;
goto L1922d5d;
L1922d58:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1922d5d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923086;}
L1922d65:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+208);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9u;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1922d83)g_esp=esp;eax=imp_setupapi_SetupDiGetDeviceRegistryPropertyA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923086;}
L1922d8b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40000000u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0xc0000000u;
esp-=4;M32(esp,0)=ebx;
CP(0x1922da4)g_esp=esp;eax=imp_kernel32_CreateFileA(ecx,edx);esp=RG(esp);edx=RG(edx);
ebx=eax;
M32(esp,76)=ebx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1923086;}
L1922db3:;
eax=(esp+60);
M32(esp,60)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x41de574u,0);CP(0x1922dc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ecx&0xffff0000u)|(u16)(M16(esp,66));
eax=0;
edx=(edx&0xffff0000u)|(u16)(M16(esp,64));
L1922dd3:;
{u16 a=(u16)edx,b=M16(eax+0x29b1998u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1922de9;}
L1922ddc:;
{u16 a=(u16)ecx,b=M16(eax+0x29b199au,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1922ea4;}
L1922de9:;
eax=eax+0x4u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1922dd3;}
L1922df1:;
eax=0;
L1922df3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192307f;}
L1922dfb:;
M32(esp,28)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x41de560u,0);CP(0x1922e0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L192307f;}
L1922e13:;
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de564u,0);CP(0x1922e25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(0x41de55cu,0);CP(0x1922e31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=0x110000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923071;}
L1922e3d:;
eax=0x28deu;
{u16 a=M16(esp,64),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1922e76;}
L1922e49:;
{u16 a=M16(esp,138),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923071;}
L1922e58:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,136));
{u16 a=(u16)eax,b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1922e76;}
L1922e66:;
{u16 a=(u16)eax,b=0x5u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1922e76;}
L1922e6c:;
{u16 a=(u16)eax,b=0x8u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923071;}
L1922e76:;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x1922e80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922e97;}
L1922e89:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1922e97:;
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922eae;}
L1922e9f:;
M32(eax,44)=edi;
goto L1922eb2;
L1922ea4:;
eax=0x1u;
goto L1922df3;
L1922eae:;
M32(esp,56)=edi;
L1922eb2:;
eax=M16(esp,138);
M16(edi,24)=(u16)eax;
eax=M16(esp,136);
M16(edi,26)=(u16)eax;
eax=M32(esp,16);
M32(esp,52)=edi;
M32(edi,44)=0x0u;
{u32 b=0x4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1922f6d;}
L1922ee2:;
ebx=eax;
ecx=(ebx+1);
L1922ee7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1922ee7;}
L1922eee:;
ebx=ebx-ecx;
eax=0x1u;
esp-=4;M32(esp,0)=0x1u;
esi=(ebx+1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d68u,0);CP(0x1922f06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
M32(esp,72)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922f21;}
L1922f13:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1922f21:;
ecx=M32(esp,16);
ecx=ecx+0x4u;
M32(edi,0)=edx;
eax=(ecx+1);
M32(esp,24)=eax;
L1922f31:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1922f31;}
L1922f38:;
ecx=ecx-M32(esp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922f61;}
L1922f40:;
eax=M32(esp,16);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ebx;
if((ca<cb)){esi=ecx;}
eax=eax+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1922f56)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,84);
esp=esp+0xcu;
M8(esi+eax,0)=0x0u;
L1922f61:;
eax=M32(edi,0);
M8(ebx+eax,0)=0x0u;
ebx=M32(esp,76);
goto L1922f73;
L1922f6d:;
M32(edi,0)=0x0u;
L1922f73:;
esp-=4;M32(esp,0)=0x400u;
eax=(esp+204);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x41de54cu,0);CP(0x1922f87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
M16(esp,1222)=(u16)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1922fa4;}
L1922f95:;
ecx=(esp+200);
CP(0x1922fa1)g_esp=esp;eax=f_191b0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(edi,8)=eax;
L1922fa4:;
esp-=4;M32(esp,0)=0x400u;
eax=(esp+204);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x41de570u,0);CP(0x1922fb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
M16(esp,1222)=(u16)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1922fd5;}
L1922fc6:;
ecx=(esp+200);
CP(0x1922fd2)g_esp=esp;eax=f_191b0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(edi,16)=eax;
L1922fd5:;
esp-=4;M32(esp,0)=0x400u;
eax=(esp+204);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x41de578u,0);CP(0x1922fe9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
M16(esp,1222)=(u16)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1923006;}
L1922ff7:;
ecx=(esp+200);
CP(0x1923003)g_esp=esp;eax=f_191b0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(edi,20)=eax;
L1923006:;
eax=M16(esp,64);
M16(edi,4)=(u16)eax;
eax=M16(esp,66);
M16(edi,6)=(u16)eax;
eax=M16(esp,68);
M16(edi,12)=(u16)eax;
eax=M32(edi,0);
M32(edi,28)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923077;}
L192302e:;
esp-=4;M32(esp,0)=0x38f4b20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);g_x0=x0;CP(0x1923039)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923077;}
L1923040:;
esi=(eax+4);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1923058)g_esp=esp;eax=f_26b0348(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
M32(edi,28)=eax;
{u32 a=M32(esp,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,12);
if((fa!=fb)){goto L192307b;}
L1923068:;
M32(edi,28)=0xffffffffu;
goto L192307b;
L1923071:;
esi=M32(esp,12);
goto L192307f;
L1923077:;
esi=M32(esp,12);
L192307b:;
edi=M32(esp,16);
L192307f:;
esp-=4;M32(esp,0)=ebx;
sync_free(M32(esp,0));eax=1;esp+=4;
L1923086:;
ebx=M32(0x28b66b0u,0);
L192308c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x1923093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(esp,32);
ecx=(esp+108);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,40)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x19230c7)g_esp=esp;eax=imp_setupapi_SetupDiEnumDeviceInterfaces(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1922c77;}
L19230d4:;
edi=M32(esp,56);
L19230d8:;
esp-=4;M32(esp,0)=esi;
CP(0x19230df)g_esp=esp;eax=imp_setupapi_SetupDiDestroyDeviceInfoList(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19230f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19230f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192317d;}
L19230fb:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=0x3d14d74u;
L1923102:;
eax=M32(esi,0);
edi=M32(esi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192311c;}
L192310b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1923112)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L192311c:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923134;}
L1923123:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x192312a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L1923134:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192314c;}
L192313b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1923142)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L192314c:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923164;}
L1923153:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x192315a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L1923164:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x192316b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923102;}
L192317b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L192317d:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1923180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1923180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x16cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=ecx;
M32(esp,16)=0x0u;
CP(0x19231a0)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19232ef;}
L19231a8:;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x19231b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
edi=0x1u;
eax=0x3d14d74u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19231cb;}
L19231c5:;
ecx=edi;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L19231cb:;
esi=M32(0x28b6250u,0);
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
M32(ebx,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebx,4)=edi;
M16(ebx,8)=(u16)eax;
M32(ebx,12)=eax;
M32(ebx,16)=eax;
M32(ebx,20)=eax;
M32(ebx,24)=eax;
M32(ebx,28)=eax;
esp-=4;M32(esp,0)=eax;
MV(ebx,32)=x0;
esp-=4;M32(esp,0)=eax;
M32(ebx,48)=eax;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebx,48)=eax;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x0u;
MV(ebx,52)=x0;
esp-=4;M32(esp,0)=0x0u;
M32(ebx,68)=0x0u;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40000000u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0xc0000000u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(ebx,68)=eax;
CP(0x1923239)g_esp=esp;eax=imp_kernel32_CreateFileA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebx,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923249;}
L1923240:;
ecx=ebx;
CP(0x1923247)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19232a0;
L1923249:;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de550u,0);CP(0x1923252)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L192325f;}
L1923256:;
ecx=ebx;
CP(0x192325d)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19232a0;
L192325f:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de560u,0);CP(0x192326c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1923279;}
L1923270:;
ecx=ebx;
CP(0x1923277)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19232a0;
L1923279:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de564u,0);CP(0x1923288)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x110000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19232f8;}
L192328f:;
ecx=ebx;
CP(0x1923296)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de55cu,0);CP(0x19232a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19232a0:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
esi=M32(0x28b61f0u,0);
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));eax=0;esp+=4;
eax=M32(ebx,28);
esi=esi|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19232dc;}
L19232c7:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19232ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L19232dc:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14d70u,0);CP(0x19232e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0x3d14d74u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
L19232ef:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19232f8:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,30));
M16(ebx,8)=(u16)eax;
eax=M16(esp,28);
M32(ebx,12)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de55cu,0);CP(0x1923313)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0x200u;
{u16 a=M16(ebx,8),b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1923394;}
L192331e:;
esi=M32(0x28b6388u,0);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=esi;CP(0x1923336)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x192333a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x192333e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x11cu;
edi=eax;
esi=edx;
eax=(esp+92);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1923353)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esp,88)=0x11cu;
eax=0;
M32(esp,92)=0x6u;
M16(esp,364)=(u16)eax;
eax=(esp+88);
M32(esp,96)=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x23u;
esp-=4;M32(esp,0)=eax;
CP(0x1923387)g_esp=esp;eax=imp_kernel32_VerifyVersionInfoW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,72)=eax;
L1923394:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d64u,0);CP(0x19233a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19233b3;}
L19233aa:;
ecx=0x3d14d74u;
{u32 b=edi,a=AADD32((ecx),b);u32 r=a+b;(void)r;edi=a;}
L19233b3:;
edi=M32(esp,0);esp+=4;
M32(ebx,28)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19233c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19233c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19233eb;}
L19233d1:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de568u,0);CP(0x19233dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
if(!((i8)fr==0)){ecx=ebx;}
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19233eb:;
eax=M16(esi,8);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19233f9;}
L19233f4:;
edi=M32(ebp,12);
goto L1923444;
L19233f9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d64u,0);CP(0x192340a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923421;}
L1923413:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1923421:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x192342b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M16(esi,8);
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
eax=(edi+ebx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x192343d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M16(esi,8);
esp=esp+0x18u;
L1923444:;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1923454)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923465;}
L1923458:;
eax=0;
{u32 a=eax,b=0x3e5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192349d;}
L1923465:;
esp-=4;M32(esp,0)=0x1f4u;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923487;}
L1923477:;
ecx=esi;
M32(ebp,16)=0xffffffffu;
CP(0x1923485)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19234ab;
L1923487:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1923499)g_esp=esp;eax=imp_kernel32_GetOverlappedResult(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19234ab;}
L192349d:;
ecx=esi;
CP(0x19234a4)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,16)=0xffffffffu;
L19234ab:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19234ca;}
L19234b0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19234ca;}
L19234b4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x19234bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L19234ca:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19234e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19234e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=0x0u;
ebx=M32(esi,48);
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192355b;}
L19234fb:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(esi,24)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x192350e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
eax=event_reset(M32(esp,0));esp+=4;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x192352e)g_esp=esp;eax=imp_kernel32_ReadFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192355b;}
L1923532:;
eax=0;
{u32 a=eax,b=0x3e5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192355b;}
L192353f:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1923547)g_esp=esp;eax=imp_kernel32_CancelIo(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,24)=edi;
L192354a:;
ecx=esi;
CP(0x1923551)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192355b:;
eax=M32(ebp,20);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192357b;}
L1923572:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192357b:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x192358d)g_esp=esp;eax=imp_kernel32_GetOverlappedResult(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,24)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192354a;}
L1923594:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19235da;}
L192359b:;
ecx=M32(esi,28);
edi=M32(ebp,16);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19235c8;}
L19235a6:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa>fb)){edi=eax;}
eax=(ecx+1);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19235bc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19235c8:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19235d7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19235da:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19235f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19235f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=0x0u;
eax=M32(esi,4);
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
eax=M32(esi,48);
edi=0;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192367c;}
L192361a:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(esi,24)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x192362d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x192364f)g_esp=esp;eax=imp_kernel32_ReadFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192367c;}
L1923653:;
eax=0;
{u32 a=eax,b=0x3e5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192367c;}
L1923660:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1923668)g_esp=esp;eax=imp_kernel32_CancelIo(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,24)=edi;
L192366b:;
ecx=esi;
CP(0x1923672)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192367c:;
eax=eax|0xffffffffu;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192369c;}
L1923693:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192369c:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x19236ae)g_esp=esp;eax=imp_kernel32_GetOverlappedResult(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,24)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192366b;}
L19236b5:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19236fb;}
L19236bc:;
ecx=M32(esi,28);
edi=M32(ebp,16);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19236e9;}
L19236c7:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa>fb)){edi=eax;}
eax=(ecx+1);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19236dd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19236e9:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19236f8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19236fb:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1923710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(eax,4)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1923730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1923730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de558u,0);CP(0x1923745)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1923756;}
L1923749:;
ecx=edi;
CP(0x1923750)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923756:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1923760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
ecx=M32(ebp,16);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xb0192u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x18u,0)=x0;
CP(0x1923797)g_esp=esp;eax=imp_kernel32_DeviceIoControl(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19237b7;}
L192379b:;
eax=0;
{u32 a=eax,b=0x3e5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19237b7;}
L19237a8:;
ecx=esi;
CP(0x19237af)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19237b7:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x19237c9)g_esp=esp;eax=imp_kernel32_GetOverlappedResult(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19237a8;}
L19237cd:;
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19237e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L19237e0;
L1922950:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b61f0u,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));eax=0;esp+=4;
eax=M32(edi,28);
esi=esi|0xffffffffu;
ebx=0x3d14d74u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1922991;}
L1922981:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1922988)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=esi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L1922991:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x1922998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=esi,a=AADD32((ebx),b);u32 r=a+b;(void)r;esi=a;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19237e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38f4b14u;
esp-=4;M32(esp,0)=0x376b630u;
eax=0;esp+=4;
esp-=4;M32(esp,0)=eax;
eax=0;esp+=8;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192383e;}
L1923802:;
ecx=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192380f;}
L1923808:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x192380d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1923816;
L192380f:;
esp-=4;M32(esp,0)=ecx;
CP(0x1923816)g_esp=esp;eax=imp_kernel32_CancelIo(ecx,edx);esp=RG(esp);edx=RG(edx);
L1923816:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1923835;}
L192381c:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+8);
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1923835)g_esp=esp;eax=imp_kernel32_GetOverlappedResult(ecx,edx);esp=RG(esp);edx=RG(edx);
L1923835:;
ecx=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
goto L1922950;
L192383e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1923850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=0xfffu;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((ca<cb)){ecx=M32(ebp,16);}
esi=M32(ebp,8);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de570u,0);CP(0x1923871)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1923882;}
L1923875:;
ecx=esi;
CP(0x192387c)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923882:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1923890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=0xfffu;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((ca<cb)){ecx=M32(ebp,16);}
esi=M32(ebp,8);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de578u,0);CP(0x19238b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19238c2;}
L19238b5:;
ecx=esi;
CP(0x19238bc)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19238c2:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19238d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19238d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=0xfffu;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((ca<cb)){ecx=M32(ebp,16);}
esi=M32(ebp,8);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de54cu,0);CP(0x19238f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1923902;}
L19238f5:;
ecx=esi;
CP(0x19238fc)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923902:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1923910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=0xfffu;
{u32 a=M32(ebp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((ca<cb)){ecx=M32(ebp,20);}
esi=M32(ebp,8);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de57cu,0);CP(0x1923934)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1923945;}
L1923938:;
ecx=esi;
CP(0x192393f)g_esp=esp;eax=f_19229b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923945:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1923950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,16);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1923960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1923960:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
esi=ecx;
{u32 t=M32(0x3d14d64u,0);CP(0x192396b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923980;}
L1923972:;
edx=0x1u;
ecx=0x3d14d74u;
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
L1923980:;
M32(eax,0)=esi;
M32(eax,4)=0x29b1968u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1923990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1923990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(0x41de56cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
if((fa==fb)){goto L19239be;}
L19239a7:;
CP(0x19239ac)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923b4a;}
L19239b4:;
M32(0x41de56cu,0)=0x1u;
L19239be:;
CP(0x19239c3)g_esp=esp;eax=f_1922bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923aa3;}
L19239d0:;
esp-=4;M32(esp,0)=0x30u;
{u32 t=M32(0x3d14d64u,0);CP(0x19239d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923ab3;}
L19239e5:;
eax=0x1u;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923a00;}
L19239f9:;
CP(0x19239fe)g_esp=esp;eax=f_191b190(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1923a02;
L1923a00:;
eax=0;
L1923a02:;
M32(esi,0)=eax;
eax=M16(edi,4);
M16(esi,4)=(u16)eax;
eax=M16(edi,6);
M16(esi,6)=(u16)eax;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923a22;}
L1923a1b:;
CP(0x1923a20)g_esp=esp;eax=f_191b0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
goto L1923a24;
L1923a22:;
eax=0;
L1923a24:;
M32(esi,8)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,12));
M16(esi,12)=(u16)eax;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923a3d;}
L1923a36:;
CP(0x1923a3b)g_esp=esp;eax=f_191b0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
goto L1923a3f;
L1923a3d:;
eax=0;
L1923a3f:;
M32(esi,16)=eax;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923a50;}
L1923a49:;
CP(0x1923a4e)g_esp=esp;eax=f_191b0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
goto L1923a52;
L1923a50:;
eax=0;
L1923a52:;
M32(esi,20)=eax;
eax=M16(edi,24);
M16(esi,24)=(u16)eax;
eax=M16(edi,26);
M16(esi,26)=(u16)eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
eax=M32(ebp-0x4u,0);
M32(esi,44)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923a90;}
L1923a8b:;
M32(eax,44)=esi;
goto L1923a92;
L1923a90:;
ebx=esi;
L1923a92:;
edi=M32(edi,44);
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19239d0;}
L1923aa0:;
eax=M32(ebp-0x8u,0);
L1923aa3:;
ecx=eax;
CP(0x1923aaa)g_esp=esp;eax=f_19230f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1923ab3:;
ecx=M32(ebp-0x8u,0);
CP(0x1923abb)g_esp=esp;eax=f_19230f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923b3d;}
L1923abf:;
edi=0x3d14d74u;
L1923ac4:;
eax=M32(ebx,0);
esi=M32(ebx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923ade;}
L1923acd:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1923ad4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1923ade:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923af6;}
L1923ae5:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1923aec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1923af6:;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923b0e;}
L1923afd:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1923b04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1923b0e:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923b26;}
L1923b15:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1923b1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1923b26:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14d70u,0);CP(0x1923b2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
ebx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923ac4;}
L1923b3d:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1923b47)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L1923b4a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1923b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1923b60:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,4);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
{u32 t=eax;CP(0x1923b6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1923b74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1923b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1923b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0;
{u32 a=M32(ebp,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1923ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1923ba0:;
eax=0x38f34e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1923bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1923bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_191fe10(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1923bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1923bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x1923bd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923c83;}
L1923bdf:;
esp-=4;M32(esp,0)=ebx;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=M32(0x41de56cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,4);
if((fa==fb)){goto L1923c0d;}
L1923bfa:;
CP(0x1923bff)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1923c52;}
L1923c03:;
M32(0x41de56cu,0)=0x1u;
L1923c0d:;
ecx=ebx;
CP(0x1923c14)g_esp=esp;eax=f_1923180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923c52;}
L1923c18:;
ecx=eax;
CP(0x1923c1f)g_esp=esp;eax=f_1923960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1923c59;}
L1923c26:;
ecx=M32(ebp,12);
eax=0x1u;
M32(esi,60)=edi;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,52)=0x10u;
M32(ecx,28)=0x6u;
M32(ecx,116)=0x3u;
M32(ecx,8)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923c52:;
M32(esi,68)=0x0u;
L1923c59:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38d9c54u;
SG(ebx);CP(0x1923c66)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x1923c6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923c83:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1923c8d)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1923ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=0x419u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u16 a=M16(esi,10),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923d21;}
L1923cb5:;
ecx=M16(ebp,16);
eax=0x903847ebu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=0x903847ebu;
M32(ebp-0xcu,0)=0xf03u;
ecx=ecx-edx;
M16(ebp-0x6u,0)=0xffu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M8(ebp-0x4u,0)=0xebu;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x8u,0)=(u8)ecx;
ecx=M16(ebp,20);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x9u;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=(ebp-0xcu);
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x7u,0)=(u8)ecx;
ecx=esi;
CP(0x1923d00)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1923d1a;}
L1923d08:;
esp-=4;M32(esp,0)=0x38f4c6cu;
SG(ebx);CP(0x1923d12)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923d1a:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1923d21:;
esp-=4;M32(esp,0)=0x38d9f18u;
SG(ebx);CP(0x1923d2b)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1923d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1923d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
edi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=M8(ebx,1),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1923e1b;}
L1923d5f:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923d6c)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923d84)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x2u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923d9d)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923db6)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x9u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923dcf)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xau);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923de8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923e01)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,1);
esp=esp+0x4u;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x6u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1923e18)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1923e1b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=M8(ebx,2),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1923e7f;}
L1923e23:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0x5u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1923e32)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xfu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923e4a)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923e63)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1923e7c)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1923e7f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=M8(ebx,3),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1923f29;}
L1923e8b:;
eax=(u8)eax;
ecx=0;
eax=eax&0xfu;
M32(ebp-0x4u,0)=ecx;
ebx=0;
M32(ebp,8)=ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1923eee;}
L1923ea0:;
switch(eax){case 0:goto L1923ea7;case 1:goto L1923eae;case 2:goto L1923eb8;case 3:goto L1923ec1;case 4:goto L1923ec8;case 5:goto L1923ecf;case 6:goto L1923edd;case 7:goto L1923ee6;default:BADJMP(0x1923ea0,eax);}
L1923ea7:;
ebx=0x1u;
goto L1923eee;
L1923eae:;
ebx=0x1u;
M32(ebp,8)=ebx;
goto L1923eee;
L1923eb8:;
M32(ebp,8)=0x1u;
goto L1923eee;
L1923ec1:;
M32(ebp,8)=0x1u;
L1923ec8:;
ecx=0x1u;
goto L1923eee;
L1923ecf:;
M32(ebp-0x4u,0)=0x1u;
ecx=0x1u;
goto L1923eee;
L1923edd:;
M32(ebp-0x4u,0)=0x1u;
goto L1923eee;
L1923ee6:;
ebx=0x1u;
M32(ebp-0x4u,0)=ebx;
L1923eee:;
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(0xcu);
ecx=edi;
CP(0x1923ef8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xbu);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1923f05)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xeu);
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1923f14)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xdu);
ecx=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1923f23)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
L1923f29:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
x1=(V){0,0,0,0};
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923f37;}
L1923f33:;
eax=0;
goto L1923f64;
L1923f37:;
eax=(u8)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L1923f64:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=edi;
CP(0x1923f6e)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923f7c;}
L1923f78:;
eax=0;
goto L1923fac;
L1923f7c:;
eax=(u8)eax;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L1923fac:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1923fb6)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,6));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1923fc4;}
L1923fc0:;
eax=0;
goto L1923ff4;
L1923fc4:;
eax=(u8)eax;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L1923ff4:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=edi;
CP(0x1923ffe)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,7));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192400c;}
L1924008:;
eax=0;
goto L192403c;
L192400c:;
eax=(u8)eax;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L192403c:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x3u);
ecx=edi;
CP(0x1924046)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,8);
x1=(V){0,0,0,0};
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0x4u);
ecx=edi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1924084)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,9);
x1=(V){0,0,0,0};
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0x5u);
ecx=edi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19240c2)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=0x40u;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(ebp,12);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x19240d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1924110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1924110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=ebx;
ecx=M32(ebp,12);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L192419f;}
L192412b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192414d;}
L1924131:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
edx=(edx&0xffffff00u)|(u8)(0x5u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1924143)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L192414d:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192419f;}
L1924151:;
eax=M8(esi,1);
ecx=eax*0x64u;
eax=0x80808081u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1924177;}
L192416d:;
M32(edi,116)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1924177:;
{u32 a=ecx,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L192418a;}
L192417c:;
M32(edi,116)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L192418a:;
eax=0;
{u32 a=ecx,b=0x46u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=eax+0x2u;
M32(edi,116)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L192419f:;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1924553;}
L19241a8:;
{u8 a=M8(esi,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924553;}
L19241b1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
{u8 a=M8(ebx,13),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192425c;}
L19241bd:;
eax=(u8)eax;
ecx=0;
eax=eax&0xfu;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=ecx;
ebx=0;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1924221;}
L19241d3:;
switch(eax){case 0:goto L19241da;case 1:goto L19241e1;case 2:goto L19241eb;case 3:goto L19241f4;case 4:goto L19241fb;case 5:goto L1924202;case 6:goto L1924210;case 7:goto L1924219;default:BADJMP(0x19241d3,eax);}
L19241da:;
ebx=0x1u;
goto L1924221;
L19241e1:;
ebx=0x1u;
M32(ebp-0x4u,0)=ebx;
goto L1924221;
L19241eb:;
M32(ebp-0x4u,0)=0x1u;
goto L1924221;
L19241f4:;
M32(ebp-0x4u,0)=0x1u;
L19241fb:;
ecx=0x1u;
goto L1924221;
L1924202:;
M32(ebp-0x8u,0)=0x1u;
ecx=0x1u;
goto L1924221;
L1924210:;
M32(ebp-0x8u,0)=0x1u;
goto L1924221;
L1924219:;
ebx=0x1u;
M32(ebp-0x8u,0)=ebx;
L1924221:;
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(0xcu);
ecx=edi;
CP(0x192422b)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xbu);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1924238)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xeu);
ecx=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1924247)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xdu);
ecx=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1924256)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0xcu,0);
esp=esp+0x4u;
L192425c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
{u8 a=M8(ebx,14),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19242f4;}
L1924268:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1924277)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192428f)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x2u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19242a8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19242c1)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
esp=esp+0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x9u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19242da)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
esp=esp+0x4u;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xau);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19242f1)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19242f4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
{u8 a=M8(ebx,15),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1924343;}
L19242fc:;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192430e)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,15);
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1924327)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,15);
esp=esp+0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x8u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1924340)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1924343:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
{u8 a=M8(ebx,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1924374;}
L192434b:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0x4u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x192435a)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xfu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1924371)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1924374:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
x1=(V){0,0,0,0};
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924382;}
L192437e:;
eax=0;
goto L19243af;
L1924382:;
eax=(u8)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L19243af:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=edi;
CP(0x19243b9)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19243c7;}
L19243c3:;
eax=0;
goto L19243f7;
L19243c7:;
eax=(u8)eax;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L19243f7:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1924401)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,6));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192440f;}
L192440b:;
eax=0;
goto L192443f;
L192440f:;
eax=(u8)eax;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L192443f:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=edi;
CP(0x1924449)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,8));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924457;}
L1924453:;
eax=0;
goto L1924487;
L1924457:;
eax=(u8)eax;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L1924487:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x3u);
ecx=edi;
CP(0x1924491)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,10);
esp=esp+0x4u;
eax=M8(esi,9);
edx=(edx&0xffffff00u)|(u8)(0x4u);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0x3ffu;
ecx=ecx-0x200u;
x0=v_d(ecx);
ecx=edi;
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x399114cu,0)));
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990cf8u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19244e5)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,12);
esp=esp+0x4u;
eax=M8(esi,11);
edx=(edx&0xffffff00u)|(u8)(0x5u);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0x3ffu;
ecx=ecx-0x200u;
x0=v_d(ecx);
ecx=edi;
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x399114cu,0)));
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990cf8u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1924539)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x40u;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp,12);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1924550)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1924553:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1924580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1924580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,60);
M32(esp,12)=eax;
if(((i32)fa<=(i32)fb)){goto L192462b;}
L19245a0:;
ecx=M32(ebx,80);
ecx=M32(ecx,0);
CP(0x19245aa)g_esp=esp;eax=f_1914a20(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192462b;}
L19245b0:;
ecx=M32(ebx,68);
edx=(esp+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,4);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x19245c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1924612;}
L19245cf:;

L19245d0:;
edx=M32(esp,12);
eax=(esp+16);
ecx=edi;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19245e8;}
L19245df:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19245e6)g_esp=esp;eax=f_1924110(ecx,edx);esp+=4;
goto L19245f0;
L19245e8:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
CP(0x19245f0)g_esp=esp;eax=f_1923d40(ecx,edx);esp+=4;
L19245f0:;
eax=M32(ebx,68);
edx=(esp+24);
esp=esp+0x8u;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
{u32 t=eax;CP(0x1924609)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19245d0;}
L1924612:;
if(!((i32)fr<0)){goto L192461d;}
L1924614:;
edx=M32(edi,0);
ecx=ebx;
CP(0x192461d)g_esp=esp;eax=f_191fea0(ecx,edx);esp+=4;edx=RG(edx);
L192461d:;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192462b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1924640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1924640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1924652)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esi,68);
esp=esp+0x4u;
edi=edi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924687;}
L192465f:;
eax=M32(ebx,4);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
{u32 t=eax;CP(0x1924669)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14d70u,0);CP(0x1924670)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=edi;
ebx=0x3d14d74u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
M32(esi,68)=0x0u;
goto L192468c;
L1924687:;
ebx=0x3d14d74u;
L192468c:;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19246a1;}
L1924693:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x192469a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=edi,a=AADD32((ebx),b);u32 r=a+b;(void)r;edi=a;}
L19246a1:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
M32(esi,60)=0x0u;
{u32 t=M32(0x3ef6d24u,0);CP(0x19246b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19246c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19246c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
eax=thread_self();
esp-=4;M32(esp,0)=eax;
eax=1;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19246e3;}
L19246d9:;
ecx=0x38da718u;
SG(ebx);CP(0x19246e3)g_esp=esp;eax=f_191af90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19246e3:;
ebx=M32(ebp,8);
edi=(ebx+4);

L19246f0:;
ecx=M32(edi,0);
edx=ecx;
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19246f0;}
L19246fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19247d3;}
L1924706:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de53cu,0);CP(0x192470f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x192471b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebx,24);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19247c2;}
L1924729:;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924735;}
L192472e:;
M32(ebx,20)=0x0u;
L1924735:;
eax=M32(esi,136);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebx,24)=eax;
{u32 t=M32(0x3ef6d24u,0);CP(0x1924747)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp=esp+0x4u;
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1924755)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
esp=esp+0x4u;
edx=M32(eax,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924777;}
L1924761:;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
ecx=M32(edx,4);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=eax;CP(0x1924774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1924777:;
eax=M32(esi,0);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1924782)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp=esp+0x4u;
ecx=ecx|0xffffffffu;
eax=eax+0x48u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1924798)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=M32(0x41de46cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19247b5;}
L19247b0:;
SG(ebx);CP(0x19247b5)g_esp=esp;eax=f_191dac0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L19247b5:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
goto L19246f0;
L19247c2:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x19247cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
goto L19246f0;
L19247d3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19247e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19247e0:;
esp-=4;M32(esp,0)=edi;
eax=0;
ecx=0x41de584u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
{u32 a=M32(0x41de588u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x3d14d74u;
if((fa==fb)){goto L192485f;}
L19247f8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41de590u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de544u,0);CP(0x1924805)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(0x41de588u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924854;}
L1924812:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
eax=M32(esi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924843;}
L1924832:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x1924839)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1924843:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x192484a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1924854:;
M32(0x41de588u,0)=0x0u;
esi=M32(esp,0);esp+=4;
L192485f:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x192486b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(0x41de598u,0);
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19248c3;}
L1924878:;

L1924880:;
eax=M32(0x41de594u,0);
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=ecx|0xffffffffu;
M32(0x41de594u,0)=eax;
eax=M32(edx,136);
M32(0x41de598u,0)=eax;
eax=M32(edx,0);
eax=eax+0x48u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3d14d70u,0);CP(0x19248af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(0x41de598u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1924880;}
L19248c3:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x19248cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41de590u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19248f0;}
L19248dc:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41de530u,0);CP(0x19248e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(0x41de590u,0)=0x0u;
L19248f0:;
eax=M32(0x41de58cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192490d;}
L19248f9:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6d18u,0);CP(0x1924900)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(0x41de58cu,0)=0x0u;
L192490d:;
eax=0;
ecx=0x41de580u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1924920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1924920:;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
edx=0x41de580u;
ecx=esi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1924989;}
L1924937:;
SG(ebx);SG(ebp);CP(0x192493c)g_esp=esp;eax=f_1919f00(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(0x41de58cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192497f;}
L1924945:;
SG(ebx);SG(ebp);CP(0x192494a)g_esp=esp;eax=f_1922890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x41de590u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192497f;}
L1924953:;
eax=0x41de584u;
{u32 t=esi;t=AXCHG32((eax),t);esi=t;}
esp=esp-0x8u;
edx=0x38f4c88u;
ecx=0x19246c0u;
esp-=4;M32(esp,0)=0x41de580u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1924973)g_esp=esp;eax=f_19198b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
M32(0x41de588u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1924989;}
L192497f:;
CP(0x1924984)g_esp=esp;eax=f_19247e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1924989:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1924995)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19249a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19249a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41de598u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19249e5;}
L19249b1:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(eax,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19249b1;}
L19249c0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19249e5;}
L19249c4:;
eax=(ecx+4);
ecx=ecx+0x84u;
M32(edx,0)=eax;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,12);
M32(eax,0)=0x80u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19249e5:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_19249f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19249f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1924a30;}
L1924a0a:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1924a16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38f4c98u;
SG(ebx);CP(0x1924a26)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1924a30:;
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x1924a3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924abc;}
L1924a46:;
esi=0x1u;
ecx=0x3d14d74u;
eax=esi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(edi,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1924a68)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
M32(edi,132)=ebx;
eax=eax+0x48u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
eax=M32(0x41de594u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924a8c;}
L1924a84:;
M32(eax,136)=edi;
goto L1924a92;
L1924a8c:;
M32(0x41de598u,0)=edi;
L1924a92:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
M32(0x41de594u,0)=edi;
{u32 t=M32(0x3ef6d24u,0);CP(0x1924aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(0x41de590u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41de544u,0);CP(0x1924ab0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1924abc:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1924ac8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1924ad2)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1924ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1924ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
SG(ebx);SG(ebp);CP(0x1924af1)g_esp=esp;eax=f_1924920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1924afe;}
L1924af5:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1924afe:;
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x8u);
CP(0x1924b10)g_esp=esp;eax=f_19249a0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1924b6e;}
L1924b17:;
esi=M32(ebp,8);
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1924b45;}
L1924b1f:;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1924b2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38f4c98u;
SG(ebx);CP(0x1924b3c)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1924b45:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1924b4f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(ecx,0)=esi;
{u32 t=M32(0x41de58cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d24u,0);CP(0x1924b63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1924b6e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=esi;
CP(0x1924b7a)g_esp=esp;eax=f_19249f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1924b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1924b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0;
{u32 a=M32(ebp,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1924ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1924ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=0x54cu;
ecx=0;
{u16 a=M16(ebp,8),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=0x38f48ccu;
if((fa!=fb)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1924bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1924bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x88u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,8)=eax;
esi=M32(eax,60);
M32(esp,12)=esi;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1925145;}
L1924be5:;
edi=0;
L1924be7:;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1924bf5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,20);
edx=(esp+44);
esp=esp+0xcu;
M8(esp,32)=0x2u;
eax=M32(eax,68);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x1924c15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1925145;}
L1924c23:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1924c65;}
L1924c29:;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1924c37)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,20);
edx=(esp+44);
esp=esp+0xcu;
M8(esp,32)=0x5u;
eax=M32(eax,68);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x1924c57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1925145;}
L1924c65:;
eax=0;
L1924c67:;
{u8 a=M8(esp+eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924c99;}
L1924c6e:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1924c67;}
L1924c73:;
{u32 a=M32(0x41de46cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924c81;}
L1924c7c:;
SG(ebx);CP(0x1924c81)g_esp=esp;eax=f_191dac0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1924c81:;
esp-=4;M32(esp,0)=0x2u;
time_sleep(M32(esp,0));esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1924be7;}
L1924c93:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1924c99:;
ecx=M8(esp,34);
eax=M8(esp,33);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,36);
M32(esp,16)=eax;
eax=(u16)eax;
M32(esp,132)=eax;
eax=M8(esp,35);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,38);
M32(esp,20)=eax;
eax=(u16)eax;
M32(esp,136)=eax;
eax=M8(esp,37);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ecx;
M32(esp,24)=eax;
eax=(u16)eax;
M32(esp,140)=eax;
if((fa!=fb)){goto L1924d89;}
L1924d09:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1924d89;}
L1924d0f:;
ecx=M8(esp,40);
eax=M8(esp,39);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,42);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M32(esp,100)=eax;
eax=M8(esp,41);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,44);
M32(esp,8)=eax;
eax=M8(esp,43);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,46);
M32(esp,108)=eax;
eax=M8(esp,45);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,48);
M32(esp,104)=eax;
eax=M8(esp,47);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(esp,116)=eax;
goto L1924e01;
L1924d89:;
ecx=M8(esp,40);
eax=M8(esp,39);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,42);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M32(esp,100)=eax;
eax=M8(esp,41);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,44);
M32(esp,108)=eax;
eax=M8(esp,43);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,46);
M32(esp,116)=eax;
eax=M8(esp,45);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,48);
M32(esp,8)=eax;
eax=M8(esp,47);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(esp,104)=eax;
L1924e01:;
ecx=M8(esp,50);
eax=M8(esp,49);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,56);
M32(esp,112)=eax;
eax=M8(esp,55);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,58);
M32(esp,120)=eax;
eax=M8(esp,57);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(esp,59);
esi=(u16)ecx;
ecx=M8(esp,60);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,62);
M32(esp,28)=eax;
eax=M8(esp,61);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(esp,63);
edi=(u16)ecx;
ecx=M8(esp,64);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M8(esp,66);
M32(esp,124)=eax;
eax=M8(esp,65);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(esp,128)=eax;
eax=M8(esp,52);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)eax;
eax=M8(esp,51);
edx=edx|eax;
eax=M8(esp,54);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esp,53);
ecx=ecx|eax;
eax=M32(esp,16);
edx=edx+ecx;
ecx=M32(esp,100);
ecx=(u32)(i32)(i16)(u16)ecx;
x4=v_d(edx);
edx=M32(esp,12);
x4=S_cvtdq2ps(x4,x4);
M16(edx,40)=(u16)eax;
eax=M32(esp,8);
eax=(u32)(i32)(i16)eax;
x4=S_mulss(x4,v_d(M32(0x3990d00u,0)));
ecx=ecx-eax;
eax=M32(esp,20);
M16(edx,48)=(u16)eax;
eax=M32(esp,104);
x0=v_d(ecx);
x5=x4;
ecx=M32(esp,108);
x6=x4;
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx-eax;
eax=M32(esp,24);
M16(edx,56)=(u16)eax;
x5=S_divss(x5,x0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(edx,44)=x5[0];
x6=S_divss(x6,x0);
M32(edx,52)=x6[0];
eax=M32(esp,112);
ecx=M32(esp,116);
eax=(u32)(i32)(i16)eax;
x1=v_d(M32(0x3990d7cu,0));
ecx=(u32)(i32)(i16)(u16)ecx;
x2=x1;
ecx=ecx-eax;
x7=v_d(M32(0x398f8ccu,0));
eax=M32(esp,120);
eax=eax-esi;
x3=v_q(M64(0x39902e0u,0));
esi=M32(esp,28);
x0=v_d(ecx);
ecx=(u32)(i32)(i16)(u16)eax;
x0=S_cvtdq2ps(x0,x0);
eax=ecx;
x4=S_divss(x4,x0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(edx,60)=x4[0];
x2=S_divss(x2,x0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(esp,120);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=(u16)edx;
M32(esp,24)=eax;
eax=M32(esp,12);
M16(eax,64)=(u16)edx;
M32(eax,68)=x2[0];
eax=esi;
eax=eax-edi;
M32(esp,20)=x2[0];
edi=M32(esp,12);
x2=x1;
ecx=(u32)(i32)(i16)(u16)eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
x0=v_d(ecx);
eax=(u16)esi;
M32(esp,28)=eax;
M16(edi,72)=(u16)esi;
esi=M32(esp,124);
eax=esi;
eax=eax-M32(esp,128);
ecx=(u32)(i32)(i16)(u16)eax;
x0=S_cvtdq2ps(x0,x0);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
eax=M32(esp,132);
x2=S_divss(x2,x0);
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M16(edi,80)=(u16)esi;
eax=eax-edx;
x0=v_d(ecx);
M32(edi,76)=x2[0];
M32(esp,16)=x2[0];
x2=v_q(M64(0x399a950u,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
M32(edi,84)=x1[0];
x1=v_d(M32(0x398fe6cu,0));
M32(edi,36)=0x1u;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1925058;}
L1925041:;
x5=S_mulss(x5,x7);
x0=x1;
x0=S_subss(x0,x5);
x0=S_cvtps2pd(x0,x0);
x0=S_andps(x0,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L192505f;}
L1925058:;
M32(edi,36)=0x0u;
L192505f:;
eax=M32(esp,136);
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L192508a;}
L1925073:;
x6=S_mulss(x6,x7);
x0=x1;
x0=S_subss(x0,x6);
x0=S_cvtps2pd(x0,x0);
x0=S_andps(x0,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1925091;}
L192508a:;
M32(edi,36)=0x0u;
L1925091:;
eax=M32(esp,140);
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19250bc;}
L19250a5:;
x4=S_mulss(x4,x7);
x0=x1;
x0=S_subss(x0,x4);
x0=S_cvtps2pd(x0,x0);
x0=S_andps(x0,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L19250c3;}
L19250bc:;
M32(edi,36)=0x0u;
L19250c3:;
eax=M32(esp,24);
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19250e9;}
L19250d4:;
x0=x1;
x0=S_subss(x0,v_d(M32(esp,20)));
x0=S_cvtps2pd(x0,x0);
x0=S_andps(x0,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L19250f0;}
L19250e9:;
M32(edi,36)=0x0u;
L19250f0:;
eax=M32(esp,28);
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1925116;}
L1925101:;
x0=x1;
x0=S_subss(x0,v_d(M32(esp,16)));
x0=S_cvtps2pd(x0,x0);
x0=S_andps(x0,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L192511d;}
L1925116:;
M32(edi,36)=0x0u;
L192511d:;
eax=(u32)(i32)(i16)M16(edi,80);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L192513e;}
L192512d:;
x1=S_subss(x1,v_d(M32(edi,84)));
x0=S_cvtps2pd(x0,x1);
x0=S_andps(x0,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1925145;}
L192513e:;
M32(edi,36)=0x0u;
L1925145:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1925150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1925150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
esi=M32(edi,60);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192517d;}
L192516a:;
esp-=4;M32(esp,0)=0x38d9f18u;
SG(ebx);CP(0x1925174)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L192517d:;
eax=0;
M32(esp,29)=0x0u;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M16(esp,33)=(u16)eax;
eax=M8(esi,96);
M8(esp,17)=(u8)eax;
eax=M8(esi,97);
M64(esp,21)=v_lo64(x0);
M8(esp,16)=(u8)eax;
if((fa==fb)){goto L19251c1;}
L19251ab:;
eax=M8(esi,104);
M8(esp,18)=(u8)eax;
eax=M8(esi,105);
M8(esp,19)=(u8)eax;
eax=M8(esi,106);
goto L192520f;
L19251c1:;
edi=M32(esi,92);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19251e9;}
L19251c8:;
eax=0x24924925u;
ecx=edi;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(ecx*8);
eax=eax-ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=edi+eax;
goto L19251eb;
L19251e9:;
edi=0;
L19251eb:;
eax=M8(edi+edi*2+0x29b19b0u,0);
M8(esp,18)=(u8)eax;
eax=M8(edi+edi*2+0x29b19b1u,0);
M8(esp,19)=(u8)eax;
eax=M8(edi+edi*2+0x29b19b2u,0);
edi=M32(esp,12);
L192520f:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,20)=(u8)eax;
if((fa==fb)){goto L192516a;}
L192521d:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff0000u)|(u16)(M16(esp,32));
M64(esp,50)=v_lo64(x0);
M64(esp,58)=v_lo64(x0);
M64(esp,66)=v_lo64(x0);
M64(esp,74)=v_lo64(x0);
M64(esp,82)=v_lo64(x0);
M64(esp,90)=v_lo64(x0);
M64(esp,98)=v_lo64(x0);
M64(esp,106)=v_lo64(x0);
M64(esp,114)=v_lo64(x0);
x0=MV(esp,16);
M32(esp,122)=0x0u;
if((fa==fb)){goto L19252b9;}
L192526b:;
ecx=(esp+54);
M16(esp,48)=0xc411u;
M8(esp,51)=0x3u;
edx=(esp+11);
MV(ecx,0)=x0;
M16(ecx,16)=(u16)eax;
esi=0x4eu;
eax=(eax&0xffffff00u)|(u8)(M8(esp,34));
M8(ecx,18)=(u8)eax;
ecx=0;
esp-=4;M32(esp,0)=0x4au;
esp-=4;M32(esp,0)=0x1u;
M8(esp,19)=0xa2u;
CP(0x19252a2)g_esp=esp;eax=f_192d760(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+52);
ecx=eax;
CP(0x19252b0)g_esp=esp;eax=f_192d760(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(esp+esi,44)=eax;
goto L19252d7;
L19252b9:;
ecx=(esp+52);
M16(esp,48)=0x705u;
MV(ecx,0)=x0;
M16(ecx,16)=(u16)eax;
esi=0x20u;
eax=(eax&0xffffff00u)|(u8)(M8(esp,34));
M8(ecx,18)=(u8)eax;
L19252d7:;
esp-=4;M32(esp,0)=esi;
edx=(esp+52);
ecx=edi;
CP(0x19252e3)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19252fd;}
L19252ea:;
esp-=4;M32(esp,0)=0x38f4c6cu;
SG(ebx);CP(0x19252f4)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19252fd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1925310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};u32 fa=0,fb=0;
L1925310:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,60);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192535e;}
L192531f:;
ecx=edi;
M32(eax,28)=0x1u;
CP(0x192532d)g_esp=esp;eax=f_19150e0(ecx,edx);esp+=4;
x2=v_d(M32(0x3990c7cu,0));
edx=0x2u;
ecx=edi;
g_x2=x2;CP(0x1925341)g_esp=esp;eax=f_1915170(ecx,edx);esp+=4;edx=RG(edx);
x2=v_d(M32(0x3990c7cu,0));
edx=0x1u;
ecx=edi;
g_x2=x2;CP(0x1925355)g_esp=esp;eax=f_1915170(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
ecx=esi;
esi=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1925150(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;
L192535e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1925370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1925370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19253a5;}
L192537a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19253a5;}
L1925380:;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19253a5;}
L1925385:;
esp-=4;M32(esp,0)=0x29607bcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x1925390)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19253a5;}
L1925397:;
ecx=M32(ebp,8);
edx=M32(ecx,4);
ecx=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1925310(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
L19253a5:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19253b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19253b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=M32(ecx,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19253c9;}
L19253bd:;
eax=M32(ebp,16);
M32(edx,92)=eax;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1925150(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
L19253c9:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19253d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19253d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x9cu;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(0x3d14d68u,0);CP(0x19253ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925705;}
L19253fc:;
esp-=4;M32(esp,0)=ebx;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
ebx=M32(ebp,12);
M32(esi,0)=edi;
M32(esi,4)=ebx;
SG(ebx);CP(0x1925418)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x41de56cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,88)=eax;
eax=M32(edi,4);
M32(ebp-0x8u,0)=eax;
if((fa==fb)){goto L1925444;}
L192542a:;
CP(0x192542f)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19256d2;}
L1925437:;
eax=M32(ebp-0x8u,0);
M32(0x41de56cu,0)=0x1u;
L1925444:;
ecx=eax;
CP(0x192544b)g_esp=esp;eax=f_1923180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19256d2;}
L1925453:;
ecx=eax;
CP(0x192545a)g_esp=esp;eax=f_1923960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19256d9;}
L1925465:;
eax=0x54cu;
M32(edi,60)=esi;
edx=0xba0u;
{u16 a=M16(edi,8),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1925595;}
L192547c:;
{u16 a=M16(edi,10),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1925595;}
L1925486:;
M32(esi,8)=0x1u;
M32(esi,16)=0x1u;
L1925494:;
M32(ebp-0x4u,0)=0x1u;
M32(esi,12)=0x0u;
L19254a2:;
{u16 a=M16(edi,8),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19254c2;}
L19254a8:;
eax=M16(edi,10);
ecx=0x9ccu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19254bb;}
L19254b6:;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19254c2;}
L19254bb:;
M32(esi,20)=0x1u;
L19254c2:;
eax=0x1532u;
{u16 a=M16(edi,8),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19254e5;}
L19254cd:;
eax=M16(edi,10);
ecx=0x401u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19254ec;}
L19254db:;
ecx=0x1008u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19254ec;}
L19254e5:;
M32(esi,24)=0x1u;
L19254ec:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192566e;}
L19254f6:;
ebx=M32(edi,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192566b;}
L1925501:;
ecx=ebx;
edx=(ecx+1);
L1925506:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1925506;}
L192550d:;
ecx=ecx-edx;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192566b;}
L1925518:;
ecx=ecx|0xffffffffu;
edx=0;

L1925520:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx+edx,0));
ecx=(ecx+3);
M16(ebp+ecx-0x1eu,0)=(u16)eax;
edx=edx+0x2u;
M8(ebp+ecx-0x1cu,0)=0x2du;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1925520;}
L1925539:;
M8(ebp+ecx-0x1cu,0)=0x0u;
ecx=(ebp-0x1cu);
edx=(ecx+1);
L1925544:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1925544;}
L192554b:;
ecx=ecx-edx;
eax=0x1u;
ebx=(ecx+1);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d64u,0);CP(0x1925561)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192558a;}
L192556b:;
ecx=0x1u;
edx=0x3d14d74u;
{u32 b=ecx,a=AADD32((edx),b);u32 r=a+b;(void)r;ecx=a;}
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1925584)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
L192558a:;
ebx=M32(ebp,12);
M32(ebx,8)=eax;
goto L192566e;
L1925595:;
M32(esi,8)=0x0u;
{u16 a=M16(edi,8),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1925494;}
L19255a6:;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19255b3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,68);
edx=(ebp-0x5cu);
M8(ebp-0x5cu,0)=0x12u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
{u32 t=eax;CP(0x19255ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L192561e;}
L19255d2:;
eax=M8(ebp-0x5bu,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x5au,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x59u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x58u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x57u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x56u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f4d04u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=eax;
CP(0x1925600)g_esp=esp;eax=f_191b2f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
esp=esp+0x24u;
ecx=(ebp-0x1cu);
CP(0x192560b)g_esp=esp;eax=f_191b190(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,8)=eax;
M32(esi,12)=0x0u;
M32(ebp-0x4u,0)=0x1u;
goto L1925655;
L192561e:;
M32(esi,12)=0x1u;
edx=(ebp-0x5cu);
eax=M32(edi,68);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
{u32 t=eax;CP(0x192563a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1925655;}
L1925641:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5cu,0));
ecx=0;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x11u);
edx=0x1u;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1925655:;
M32(esi,16)=0x1u;
eax=0x54cu;
edx=0xba0u;
goto L19254a2;
L192566b:;
ebx=M32(ebp,12);
L192566e:;
ecx=ebx;
SG(ebx);CP(0x1925675)g_esp=esp;eax=f_1914a70(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,92)=eax;
ecx=ecx|0xffffffffu;
M32(ebx,52)=0x10u;
eax=0x4u;
M32(ebx,28)=0x6u;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,116)=eax;
if((fa==fb)){goto L19256b3;}
L192569e:;
edx=ebx;
ecx=edi;
SG(ebx);CP(0x19256a7)g_esp=esp;eax=f_1925310(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19256b3:;
esp-=4;M32(esp,0)=esi;
edx=0x1925370u;
ecx=0x38f4cccu;
SG(ebx);CP(0x19256c3)g_esp=esp;eax=f_191d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19256d2:;
M32(edi,68)=0x0u;
L19256d9:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x19256e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax|0xffffffffu;
edx=0x3d14d74u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38d9c54u;
SG(ebx);CP(0x19256f9)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1925705:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x192570f)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1925720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1925720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M32(ecx,60);
M8(edx,96)=(u8)eax;
eax=M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,97)=(u8)eax;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1925150(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1925750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1925750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
edx=M32(ecx,60);
M8(edx,104)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M8(edx,105)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
M32(edx,100)=0x1u;
M8(edx,106)=(u8)eax;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_1925150(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1925780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1925780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,60);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19257a9;}
L1925795:;
esp-=4;M32(esp,0)=0x38d9f18u;
SG(ebx);CP(0x192579f)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19257a9:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19257b9;}
L19257af:;
edx=M32(ebp,12);
ecx=edi;
SG(ebx);CP(0x19257b9)g_esp=esp;eax=f_1925310(ecx,edx);esp+=4;edx=RG(edx);
L19257b9:;
ebx=M32(esi,12);
x0=(V){0,0,0,0};
M64(ebp-0x4eu,0)=v_lo64(x0);
M64(ebp-0x46u,0)=v_lo64(x0);
M64(ebp-0x3eu,0)=v_lo64(x0);
M64(ebp-0x36u,0)=v_lo64(x0);
M64(ebp-0x2eu,0)=v_lo64(x0);
M64(ebp-0x26u,0)=v_lo64(x0);
M64(ebp-0x1eu,0)=v_lo64(x0);
M64(ebp-0x16u,0)=v_lo64(x0);
M64(ebp-0xeu,0)=v_lo64(x0);
M32(ebp-0x6u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192580e;}
L19257f7:;
esi=0x4eu;
M16(ebp-0x50u,0)=0xc411u;
M8(ebp-0x4du,0)=0x3u;
edx=(ebp-0x4au);
ecx=(esi-0x6u);
goto L1925821;
L192580e:;
M16(ebp-0x50u,0)=0x705u;
edx=(ebp-0x4cu);
esi=0x20u;
ecx=0x4au;
L1925821:;
eax=M32(ebp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1925833)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925862;}
L192583a:;
eax=(esi-0x4u);
M8(ebp,11)=0xa2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp+11);
ecx=0;
CP(0x192584e)g_esp=esp;eax=f_192d760(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x50u);
ecx=eax;
CP(0x192585b)g_esp=esp;eax=f_192d760(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp+esi-0x54u,0)=eax;
L1925862:;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x50u);
ecx=edi;
CP(0x192586d)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1925888;}
L1925874:;
esp-=4;M32(esp,0)=0x38f4c6cu;
SG(ebx);CP(0x192587e)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1925888:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19258a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19258a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,60);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19258c0;}
L19258b0:;
esp-=4;M32(esp,0)=0x38d9f18u;
SG(ebx);CP(0x19258ba)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19258c0:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19258cd;}
L19258c8:;
SG(ebx);CP(0x19258cd)g_esp=esp;eax=f_1924bc0(ecx,edx);esp+=4;edx=RG(edx);
L19258cd:;
M32(esi,32)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19258e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19258e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=M8(edi,116),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19259fb;}
L19258fd:;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x2u);
M8(ebp,15)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925910)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp,15);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925928)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp,15);
esp=esp+0x4u;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925941)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x3u);
eax=(u8)eax;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925957)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,4);
eax=0;
ecx=ecx&0xfu;
M32(ebp,12)=0x0u;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
M32(ebp,8)=eax;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19259c1;}
L1925975:;
switch(ecx){case 0:goto L19259ba;case 1:goto L192597c;case 2:goto L1925985;case 3:goto L192598e;case 4:goto L1925995;case 5:goto L192599c;case 6:goto L19259aa;case 7:goto L19259b3;default:BADJMP(0x1925975,ecx);}
L192597c:;
M32(ebp,8)=0x1u;
goto L19259ba;
L1925985:;
M32(ebp,8)=0x1u;
goto L19259c1;
L192598e:;
M32(ebp,8)=0x1u;
L1925995:;
eax=0x1u;
goto L19259c1;
L192599c:;
M32(ebp-0x4u,0)=0x1u;
eax=0x1u;
goto L19259c1;
L19259aa:;
M32(ebp-0x4u,0)=0x1u;
goto L19259c1;
L19259b3:;
M32(ebp-0x4u,0)=0x1u;
L19259ba:;
M32(ebp,12)=0x1u;
L19259c1:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0xcu);
ecx=ebx;
CP(0x19259cb)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xbu);
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19259da)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xeu);
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x19259e9)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xdu);
ecx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x19259f8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19259fb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
M8(ebp,15)=(u8)eax;
{u8 a=M8(edi,117),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1925a95;}
L1925a0a:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0x9u);
eax=(u8)eax;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925a19)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp,15);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xau);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925a31)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp,15);
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925a4a)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp,15);
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925a63)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(ebp,15);
esp=esp+0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925a7c)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
esp=esp+0x4u;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x8u);
eax=(u8)eax;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925a92)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1925a95:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=0xcu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1925ac5;}
L1925a9c:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1925aab;}
L1925aa0:;
{u8 a=M8(esi,7),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1925aab;}
L1925aa6:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xffu);
goto L1925aae;
L1925aab:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,7));
L1925aae:;
M8(esi,7)=(u8)ecx;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1925abf;}
L1925ab5:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1925abf;}
L1925abb:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
goto L1925ac2;
L1925abf:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,8));
L1925ac2:;
M8(esi,8)=(u8)eax;
L1925ac5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,6));
M8(ebp,15)=(u8)eax;
{u8 a=M8(edi,118),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1925af9;}
L1925ad0:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0x5u);
eax=(u8)eax;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925adf)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xfu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=ebx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1925af6)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1925af9:;
ecx=M8(esi,7);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
edx=(edx&0xffffff00u)|(u8)(0x4u);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925b1e)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,8);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x5u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925b46)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,0);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925b6d)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,1);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925b95)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,2);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925bbd)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,3);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x3u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1925be5)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,29));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1925bf8;}
L1925bef:;
M32(ebx,116)=0x4u;
goto L1925c24;
L1925bf8:;
eax=(u8)eax;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1925c05;}
L1925c00:;
M32(ebx,116)=eax;
goto L1925c24;
L1925c05:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1925c13;}
L1925c0a:;
M32(ebx,116)=0x1u;
goto L1925c24;
L1925c13:;
ecx=0x7u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+0x2u;
M32(ebx,116)=eax;
L1925c24:;
ecx=M8(esi,36);
edx=(edx&0xffffff00u)|(u8)(M8(esi,34));
eax=ecx;
eax=eax&0xfu;
{u32 n=7;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
M32(ebp,12)=eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
eax=M8(esi,35);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(esi,37);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ecx;
M8(ebp,8)=(u8)edx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1925c62;}
L1925c58:;
x0=v_d(M32(0x398fe6cu,0));
goto L1925c65;
L1925c62:;
x0=(V){0,0,0,0};
L1925c65:;
esp=esp-0xcu;
edx=0;
ecx=ebx;
M32(esp,8)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f810u,0)));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7e4u,0)));
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1925ca6)g_esp=esp;eax=f_1916640(ecx,edx);esp+=4;
ecx=M8(esi,40);
esp=esp+0x14u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,38));
eax=ecx;
eax=eax&0xfu;
{u32 n=7;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
M32(ebp,12)=eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
eax=M8(esi,39);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(esi,41);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ecx;
M8(ebp,8)=(u8)edx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1925ce7;}
L1925cdd:;
x0=v_d(M32(0x398fe6cu,0));
goto L1925cea;
L1925ce7:;
x0=(V){0,0,0,0};
L1925cea:;
esp=esp-0xcu;
edx=0;
ecx=ebx;
M32(esp,8)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f810u,0)));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7e4u,0)));
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0x1925d2b)g_esp=esp;eax=f_1916640(ecx,edx);esp+=4;
esp=esp+0x14u;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1925f1c;}
L1925d38:;
eax=M8(esi,13);
edx=M32(edi,36);
x1=v_d(M32(0x3990b94u,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,12);
ecx=ecx|eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925d6c;}
L1925d58:;
eax=(u32)(i32)(i16)M16(edi,40);
ecx=ecx-eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,44)));
goto L1925d77;
L1925d6c:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
L1925d77:;
x2=v_d(M32(0x398f808u,0));
x3=v_d(M32(0x39907e8u,0));
x4=v_d(M32(0x3990c50u,0));
x0=S_mulss(x0,x2);
eax=M8(esi,15);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
x0=S_mulss(x0,x3);
eax=M8(esi,14);
ecx=ecx|eax;
x0=S_divss(x0,x4);
M32(ebp-0x10u,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925dc9;}
L1925db5:;
eax=(u32)(i32)(i16)M16(edi,48);
ecx=ecx-eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,52)));
goto L1925dd4;
L1925dc9:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
L1925dd4:;
x0=S_mulss(x0,x2);
eax=M8(esi,17);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
x0=S_mulss(x0,x3);
eax=M8(esi,16);
ecx=ecx|eax;
x0=S_divss(x0,x4);
M32(ebp-0xcu,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925e0e;}
L1925dfa:;
eax=(u32)(i32)(i16)M16(edi,56);
ecx=ecx-eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,60)));
goto L1925e19;
L1925e0e:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
L1925e19:;
x0=S_mulss(x0,x2);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
ecx=ebx;
x0=S_mulss(x0,x3);
x0=S_divss(x0,x4);
M32(ebp-0x8u,0)=x0[0];
CP(0x1925e3b)g_esp=esp;eax=f_19167c0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M8(esi,19);
esp=esp+0x8u;
edx=M32(edi,36);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,18);
ecx=ecx|eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925e6a;}
L1925e56:;
eax=(u32)(i32)(i16)M16(edi,64);
ecx=ecx-eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,68)));
goto L1925e71;
L1925e6a:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
L1925e71:;
x1=v_d(M32(0x398f7b8u,0));
eax=M8(esi,21);
x2=v_d(M32(0x3990a24u,0));
x0=S_mulss(x0,x1);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,20);
x0=S_mulss(x0,x2);
ecx=ecx|eax;
M32(ebp-0x10u,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925eb7;}
L1925ea3:;
eax=(u32)(i32)(i16)M16(edi,72);
ecx=ecx-eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,76)));
goto L1925ebe;
L1925eb7:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
L1925ebe:;
eax=M8(esi,23);
x0=S_mulss(x0,x1);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M8(esi,22);
x0=S_mulss(x0,x2);
ecx=ecx|eax;
M32(ebp-0xcu,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1925ef4;}
L1925ee0:;
eax=(u32)(i32)(i16)M16(edi,80);
ecx=ecx-eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,84)));
goto L1925efb;
L1925ef4:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
L1925efb:;
x0=S_mulss(x0,x1);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=0x1u;
ecx=ebx;
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x0[0];
CP(0x1925f19)g_esp=esp;eax=f_19167c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
L1925f1c:;
x0=MV(esi,0);
MV(edi,112)=x0;
x0=MV(esi,16);
MV(edi,128)=x0;
x0=v_q(M64(esi,32));
M64(edi,144)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(esi,40));
M16(edi,152)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1925f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1925f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,20)=0x0u;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,60);
if(((i32)fa<=(i32)fb)){goto L1926127;}
L1925f97:;
ecx=M32(edi,80);
ecx=M32(ecx,0);
CP(0x1925fa1)g_esp=esp;eax=f_1914a20(ecx,edx);esp+=4;edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926127;}
L1925fad:;
ecx=M32(edi,68);
edx=(esp+104);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,4);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1925fc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L192608f;}
L1925fd3:;
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);CP(0x1925fdc)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,88)=eax;
eax=M8(esp,104);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1926069;}
L1925fea:;
eax=M8(eax+0x192613cu,0);
switch(eax){case 0:goto L1925ff8;case 1:goto L1926002;case 2:goto L1926069;default:BADJMP(0x1925ff1,eax);}
L1925ff8:;
ecx=M32(esp,16);
eax=(esp+105);
goto L192605f;
L1926002:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,16);
if((fa!=fb)){goto L1926052;}
L192600c:;
eax=M32(edi,60);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926052;}
L1926015:;
ecx=esi;
M32(eax,28)=0x1u;
CP(0x1926023)g_esp=esp;eax=f_19150e0(ecx,edx);esp+=4;
x2=v_d(M32(0x3990c7cu,0));
edx=0x2u;
ecx=esi;
g_x2=x2;CP(0x1926037)g_esp=esp;eax=f_1915170(ecx,edx);esp+=4;edx=RG(edx);
x2=v_d(M32(0x3990c7cu,0));
edx=0x1u;
ecx=esi;
g_x2=x2;CP(0x192604b)g_esp=esp;eax=f_1915170(ecx,edx);esp+=4;edx=RG(edx);
ecx=edi;
SG(ebx);CP(0x1926052)g_esp=esp;eax=f_1925150(ecx,edx);esp+=4;edx=RG(edx);
L1926052:;
{u8 a=M8(esp,105),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1926069;}
L1926059:;
eax=(esp+107);
ecx=esi;
L192605f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1926066)g_esp=esp;eax=f_19258e0(ecx,edx);esp+=4;
esp=esp+0x8u;
L1926069:;
eax=M32(edi,68);
edx=(esp+104);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
{u32 t=eax;CP(0x1926082)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1925fd3;}
L192608f:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926108;}
L1926095:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926108;}
L192609c:;
SG(ebx);CP(0x19260a1)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,88);
ecx=ecx-eax;
ecx=ecx+0x1f4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1926108;}
L19260b0:;
x0=(V){0,0,0,0};
M32(esp,98)=0x0u;
esp-=4;M32(esp,0)=0x4eu;
edx=(esp+28);
M64(esp,30)=v_lo64(x0);
ecx=edi;
M64(esp,38)=v_lo64(x0);
M64(esp,46)=v_lo64(x0);
M64(esp,54)=v_lo64(x0);
M64(esp,62)=v_lo64(x0);
M64(esp,70)=v_lo64(x0);
M64(esp,78)=v_lo64(x0);
M64(esp,86)=v_lo64(x0);
M64(esp,94)=v_lo64(x0);
M16(esp,28)=0xc011u;
CP(0x1926105)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1926108:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1926119;}
L192610c:;
eax=M32(esp,16);
ecx=edi;
edx=M32(eax,0);
CP(0x1926119)g_esp=esp;eax=f_191fea0(ecx,edx);esp+=4;edx=RG(edx);
L1926119:;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926127:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1926160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1926160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0x1925370u;
ecx=0x38f4cccu;
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
CP(0x192617b)g_esp=esp;eax=f_191d5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ef6d1cu,0);CP(0x1926184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,68);
eax=M32(esi,4);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
{u32 t=eax;CP(0x1926191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1926198)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi|0xffffffffu;
esp=esp+0x10u;
eax=esi;
ebx=0x3d14d74u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(edi,60);
M32(edi,68)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19261c5;}
L19261b7:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14d70u,0);CP(0x19261be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 b=esi,a=AADD32((ebx),b);u32 r=a+b;(void)r;esi=a;}
L19261c5:;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
M32(edi,60)=0x0u;
{u32 t=M32(0x3ef6d24u,0);CP(0x19261d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19261e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19261e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0;
{u32 a=M32(ebp,12),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19261f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19261f0:;
eax=0x38f4d40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1926200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1926200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x1926212)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19262bc;}
L192621f:;
esp-=4;M32(esp,0)=ebx;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=M32(0x41de56cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,4);
if((fa==fb)){goto L192624d;}
L192623a:;
CP(0x192623f)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192628b;}
L1926243:;
M32(0x41de56cu,0)=0x1u;
L192624d:;
ecx=ebx;
CP(0x1926254)g_esp=esp;eax=f_1923180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192628b;}
L1926258:;
ecx=eax;
CP(0x192625f)g_esp=esp;eax=f_1923960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926292;}
L1926266:;
ecx=M32(ebp,12);
eax=0x1u;
M32(esi,60)=edi;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,52)=0x11u;
M32(ecx,28)=0x6u;
M32(ecx,116)=0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L192628b:;
M32(esi,68)=0x0u;
L1926292:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38d9c54u;
SG(ebx);CP(0x192629f)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14d70u,0);CP(0x19262a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19262bc:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x19262c6)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19262d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19262d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,16);
edx=(ebp-0x8u);
ecx=M32(ebp,8);
M8(ebp-0x7u,0)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(ebp,20);
M8(ebp-0x5u,0)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x5u;
M8(ebp-0x8u,0)=0x5u;
M8(ebp-0x4u,0)=(u8)eax;
CP(0x19262ff)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926318;}
L1926307:;
esp-=4;M32(esp,0)=0x38f4c6cu;
SG(ebx);CP(0x1926311)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926318:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1926320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1926320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,12),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
edi=ecx;
if(((i32)fa<(i32)fb)){goto L19266cf;}
L192633a:;
esi=M32(ebp,8);
{u8 a=M8(esi,0),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19266cf;}
L1926346:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=M8(ebx,1),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19263ed;}
L1926352:;
eax=0;
ecx=(u8)ecx;
ebx=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19263b2;}
L1926364:;
switch(ecx){case 0:goto L192636b;case 1:goto L1926372;case 2:goto L192637c;case 3:goto L1926385;case 4:goto L192638c;case 5:goto L1926393;case 6:goto L19263a1;case 7:goto L19263aa;default:BADJMP(0x1926364,ecx);}
L192636b:;
ebx=0x1u;
goto L19263b2;
L1926372:;
ebx=0x1u;
M32(ebp-0x4u,0)=ebx;
goto L19263b2;
L192637c:;
M32(ebp-0x4u,0)=0x1u;
goto L19263b2;
L1926385:;
M32(ebp-0x4u,0)=0x1u;
L192638c:;
eax=0x1u;
goto L19263b2;
L1926393:;
M32(ebp-0x8u,0)=0x1u;
eax=0x1u;
goto L19263b2;
L19263a1:;
M32(ebp-0x8u,0)=0x1u;
goto L19263b2;
L19263aa:;
ebx=0x1u;
M32(ebp-0x8u,0)=ebx;
L19263b2:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0xcu);
ecx=edi;
CP(0x19263bc)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xbu);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x19263c9)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xeu);
ecx=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x19263d8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0xdu);
ecx=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x19263e7)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0xcu,0);
esp=esp+0x4u;
L19263ed:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=M8(ebx,2),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926485;}
L19263f9:;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192640b)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x5u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926424)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192643d)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x8u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926454)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0xfu);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x192646a)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,2);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x10u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926482)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1926485:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=M8(ebx,3),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926538;}
L1926491:;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19264a3)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,3);
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19264bc)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,3);
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x2u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19264d5)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,3);
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19264ee)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,3);
esp=esp+0x4u;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x9u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926507)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,3);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xau);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192651f)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,3);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0x7u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926535)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1926538:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926543;}
L192653f:;
eax=0;
goto L1926577;
L1926543:;
eax=(u8)eax;
eax=eax+0xffffff80u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x3991124u,0)));
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c80u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L1926577:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=edi;
CP(0x1926581)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192658f;}
L192658b:;
eax=0;
goto L19265c3;
L192658f:;
eax=(u8)eax;
eax=eax+0xffffff80u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x3991124u,0)));
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c80u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L19265c3:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19265cd)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,6));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19265db;}
L19265d7:;
eax=0;
goto L192660f;
L19265db:;
eax=(u8)eax;
eax=eax+0xffffff80u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x3991124u,0)));
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c80u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L192660f:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=edi;
CP(0x1926619)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,7));
esp=esp+0x4u;
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926627;}
L1926623:;
eax=0;
goto L192665b;
L1926627:;
eax=(u8)eax;
eax=eax+0xffffff80u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x3991124u,0)));
x0=S_mulss(x0,v_d(M32(0x3990dd4u,0)));
x0=S_divss(x0,v_d(M32(0x3990c80u,0)));
x0=S_subss(x0,v_d(M32(0x3990dacu,0)));
eax=S_tt(v_f(x0));
eax=(u16)eax;
L192665b:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x3u);
ecx=edi;
CP(0x1926665)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,8);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x4u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x192668d)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(esi,9);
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
CP(0x19266b5)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x40u;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp,12);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x19266cc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19266cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1926700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1926700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,60);
M32(esp,12)=eax;
if(((i32)fa<=(i32)fb)){goto L1926799;}
L192671c:;
ecx=M32(edi,80);
ecx=M32(ecx,0);
CP(0x1926726)g_esp=esp;eax=f_1914a20(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926799;}
L192672c:;
ecx=M32(edi,68);
edx=(esp+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,4);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1926742)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1926780;}
L192674b:;

L1926750:;
edx=M32(esp,12);
eax=(esp+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1926761)g_esp=esp;eax=f_1926320(ecx,edx);esp+=4;
eax=M32(edi,68);
edx=(esp+24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
{u32 t=eax;CP(0x1926777)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x18u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1926750;}
L1926780:;
if(!((i32)fr<0)){goto L192678b;}
L1926782:;
edx=M32(ebx,0);
ecx=edi;
CP(0x192678b)g_esp=esp;eax=f_191fea0(ecx,edx);esp+=4;edx=RG(edx);
L192678b:;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926799:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19267b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19267b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
ecx=M16(edi,2);
eax=M32(edi,12);
ebx=M16(edi,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19268aa;}
L19267d4:;


L19267e0:;
esi=(eax+eax*4);
eax=M16(esi*4+0x29b1a00u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19267f9;}
L19267f0:;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192689a;}
L19267f9:;
eax=M16(esi*4+0x29b1a02u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L192680f;}
L1926806:;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192689a;}
L192680f:;
eax=M16(esi*4+0x29b1a04u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1926821;}
L192681c:;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192689a;}
L1926821:;
eax=M16(esi*4+0x29b1a06u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1926833;}
L192682e:;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192689a;}
L1926833:;
{u32 t=M32(esi*4+0x29b1a0cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
{u32 t=M32(esi*4+0x29b1a08u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x192684a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(ebp-0x48u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192685e;}
L1926853:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,20));
M8(ebp-0x46u,0)=(u8)eax;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,20)=(u8)eax;
L192685e:;
SG(ebx);CP(0x1926863)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,24)=eax;
SG(ebx);SG(ebp);CP(0x192686b)g_esp=esp;eax=f_1924920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19268bd;}
L192686f:;
{u32 t=M32(esi*4+0x29b1a0cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x48u);
CP(0x1926881)g_esp=esp;eax=f_19249f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=M32(esi*4+0x29b1a0cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19268bd;}
L192688d:;
{u8 a=M8(esi*4+0x29b1a10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19268b1;}
L1926897:;
ecx=M32(ebp-0x8u,0);
L192689a:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,12)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19267e0;}
L19268aa:;
M32(edi,8)=0x2u;
L19268b1:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19268bd:;
esp-=4;M32(esp,0)=0x38f4d5cu;
SG(ebx);CP(0x19268c7)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19268e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19268e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19268f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19268f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x3d14d68u,0);CP(0x1926902)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926ab7;}
L192690f:;
esp-=4;M32(esp,0)=ebx;
ecx=0x1u;
eax=0x3d14d74u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=M32(0x41de56cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,4);
if((fa==fb)){goto L1926941;}
L192692a:;
CP(0x192692f)g_esp=esp;eax=f_1922a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1926a86;}
L1926937:;
M32(0x41de56cu,0)=0x1u;
L1926941:;
ecx=ebx;
CP(0x1926948)g_esp=esp;eax=f_1923180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926a86;}
L1926950:;
ecx=eax;
CP(0x1926957)g_esp=esp;eax=f_1923960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926a8d;}
L1926962:;
eax=M16(edi,8);
ebx=0xb05u;
M32(edi,60)=esi;
M16(esi,0)=(u16)eax;
eax=M16(edi,10);
M16(esi,2)=(u16)eax;
eax=0x45eu;
{u16 a=M16(edi,8),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19269b2;}
L1926984:;
eax=M16(edi,10);
ecx=0x2e0u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19269ab;}
L1926992:;
ecx=0x2fdu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19269ab;}
L192699c:;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19269ab;}
L19269a1:;
ecx=0xb13u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19269b2;}
L19269ab:;
eax=0x1u;
goto L19269b4;
L19269b2:;
eax=0;
L19269b4:;
M32(esi,4)=eax;
SG(ebx);CP(0x19269bc)g_esp=esp;eax=f_191db20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M16(esi,0);
edi=0x45eu;
edx=M16(esi,2);
M32(esi,16)=eax;
eax=edx;
M8(esi,20)=0x1u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19269f6;}
L19269d6:;
edi=0x2e3u;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19269ef;}
L19269e0:;
edi=0xb00u;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19269ef;}
L19269ea:;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19269f6;}
L19269ef:;
eax=0x1u;
goto L19269f8;
L19269f6:;
eax=0;
L19269f8:;
M32(esi,96)=eax;
ebx=0x45eu;
eax=0;
{u16 a=(u16)ecx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esi,100)=eax;
CP(0x1926a10)g_esp=esp;eax=f_1916290(ecx,edx);esp+=4;
M32(esi,104)=eax;
eax=0xe6fu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926a2e;}
L1926a1d:;
eax=0x246u;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926a2e;}
L1926a27:;
ecx=0x1u;
goto L1926a30;
L1926a2e:;
ecx=0;
L1926a30:;
eax=0;
edx=0x3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(((i32)fr==0)){eax=edx;}
M32(esi,8)=eax;
eax=(edx+12);
M32(ecx,52)=0xfu;
{u32 a=M32(esi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926a5c;}
L1926a52:;
M32(ecx,52)=0x10u;
eax=(edx+13);
L1926a5c:;
{u32 a=M32(esi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926a68;}
L1926a62:;
eax=eax+0x4u;
M32(ecx,52)=eax;
L1926a68:;
M32(ecx,28)=0x6u;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926a7c;}
L1926a75:;
M32(ecx,116)=0x4u;
L1926a7c:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926a86:;
M32(edi,68)=0x0u;
L1926a8d:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14d70u,0);CP(0x1926a94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
ecx=0x3d14d74u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38d9c54u;
SG(ebx);CP(0x1926aad)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926ab7:;
esp-=4;M32(esp,0)=0x37ce630u;
SG(ebx);CP(0x1926ac1)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1926b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
goto L1926b60;
L1926ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ecx,60);
esp-=4;M32(esp,0)=ebx;
M16(ebp-0x6u,0)=0xffu;
M8(ebp-0x4u,0)=0xebu;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(eax,110));
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,111));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(eax,108))<<8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,109))<<8);
M8(ebp-0xau,0)=(u8)edx;
M8(ebp-0x9u,0)=(u8)ebx;
M8(ebp-0x8u,0)=(u8)(edx>>8);
M8(ebp-0x7u,0)=(u8)(ebx>>8);
if((fa==fb)){goto L1926b2c;}
L1926b02:;
esp-=4;M32(esp,0)=0x9u;
edx=(ebp-0xcu);
M16(ebp-0xcu,0)=0xf03u;
CP(0x1926b12)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1926b18:;
if((fa==fb)){goto L1926b4b;}
L1926b1a:;
esp-=4;M32(esp,0)=0x38f4c6cu;
SG(ebx);CP(0x1926b24)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926b2c:;
esp-=4;M32(esp,0)=0xdu;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x9000009u;
M16(ebp-0xcu,0)=0xf00u;
CP(0x1926b43)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1926b18;
L1926b4b:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M16(ebp,16);
eax=0x903847ebu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
ecx=ecx-edx;
eax=0x903847ebu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(edi,60);
M8(esi,108)=(u8)ecx;
ecx=M16(ebp,20);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,109)=(u8)ecx;
ecx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
goto L1926ad0;
}
u32 f_1926bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
goto L1926bb0;
L1926ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ecx,60);
esp-=4;M32(esp,0)=ebx;
M16(ebp-0x6u,0)=0xffu;
M8(ebp-0x4u,0)=0xebu;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(eax,110));
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,111));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(eax,108))<<8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,109))<<8);
M8(ebp-0xau,0)=(u8)edx;
M8(ebp-0x9u,0)=(u8)ebx;
M8(ebp-0x8u,0)=(u8)(edx>>8);
M8(ebp-0x7u,0)=(u8)(ebx>>8);
if((fa==fb)){goto L1926b2c;}
L1926b02:;
esp-=4;M32(esp,0)=0x9u;
edx=(ebp-0xcu);
M16(ebp-0xcu,0)=0xf03u;
CP(0x1926b12)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1926b18:;
if((fa==fb)){goto L1926b4b;}
L1926b1a:;
esp-=4;M32(esp,0)=0x38f4c6cu;
SG(ebx);CP(0x1926b24)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926b2c:;
esp-=4;M32(esp,0)=0xdu;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x9000009u;
M16(ebp-0xcu,0)=0xf00u;
CP(0x1926b43)g_esp=esp;eax=f_1924ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1926b18;
L1926b4b:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,60);
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926bd2;}
L1926bc1:;
esp-=4;M32(esp,0)=0x38d9f18u;
SG(ebx);CP(0x1926bcb)g_esp=esp;eax=f_1910700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1926bd2:;
ecx=M16(ebp,16);
eax=0x903847ebu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=0x903847ebu;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,110)=(u8)ecx;
ecx=M16(ebp,20);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,111)=(u8)ecx;
ecx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
goto L1926ad0;
}
u32 f_1926c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1926c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
edi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=M8(ebx,32),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926cbd;}
L1926c2f:;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926c3f)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,4);
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926c58)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,4);
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926c71)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,4);
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926c8a)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,4);
esp=esp+0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x2u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926ca3)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,4);
esp=esp+0x4u;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x3u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926cba)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1926cbd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=M8(ebx,33),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926dbc;}
L1926cc9:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0xbu);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926cd8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,5);
esp=esp+0x4u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xcu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926cf0)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,5);
esp=esp+0x4u;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xdu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926d09)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,5);
esp=esp+0x4u;
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0xeu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926d22)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x1532u;
esp=esp+0x4u;
{u16 a=M16(ebx,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926d5b;}
L1926d2f:;
eax=0xa00u;
{u16 a=M16(ebx,2),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926d5b;}
L1926d3a:;
eax=M8(esi,5);
edx=(edx&0xffffff00u)|(u8)(0x9u);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926d50)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
esp=esp+0x4u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
goto L1926d7a;
L1926d5b:;
eax=M8(esi,5);
edx=(edx&0xffffff00u)|(u8)(0x9u);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926d71)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
esp=esp+0x4u;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
L1926d7a:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0xau);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926d89)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,5);
esp=esp+0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926da2)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,5);
esp=esp+0x4u;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x8u);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926db9)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1926dbc:;
{u32 a=M32(ebx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if((fa==fb)){goto L1926dff;}
L1926dc5:;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1926dd2;}
L1926dca:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,18));
{u8 a=M8(ebx,46),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
goto L1926de7;
L1926dd2:;
if((fa!=fb)){goto L1926ddc;}
L1926dd4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,22));
{u8 a=M8(ebx,50),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
goto L1926de7;
L1926ddc:;
{u32 a=eax,b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926dff;}
L1926de1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,32));
{u8 a=M8(ebx,60),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
L1926de7:;
if((fa==fb)){goto L1926dff;}
L1926de9:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
edx=(edx&0xffffff00u)|(u8)(0xfu);
eax=(u8)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926df9)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0x4u;
L1926dff:;
{u32 a=M32(ebx,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926ef7;}
L1926e09:;
{u32 a=eax,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926e3d;}
L1926e0e:;
{u32 a=eax,b=0x26u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926ef7;}
L1926e17:;
ecx=0;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,19),b=(u8)ecx;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
edx=(eax-0x14u);
M32(ebp-0x8u,0)=0x2u;
M32(ebp-0xcu,0)=0x4u;
M32(ebp-0x10u,0)=0x8u;
goto L1926e68;
L1926e3d:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,4));
ecx=0;
{u16 a=(u16)eax,b=M16(esi,18);u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
edx=0x20u;
M32(ebp-0x4u,0)=0x2u;
M32(ebp-0x8u,0)=0x8u;
M32(ebp-0xcu,0)=0x1u;
M32(ebp-0x10u,0)=0x4u;
L1926e68:;
ecx=(ecx&0xffffff00u)|(u8)((!zf?1:0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1926e73;}
L1926e6f:;
M8(edx+esi,0)=0x0u;
L1926e73:;
eax=(edx+esi);
M32(ebp,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=M8(edx+ebx,28),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1926ef7;}
L1926e81:;
ebx=M32(ebx,104);
ecx=M32(ebp-0x4u,0);
ebx=ebx+0xfu;
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926e9c)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926eb8)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926ed5)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edx=(ebx+1);
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1926ef1)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1926ef7:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,6));
ecx=0x200u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
M32(ebp,8)=0x7fc0u;
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=0x7fffu;
eax=(u16)eax;
edx=0xffff8000u;
{u16 a=(u16)eax,b=M16(ebp,8);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926f25;}
L1926f21:;
eax=ecx;
goto L1926f37;
L1926f25:;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926f37;}
L1926f2a:;
{u32 a=M32(ebp,12),b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926f37;}
L1926f30:;
{u8 a=M8(esi,22),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){eax=ecx;}
L1926f37:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x4u);
ecx=edi;
CP(0x1926f41)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffff0000u)|(u16)(M16(esi,8));
ecx=0x200u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
esp=esp+0x4u;
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=0xffff8000u;
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926f74;}
L1926f61:;
{u32 a=M32(ebp,12),b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1926f84;}
L1926f67:;
{u8 a=M8(esi,22),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1926f84;}
L1926f6d:;
eax=0x7fffu;
goto L1926f84;
L1926f74:;
ecx=0x7fc0u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x7fffu;
if((fa==fb)){eax=ecx;}
L1926f84:;
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x5u);
ecx=edi;
CP(0x1926f8e)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(esi,10);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926f9f)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(esi,12);
esp=esp+0x4u;
{u16 a=(u16)eax;u16 r=~a;eax=(eax&0xffff0000u)|(u16)(r);}
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(u16)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926fb6)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(esi,14);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926fc7)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(esi,16);
esp=esp+0x4u;
{u16 a=(u16)eax;u16 r=~a;eax=(eax&0xffff0000u)|(u16)(r);}
edx=(edx&0xffffff00u)|(u8)(0x3u);
eax=(u16)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1926fde)g_esp=esp;eax=f_19156b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x40u;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp,12);}
esp-=4;M32(esp,0)=eax;
eax=(ebx+28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1926ff8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1927010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1927010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
{u8 a=M8(ebx,42),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19270a0;}
L1927025:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1927032)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
edx=(edx&0xffffff00u)|(u8)(0x1u);
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1927047)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
edx=(edx&0xffffff00u)|(u8)(0x2u);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192705d)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
edx=(edx&0xffffff00u)|(u8)(0x3u);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1927073)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
edx=(edx&0xffffff00u)|(u8)(0x9u);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1927089)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,14);
edx=(edx&0xffffff00u)|(u8)(0xau);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192709d)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L19270a0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
{u8 a=M8(ebx,43),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192713e;}
L19270ac:;
{u32 a=M32(ebx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19270de;}
L19270b2:;
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19270c4)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
edx=(edx&0xffffff00u)|(u8)(0x5u);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19270d9)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L19270f9;
L19270de:;
{u32 a=M32(ebx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19270f9;}
L19270e4:;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(0x5u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19270f6)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19270f9:;
eax=M8(esi,15);
edx=(edx&0xffffff00u)|(u8)(0x6u);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192710f)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,15);
edx=(edx&0xffffff00u)|(u8)(0x7u);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1927125)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,15);
edx=(edx&0xffffff00u)|(u8)(0x8u);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x192713b)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L192713e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
{u8 a=M8(ebx,44),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192715d;}
L1927146:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=edi;
{u32 a=M32(ebx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(0xfu);
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){goto L1927155;}
L1927153:;
edx=(edx&0xffffff00u)|(u8)(0x4u);
L1927155:;
CP(0x192715a)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L192715d:;
{u32 a=M32(ebx,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19271ee;}
L1927167:;
eax=M32(ebp,12);
{u32 a=eax,b=0x27u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192717e;}
L192716f:;
{u32 a=eax,b=0x37u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19271ee;}
L1927174:;
ecx=(eax-0x16u);
eax=0;
{u8 a=M8(esi,35),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
goto L1927188;
L192717e:;
eax=0;
ecx=0x11u;
{u8 a=M8(esi,19),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
L1927188:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1927193;}
L192718f:;
M8(ecx+esi,0)=0x0u;
L1927193:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
esi=esi+ecx;
{u8 a=M8(ecx+ebx,28),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19271ee;}
L192719e:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
edx=(edx&0xffffff00u)|(u8)(0xfu);
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19271ad)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,0);
edx=(edx&0xffffff00u)|(u8)(0x10u);
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19271c1)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,0);
edx=(edx&0xffffff00u)|(u8)(0x11u);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19271d6)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M8(esi,0);
edx=(edx&0xffffff00u)|(u8)(0x12u);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19271eb)g_esp=esp;eax=f_1915820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L19271ee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
