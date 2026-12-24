#include "web.h"
u32 f_6dec00(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_701070(u32,u32);
u32 f_704710(u32,u32);
u32 f_719100(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7f0440(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f2450(u32,u32);
u32 f_7f24c0(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_7fb7b0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_812490(u32,u32);
u32 f_81b5f0(u32,u32);
u32 f_81b620(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_b62040(u32,u32);
u32 f_e7a960(u32,u32);
u32 f_1a5cf30(u32,u32);
u32 f_1a5d290(u32,u32);
u32 f_1a5f120(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f550(u32,u32);
u32 f_1a5f5e0(u32,u32);
u32 f_1a5f9d0(u32,u32);
u32 f_1a5fa30(u32,u32);
u32 f_1a5fbb0(u32,u32);
u32 f_1a5fcd0(u32,u32);
u32 f_1a5fd30(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1a5f1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a5f1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736165u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1a5f1e7)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f1fe;}
L1a5f1eb:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a5f2a7;}
L1a5f1fe:;
esi=M32(edi,0);
SG(ebx);CP(0x1a5f205)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f2b8;}
L1a5f20d:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5f2b8;}
L1a5f220:;
eax=M32(eax,0);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f2b8;}
L1a5f22b:;
ecx=(ebp-0x20u);
SG(ebx);CP(0x1a5f233)g_esp=esp;eax=f_7f2450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+4);
CP(0x1a5f262)g_esp=esp;eax=f_7fb7b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5f28a;}
L1a5f269:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a5f28a;}
L1a5f275:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a5f27b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1a5f28a;}
L1a5f283:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a5f28a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a5f28a:;
ecx=(ebp-0x20u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1a5f299)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
SG(ebx);CP(0x1a5f29e)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
M32(edi,0)=eax;
SG(ebx);CP(0x1a5f2a7)g_esp=esp;eax=f_81b5f0(ecx,edx);esp+=4;edx=RG(edx);
L1a5f2a7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a5f2b8:;
esp-=4;M32(esp,0)=0x38ff740u;
ecx=(ebp-0x18u);
CP(0x1a5f2c5)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1a5f2d3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a5f2d3);
}
u32 f_1a5f2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1a5f2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e7591u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43044c8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a5f321;}
L1a5f30e:;
ecx=M32(ebp-0xcu,0);
eax=0x4304438u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a5f321:;
esp-=4;M32(esp,0)=0x43044c8u;
CP(0x1a5f32b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43044c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f30e;}
L1a5f337:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x38ff710u;
ecx=0x4304438u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a5f356)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
esp-=4;M32(esp,0)=0x28a96f0u;
M32(0x4304438u,0)=0x38ff784u;
CP(0x1a5f36a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x43044c8u;
CP(0x1a5f377)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a5f30e;
}
u32 f_1a5f380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a5f380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736165u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1a5f3a7)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f3be;}
L1a5f3ab:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a5f47a;}
L1a5f3be:;
esi=M32(edi,0);
SG(ebx);CP(0x1a5f3c5)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f48b;}
L1a5f3cd:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5f48b;}
L1a5f3e0:;
eax=M32(eax,0);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a5f48b;}
L1a5f3fe:;
ecx=(ebp-0x20u);
CP(0x1a5f406)g_esp=esp;eax=f_7f24c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+4);
CP(0x1a5f435)g_esp=esp;eax=f_812490(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5f45d;}
L1a5f43c:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a5f45d;}
L1a5f448:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a5f44e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1a5f45d;}
L1a5f456:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a5f45d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a5f45d:;
ecx=(ebp-0x20u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1a5f46c)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
SG(ebx);CP(0x1a5f471)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
M32(edi,0)=eax;
SG(ebx);CP(0x1a5f47a)g_esp=esp;eax=f_81b620(ecx,edx);esp+=4;edx=RG(edx);
L1a5f47a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a5f48b:;
esp-=4;M32(esp,0)=0x38ff6f0u;
ecx=(ebp-0x18u);
CP(0x1a5f498)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1a5f4a6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a5f4a6);
}
u32 f_1a5f4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1a5f4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e75b1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43044c0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a5f4f1;}
L1a5f4de:;
ecx=M32(ebp-0xcu,0);
eax=0x430447cu;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a5f4f1:;
esp-=4;M32(esp,0)=0x43044c0u;
CP(0x1a5f4fb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43044c0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f4de;}
L1a5f507:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=0x38ff734u;
ecx=0x430447cu;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a5f526)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
esp-=4;M32(esp,0)=0x28a9700u;
M32(0x430447cu,0)=0x38ff76cu;
CP(0x1a5f53a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x43044c0u;
CP(0x1a5f547)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a5f4de;
}
u32 f_1a5f550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1a5f550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x430449cu,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a5f5a3;}
L1a5f56c:;
eax=M32(0x43044d4u,0);
M32(0x41de63cu,0)=0x43044d0u;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=M32(0x43044d8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5f594;}
L1a5f586:;
M32(eax,0)=esi;
{u32 t=(0x43044d4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a5f594:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a5f59e)g_esp=esp;eax=f_1a5fbb0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a5f5a3:;
esp-=4;M32(esp,0)=0x430449cu;
CP(0x1a5f5ad)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x430449cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f56c;}
L1a5f5b9:;
esp-=4;M32(esp,0)=0x28a9720u;
CP(0x1a5f5c3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x430449cu;
CP(0x1a5f5d0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a5f56c;
}
u32 f_1a5f5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1a5f5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e740du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(0x41b51d4u,0);
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(esi,0)=0x38ff794u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a5f620;}
L1a5f61b:;
SG(ebx);CP(0x1a5f620)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a5f620:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
SG(ebx);CP(0x1a5f62a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x0=v_q(M64(ebp-0x1cu,0));
M64(esi,8)=v_lo64(x0);
M32(esi,4)=eax;
M32(esi,16)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,20)=eax;
eax=M32(ebp,12);
M32(esi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M8(esi,28)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(esi,29)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
M32(esi,0)=0x38ff78cu;
M8(esi,30)=0x0u;
M8(esi,31)=(u8)eax;
CP(0x1a5f671)g_esp=esp;eax=f_1a5f550(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_1a5f690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1a5f690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e75cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
eax=M32(0x41b51d4u,0);
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(esi,0)=0x38ff794u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a5f6d0;}
L1a5f6cb:;
SG(ebx);CP(0x1a5f6d0)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a5f6d0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
SG(ebx);CP(0x1a5f6da)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x0=v_q(M64(ebp-0x20u,0));
M64(esi,8)=v_lo64(x0);
M32(esi,4)=eax;
M32(esi,16)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x41b51d4u,0);
M32(esi,0)=0x38ff78cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a5f709;}
L1a5f704:;
SG(ebx);CP(0x1a5f709)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a5f709:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
SG(ebx);CP(0x1a5f713)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(esi,20)=eax;
ecx=esi;
eax=M32(ebp,16);
M32(esi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
M16(esi,28)=0x0u;
M8(esi,30)=(u8)eax;
M8(esi,31)=0x0u;
CP(0x1a5f733)g_esp=esp;eax=f_1a5f550(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_1a5f750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a5f750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp,12)=eax;
ecx=M32(ebp,8);
M32(ebp,8)=ecx;
esi=M32(edi,4);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5f7af;}
L1a5f76d:;
ebx=M32(ebp,16);
M32(esi,4)=eax;
eax=M32(ebp,20);
M32(esi,0)=ecx;
M32(esi,8)=eax;
eax=M32(ebx,0);
M32(esi,12)=eax;
M32(esi,16)=0x0u;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5f79d;}
L1a5f78e:;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x1a5f79a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1a5f79d:;
eax=M32(ebx,4);
M32(esi,16)=eax;
{u32 t=(edi+4),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1a5f7af:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1a5f7c6)g_esp=esp;eax=f_1a5fa30(ecx,0);esp+=24;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1a5f7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1a5f7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=M32(ecx,16);
edx=(ecx+12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,8)=esi;
M32(esp,12)=edi;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5f805;}
L1a5f7f4:;
M32(eax,0)=esi;
M32(eax,4)=edi;
{u32 t=(edx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1a5f805:;
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x1a5f812)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1a5f820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a5f820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e75e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
edx=M32(ebp,8);
eax=0x30c30c31u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x24u,0)=edi;
esi=M32(edi,0);
edx=edx-esi;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x30c30c3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5f9b5;}
L1a5f885:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-esi;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x30c30c3u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a5f93b;}
L1a5f8b1:;
esi=0x30c30c3u;
M32(ebp-0x20u,0)=esi;
L1a5f8b9:;
eax=esi*0x54u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a5f8c2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0)*0x54u;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=ebx;
eax=eax+ebx;
M32(ebp-0x14u,0)=eax;
eax=eax+0x54u;
edi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
M32(eax,4)=ecx;
M32(eax,8)=edx;
eax=eax+0xcu;
M32(ebp,20)=eax;
SG(ebx);CP(0x1a5f90a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
edi=M32(ebp-0x24u,0);
ecx=eax;
eax=M32(ebp,20);
M32(eax,0)=ecx;
ecx=M32(ebp,8);
M32(eax,4)=0x0u;
eax=M32(ebp-0x14u,0);
edx=M32(edi,4);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5f955;}
L1a5f92d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
CP(0x1a5f936)g_esp=esp;eax=f_e7a960(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1a5f972;
L1a5f93b:;
eax=(edx+ecx);
esi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=0x30c30c3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a5f9ba;}
L1a5f950:;
goto L1a5f8b9;
L1a5f955:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1a5f95f)g_esp=esp;eax=f_1a5fd30(ecx,edx);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x18u,0)=ebx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1a5f972)g_esp=esp;eax=f_1a5fd30(ecx,edx);esp+=16;edx=RG(edx);
L1a5f972:;
eax=M32(ebp-0x28u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1a5f980)g_esp=esp;eax=f_1a5fcd0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1a5f9b5:;
CP(0x1a5f9ba)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a5f9ba);
L1a5f9ba:;
CP(0x1a5f9bf)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a5f9bf);
}
u32 f_1a5f996(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1a5f996:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a5f9a1)g_esp=esp;eax=f_7f0440(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a5f9ac)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1a5f9b5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x1a5f9ba)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a5f9ba);
}
u32 f_1a5f9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a5f9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=M32(eax,0);
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,0);
M32(edi,8)=esi;
esi=M32(ebp,20);
M32(edi,0)=eax;
M32(edi,4)=ecx;
eax=M32(esi,0);
M32(edi,12)=eax;
M32(edi,16)=0x0u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5fa1d;}
L1a5fa04:;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x1a5fa10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
esp=esp+0x8u;
M32(edi,16)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a5fa1d:;
eax=ecx;
M32(edi,16)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a5fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a5fa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e75f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=0x30c30c31u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
esi=M32(edi,0);
edx=edx-esi;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x30c30c3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5fb99;}
L1a5fa92:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-esi;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x30c30c3u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a5fb22;}
L1a5faba:;
esi=0x30c30c3u;
M32(ebp-0x20u,0)=esi;
L1a5fac2:;
eax=esi*0x54u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a5facb)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
ebx=eax;
eax=M32(ebp-0x1cu,0)*0x54u;
M32(ebp-0x28u,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=eax;
M32(ebp-0x18u,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(eax+84);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
CP(0x1a5faff)g_esp=esp;eax=f_1a5f9d0(0,edx);esp+=4;
eax=M32(ebp-0x18u,0);
esp=esp+0x10u;
edx=M32(edi,4);
ecx=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5fb39;}
L1a5fb14:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
CP(0x1a5fb1d)g_esp=esp;eax=f_e7a960(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1a5fb56;
L1a5fb22:;
eax=(edx+ecx);
esi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=0x30c30c3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a5fb9e;}
L1a5fb37:;
goto L1a5fac2;
L1a5fb39:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1a5fb43)g_esp=esp;eax=f_1a5fd30(ecx,edx);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x14u,0)=ebx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1a5fb56)g_esp=esp;eax=f_1a5fd30(ecx,edx);esp+=16;edx=RG(edx);
L1a5fb56:;
eax=M32(ebp-0x24u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1a5fb64)g_esp=esp;eax=f_1a5fcd0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1a5fb99:;
CP(0x1a5fb9e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a5fb9e);
L1a5fb9e:;
CP(0x1a5fba3)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a5fba3);
}
u32 f_1a5fb7a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1a5fb7a:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a5fb85)g_esp=esp;eax=f_7f0440(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a5fb90)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1a5fb99)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x1a5fb9e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a5fb9e);
}
u32 f_1a5fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a5fbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x43044d0u,0);
eax=M32(0x43044d4u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=esi;
esi=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5fcb7;}
L1a5fbdc:;
edx=M32(0x43044d8u,0);
edi=(eax+1);
edx=edx-ecx;
M32(ebp,8)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x3fffffffu;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a5fc36;}
L1a5fbfc:;
ecx=0x3fffffffu;
L1a5fc01:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1a5fc11)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=eax;
esi=(edi+esi*4);
esp=esp+0x4u;
ecx=M32(ecx,0);
M32(esi,0)=ecx;
ecx=M32(0x43044d4u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5fc4a;}
L1a5fc2a:;
eax=M32(0x43044d0u,0);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
goto L1a5fc6c;
L1a5fc36:;
eax=(ecx+edx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a5fcbc;}
L1a5fc48:;
goto L1a5fc01;
L1a5fc4a:;
ecx=M32(0x43044d0u,0);
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1a5fc5c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x43044d4u,0);
esp=esp+0xcu;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
L1a5fc6c:;
CP(0x1a5fc71)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x43044d0u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5fc8f;}
L1a5fc7e:;
eax=M32(0x43044d8u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a5fc8f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a5fc8f:;
eax=M32(ebp,8);
M32(0x43044d0u,0)=edi;
ecx=(edi+eax*4);
eax=esi;
M32(0x43044d4u,0)=ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(0x43044d8u,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1a5fcb7:;
CP(0x1a5fcbc)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a5fcbc);
L1a5fcbc:;
CP(0x1a5fcc1)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a5fcc1);
}
u32 f_1a5fcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a5fcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5fd06;}
L1a5fcdc:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x1a5fce5)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x30c30c31u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a5fd06)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1a5fd06:;
eax=M32(ebp,12)*0x54u;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x54u;
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1a5fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a5fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27440ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
esi=M32(ebp,8);
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5fdb8;}
L1a5fd6b:;
esi=esi+0x10u;

