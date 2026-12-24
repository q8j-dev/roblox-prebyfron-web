#include "web.h"
u32 f_6deb70(u32,u32);
u32 f_6deb90(u32,u32);
u32 f_258f3c0(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25d1fa0(u32,u32);
u32 f_25d1fb0(u32,u32);
u32 f_25d1fd0(u32,u32);
u32 f_25d2240(u32,u32);
u32 f_25d26b0(u32,u32);
u32 f_25d28f0(u32,u32);
u32 f_25d2920(u32,u32);
u32 f_25d2940(u32,u32);
u32 f_25d2980(u32,u32);
u32 f_25d29c0(u32,u32);
u32 f_25d40d0(u32,u32);
u32 f_25d4110(u32,u32);
u32 f_25d4370(u32,u32);
u32 f_25feeb0(u32,u32);
u32 f_261dac0(u32,u32);
u32 f_261db30(u32,u32);
u32 f_261db60(u32,u32);
u32 f_261dd30(u32,u32);
u32 f_261dd50(u32,u32);
u32 f_261dd70(u32,u32);
u32 f_261dd90(u32,u32);
u32 f_261dde0(u32,u32);
u32 f_261de10(u32,u32);
u32 f_2686e20(u32,u32);
u32 f_2686ed0(u32,u32);
u32 f_2687bbc(u32,u32);
u32 f_2687bf5(u32,u32);
u32 f_2687c7c(u32,u32);
u32 f_2687d2c(u32,u32);
u32 f_2687d53(u32,u32);
u32 f_2687d88(u32,u32);
u32 f_2687e4e(u32,u32);
u32 f_2687e7e(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 imp_kernel32_CreateThread(u32,u32);
u32 imp_kernel32_DeleteCriticalSection(u32,u32);
u32 imp_kernel32_EnterCriticalSection(u32,u32);
u32 imp_kernel32_FlushInstructionCache(u32,u32);
u32 imp_kernel32_GetProcAddress(u32,u32);
u32 imp_kernel32_InitializeConditionVariable(u32,u32);
u32 imp_kernel32_InitializeCriticalSection(u32,u32);
u32 imp_kernel32_LeaveCriticalSection(u32,u32);
u32 imp_kernel32_LoadLibraryExA(u32,u32);
u32 imp_kernel32_LoadLibraryW(u32,u32);
u32 imp_kernel32_MultiByteToWideChar(u32,u32);
u32 imp_kernel32_RaiseException(u32,u32);
u32 imp_kernel32_SetErrorMode(u32,u32);
u32 imp_kernel32_Sleep(u32,u32);
u32 imp_kernel32_SleepConditionVariableCS(u32,u32);
u32 imp_kernel32_VirtualAlloc(u32,u32);
u32 imp_kernel32_VirtualFree(u32,u32);
u32 imp_kernel32_WaitForSingleObject(u32,u32);
u32 imp_kernel32_WakeConditionVariable(u32,u32);
u32 f_2686c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2686c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x67u;
esp-=4;M32(esp,0)=0x29477b8u;
esp-=4;M32(esp,0)=0x40u;
CP(0x2686c92)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2686cba;}
L2686c9b:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=esi;
CP(0x2686ca3)g_esp=esp;eax=f_2686e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2686cbf;}
L2686caa:;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x29477b8u;
esp-=4;M32(esp,0)=esi;
CP(0x2686cb7)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
L2686cba:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2686cbf:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x2686cc9)g_esp=esp;eax=f_25d2920(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2686cd1)g_esp=esp;eax=f_25d2940(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2686ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2686ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2686cf0;}
L2686ceb:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2686cf0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2686cf7)g_esp=esp;eax=f_25d2240(0,0);esp+=4;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2686d04;}
L2686d00:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2686d04:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2686d1d;}
L2686d0b:;
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x2686d1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L2686d1d:;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2686d36;}
L2686d24:;
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x2686d33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L2686d36:;
esp-=4;M32(esp,0)=0x92u;
esp-=4;M32(esp,0)=0x29477b8u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x2686d48)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0x93u;
esp-=4;M32(esp,0)=0x29477b8u;
esp-=4;M32(esp,0)=esi;
CP(0x2686d58)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2686d60)g_esp=esp;eax=f_25d2920(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2686d68)g_esp=esp;eax=f_25d2940(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x28u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2686d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2686d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(edi,52);
esi=(edi+52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2686d9b;}
L2686d92:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2686d9b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,48);
eax=eax+M32(edi,56);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2686dac)g_esp=esp;eax=f_25d26b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2686db5)g_esp=esp;eax=f_25d29c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2686e16;}
L2686dbe:;

