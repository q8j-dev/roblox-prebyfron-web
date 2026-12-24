#include "web.h"
u32 f_203000a(u32,u32);
u32 f_24978a0(u32,u32);
u32 f_202ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L202ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,616);
ecx=ecx-M32(esi,612);
ebx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0xcu,0)=ebx;
edx=edx+ecx;
ecx=M32(ebx,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x4u,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_203000a(ecx,edx);esp+=4;edx=RG(edx);return eax;}
L202ffdd:;
edi=M32(esi,648);
ebx=M32(esi,624);
CP(0x202ffee)g_esp=esp;eax=f_24978a0(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x20000u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 t=M32(esi,612);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);CP(0x2030008)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L203002a;
L203002a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L203003a;}
L203002e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff9u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L203003a:;
ecx=M32(esi,4);
eax=0;
{u8 a=M8(esi,469),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x4u;
if((fa!=fb)){eax=ebx;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
{u32 t=M32(esi,612);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,56);CP(0x203005b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,616);
eax=0x92492493u;
edi=M32(esi,612);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L203009b;}
L2030081:;
ecx=M32(esi,4);
eax=0;
{u8 a=M8(esi,469),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ebx;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
eax=(edi+28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,56);CP(0x203009b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L203009b:;
ecx=M32(esi,616);
eax=0x92492493u;
ecx=ecx-M32(esi,612);
ebx=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L203018b;}
L20300c2:;
edi=0;
M32(ebp-0xcu,0)=0x64u;
M32(ebp-0x8u,0)=0x2u;
L20300d2:;
ecx=M32(esi,4);
eax=0x1u;
{u32 a=M32(esi,432),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0xcu,0);}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,612);
esp-=4;M32(esp,0)=0x11u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,56);CP(0x20300f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,576);
ecx=M32(esi,4);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,612);
edx=M32(ecx,0);
eax=eax+edi;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,52);CP(0x2030111)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
eax=M32(esi,612);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
edx=M32(ecx,0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,52);CP(0x2030126)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
{u32 t=M32(esi,516);esp-=4;M32(esp,0)=t;}
eax=M32(esi,612);
esp-=4;M32(esp,0)=0x1au;
edx=M32(ecx,0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,56);CP(0x203013f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
eax=0;
{u32 a=M32(esi,432),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x8u,0);}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,612);
esp-=4;M32(esp,0)=0x1fu;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,56);CP(0x2030160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,616);
eax=0x92492493u;
ecx=ecx-M32(esi,612);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=edi+0x1cu;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20300d2;}
L203018b:;
edi=M32(esp,0);esp+=4;
M8(esi,488)=0x1u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