L1a5fd70:;
eax=M32(esi-0x10u,0);
M32(edi,0)=eax;
eax=M32(esi-0xcu,0);
M32(edi,4)=eax;
eax=M32(esi-0x8u,0);
M32(edi,8)=eax;
eax=M32(esi-0x4u,0);
M32(edi,12)=eax;
M32(edi,16)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5fda3;}
L1a5fd94:;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x1a5fda0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1a5fda3:;
eax=M32(esi,0);
esi=esi+0x54u;
M32(edi,16)=eax;
edi=edi+0x54u;
M32(ebp-0x14u,0)=edi;
eax=(esi-0x10u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5fd70;}
L1a5fdb8:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0x1a5fdc2)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1a5fde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a5fde0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d162ecu;
esp-=4;M32(esp,0)=0x38ff7bcu;
SG(edi);CP(0x1a5fdf8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a5fe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a5fe00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d162e4u;
esp-=4;M32(esp,0)=0x38ff798u;
SG(edi);CP(0x1a5fe18)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a5fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1a5fe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ea868u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=ecx;
esp=esp-0xcu;
M32(ebp-0x10u,0)=edi;
x0=v_q(M64(ebp,20));
edx=esp;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=0x3826eb4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M64(edx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
M32(edx,8)=eax;
SG(ebx);CP(0x1a5fe68)g_esp=esp;eax=f_1a5cf30(ecx,edx);esp+=32;
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x38ff7d8u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=(esi+120);
M8(ebp-0x4u,0)=0x1u;
CP(0x1a5feac)g_esp=esp;eax=f_1a5d290(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1a5fec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a5fec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1a5fed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a5fee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a5fee0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a5ff1a;}
L1a5fee4:;
eax=M32(ecx,0);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a5ff17;}
L1a5feeb:;
switch(eax){case 0:goto L1a5ff17;case 1:goto L1a5ff03;case 2:goto L1a5ff17;case 3:goto L1a5fef9;case 4:goto L1a5ff03;case 5:goto L1a5fef2;case 6:goto L1a5fef9;case 7:case 8:goto L1a5ff1a;case 9:goto L1a5ff0d;default:BADJMP(0x1a5feeb,eax);}
L1a5fef2:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;return eax;
L1a5fef9:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5ff1a;}
L1a5fefe:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1a5ff10;
L1a5ff03:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a5ff1a;}
L1a5ff08:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1a5ff15;
L1a5ff0d:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1a5ff10:;
if((fa==fb)){goto L1a5ff1a;}
L1a5ff12:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1a5ff15:;
if((fa==fb)){goto L1a5ff1a;}
L1a5ff17:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L1a5ff1a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_1a5ff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1a5ff50:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a5ff67;}
L1a5ff62:;
CP(0x1a5ff67)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a5ff67:;
eax=(esi+208);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a5ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;
L1a5ff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e7615u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
esp=esp-0x8u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esp;
if((fa==fb)){goto L1a5ffde;}
L1a5ff99:;
esp-=4;M32(esp,0)=0x38ff854u;
CP(0x1a5ffa3)g_esp=esp;eax=f_6dec00(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x40u);
CP(0x1a5ffab)g_esp=esp;eax=f_b62040(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a5ffbc)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1a5ffcd)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x1a5ffde)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a5ffde:;
esp-=4;M32(esp,0)=0x38ff7f8u;
CP(0x1a5ffe8)g_esp=esp;eax=f_6dec00(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x58u);
CP(0x1a5fff0)g_esp=esp;eax=f_b62040(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
M32(ebp-0x4u,0)=0x1u;
CP(0x1a60001)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1a6000f)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x1a60020)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a60020);
}