L2686dc0:;
{u32 t=(esi),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2686df2;}
L2686dc8:;
{u32 t=(edi+56),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,48);
eax=eax+M32(edi,56);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2686ddb)g_esp=esp;eax=f_25d26b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2686de4)g_esp=esp;eax=f_25d29c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2686dc0;}
L2686ded:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2686df2:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2686e0a;}
L2686df9:;
eax=(edi+60);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x2686e07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L2686e0a:;
eax=M32(ebp,20);
M32(edi,0)=eax;
M32(edi,56)=0x0u;
L2686e16:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2686e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2686e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=0x77u;
esp-=4;M32(esp,0)=0x29477b8u;
esp-=4;M32(esp,0)=esi;
CP(0x2686e34)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ecx=M32(ebp,8);
esp=esp+0xcu;
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2686e5b;}
L2686e41:;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=0x29477b8u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x71u;
esp-=4;M32(esp,0)=0xdu;
CP(0x2686e53)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2686e5b:;
M32(ecx,8)=esi;
eax=0x1u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x4u;
M32(ecx,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2686e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2686e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2686eb8;}
L2686e8e:;
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x2686e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2686eb8;}
L2686ea6:;
esp-=4;M32(esp,0)=0xfu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2686eb0)g_esp=esp;eax=f_25d1fa0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2686eb8:;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,24);
if(((i32)fa>(i32)fb)){eax=M32(ebp,20);}
M32(esi,0)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2686ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2686ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
CP(0x2686eeb)g_esp=esp;eax=f_25d2240(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esi=eax;
CP(0x2686ef3)g_esp=esp;eax=f_25d26b0(0,0);esp+=4;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687301;}
L2686f01:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687301;}
L2686f09:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=edi;
CP(0x2686f11)g_esp=esp;eax=f_25d1fa0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=M32(esi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2686f34;}
L2686f1a:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
M32(esi,16)=0x1u;
M32(esi,0)=ebx;
M32(esi,4)=ebx;
M32(esi,8)=ebx;
CP(0x2686f31)g_esp=esp;eax=f_261dde0(0,0);esp+=4;
esp=esp+0x4u;
L2686f34:;
{u32 a=M32(esi,4),b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2686f54;}
L2686f3d:;
esp-=4;M32(esp,0)=0x15fu;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947894u;
SG(ebx);SG(edi);CP(0x2686f51)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2686f51);
L2686f54:;
{u32 a=M32(esi,0),b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2686f73;}
L2686f5c:;
esp-=4;M32(esp,0)=0x160u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x29478ccu;
SG(ebx);SG(edi);CP(0x2686f70)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2686f70);
L2686f73:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2686f91;}
L2686f7a:;
esp-=4;M32(esp,0)=0x161u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x2686f8e)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2686f8e);
L2686f91:;
edi=M32(esi,0);
edi=edi-M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2687027;}
L2686f9e:;

L2686fa0:;
eax=M32(esi,4);
eax=eax+0x20u;
esp-=4;M32(esp,0)=edi;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2686fb2)g_esp=esp;eax=f_25d29c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2687128;}
L2686fbf:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2686fda;}
L2686fc3:;
esp-=4;M32(esp,0)=0x169u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947904u;
SG(ebx);SG(edi);CP(0x2686fd7)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2686fd7);
L2686fda:;
{u32 t=(esi+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esi,4),b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2686ffd;}
L2686fe6:;
esp-=4;M32(esp,0)=0x16bu;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947920u;
SG(ebx);SG(edi);CP(0x2686ffa)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2686ffa);
L2686ffd:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268701b;}
L2687004:;
esp-=4;M32(esp,0)=0x16cu;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x2687018)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2687018);
L268701b:;
edi=edi-ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2686fa0;}
L2687025:;
ebx=0;
L2687027:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
if((fa==fb)){goto L2687301;}
L268703e:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2687301;}
L2687049:;
ecx=0x400u;
edi=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if(((i32)fa>(i32)fb)){edi=ecx;}
CP(0x268705f)g_esp=esp;eax=f_25d2980(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687194;}
L268706d:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L268713c;}
L2687078:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2687094;}
L268707d:;
esp-=4;M32(esp,0)=0x17bu;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947958u;
SG(ebx);SG(edi);CP(0x2687091)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2687091);
L2687094:;
eax=M32(esi,8);
edi=0x3u;
edi=edi-M32(esi,8);
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=M32(ebp,16);}
eax=eax+0x5feu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x26870b7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+edi;
eax=M32(esi,8);
esp=esp+0xcu;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2687133;}
L26870ca:;
esp-=4;M32(esp,0)=eax;
eax=(esi+1534);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
CP(0x26870db)g_esp=esp;eax=f_261dd70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,0)=eax;
{u32 a=eax,b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26870fe;}
L26870e7:;
esp-=4;M32(esp,0)=0x18au;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x29478ccu;
SG(ebx);SG(edi);CP(0x26870fb)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x26870fb);
L26870fe:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268711c;}
L2687105:;
esp-=4;M32(esp,0)=0x18bu;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x2687119)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2687119);
L268711c:;
M32(esi,8)=0x0u;
goto L26871f2;
L2687128:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2687130)g_esp=esp;eax=f_25d1fb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L2687133:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L268713c:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26872b5;}
L2687145:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edi=(eax+eax*2);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
CP(0x2687163)g_esp=esp;eax=f_261dd70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,0)=eax;
{u32 a=eax,b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2687186;}
L268716f:;
esp-=4;M32(esp,0)=0x19cu;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x29478ccu;
SG(ebx);SG(edi);CP(0x2687183)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2687183);
L2687186:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26871ed;}
L268718d:;
esp-=4;M32(esp,0)=0x19du;
goto L26871db;
L2687194:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x26871a5)g_esp=esp;eax=f_261de10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26872f0;}
L26871b0:;
{u32 a=M32(esi,0),b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26871cf;}
L26871b8:;
esp-=4;M32(esp,0)=0x1a5u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x29478ccu;
SG(ebx);SG(edi);CP(0x26871cc)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x26871cc);
L26871cf:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26871ed;}
L26871d6:;
esp-=4;M32(esp,0)=0x1a6u;
L26871db:;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x26871ea)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x26871ea);
L26871ed:;
ebx=ebx+edi;
M32(ebp-0x4u,0)=ebx;
L26871f2:;
eax=M32(ebp,16);
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-edi;
edi=M32(esi,0);
M32(ebp,16)=eax;
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L268729b;}
L268720e:;

L2687210:;
eax=M32(esi,4);
eax=eax+0x20u;
esp-=4;M32(esp,0)=edi;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2687222)g_esp=esp;eax=f_25d29c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26872d6;}
L268722f:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L268724a;}
L2687233:;
esp-=4;M32(esp,0)=0x1b4u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947904u;
SG(ebx);SG(edi);CP(0x2687247)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2687247);
L268724a:;
{u32 t=(esi+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-ebx;
{u32 a=M32(esi,4),b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L268726f;}
L2687258:;
esp-=4;M32(esp,0)=0x1b7u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947920u;
SG(ebx);SG(edi);CP(0x268726c)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x268726c);
L268726f:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L268728d;}
L2687276:;
esp-=4;M32(esp,0)=0x1b8u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x268728a)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x268728a);
L268728d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2687210;}
L2687295:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp,16);
L268729b:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2687133;}
L26872b0:;
goto L2687049;
L26872b5:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+1534);
esp-=4;M32(esp,0)=eax;
CP(0x26872c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,8)=edi;
ebx=ebx+edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L26872d6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26872de)g_esp=esp;eax=f_25d1fb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ebx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L26872f0:;
eax=eax|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(((i32)fr==0)){ebx=eax;}
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L2687301:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2687310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x4u,0)=ebx;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268732f;}
L2687328:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L268732f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x268733a)g_esp=esp;eax=f_25d2240(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esi=eax;
CP(0x2687342)g_esp=esp;eax=f_25d26b0(0,0);esp+=4;
esp=esp+0x8u;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687714;}
L2687350:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687714;}
L2687358:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=edi;
CP(0x2687360)g_esp=esp;eax=f_25d1fa0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=M32(esi,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2687383;}
L2687369:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
M32(esi,16)=0x2u;
M32(esi,0)=ebx;
M32(esi,4)=ebx;
M32(esi,8)=ebx;
CP(0x2687380)g_esp=esp;eax=f_261db30(0,0);esp+=4;
esp=esp+0x4u;
L2687383:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2687412;}
L268738d:;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26873a9;}
L2687392:;
esp-=4;M32(esp,0)=0x89u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x26873a6)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x26873a6);
L26873a9:;
ebx=M32(esi,0);
ebx=ebx-M32(esi,4);
edi=M32(ebp,16);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
if(((i32)fa>(i32)fb)){ebx=edi;}
eax=eax+ebx;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=0x5deu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26873dc;}
L26873c5:;
esp-=4;M32(esp,0)=0x8du;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947858u;
SG(ebx);SG(edi);CP(0x26873d9)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x26873d9);
L26873dc:;
eax=M32(esi,4);
eax=eax+0x20u;
esp-=4;M32(esp,0)=ebx;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x26873ee)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-ebx;
{u32 t=(ebp+12),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
eax=M32(esi,4);
M32(ebp-0xcu,0)=edi;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687418;}
L2687403:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
goto L2687418;
L2687412:;
edi=M32(ebp,16);
M32(ebp-0xcu,0)=edi;
L2687418:;
M32(ebp-0x18u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26876fa;}
L2687427:;

L2687430:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26876f7;}
L268743a:;
ecx=M32(esi,8);
eax=0x400u;
ebx=M32(ebp-0x1cu,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+1534);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2687457)g_esp=esp;eax=f_25d28f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2687484;}
L2687460:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x18u,0)=edi;
CP(0x268746b)g_esp=esp;eax=f_25d2980(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26876f7;}
L2687476:;
M32(esi,24)=edi;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26876f7;}
L2687482:;
edi=0;
L2687484:;
{u32 t=(esi+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,8);
M32(ebp-0x8u,0)=ebx;
if((fa==fb)){goto L26875ef;}
L2687497:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26874a1)g_esp=esp;eax=f_25d2980(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26874b7;}
L26874ab:;
M32(esi,8)=0x0u;
goto L2687601;
L26874b7:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26875ef;}
L26874c1:;
ecx=M32(ebp-0x8u,0);
ebx=(esi+1534);
edx=0;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=edx;
edi=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2687587;}
L26874e0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687532;}
L26874e7:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26874f6;}
L26874ed:;
M32(esi,12)=0x0u;
goto L2687530;
L26874f6:;
eax=edi;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x268750c)g_esp=esp;eax=f_261db60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L268753c;}
L2687513:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L268753c;}
L2687519:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268753c;}
L268751f:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x2687527)g_esp=esp;eax=f_261db30(0,0);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
L2687530:;
ebx=edi;
L2687532:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26874e0;}
L268753a:;
goto L2687587;
L268753c:;
eax=(esi+1534);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268756f;}
L2687546:;
edx=M32(ebp-0x8u,0);
eax=esi;
eax=eax-ebx;
edx=edx+0x5feu;
edx=edx+eax;
ecx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L268756f;}
L268755e:;

L2687560:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,0));
M8(esi+ecx,1534)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2687560;}
L268756f:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x2687577)g_esp=esp;eax=f_261db30(0,0);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
M32(esi,20)=0x0u;
L2687587:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26875e3;}
L268758b:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26875e3;}
L2687591:;
edx=(esi+1534);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26875ba;}
L268759b:;
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26876de;}
L26875a7:;
M32(esi,12)=0x1u;
M32(esi,8)=0x0u;
goto L26876de;
L26875ba:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26876de;}
L26875c2:;
edi=edi-ebx;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26875db;}
L26875ca:;

L26875d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26875d0;}
L26875db:;
M32(esi,8)=edi;
goto L26876de;
L26875e3:;
ebx=M32(ebp-0x8u,0);
M32(esi,8)=0x0u;
goto L2687601;
L26875ef:;
{u32 a=ebx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2687601;}
L26875f7:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26876de;}
L2687601:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x268760b)g_esp=esp;eax=f_25d2980(0,0);esp+=4;
esp=esp+0x8u;
ecx=(esi+32);
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687678;}
L2687618:;
eax=ebx;
edx=(esi+1534);
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=eax;
CP(0x268762e)g_esp=esp;eax=f_261dac0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2687651;}
L268763b:;
{u8 a=M8(eax+esi,1533),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687651;}
L2687645:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=M8(eax+esi,1532),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687651;}
L2687650:;
{u32 a=edi;u32 r=a-1;edi=r;}
L2687651:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L268766d;}
L2687655:;
ebx=ebx-eax;
ecx=(esi+1534);
esp-=4;M32(esp,0)=ebx;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x2687667)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,8)=ebx;
L268766d:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=edi;}
M32(esi,0)=eax;
goto L2687696;
L2687678:;
esp-=4;M32(esp,0)=ebx;
eax=(esi+1534);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x268768a)g_esp=esp;eax=f_261db60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esi,8)=0x0u;
edi=eax;
L2687696:;
M32(esi,24)=edi;
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26876ea;}
L26876a4:;
eax=M32(esi,0);
edi=M32(ebp-0xcu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if(((i32)fa<=(i32)fb)){edi=eax;}
eax=(esi+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26876bc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
M32(esi,4)=edi;
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26876d6;}
L26876c9:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
L26876d6:;
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+edi;
M32(ebp,12)=ebx;
L26876de:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2687430;}
L26876e8:;
goto L26876f7;
L26876ea:;
M32(ebp-0x18u,0)=0x0u;
M32(esi,0)=0x0u;
L26876f7:;
ebx=M32(ebp-0x4u,0);
L26876fa:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2687702)g_esp=esp;eax=f_25d1fb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ebx=M32(ebp-0x18u,0);}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2687714:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2687720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2687720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=(eax+1);

L2687730:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2687730;}
L2687737:;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2687743)g_esp=esp;eax=f_2686ed0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2687750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2687750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=0x1u;
CP(0x268776e)g_esp=esp;eax=f_25d2240(0,0);esp+=4;
esp-=4;M32(esp,0)=ebx;
esi=eax;
CP(0x2687776)g_esp=esp;eax=f_25d26b0(0,0);esp+=4;
esp=esp+0x8u;
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268799a;}
L2687786:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L268799a;}
L268778e:;
eax=M32(ebp,12);
ecx=(eax-0x1u);
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L268797f;}
L268779d:;
eax=M8(ecx+0x26879c4u,0);
switch(eax){case 0:goto L26877ab;case 1:goto L26877d3;case 2:goto L2687864;case 3:goto L26878b0;case 4:goto L2687991;case 5:goto L26877f8;case 6:goto L268794f;case 7:goto L268797c;default:BADJMP(0x26877a4,eax);}
L26877ab:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esi,24)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,20)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,16)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x26877c7)g_esp=esp;eax=f_25d1fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L26877d3:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2687991;}
L26877dd:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x26877ec)g_esp=esp;eax=f_25d1fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L26877f8:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2687816;}
L26877ff:;
esp-=4;M32(esp,0)=0x1dau;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x2687813)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x2687813);
L2687816:;
edi=M32(esi,0);
{u32 b=M32(esi,4),a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L268783f;}
L268781d:;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2687847;}
L2687822:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x268782a)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687847;}
L2687831:;
edi=0x1u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L268783f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2687991;}
L2687847:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2687858)g_esp=esp;eax=f_25d1fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2687864:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2687885;}
L268786b:;
esp-=4;M32(esp,0)=0x1e3u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x2947828u;
SG(ebx);SG(edi);CP(0x268787f)g_esp=esp;eax=f_25feeb0(ecx,edx);esp=RG(esp);
TRAP(0x268787f);
L2687885:;
edi=M32(esi,0);
edi=edi-M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2687991;}
L2687892:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x26878a1)g_esp=esp;eax=f_25d1fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L26878b0:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26878d3;}
L26878b7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x26878c1)g_esp=esp;eax=f_2686ed0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L268799c;}
L26878cc:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26878b7;}
L26878d3:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
CP(0x26878db)g_esp=esp;eax=f_25d2980(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687916;}
L26878e5:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687847;}
L26878f0:;
esp-=4;M32(esp,0)=eax;
eax=(esi+1534);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
CP(0x2687901)g_esp=esp;eax=f_261dd70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
goto L26878b0;
L2687916:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2687847;}
L2687920:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x2687928)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687847;}
L2687933:;
esp-=4;M32(esp,0)=esi;
eax=(esi+32);
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x2687947)g_esp=esp;eax=f_261dd90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L26878b0;
L268794f:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=ebx;
CP(0x2687957)g_esp=esp;eax=f_25d1fa0(0,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2687968)g_esp=esp;eax=f_25d1fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=ebx;
edi=eax;
CP(0x2687970)g_esp=esp;eax=f_25d1fb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L268797c:;
eax=M32(ebp,12);
L268797f:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x268798c)g_esp=esp;eax=f_25d1fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=eax;
esp=esp+0x10u;
L2687991:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L268799a:;
eax=0;
L268799c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2687a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2687a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x49u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0xa00u;
CP(0x2687a45)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687a6b;}
L2687a4e:;
esp-=4;M32(esp,0)=0x4au;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xc6u;
esp-=4;M32(esp,0)=0x6u;
CP(0x2687a63)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2687a6b:;
M32(esi,24)=0x1u;
M32(esi,20)=0x1u;
CP(0x2687a7e)g_esp=esp;eax=f_261dd50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687a9a;}
L2687a85:;
esp-=4;M32(esp,0)=0x52u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=esi;
CP(0x2687a92)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2687a9a:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x2687aa4)g_esp=esp;eax=f_25d2920(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2687aac)g_esp=esp;eax=f_25d2940(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2687ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2687ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687ad0;}
L2687acb:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2687ad0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2687ad7)g_esp=esp;eax=f_25d2240(0,0);esp+=4;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687ae4;}
L2687ae0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2687ae4:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
CP(0x2687aec)g_esp=esp;eax=f_261dd30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x67u;
esp-=4;M32(esp,0)=0x2947810u;
esp-=4;M32(esp,0)=edi;
CP(0x2687af9)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2687b01)g_esp=esp;eax=f_25d2920(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2687b09)g_esp=esp;eax=f_25d2940(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x20u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2687b15(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b15:;
g_esp=esp;eax=imp_kernel32_DeleteCriticalSection(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b1b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b1b:;
g_esp=esp;eax=imp_kernel32_MultiByteToWideChar(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b21(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b21:;
g_esp=esp;eax=imp_kernel32_GetProcAddress(ecx,edx);esp=RG(esp);g_esp=esp;SG(edx);return eax;
}
u32 f_2687b27(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b27:;
g_esp=esp;eax=imp_kernel32_WaitForSingleObject(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b2d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b2d:;
g_esp=esp;eax=imp_kernel32_LeaveCriticalSection(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b33(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b33:;
g_esp=esp;eax=imp_kernel32_EnterCriticalSection(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b39(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b39:;
g_esp=esp;eax=imp_kernel32_Sleep(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b3f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b3f:;
g_esp=esp;eax=imp_kernel32_SetErrorMode(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b45(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b45:;
g_esp=esp;eax=imp_kernel32_InitializeCriticalSection(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b4b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b4b:;
g_esp=esp;eax=imp_kernel32_CreateThread(ecx,edx);esp=RG(esp);g_esp=esp;return eax;
}
u32 f_2687b51(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b51:;
g_esp=esp;eax=imp_kernel32_LoadLibraryW(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b57(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b57:;
g_esp=esp;eax=imp_kernel32_InitializeConditionVariable(ecx,edx);esp=RG(esp);g_esp=esp;SG(edx);return eax;
}
u32 f_2687b5d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b5d:;
g_esp=esp;eax=imp_kernel32_WakeConditionVariable(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b63(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687b63:;
g_esp=esp;eax=imp_kernel32_SleepConditionVariableCS(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2687b69(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2687b69:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x2687b71)g_esp=esp;eax=f_2687bbc(ecx,edx);esp+=4;edx=RG(edx);
eax=0x400000u;
M32(esi,0)=0x38u;
ecx=(esi+20);
M32(esi,8)=eax;
M32(esi,4)=eax;
M32(esi,12)=0xe00u;
M32(esi,16)=0x2947aacu;
CP(0x2687b98)g_esp=esp;eax=f_6deb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2687bb8;}
L2687b9c:;
eax=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687bb1;}
L2687ba6:;
esp-=4;M32(esp,0)=0x2947ac0u;
esp+=4;
L2687bb1:;
M8(0x3ee456du,0)=0x1u;
L2687bb8:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2687bbc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2687bbc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=0;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=edi;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x2687bce)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,44)=edi;
M32(esi,48)=edi;
eax=esi;
M32(esi,52)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2687bf5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687bf5:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2687c0d;}
L2687bff:;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2687c0d;}
L2687c04:;
eax=M32(ecx,0);
eax=(eax+edx*4);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L2687c0d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xc000008cu;
CP(0x2687c19)g_esp=esp;eax=f_6deb70(ecx,edx);esp+=4;
TRAP(0x2687c19);
}
u32 f_2687c1a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687c1a:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(esi+20);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,8);
{u32 a=eax,b=M32(esi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2687c4e;}
L2687c33:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2687c4e;}
L2687c37:;
{u32 a=eax,b=M32(esi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687c41;}
L2687c3c:;
esi=M32(esi,8);
goto L2687c50;
L2687c41:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+44);
CP(0x2687c4a)g_esp=esp;eax=f_2687bf5(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,0);
goto L2687c50;
L2687c4e:;
esi=0;
L2687c50:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2687c7c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687c7c:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3edfb54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2687c96;}
L2687c89:;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2687c96:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x800u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2947b44u;
CP(0x2687ca9)g_esp=esp;eax=imp_kernel32_LoadLibraryExA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687d27;}
L2687caf:;
esp-=4;M32(esp,0)=0x3edfb44u;
esp-=4;M32(esp,0)=0x2947b54u;
esp-=4;M32(esp,0)=esi;
CP(0x2687cbf)g_esp=esp;eax=f_2687d2c(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2687d27;}
L2687cc6:;
esp-=4;M32(esp,0)=0x3edfb48u;
esp-=4;M32(esp,0)=0x2947b6cu;
esp-=4;M32(esp,0)=esi;
CP(0x2687cd6)g_esp=esp;eax=f_2687d2c(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2687d27;}
L2687cdd:;
esp-=4;M32(esp,0)=0x3edfb4cu;
esp-=4;M32(esp,0)=0x2947b80u;
esp-=4;M32(esp,0)=esi;
CP(0x2687ced)g_esp=esp;eax=f_2687d2c(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2687d27;}
L2687cf4:;
esp-=4;M32(esp,0)=0x3edfb50u;
esp-=4;M32(esp,0)=0x2947b94u;
esp-=4;M32(esp,0)=esi;
CP(0x2687d04)g_esp=esp;eax=f_2687d2c(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2687d27;}
L2687d0b:;
ecx=0;
eax=(ebp-0x4u);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(ebp,8);
M8(0x3edfb54u,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esp,0);esp+=4;
goto L2687d29;
L2687d27:;
eax=0;
L2687d29:;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2687d2c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2687d2c:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687d43;}
L2687d3f:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2687d43:;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,0);esp+=4;
ecx=M32(ebp,16);
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2687d53(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2687d53:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
M32(ecx,4)=eax;
eax=M32(ebp,8);
eax=eax-ecx;
M32(ecx,0)=0x42444c7u;
esp-=4;M32(esp,0)=0xdu;
eax=eax-0xdu;
M8(ecx,8)=0xe9u;
esp-=4;M32(esp,0)=ecx;
M32(ecx,9)=eax;
eax=0;
esp-=4;M32(esp,0)=eax;
CP(0x2687d81)g_esp=esp;eax=imp_kernel32_FlushInstructionCache(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_2687d88(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2687d88:;
eax=M32(0x3edfb40u,0);
esp-=4;M32(esp,0)=ebx;
ebx=0;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687da3;}
L2687d95:;
CP(0x2687d9a)g_esp=esp;eax=f_2687e7e(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687df6;}
L2687d9e:;
eax=M32(0x3edfb40u,0);
L2687da3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687dc2;}
L2687da8:;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x8u;
eax=1;
esp-=4;M32(esp,0)=eax;
eax=guest_zalloc(M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687df6;}
L2687dbd:;
goto L2687e4b;
L2687dc2:;
esp-=4;M32(esp,0)=eax;
eax=slist_pop(M32(esp,0));esp+=4;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687de0;}
L2687dcf:;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2687dd9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
goto L2687e4b;
L2687de0:;
esp-=4;M32(esp,0)=0x40u;
eax=0x1000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2687df0)g_esp=esp;eax=imp_kernel32_VirtualAlloc(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687e08;}
L2687df6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xc0000017u;
CP(0x2687e04)g_esp=esp;eax=imp_kernel32_RaiseException(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
goto L2687e4b;
L2687e08:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3edfb40u,0);esp-=4;M32(esp,0)=t;}
eax=slist_pop(M32(esp,0));esp+=4;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687e2e;}
L2687e1d:;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x2687e2a)g_esp=esp;eax=imp_kernel32_VirtualFree(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=edi;
goto L2687e4a;
L2687e2e:;
edi=(esi+4080);
L2687e34:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3edfb40u,0);esp-=4;M32(esp,0)=t;}
eax=slist_push(M32(esp,0),M32(esp,4));esp+=8;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2687e34;}
L2687e48:;
eax=esi;
L2687e4a:;
edi=M32(esp,0);esp+=4;
L2687e4b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2687e4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687e4e:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687e7c;}
L2687e58:;
ecx=M32(0x3edfb40u,0);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687e75;}
L2687e64:;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,8));eax=1;esp+=12;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2687e75:;
esp-=4;M32(esp,0)=ecx;
eax=slist_push(M32(esp,0),M32(esp,4));esp+=8;
L2687e7c:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2687e7e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2687e7e:;
esp-=4;M32(esp,0)=0xcu;
eax=0;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687e91;}
L2687e8a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3edfb40u,0)=eax;
esp+=4;SG(ecx);SG(edx);return eax;
L2687e91:;
esp-=4;M32(esp,0)=esi;
esi=M32(g_fs,48);
esi=esi+0x34u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687edf;}
L2687ea3:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
eax=1;
esp-=4;M32(esp,0)=eax;
eax=guest_zalloc(M32(esp,8));esp+=12;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687ee7;}
L2687eba:;
esp-=4;M32(esp,0)=edi;
M64(M32(esp,0),0)=0;esp+=4;
ecx=edi;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687edd;}
L2687ecd:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,8));eax=1;esp+=12;
L2687edd:;
eax=M32(esi,0);
L2687edf:;
M32(0x3edfb40u,0)=eax;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
L2687ee7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2687eea(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2687eea:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
eax=1;
esp-=4;M32(esp,0)=eax;
eax=guest_zalloc(M32(esp,8));esp+=12;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687f06;}
L2687f02:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2687f06:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3edfb44u;
CP(0x2687f11)g_esp=esp;eax=f_2687c7c(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=0;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esi,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687f2d;}
L2687f21:;
ecx=edi;
{u32 t=M32(0x28b6b30u,0);CP(0x2687f29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=edi;CP(0x2687f2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2687f32;
L2687f2d:;
CP(0x2687f32)g_esp=esp;eax=f_2687d88(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2687f32:;
M32(esi,4)=eax;
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2687f4b;}
L2687f3a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=1;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,8));eax=1;esp+=12;
goto L2687f02;
L2687f4b:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2687f4f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687f4f:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687f8e;}
L2687f5b:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687f8e;}
L2687f62:;
edi=0;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2687f90;}
L2687f68:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3edfb4cu;
CP(0x2687f73)g_esp=esp;eax=f_2687c7c(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687f89;}
L2687f7a:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(0x28b6b30u,0);CP(0x2687f85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=ebx;CP(0x2687f87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
L2687f89:;
eax=edi;
ebx=M32(esp,0);esp+=4;
goto L2687f90;
L2687f8e:;
eax=0;
L2687f90:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2687f96(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687f96:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687fe7;}
L2687fa1:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2687fd7;}
L2687fa7:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2687fb7;}
L2687fac:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x2687fb4)g_esp=esp;eax=f_2687e4e(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
goto L2687fd7;
L2687fb7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3edfb50u;
CP(0x2687fc2)g_esp=esp;eax=f_2687c7c(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2687fd6;}
L2687fc9:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(0x28b6b30u,0);CP(0x2687fd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=edi;CP(0x2687fd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2687fd6:;
edi=M32(esp,0);esp+=4;
L2687fd7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,8));eax=1;esp+=12;
L2687fe7:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2687fec(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2687fec:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2688036;}
L2687ff7:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2688036;}
L2687ffe:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2688010;}
L2688003:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x268800e)g_esp=esp;eax=f_2687d53(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L2688036;
L2688010:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3edfb48u;
CP(0x268801b)g_esp=esp;eax=f_2687c7c(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2688035;}
L2688022:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x28b6b30u,0);CP(0x2688033)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=edi;CP(0x2688035)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2688035:;
edi=M32(esp,0);esp+=4;
L2688036:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
