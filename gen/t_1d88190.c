#include "web.h"
u32 f_1d83230(u32,u32);
u32 f_1d87310(u32,u32);
u32 f_1d8a070(u32,u32);
u32 f_1d8a590(u32,u32);
u32 f_1d8a6c0(u32,u32);
u32 f_1d8af50(u32,u32);
u32 f_1d8b1f0(u32,u32);
u32 f_1d8b390(u32,u32);
u32 f_1d8b460(u32,u32);
u32 f_1d8b600(u32,u32);
u32 f_1d8b7d0(u32,u32);
u32 f_1d8c140(u32,u32);
u32 f_1d8c6c0(u32,u32);
u32 f_1d8c780(u32,u32);
u32 f_1d8c800(u32,u32);
u32 f_1d8c870(u32,u32);
u32 f_1d8c9d0(u32,u32);
u32 f_1d8cb00(u32,u32);
u32 f_1d8cb50(u32,u32);
u32 f_1d8d6f0(u32,u32);
u32 f_1d91630(u32,u32);
u32 f_1d930c0(u32,u32);
u32 f_1d933f0(u32,u32);
u32 f_1d93f60(u32,u32);
u32 f_1d94080(u32,u32);
u32 f_1d940d0(u32,u32);
u32 f_1d94140(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94990(u32,u32);
u32 f_1d97650(u32,u32);
u32 f_1d9abf0(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1da35f0(u32,u32);
u32 f_1da51b0(u32,u32);
u32 f_1da5a40(u32,u32);
u32 f_1da6080(u32,u32);
u32 f_1da6270(u32,u32);
u32 f_1da65f0(u32,u32);
u32 f_1da82f0(u32,u32);
u32 f_1dab9d0(u32,u32);
u32 f_1dabde0(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dafe00(u32,u32);
u32 f_1daff80(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1d88190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d88190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d881af;}
L1d881a0:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebx,1)=0x0u;
M8(ebx,0)=(u8)eax;
edi=0x1u;
goto L1d881c5;
L1d881af:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d881c0)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d881c5:;
ecx=0x100u;
edx=(edi+ebx);
ecx=ecx-edi;
esi=0x376b0a4u;
L1d881d4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d881d4;}
L1d881da:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d881f8;}
L1d881e7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d881f3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8820e;
L1d881f8:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d88209)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8820e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edi+esi;
esi=0x100u;
eax=esi;
eax=eax-edi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(edi+ebx);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8822b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
ecx=esi;
esp=esp+0x10u;
esi=0x376b0a4u;
ecx=ecx-edi;
edx=(edi+ebx);

L1d88240:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88240;}
L1d88246:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d88264;}
L1d88253:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8825f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8827a;
L1d88264:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d88275)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8827a:;
edi=edi+esi;
eax=0x100u;
eax=eax-edi;
esi=0x29607c4u;
edx=(edi+ebx);

L1d88290:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88290;}
L1d88296:;
esi=esi-0x29607c4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d882ba;}
L1d882a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d882af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d882ba:;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d882cb)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d882e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d882e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88306;}
L1d882f5:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x4u);
CP(0x1d882ff)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esi=eax;
goto L1d8832a;
L1d88306:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88325;}
L1d8830a:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88325;}
L1d8830f:;
esi=0;
eax=0x1eu;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
goto L1d8832a;
L1d88325:;
esi=0x1eu;
L1d8832a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88340;}
L1d8832e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x1d88333)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88340;}
L1d88339:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d88340:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8837e;}
L1d8834b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88362)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x104u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930584u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8837b)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8837e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d883d9;}
L1d883c0:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x18u);
CP(0x1d883cc)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=eax;
goto L1d88422;
L1d883d9:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8841d;}
L1d883e2:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8841d;}
L1d883e7:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8841d;}
L1d883f3:;
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88414;}
L1d883fd:;
ecx=eax;
CP(0x1d88404)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88419;}
L1d8840a:;
esi=M32(ebp-0x1cu,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88422;
L1d88414:;
edi=0x1cu;
L1d88419:;
eax=ebx;
goto L1d88422;
L1d8841d:;
edi=0x1eu;
L1d88422:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88434;}
L1d88426:;
eax=M32(eax,0);
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,4);CP(0x1d8842e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88462;}
L1d88434:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88462;}
L1d8843f:;
eax=(ebp-0x11cu);
M8(ebp-0x11cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393056cu;
esp-=4;M32(esp,0)=ebx;
edx=0x4u;
ecx=edi;
CP(0x1d8845f)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d88462:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88477;}
L1d88466:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88477;}
L1d88470:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88477:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d884dc;}
L1d884c3:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d884cf)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88525;
L1d884dc:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88520;}
L1d884e5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88520;}
L1d884ea:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88520;}
L1d884f6:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88517;}
L1d88500:;
ecx=eax;
CP(0x1d88507)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8851c;}
L1d8850d:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88525;
L1d88517:;
edi=0x1cu;
L1d8851c:;
eax=ebx;
goto L1d88525;
L1d88520:;
edi=0x1eu;
L1d88525:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8853a;}
L1d88529:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);CP(0x1d88534)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8856f;}
L1d8853a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8856f;}
L1d88545:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x120u);
SG(ebx);CP(0x1d88553)g_esp=esp;eax=f_1d83230(ecx,0);esp+=4;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39305c0u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8856c)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1d8856f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88584;}
L1d88573:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88584;}
L1d8857d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88584:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d885a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d885a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d885ec;}
L1d885d3:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d885df)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88635;
L1d885ec:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88630;}
L1d885f5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88630;}
L1d885fa:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88630;}
L1d88606:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88627;}
L1d88610:;
ecx=eax;
CP(0x1d88617)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8862c;}
L1d8861d:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88635;
L1d88627:;
edi=0x1cu;
L1d8862c:;
eax=ebx;
goto L1d88635;
L1d88630:;
edi=0x1eu;
L1d88635:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8864a;}
L1d88639:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,12);CP(0x1d88644)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d886c0;}
L1d8864a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d886c0;}
L1d88655:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88689;}
L1d8865c:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x29607bcu;
eax=0x29607c4u;
if((fa==fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x39309d0u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88684)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d886a4;
L1d88689:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d886a1)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d886a4:;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39305a4u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d886bd)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d886c0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d886d5;}
L1d886c4:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d886d5;}
L1d886ce:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d886d5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d886f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d886f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=x1[0];
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8873e;}
L1d88725:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d88731)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88787;
L1d8873e:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88782;}
L1d88747:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88782;}
L1d8874c:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88782;}
L1d88758:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88779;}
L1d88762:;
ecx=eax;
CP(0x1d88769)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8877e;}
L1d8876f:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88787;
L1d88779:;
edi=0x1cu;
L1d8877e:;
eax=ebx;
goto L1d88787;
L1d88782:;
edi=0x1eu;
L1d88787:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d887a5;}
L1d8878b:;
eax=M32(eax,0);
x0=v_d(M32(ebp-0x18u,0));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1d8879f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d887e1;}
L1d887a5:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d887e1;}
L1d887b0:;
x2=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x120u);
edx=0x100u;
SG(ebx);g_x2=x2;CP(0x1d887c5)g_esp=esp;eax=f_1d940d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930550u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d887de)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d887e1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d887f6;}
L1d887e5:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d887f6;}
L1d887ef:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d887f6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8885c;}
L1d88843:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d8884f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d888a5;
L1d8885c:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d888a0;}
L1d88865:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d888a0;}
L1d8886a:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d888a0;}
L1d88876:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88897;}
L1d88880:;
ecx=eax;
CP(0x1d88887)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8889c;}
L1d8888d:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d888a5;
L1d88897:;
edi=0x1cu;
L1d8889c:;
eax=ebx;
goto L1d888a5;
L1d888a0:;
edi=0x1eu;
L1d888a5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d888ba;}
L1d888a9:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,20);CP(0x1d888b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d888f4;}
L1d888ba:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d888f4;}
L1d888c5:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=0x100u;
ecx=(ebp-0x120u);
SG(ebx);CP(0x1d888d8)g_esp=esp;eax=f_1d94140(ecx,edx);esp+=4;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930534u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d888f1)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1d888f4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88909;}
L1d888f8:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88909;}
L1d88902:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88909:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8896c;}
L1d88953:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d8895f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d889b5;
L1d8896c:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d889b0;}
L1d88975:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d889b0;}
L1d8897a:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d889b0;}
L1d88986:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d889a7;}
L1d88990:;
ecx=eax;
CP(0x1d88997)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d889ac;}
L1d8899d:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d889b5;
L1d889a7:;
edi=0x1cu;
L1d889ac:;
eax=ebx;
goto L1d889b5;
L1d889b0:;
edi=0x1eu;
L1d889b5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d889ca;}
L1d889b9:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,44);CP(0x1d889c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d889ff;}
L1d889ca:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d889ff;}
L1d889d5:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x120u);
SG(ebx);CP(0x1d889e3)g_esp=esp;eax=f_1d83230(ecx,0);esp+=4;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39306a0u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d889fc)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1d889ff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88a14;}
L1d88a03:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88a14;}
L1d88a0d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88a14:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88a7c;}
L1d88a63:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d88a6f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88ac5;
L1d88a7c:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88ac0;}
L1d88a85:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88ac0;}
L1d88a8a:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88ac0;}
L1d88a96:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88ab7;}
L1d88aa0:;
ecx=eax;
CP(0x1d88aa7)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88abc;}
L1d88aad:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88ac5;
L1d88ab7:;
edi=0x1cu;
L1d88abc:;
eax=ebx;
goto L1d88ac5;
L1d88ac0:;
edi=0x1eu;
L1d88ac5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88ada;}
L1d88ac9:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,48);CP(0x1d88ad4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88b50;}
L1d88ada:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88b50;}
L1d88ae5:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88b19;}
L1d88aec:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x29607bcu;
eax=0x29607c4u;
if((fa==fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x39309d0u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88b14)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d88b34;
L1d88b19:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88b31)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d88b34:;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930688u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d88b4d)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d88b50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88b65;}
L1d88b54:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88b65;}
L1d88b5e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88b65:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d88b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88bcc;}
L1d88bb3:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d88bbf)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88c15;
L1d88bcc:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88c10;}
L1d88bd5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88c10;}
L1d88bda:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88c10;}
L1d88be6:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88c07;}
L1d88bf0:;
ecx=eax;
CP(0x1d88bf7)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88c0c;}
L1d88bfd:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88c15;
L1d88c07:;
edi=0x1cu;
L1d88c0c:;
eax=ebx;
goto L1d88c15;
L1d88c10:;
edi=0x1eu;
L1d88c15:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88c2a;}
L1d88c19:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,72);CP(0x1d88c24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88c84;}
L1d88c2a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88c84;}
L1d88c35:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d88c4e;}
L1d88c3d:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebp-0x11fu,0)=0x0u;
M8(ebp-0x120u,0)=(u8)eax;
goto L1d88c68;
L1d88c4e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88c65)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d88c68:;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930634u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d88c81)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d88c84:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88c99;}
L1d88c88:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88c99;}
L1d88c92:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88c99:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88cfc;}
L1d88ce3:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d88cef)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88d45;
L1d88cfc:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88d40;}
L1d88d05:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88d40;}
L1d88d0a:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88d40;}
L1d88d16:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88d37;}
L1d88d20:;
ecx=eax;
CP(0x1d88d27)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88d3c;}
L1d88d2d:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88d45;
L1d88d37:;
edi=0x1cu;
L1d88d3c:;
eax=ebx;
goto L1d88d45;
L1d88d40:;
edi=0x1eu;
L1d88d45:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88d5a;}
L1d88d49:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,76);CP(0x1d88d54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88dc1;}
L1d88d5a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88dc1;}
L1d88d65:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88d8a;}
L1d88d6c:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930970u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88d85)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d88da5;
L1d88d8a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d88da2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d88da5:;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393064cu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d88dbe)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d88dc1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88dd6;}
L1d88dc5:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88dd6;}
L1d88dcf:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88dd6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d88df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=x1[0];
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88e3e;}
L1d88e25:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d88e31)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d88e87;
L1d88e3e:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88e82;}
L1d88e47:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88e82;}
L1d88e4c:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88e82;}
L1d88e58:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88e79;}
L1d88e62:;
ecx=eax;
CP(0x1d88e69)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88e7e;}
L1d88e6f:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d88e87;
L1d88e79:;
edi=0x1cu;
L1d88e7e:;
eax=ebx;
goto L1d88e87;
L1d88e82:;
edi=0x1eu;
L1d88e87:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88ea4;}
L1d88e8b:;
eax=M32(eax,0);
x0=v_d(M32(ebp-0x18u,0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esp,0)=x0[0];
{u32 t=M32(eax,88);CP(0x1d88e9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88ee0;}
L1d88ea4:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88ee0;}
L1d88eaf:;
x2=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x120u);
edx=0x100u;
SG(ebx);g_x2=x2;CP(0x1d88ec4)g_esp=esp;eax=f_1d940d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39305dcu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d88edd)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d88ee0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88ef5;}
L1d88ee4:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88ef5;}
L1d88eee:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d88ef5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d88f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d88f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x124u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x1cu,0)=x3[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=x2[0];
ebx=ecx;
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d88f68;}
L1d88f4f:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x28u);
CP(0x1d88f5b)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
edi=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
goto L1d88fb1;
L1d88f68:;
eax=ebx;
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88fac;}
L1d88f71:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d88fac;}
L1d88f76:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d88fac;}
L1d88f82:;
eax=M32(ebx,8);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d88fa3;}
L1d88f8c:;
ecx=eax;
CP(0x1d88f93)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d88fa8;}
L1d88f99:;
esi=M32(ebp-0x2cu,0);
eax=ebx;
M32(ebp-0x14u,0)=esi;
goto L1d88fb1;
L1d88fa3:;
edi=0x1cu;
L1d88fa8:;
eax=ebx;
goto L1d88fb1;
L1d88fac:;
edi=0x1eu;
L1d88fb1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89021;}
L1d88fb5:;
x0=v_d(M32(ebp,24));
esp=esp-0x20u;
eax=M32(eax,0);
ecx=M32(ebp-0x18u,0);
M32(esp,28)=x0[0];
x0=v_d(M32(ebp,20));
M32(esp,24)=x0[0];
x0=v_d(M32(ebp,16));
M32(esp,20)=x0[0];
x0=v_d(M32(ebp,12));
M32(esp,16)=x0[0];
x0=v_d(M32(ebp,8));
M32(esp,12)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(esp,8)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(esp,0)=x0[0];
{u32 t=M32(eax,92);CP(0x1d89017)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d890a1;}
L1d89021:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d890a1;}
L1d8902c:;
x0=v_d(M32(ebp,24));
ecx=(ebp-0x12cu);
x3=v_d(M32(ebp-0x20u,0));
esp=esp-0x18u;
x2=v_d(M32(ebp-0x24u,0));
M32(esp,20)=x0[0];
x0=v_d(M32(ebp,20));
M32(esp,16)=x0[0];
x0=v_d(M32(ebp,16));
M32(esp,12)=x0[0];
x0=v_d(M32(ebp,12));
M32(esp,8)=x0[0];
x0=v_d(M32(ebp,8));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;CP(0x1d89085)g_esp=esp;eax=f_1d8a070(ecx,0);esp+=4;
eax=(ebp-0x12cu);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930610u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8909e)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x24u;
L1d890a1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d890b6;}
L1d890a5:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d890b6;}
L1d890af:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d890b6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1d890d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d890d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=ebx;
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
eax=0x1eu;
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){goto L1d8913f;}
L1d890ed:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0xcu);
CP(0x1d890f7)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
L1d890fa:;
esi=eax;
L1d890fc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8918c;}
L1d89104:;
eax=M32(ecx,0);
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,108);CP(0x1d8910e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8918c;}
L1d89114:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89129;}
L1d89118:;
eax=M32(edi,0);
ecx=M32(edi,4);
{u32 n=20,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(edi,0)=eax;
M32(edi,4)=ecx;
L1d89129:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d89159;}
L1d8912f:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0xcu);
ecx=ebx;
CP(0x1d8913b)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1d8917d;
L1d8913f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d890fa;}
L1d89143:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d890fa;}
L1d89148:;
esi=0;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
goto L1d890fc;
L1d89159:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89178;}
L1d8915d:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89178;}
L1d89162:;
esi=0;
eax=0x1eu;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
goto L1d8917d;
L1d89178:;
esi=0x1eu;
L1d8917d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8918c;}
L1d89181:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d8918c:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89269;}
L1d8919b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d891b3)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x8u,0)=eax;
edx=(ebp-0x10cu);
esp=esp+0x10u;
ecx=ecx-eax;
edi=0x376b0a4u;
edx=edx+eax;

L1d891d0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d891d0;}
L1d891d6:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d891f4;}
L1d891e3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d891ef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8920a;
L1d891f4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d89205)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8920a:;
eax=M32(ebp-0x8u,0);
edx=(ebp-0x10cu);
eax=eax+edi;
ecx=0x100u;
ecx=ecx-eax;
edx=edx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8923c;}
L1d89225:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39309b8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d89237)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L1d8924d;
L1d8923c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8924a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8924d:;
eax=(ebp-0x10cu);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39304a0u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d89266)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d89269:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d89280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esi=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d892ca;}
L1d892b2:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x1cu);
ecx=eax;
CP(0x1d892c0)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
ebx=eax;
ecx=M32(ebp-0x1cu,0);
goto L1d8930b;
L1d892ca:;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89303;}
L1d892d1:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89303;}
L1d892d5:;
{u32 a=M32(eax,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89303;}
L1d892e1:;
edi=M32(eax,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d892fc;}
L1d892e8:;
ecx=edi;
CP(0x1d892ef)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89308;}
L1d892f5:;
esi=edi;
M32(ebp-0x14u,0)=esi;
goto L1d89308;
L1d892fc:;
ebx=0x1cu;
goto L1d89308;
L1d89303:;
ebx=0x1eu;
L1d89308:;
ecx=M32(ebp-0x10u,0);
L1d8930b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89339;}
L1d8930f:;
edi=M32(ebp,16);
edx=M32(ebp,20);
eax=M32(ecx,0);
{u32 n=20,b=edi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 n=20;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(eax,112);CP(0x1d8932d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d894ab;}
L1d89337:;
goto L1d89345;
L1d89339:;
eax=M32(ebp,20);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x10u,0)=eax;
L1d89345:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d894ab;}
L1d89354:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376b5d0u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8936e)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp,20)=eax;
edx=(ebp-0x120u);
esp=esp+0x14u;
ecx=ecx-eax;
edi=0x376b0a4u;
edx=edx+eax;
L1d89388:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89388;}
L1d8938e:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d893ac;}
L1d8939b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d893a7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d893c2;
L1d893ac:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d893bd)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d893c2:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp+20),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x100u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,20);
eax=eax-edi;
esp-=4;M32(esp,0)=0x376b5d0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d893e9)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
edx=(ebp-0x120u);
ecx=0x100u;
M32(ebp,20)=edi;
ecx=ecx-edi;
esp=esp+0x14u;
edx=edx+edi;
edi=0x376b0a4u;
L1d89405:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89405;}
L1d8940b:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d89429;}
L1d89418:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d89424)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8943f;
L1d89429:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8943a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8943f:;
eax=M32(ebp,20);
edx=(ebp-0x120u);
eax=eax+edi;
ecx=0x100u;
ecx=ecx-eax;
edx=edx+eax;
eax=0x29607c4u;
L1d89458:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89458;}
L1d8945e:;
eax=eax-0x29607c4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d89479;}
L1d89468:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d89474)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8948d;
L1d89479:;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8948a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8948d:;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930484u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d894a8)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d894ab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d894c0;}
L1d894af:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d894c0;}
L1d894b9:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d894c0:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1d894e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d894e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
esi=0;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8952f;}
L1d89517:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
CP(0x1d89525)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
ebx=eax;
ecx=M32(ebp-0x18u,0);
goto L1d89574;
L1d8952f:;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8956c;}
L1d89536:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8956c;}
L1d8953a:;
{u32 a=M32(eax,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8956c;}
L1d89546:;
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89565;}
L1d89550:;
ecx=eax;
CP(0x1d89557)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89571;}
L1d8955d:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=esi;
goto L1d89571;
L1d89565:;
ebx=0x1cu;
goto L1d89571;
L1d8956c:;
ebx=0x1eu;
L1d89571:;
ecx=M32(ebp-0x1cu,0);
L1d89574:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8958e;}
L1d89578:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,144);CP(0x1d89584)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8966b;}
L1d8958e:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8966b;}
L1d8959d:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d895bb;}
L1d895a5:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebp-0x123u,0)=0x0u;
M8(ebp-0x124u,0)=(u8)eax;
eax=0x1u;
goto L1d895d5;
L1d895bb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d895d2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d895d5:;
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x124u);
ecx=ecx-eax;
edx=edx+eax;
edi=0x376b0a4u;

L1d895f0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d895f0;}
L1d895f6:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d89614;}
L1d89603:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8960f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8962a;
L1d89614:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d89625)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8962a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
ecx=0x100u;
eax=eax+edi;
ecx=ecx-eax;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x124u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8964d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x124u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930438u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d89668)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8966b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89680;}
L1d8966f:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89680;}
L1d89679:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89680:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d896a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d896a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
esi=0;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d896ef;}
L1d896d7:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
CP(0x1d896e5)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
ebx=eax;
ecx=M32(ebp-0x18u,0);
goto L1d89734;
L1d896ef:;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8972c;}
L1d896f6:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8972c;}
L1d896fa:;
{u32 a=M32(eax,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8972c;}
L1d89706:;
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89725;}
L1d89710:;
ecx=eax;
CP(0x1d89717)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89731;}
L1d8971d:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=esi;
goto L1d89731;
L1d89725:;
ebx=0x1cu;
goto L1d89731;
L1d8972c:;
ebx=0x1eu;
L1d89731:;
ecx=M32(ebp-0x1cu,0);
L1d89734:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8974e;}
L1d89738:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,136);CP(0x1d89744)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8982b;}
L1d8974e:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8982b;}
L1d8975d:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8977b;}
L1d89765:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebp-0x123u,0)=0x0u;
M8(ebp-0x124u,0)=(u8)eax;
eax=0x1u;
goto L1d89795;
L1d8977b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d89792)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d89795:;
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x124u);
ecx=ecx-eax;
edx=edx+eax;
edi=0x376b0a4u;

L1d897b0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d897b0;}
L1d897b6:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d897d4;}
L1d897c3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d897cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d897ea;
L1d897d4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d897e5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d897ea:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
ecx=0x100u;
eax=eax+edi;
ecx=ecx-eax;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x124u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8980d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x124u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393046cu;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d89828)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8982b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89840;}
L1d8982f:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89840;}
L1d89839:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89840:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d89860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d898ac;}
L1d89893:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d8989f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d898f5;
L1d898ac:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d898f0;}
L1d898b5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d898f0;}
L1d898ba:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d898f0;}
L1d898c6:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d898e7;}
L1d898d0:;
ecx=eax;
CP(0x1d898d7)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d898ec;}
L1d898dd:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d898f5;
L1d898e7:;
edi=0x1cu;
L1d898ec:;
eax=ebx;
goto L1d898f5;
L1d898f0:;
edi=0x1eu;
L1d898f5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8990d;}
L1d898f9:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,140);CP(0x1d89907)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8994d;}
L1d8990d:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8994d;}
L1d89918:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d89931)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930450u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8994a)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8994d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89962;}
L1d89951:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89962;}
L1d8995b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89962:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d89980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d899cc;}
L1d899b3:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d899bf)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d89a15;
L1d899cc:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89a10;}
L1d899d5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89a10;}
L1d899da:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89a10;}
L1d899e6:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89a07;}
L1d899f0:;
ecx=eax;
CP(0x1d899f7)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89a0c;}
L1d899fd:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d89a15;
L1d89a07:;
edi=0x1cu;
L1d89a0c:;
eax=ebx;
goto L1d89a15;
L1d89a10:;
edi=0x1eu;
L1d89a15:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89a2d;}
L1d89a19:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,148);CP(0x1d89a27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89a94;}
L1d89a2d:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89a94;}
L1d89a38:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89a5d;}
L1d89a3f:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930968u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d89a58)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d89a78;
L1d89a5d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d89a75)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d89a78:;
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39303fcu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d89a91)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d89a94:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89aa9;}
L1d89a98:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89aa9;}
L1d89aa2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89aa9:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d89ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89b0c;}
L1d89af3:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x20u);
CP(0x1d89aff)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
edi=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
goto L1d89b55;
L1d89b0c:;
eax=ebx;
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89b50;}
L1d89b15:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89b50;}
L1d89b1a:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89b50;}
L1d89b26:;
eax=M32(ebx,8);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89b47;}
L1d89b30:;
ecx=eax;
CP(0x1d89b37)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89b4c;}
L1d89b3d:;
esi=M32(ebp-0x24u,0);
eax=ebx;
M32(ebp-0x14u,0)=esi;
goto L1d89b55;
L1d89b47:;
edi=0x1cu;
L1d89b4c:;
eax=ebx;
goto L1d89b55;
L1d89b50:;
edi=0x1eu;
L1d89b55:;
ecx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89b74;}
L1d89b5c:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(eax,160);CP(0x1d89b6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89baa;}
L1d89b71:;
ecx=M32(ebp,8);
L1d89b74:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89baa;}
L1d89b7f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x124u);
SG(ebx);CP(0x1d89b8e)g_esp=esp;eax=f_1d8a590(ecx,0);esp+=4;
eax=(ebp-0x124u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930418u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d89ba7)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d89baa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89bbf;}
L1d89bae:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89bbf;}
L1d89bb8:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89bbf:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d89be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x120u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=x1[0];
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89c33;}
L1d89c1a:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x20u);
CP(0x1d89c26)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
goto L1d89c7c;
L1d89c33:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89c77;}
L1d89c3c:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89c77;}
L1d89c41:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89c77;}
L1d89c4d:;
eax=M32(ebx,8);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89c6e;}
L1d89c57:;
ecx=eax;
CP(0x1d89c5e)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89c73;}
L1d89c64:;
esi=M32(ebp-0x24u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d89c7c;
L1d89c6e:;
edi=0x1cu;
L1d89c73:;
eax=ebx;
goto L1d89c7c;
L1d89c77:;
edi=0x1eu;
L1d89c7c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89ca9;}
L1d89c80:;
x0=v_d(M32(ebp-0x18u,0));
esp=esp-0x8u;
eax=M32(eax,0);
ecx=M32(ebp-0x14u,0);
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(esp,0)=x0[0];
{u32 t=M32(eax,168);CP(0x1d89ca3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89ce5;}
L1d89ca9:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89ce5;}
L1d89cb4:;
x3=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x128u);
x2=v_d(M32(ebp-0x1cu,0));
SG(ebx);g_x2=x2;g_x3=x3;CP(0x1d89cc9)g_esp=esp;eax=f_1d8a6c0(ecx,0);esp+=4;
eax=(ebp-0x128u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930510u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d89ce2)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d89ce5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89cfa;}
L1d89ce9:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89cfa;}
L1d89cf3:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89cfa:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d89d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=x1[0];
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89d5e;}
L1d89d45:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d89d51)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d89da7;
L1d89d5e:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89da2;}
L1d89d67:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89da2;}
L1d89d6c:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89da2;}
L1d89d78:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89d99;}
L1d89d82:;
ecx=eax;
CP(0x1d89d89)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89d9e;}
L1d89d8f:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d89da7;
L1d89d99:;
edi=0x1cu;
L1d89d9e:;
eax=ebx;
goto L1d89da7;
L1d89da2:;
edi=0x1eu;
L1d89da7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89dc7;}
L1d89dab:;
eax=M32(eax,0);
x0=v_d(M32(ebp-0x18u,0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esp,0)=x0[0];
{u32 t=M32(eax,212);CP(0x1d89dc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89e03;}
L1d89dc7:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89e03;}
L1d89dd2:;
x2=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x120u);
edx=0x100u;
SG(ebx);g_x2=x2;CP(0x1d89de7)g_esp=esp;eax=f_1d940d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39304f4u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d89e00)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d89e03:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89e18;}
L1d89e07:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89e18;}
L1d89e11:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89e18:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d89e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89e7c;}
L1d89e63:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d89e6f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d89ec5;
L1d89e7c:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89ec0;}
L1d89e85:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89ec0;}
L1d89e8a:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89ec0;}
L1d89e96:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89eb7;}
L1d89ea0:;
ecx=eax;
CP(0x1d89ea7)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89ebc;}
L1d89ead:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d89ec5;
L1d89eb7:;
edi=0x1cu;
L1d89ebc:;
eax=ebx;
goto L1d89ec5;
L1d89ec0:;
edi=0x1eu;
L1d89ec5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89edd;}
L1d89ec9:;
eax=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,216);CP(0x1d89ed7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89f1a;}
L1d89edd:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89f1a;}
L1d89ee8:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=0x100u;
ecx=(ebp-0x120u);
SG(ebx);CP(0x1d89efb)g_esp=esp;eax=f_1d94140(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0x120u);
edx=0x4u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39304d8u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d89f17)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d89f1a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89f2f;}
L1d89f1e:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89f2f;}
L1d89f28:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d89f2f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d89f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d89f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=x1[0];
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d89f9e;}
L1d89f85:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1d89f91)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
goto L1d89fe7;
L1d89f9e:;
eax=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89fe2;}
L1d89fa7:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d89fe2;}
L1d89fac:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d89fe2;}
L1d89fb8:;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d89fd9;}
L1d89fc2:;
ecx=eax;
CP(0x1d89fc9)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d89fde;}
L1d89fcf:;
esi=M32(ebp-0x20u,0);
eax=ebx;
M32(ebp-0x10u,0)=esi;
goto L1d89fe7;
L1d89fd9:;
edi=0x1cu;
L1d89fde:;
eax=ebx;
goto L1d89fe7;
L1d89fe2:;
edi=0x1eu;
L1d89fe7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a007;}
L1d89feb:;
eax=M32(eax,0);
x0=v_d(M32(ebp-0x18u,0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esp,0)=x0[0];
{u32 t=M32(eax,220);CP(0x1d8a001)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a043;}
L1d8a007:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8a043;}
L1d8a012:;
x2=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x120u);
edx=0x100u;
SG(ebx);g_x2=x2;CP(0x1d8a027)g_esp=esp;eax=f_1d940d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x120u);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39304bcu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8a040)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8a043:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a058;}
L1d8a047:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a058;}
L1d8a051:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8a058:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d8a070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8a070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
M32(esp,48)=x2[0];
ebx=ecx;
eax=M32(esp,48);
M32(esp,52)=x3[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a09c;}
L1d8a092:;
M16(ebx,0)=0x30u;
edi=(eax+1);
goto L1d8a0d3;
L1d8a09c:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a0af;}
L1d8a0a3:;
M16(ebx,0)=0x31u;
edi=0x1u;
goto L1d8a0d3;
L1d8a0af:;
x0=(V){0,0,0,0};
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x2);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d8a0ce)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=eax;
L1d8a0d3:;
eax=0x100u;
edx=(edi+ebx);
eax=eax-edi;
esi=0x376b0a4u;
L1d8a0e2:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a0e2;}
L1d8a0e8:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a106;}
L1d8a0f5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a101)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a11c;
L1d8a106:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a117)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8a11c:;
x0=v_d(M32(esp,60));
esi=esi+edi;
edi=0x100u;
M32(esp,60)=x0[0];
edx=edi;
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a162;}
L1d8a13b:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a14f;}
L1d8a143:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8a17c;
L1d8a14f:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a162;}
L1d8a156:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8a17c;
L1d8a162:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a179)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8a17c:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);

L1d8a190:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a190;}
L1d8a196:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a1b4;}
L1d8a1a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a1af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a1ca;
L1d8a1b4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a1c5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8a1ca:;
x0=v_d(M32(ebp,8));
esi=esi+edi;
edi=0x100u;
M32(esp,60)=x0[0];
edx=edi;
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a20f;}
L1d8a1e8:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a1fc;}
L1d8a1f0:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8a229;
L1d8a1fc:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a20f;}
L1d8a203:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8a229;
L1d8a20f:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a226)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8a229:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);
L1d8a237:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a237;}
L1d8a23d:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a25b;}
L1d8a24a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a256)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a271;
L1d8a25b:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a26c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8a271:;
x0=v_d(M32(ebp,12));
esi=esi+edi;
edi=0x100u;
M32(esp,60)=x0[0];
edx=edi;
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a2b6;}
L1d8a28f:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a2a3;}
L1d8a297:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8a2d0;
L1d8a2a3:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a2b6;}
L1d8a2aa:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8a2d0;
L1d8a2b6:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a2cd)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8a2d0:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);

L1d8a2e0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a2e0;}
L1d8a2e6:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a304;}
L1d8a2f3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a2ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a31a;
L1d8a304:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a315)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8a31a:;
x0=v_d(M32(ebp,16));
esi=esi+edi;
edi=0x100u;
M32(esp,60)=x0[0];
edx=edi;
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a35f;}
L1d8a338:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a34c;}
L1d8a340:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8a379;
L1d8a34c:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a35f;}
L1d8a353:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8a379;
L1d8a35f:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a376)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8a379:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);
L1d8a387:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a387;}
L1d8a38d:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a3ab;}
L1d8a39a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a3a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a3c1;
L1d8a3ab:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a3bc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8a3c1:;
x0=v_d(M32(ebp,20));
esi=esi+edi;
edi=0x100u;
M32(esp,60)=x0[0];
edx=edi;
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a406;}
L1d8a3df:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a3f3;}
L1d8a3e7:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8a420;
L1d8a3f3:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a406;}
L1d8a3fa:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8a420;
L1d8a406:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a41d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8a420:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);

L1d8a430:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a430;}
L1d8a436:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a454;}
L1d8a443:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a44f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a46a;
L1d8a454:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a465)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8a46a:;
x0=v_d(M32(ebp,24));
esi=esi+edi;
edi=0x100u;
M32(esp,60)=x0[0];
edx=edi;
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a4af;}
L1d8a488:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a49c;}
L1d8a490:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8a4c9;
L1d8a49c:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a4af;}
L1d8a4a3:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8a4c9;
L1d8a4af:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a4c6)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8a4c9:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);
L1d8a4d7:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a4d7;}
L1d8a4dd:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a4fb;}
L1d8a4ea:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a4f6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a511;
L1d8a4fb:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a50c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8a511:;
x0=v_d(M32(ebp,28));
esi=esi+edi;
edx=0x100u;
M32(esp,60)=x0[0];
edx=edx-esi;
ecx=(esi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a562;}
L1d8a52d:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a548;}
L1d8a535:;
eax=0x1u;
M16(ecx,0)=0x30u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8a548:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a562;}
L1d8a54f:;
eax=0x1u;
M16(ecx,0)=0x31u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8a562:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a579)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8a590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8a590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a5ec;}
L1d8a5a5:;
x0=v_d(M32(eax,8));
esp=esp-0x18u;
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(eax,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39309c0u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d8a5e1)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x28u;
M32(esp,60)=ecx;
goto L1d8a607;
L1d8a5ec:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d8a5fe)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esp,60)=eax;
ecx=eax;
L1d8a607:;
ebx=0x100u;
edx=(ecx+edi);
eax=ebx;
esi=0x376b0a4u;
eax=eax-ecx;
L1d8a618:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a618;}
L1d8a61e:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a63c;}
L1d8a62b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a637)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a652;
L1d8a63c:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a64d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8a652:;
esi=esi+M32(esp,60);
eax=M32(ebp,12);
ebx=ebx-esi;
ecx=(esi+edi);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a6a6;}
L1d8a662:;
x0=v_d(M32(eax,8));
esp=esp-0x18u;
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(eax,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39309c0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a69a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8a6a6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a6b4)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8a6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8a6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
M32(esp,48)=x2[0];
eax=M32(esp,48);
M32(esp,52)=x3[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a6ec;}
L1d8a6e2:;
M16(edi,0)=0x30u;
ebx=(eax+1);
goto L1d8a723;
L1d8a6ec:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a6ff;}
L1d8a6f3:;
M16(edi,0)=0x31u;
ebx=0x1u;
goto L1d8a723;
L1d8a6ff:;
x0=(V){0,0,0,0};
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x2);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d8a71e)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ebx=eax;
L1d8a723:;
eax=0x100u;
edx=(ebx+edi);
eax=eax-ebx;
esi=0x376b0a4u;
L1d8a732:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a732;}
L1d8a738:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a756;}
L1d8a745:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8a751)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8a76c;
L1d8a756:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8a767)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8a76c:;
x0=v_d(M32(esp,60));
esi=esi+ebx;
edx=0x100u;
M32(esp,60)=x0[0];
edx=edx-esi;
ecx=(esi+edi);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8a7be;}
L1d8a789:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a7a4;}
L1d8a791:;
eax=0x1u;
M16(ecx,0)=0x30u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8a7a4:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a7be;}
L1d8a7ab:;
eax=0x1u;
M16(ecx,0)=0x31u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8a7be:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8a7d5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8a820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8a820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a8bf;}
L1d8a846:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8a8bf;}
L1d8a84b:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a8bf;}
L1d8a854:;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=esi;
eax=M32(ebx,156);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a887;}
L1d8a867:;
ecx=eax;
CP(0x1d8a86e)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a88c;}
L1d8a874:;
eax=M32(ebx,0);
ecx=ebx;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x10u,0)=esi;
{u32 t=M32(eax,12);CP(0x1d8a883)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
goto L1d8a88c;
L1d8a887:;
edi=0x1cu;
L1d8a88c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a8a8;}
L1d8a897:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a8a8;}
L1d8a8a1:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8a8a8:;
esi=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a8c4;}
L1d8a8ad:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d8a8bf:;
edi=0x1eu;
L1d8a8c4:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8a8f2;}
L1d8a8cf:;
eax=(ebp-0x110u);
M8(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930700u;
esp-=4;M32(esp,0)=ebx;
edx=0x5u;
ecx=edi;
CP(0x1d8a8ef)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8a8f2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d8a910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8a910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa9fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
ebx=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a9bb;}
L1d8a948:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8a9bb;}
L1d8a94d:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8a9bb;}
L1d8a956:;
edi=M32(ebx,156);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a97e;}
L1d8a960:;
{u32 a=M32(edi,64),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a97e;}
L1d8a969:;
esp-=4;M32(esp,0)=0xcu;
ecx=edi;
CP(0x1d8a972)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a9c0;}
L1d8a978:;
edx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=edi;
L1d8a97e:;
eax=M32(ebx,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8a99c;}
L1d8a989:;
eax=M32(ebx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8a99c;}
L1d8a995:;
esi=0x2eu;
goto L1d8a9c0;
L1d8a99c:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,20);CP(0x1d8a9b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8a9c0;}
L1d8a9b9:;
goto L1d8aa04;
L1d8a9bb:;
esi=0x1eu;
L1d8a9c0:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8aa04;}
L1d8a9cb:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x114u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d8a9e8)g_esp=esp;eax=f_1d8af50(ecx,0);esp+=4;
eax=(ebp-0x114u);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39306c8u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8aa01)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x24u;
L1d8aa04:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aa1c;}
L1d8aa0b:;
eax=M32(ecx+0x10ef8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aa1c;}
L1d8aa15:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8aa1c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1d8aa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8aa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa9fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
ebx=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aae5;}
L1d8aa78:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8aae5;}
L1d8aa7d:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8aae5;}
L1d8aa86:;
edi=M32(ebx,156);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aaae;}
L1d8aa90:;
{u32 a=M32(edi,64),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8aaae;}
L1d8aa99:;
esp-=4;M32(esp,0)=0xcu;
ecx=edi;
CP(0x1d8aaa2)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8aaea;}
L1d8aaa8:;
edx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=edi;
L1d8aaae:;
eax=M32(ebx,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aacc;}
L1d8aab9:;
eax=M32(ebx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8aacc;}
L1d8aac5:;
esi=0x2eu;
goto L1d8aaea;
L1d8aacc:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);CP(0x1d8aadd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8aaea;}
L1d8aae3:;
goto L1d8ab28;
L1d8aae5:;
esi=0x1eu;
L1d8aaea:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8ab28;}
L1d8aaf5:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x114u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1d8ab0c)g_esp=esp;eax=f_1d8b1f0(ecx,0);esp+=4;
eax=(ebp-0x114u);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39306b8u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8ab25)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8ab28:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ab40;}
L1d8ab2f:;
eax=M32(ecx+0x10ef8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ab40;}
L1d8ab39:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8ab40:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1d8ab60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8ab60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8abb7;}
L1d8ab74:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8abb7;}
L1d8ab79:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8abb7;}
L1d8ab82:;
eax=M32(ebx,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aba0;}
L1d8ab8d:;
eax=M32(ebx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8aba0;}
L1d8ab99:;
edi=0x2eu;
goto L1d8abbc;
L1d8aba0:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,32);CP(0x1d8aba8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8abbc;}
L1d8abae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d8abb7:;
edi=0x1eu;
L1d8abbc:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8ac6d;}
L1d8abcb:;
esp-=4;M32(esp,0)=esi;
esi=0x100u;
ecx=(ebp-0x10cu);
edx=esi;
SG(ebx);CP(0x1d8abde)g_esp=esp;eax=f_1d94140(ecx,edx);esp+=4;
ecx=esi;
M32(ebp-0x8u,0)=eax;
edx=(ebp-0x10cu);
esp=esp+0x4u;
ecx=ecx-eax;
esi=0x376b0a4u;
edx=edx+eax;
L1d8abf5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8abf5;}
L1d8abfb:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8ac19;}
L1d8ac08:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8ac14)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8ac2f;
L1d8ac19:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8ac2a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8ac2f:;
eax=M32(ebp-0x8u,0);
edx=(ebp-0x10cu);
eax=eax+esi;
ecx=0x100u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx-eax;
eax=eax+edx;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8ac51)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10cu);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39306d4u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8ac6a)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8ac6d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d8ac80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8ac80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa9fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
ebx=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ad1f;}
L1d8acb8:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8ad1f;}
L1d8acbd:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8ad1f;}
L1d8acc6:;
edi=M32(ebx,156);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8acee;}
L1d8acd0:;
{u32 a=M32(edi,64),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8acee;}
L1d8acd9:;
esp-=4;M32(esp,0)=0xcu;
ecx=edi;
CP(0x1d8ace2)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8ad24;}
L1d8ace8:;
edx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=edi;
L1d8acee:;
eax=M32(ebx,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ad0c;}
L1d8acf9:;
eax=M32(ebx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8ad0c;}
L1d8ad05:;
esi=0x2eu;
goto L1d8ad24;
L1d8ad0c:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);CP(0x1d8ad17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8ad24;}
L1d8ad1d:;
goto L1d8ad5c;
L1d8ad1f:;
esi=0x1eu;
L1d8ad24:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8ad5c;}
L1d8ad2f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x114u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1d8ad40)g_esp=esp;eax=f_1d8b390(ecx,0);esp+=4;
eax=(ebp-0x114u);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930738u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8ad59)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d8ad5c:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ad74;}
L1d8ad63:;
eax=M32(ecx+0x10ef8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ad74;}
L1d8ad6d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8ad74:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d8ad90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8ad90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8adb2;}
L1d8ada4:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8adb2;}
L1d8ada9:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8adb9;}
L1d8adb2:;
esi=0x1eu;
goto L1d8adf7;
L1d8adb9:;
eax=M32(ebx,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8add7;}
L1d8adc4:;
eax=M32(ebx,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8add7;}
L1d8add0:;
esi=0x2eu;
goto L1d8adf7;
L1d8add7:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
{u32 t=M32(eax,80);CP(0x1d8ade6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8adf4;}
L1d8adec:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d8adf4:;
ecx=M32(ebp,12);
L1d8adf7:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8ae30;}
L1d8ae02:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(ebp-0x100u);
SG(ebx);CP(0x1d8ae14)g_esp=esp;eax=f_1d8b460(ecx,0);esp+=4;
eax=(ebp-0x100u);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930724u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8ae2d)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8ae30:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d8ae40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8ae40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faa1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x1cu,0)=esi;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aed0;}
L1d8ae75:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8aed0;}
L1d8ae7a:;
{u32 a=M32(ebx,16),b=0xacc01adeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8aed0;}
L1d8ae83:;
eax=M32(ebx,156);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8aeb4;}
L1d8ae90:;
{u32 a=M32(eax,64),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8aeb4;}
L1d8ae99:;
esp-=4;M32(esp,0)=0xcu;
ecx=eax;
CP(0x1d8aea2)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
edi=eax;
ecx=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8aed5;}
L1d8aeae:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=esi;
L1d8aeb4:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,96);CP(0x1d8aec2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8af0d;}
L1d8aec8:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,16);
goto L1d8aed5;
L1d8aed0:;
edi=0x1eu;
L1d8aed5:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8af0d;}
L1d8aee0:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x11cu);
SG(ebx);CP(0x1d8aef1)g_esp=esp;eax=f_1d8b600(ecx,0);esp+=4;
eax=(ebp-0x11cu);
edx=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930710u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8af0a)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8af0d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8af22;}
L1d8af11:;
eax=M32(esi+0x10ef8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8af22;}
L1d8af1b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8af22:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d8af50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8af50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8af6f;}
L1d8af60:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebx,1)=0x0u;
M8(ebx,0)=(u8)eax;
eax=0x1u;
goto L1d8af83;
L1d8af6f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d8af80)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8af83:;
edi=0x100u;
M32(ebp,8)=eax;
ecx=edi;
edx=(eax+ebx);
ecx=ecx-eax;
esi=0x376b0a4u;
L1d8af97:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8af97;}
L1d8af9d:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8afbb;}
L1d8afaa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8afb6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8afd1;
L1d8afbb:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8afcc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8afd1:;
esi=esi+M32(ebp,8);
ecx=edi;
eax=M32(ebp,12);
ecx=ecx-esi;
edx=(esi+ebx);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8aff7;}
L1d8afe3:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8aff7;}
L1d8afe8:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edx,1)=0x0u;
M8(edx,0)=(u8)eax;
eax=0x1u;
goto L1d8b007;
L1d8aff7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b004)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b007:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);
L1d8b015:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b015;}
L1d8b01b:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b039;}
L1d8b028:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b034)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b04f;
L1d8b039:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b04a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8b04f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=esi+edi;
edi=0x100u;
eax=edi;
eax=eax-esi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b06c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
ecx=edi;
esp=esp+0x10u;
edi=0x376b0a4u;
ecx=ecx-esi;
edx=(esi+ebx);

L1d8b080:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b080;}
L1d8b086:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b0a4;}
L1d8b093:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b09f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b0ba;
L1d8b0a4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b0b5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8b0ba:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=esi+edi;
edi=0x100u;
eax=edi;
eax=eax-esi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b0d7)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
ecx=edi;
esp=esp+0x10u;
edi=0x376b0a4u;
ecx=ecx-esi;
edx=(esi+ebx);
L1d8b0e8:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b0e8;}
L1d8b0ee:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b10c;}
L1d8b0fb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b107)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b122;
L1d8b10c:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b11d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8b122:;
ecx=M32(ebp,24);
esi=esi+edi;
edi=0x100u;
eax=edi;
eax=eax-esi;
edx=(esi+ebx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b14b;}
L1d8b137:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b146)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8b15c;
L1d8b14b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b159)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b15c:;
esi=esi+eax;
eax=edi;
eax=eax-esi;
edi=0x376b0a4u;
edx=(esi+ebx);

L1d8b170:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b170;}
L1d8b176:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b194;}
L1d8b183:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b18f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b1aa;
L1d8b194:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b1a5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8b1aa:;
ecx=M32(ebp,28);
esi=esi+edi;
eax=0x100u;
eax=eax-esi;
edx=(esi+ebx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b1d6;}
L1d8b1bd:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b1cc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8b1d6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b1e4)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8b1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d8b1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x1d8b20f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ebx=0x100u;
eax=ebx;
esp=esp+0x10u;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d8b225:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b225;}
L1d8b22b:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b249;}
L1d8b238:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b244)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b25f;
L1d8b249:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b25a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b25f:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edi+esi;
eax=ebx;
esi=M32(ebp-0x4u,0);
eax=eax-edi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(edi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b27a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
ecx=ebx;
esp=esp+0x10u;
ecx=ecx-edi;
edx=(edi+esi);
esi=0x376b0a4u;

L1d8b290:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b290;}
L1d8b296:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b2b4;}
L1d8b2a3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b2af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b2ca;
L1d8b2b4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b2c5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b2ca:;
eax=M32(ebp,16);
edi=edi+esi;
esi=M32(ebp-0x4u,0);
ecx=ebx;
ecx=ecx-edi;
edx=(edi+esi);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8b2f2;}
L1d8b2de:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b2f2;}
L1d8b2e3:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edx,1)=0x0u;
M8(edx,0)=(u8)eax;
eax=0x1u;
goto L1d8b302;
L1d8b2f2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b2ff)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b302:;
edi=edi+eax;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d8b310:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b310;}
L1d8b316:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b334;}
L1d8b323:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b32f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b34a;
L1d8b334:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b345)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b34a:;
ecx=M32(ebp-0x4u,0);
edi=edi+esi;
eax=M32(ebp,20);
ebx=ebx-edi;
ecx=ecx+edi;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8b376;}
L1d8b35b:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b376;}
L1d8b360:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ecx,1)=0x0u;
M8(ecx,0)=(u8)eax;
eax=0x1u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8b376:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8b383)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8b390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8b390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b3b7;}
L1d8b39f:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d8b3b2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8b3cc;
L1d8b3b7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d8b3c9)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b3cc:;
ebx=eax;
esi=0x376b0a4u;
eax=0x100u;
eax=eax-ebx;
edx=(ebx+edi);

L1d8b3e0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b3e0;}
L1d8b3e6:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b404;}
L1d8b3f3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b3ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b41a;
L1d8b404:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b415)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b41a:;
eax=M32(ebp,12);
esi=esi+ebx;
ecx=0x100u;
ecx=ecx-esi;
edx=(esi+edi);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8b447;}
L1d8b42e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b447;}
L1d8b433:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edx,1)=0x0u;
M8(edx,0)=(u8)eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8b447:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b454)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8b460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8b460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esi=ecx;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x1d8b47e)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ebx=0x100u;
eax=ebx;
esp=esp+0x10u;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d8b494:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b494;}
L1d8b49a:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b4b8;}
L1d8b4a7:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b4b3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b4ce;
L1d8b4b8:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b4c9)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b4ce:;
edi=edi+esi;
eax=ebx;
esi=M32(ebp-0x4u,0);
eax=eax-edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(edi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b4e8)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
esp=esp+0x10u;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;

L1d8b500:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b500;}
L1d8b506:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b524;}
L1d8b513:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b51f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b53a;
L1d8b524:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b535)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b53a:;
ecx=M32(ebp,16);
edi=edi+esi;
esi=M32(ebp-0x4u,0);
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b561;}
L1d8b54d:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b55c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8b572;
L1d8b561:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b56f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b572:;
edi=edi+eax;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d8b580:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b580;}
L1d8b586:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b5a4;}
L1d8b593:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b59f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b5ba;
L1d8b5a4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b5b5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b5ba:;
ecx=M32(ebp-0x4u,0);
edi=edi+esi;
eax=M32(ebp,20);
ebx=ebx-edi;
ecx=ecx+edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b5e5;}
L1d8b5ca:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8b5d9)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8b5e5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8b5f3)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8b600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8b600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x1d8b621)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ebx=0x100u;
eax=ebx;
esp=esp+0x10u;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d8b637:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b637;}
L1d8b63d:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b65b;}
L1d8b64a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b656)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b671;
L1d8b65b:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b66c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b671:;
edi=edi+esi;
ecx=ebx;
esi=M32(ebp-0x4u,0);
ecx=ecx-edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
eax=(edi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b68b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
ecx=ebx;
esp=esp+0x10u;
ecx=ecx-edi;
edx=(edi+esi);
esi=0x376b0a4u;

L1d8b6a0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b6a0;}
L1d8b6a6:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b6c4;}
L1d8b6b3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b6bf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b6da;
L1d8b6c4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b6d5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b6da:;
edx=M32(ebp,16);
edi=edi+esi;
esi=M32(ebp-0x4u,0);
ecx=ebx;
ecx=ecx-edi;
M32(ebp-0x8u,0)=0x29607bcu;
eax=(edi+esi);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b716;}
L1d8b6f4:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29607c4u;
if((fa==fb)){eax=M32(ebp-0x8u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39309d0u;
esp-=4;M32(esp,0)=ecx;
eax=(edi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b711)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8b727;
L1d8b716:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b724)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b727:;
edi=edi+eax;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d8b735:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b735;}
L1d8b73b:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b759;}
L1d8b748:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b754)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b76f;
L1d8b759:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b76a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b76f:;
ecx=M32(ebp-0x4u,0);
edi=edi+esi;
eax=M32(ebp,20);
ebx=ebx-edi;
ecx=ecx+edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8b7a9;}
L1d8b77f:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x29607c4u;
esi=0x29607bcu;
if((fa==fb)){edx=esi;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39309d0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8b79d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8b7a9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8b7b7)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8b7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d8b7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8b7ef;}
L1d8b7e0:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebx,1)=0x0u;
M8(ebx,0)=(u8)eax;
edi=0x1u;
goto L1d8b805;
L1d8b7ef:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d8b800)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8b805:;
eax=0x100u;
edx=(edi+ebx);
eax=eax-edi;
esi=0x376b0a4u;
L1d8b814:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b814;}
L1d8b81a:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b838;}
L1d8b827:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b833)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b84e;
L1d8b838:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b849)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b84e:;
edi=edi+esi;
esi=0x100u;
ecx=esi;
ecx=ecx-edi;
eax=(edi+ebx);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b86d;}
L1d8b861:;
M16(eax,0)=0x32u;
eax=0x1u;
goto L1d8b87e;
L1d8b86d:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b87b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b87e:;
edi=edi+eax;
eax=esi;
eax=eax-edi;
esi=0x376b0a4u;
edx=(edi+ebx);

L1d8b890:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b890;}
L1d8b896:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b8b4;}
L1d8b8a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b8af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b8ca;
L1d8b8b4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b8c5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b8ca:;
eax=M32(ebp,16);
edi=edi+esi;
esi=0x100u;
ecx=esi;
ecx=ecx-edi;
edx=(edi+ebx);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8b8f4;}
L1d8b8e0:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b8f4;}
L1d8b8e5:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edx,1)=0x0u;
M8(edx,0)=(u8)eax;
eax=0x1u;
goto L1d8b904;
L1d8b8f4:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b901)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8b904:;
edi=edi+eax;
eax=esi;
eax=eax-edi;
esi=0x376b0a4u;
edx=(edi+ebx);
L1d8b912:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8b912;}
L1d8b918:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b936;}
L1d8b925:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8b931)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8b94c;
L1d8b936:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8b947)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8b94c:;
edi=edi+esi;
ecx=0x100u;
ecx=ecx-edi;
eax=(edi+ebx);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8b96e;}
L1d8b95d:;
M16(eax,0)=0x32u;
eax=0x1u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8b96e:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8b97c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8b990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8b990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=esi;
eax=ecx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
CP(0x1d8b9d3)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8b9eb;}
L1d8b9d9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
CP(0x1d8b9e5)g_esp=esp;eax=f_1da6080(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ba23;}
L1d8b9eb:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8ba23;}
L1d8b9f6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d8ba05)g_esp=esp;eax=f_1d87310(ecx,0);esp+=4;
eax=(ebp-0x11cu);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930848u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1d8ba20)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d8ba23:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ba3b;}
L1d8ba2a:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ba3b;}
L1d8ba34:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8ba3b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d8ba50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8ba50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x27fa95du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ba7f;}
L1d8ba79:;
M32(edi,0)=0x0u;
L1d8ba7f:;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
ecx=ebx;
CP(0x1d8ba9b)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bab7;}
L1d8baa4:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
CP(0x1d8baae)g_esp=esp;eax=f_1da6270(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8baeb;}
L1d8bab4:;
ecx=M32(ebp,8);
L1d8bab7:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8baeb;}
L1d8bac2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x114u);
SG(ebx);CP(0x1d8bacf)g_esp=esp;eax=f_1d8b390(ecx,0);esp+=4;
eax=(ebp-0x114u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930830u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8bae8)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d8baeb:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bb03;}
L1d8baf2:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bb03;}
L1d8bafc:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8bb03:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d8bb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8bb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=0x0u;
ebx=ecx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
CP(0x1d8bb5f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bb86;}
L1d8bb65:;
ecx=M32(ebp-0x14u,0);
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bb77;}
L1d8bb6e:;
eax=M32(ecx,8);
eax=M32(eax+0x11000u,0);
L1d8bb77:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1d8bb80)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bbc4;}
L1d8bb86:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8bbc4;}
L1d8bb91:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8bba8)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39307e4u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8bbc1)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8bbc4:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bbdc;}
L1d8bbcb:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bbdc;}
L1d8bbd5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8bbdc:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d8bbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8bbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=x1[0];
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x18u);
CP(0x1d8bc31)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bc4a;}
L1d8bc37:;
x1=v_d(M32(ebp-0x10u,0));
ecx=M32(ebp-0x18u,0);
g_x1=x1;CP(0x1d8bc44)g_esp=esp;eax=f_1da51b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bc86;}
L1d8bc4a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8bc86;}
L1d8bc55:;
x2=v_d(M32(ebp-0x10u,0));
ecx=(ebp-0x118u);
edx=0x100u;
SG(ebx);g_x2=x2;CP(0x1d8bc6a)g_esp=esp;eax=f_1d940d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930818u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1d8bc83)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8bc86:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bc9e;}
L1d8bc8d:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bc9e;}
L1d8bc97:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8bc9e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d8bcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8bcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x27fa95du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bcdf;}
L1d8bcd9:;
M32(edi,0)=0x0u;
L1d8bcdf:;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
ecx=ebx;
CP(0x1d8bcfb)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bd08;}
L1d8bd01:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bd6e;}
L1d8bd05:;
esi=(eax+31);
L1d8bd08:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8bd43;}
L1d8bd13:;
esp-=4;M32(esp,0)=edi;
edx=0x100u;
ecx=(ebp-0x118u);
SG(ebx);CP(0x1d8bd24)g_esp=esp;eax=f_1d94140(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0x118u);
edx=0x2u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930800u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d8bd40)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8bd43:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bd5b;}
L1d8bd4a:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bd5b;}
L1d8bd54:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8bd5b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d8bd6e:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8bd81;}
L1d8bd7a:;
esi=0x1eu;
goto L1d8bd08;
L1d8bd81:;
eax=M32(eax,388);
esi=0;
M32(edi,0)=eax;
goto L1d8bd43;
}
u32 f_1d8bd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8bd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x27fa95du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bdbc;}
L1d8bdb9:;
M8(edi,0)=0x0u;
L1d8bdbc:;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
ecx=ebx;
CP(0x1d8bdd8)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bdf0;}
L1d8bdde:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,248);CP(0x1d8bdea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8be63;}
L1d8bdf0:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8be63;}
L1d8bdfb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8be2c;}
L1d8bdff:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x29607bcu;
eax=0x29607c4u;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x39309d0u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8be27)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8be47;
L1d8be2c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8be44)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8be47:;
eax=(ebp-0x114u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39307b8u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8be60)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8be63:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8be7b;}
L1d8be6a:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8be7b;}
L1d8be74:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8be7b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d8be90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8be90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=0x0u;
ebx=ecx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
CP(0x1d8becf)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bedb;}
L1d8bed5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8befa;}
L1d8bed9:;
goto L1d8bef4;
L1d8bedb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bee4;}
L1d8bedf:;
esi=(edi+31);
goto L1d8befa;
L1d8bee4:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bf3a;}
L1d8bef1:;
esi=(eax+30);
L1d8bef4:;
M32(edi,0)=0x0u;
L1d8befa:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8bf41;}
L1d8bf05:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8bf1c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x114u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393079cu;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8bf35)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
goto L1d8bf41;
L1d8bf3a:;
eax=M32(eax,24);
esi=0;
M32(edi,0)=eax;
L1d8bf41:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bf59;}
L1d8bf48:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bf59;}
L1d8bf52:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8bf59:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d8bf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8bf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=0x0u;
edi=ecx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
CP(0x1d8bfaf)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bfe6;}
L1d8bfb5:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8bfe1;}
L1d8bfc2:;
{u32 a=M32(eax,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8bfe1;}
L1d8bfc7:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8bfd3;}
L1d8bfcc:;
esi=0x1fu;
goto L1d8bfe6;
L1d8bfd3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,72);CP(0x1d8bfd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8bfe6;}
L1d8bfdf:;
goto L1d8c03e;
L1d8bfe1:;
esi=0x1eu;
L1d8bfe6:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c03e;}
L1d8bff1:;
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8c008;}
L1d8bff6:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(ebp-0x113u,0)=0x0u;
M8(ebp-0x114u,0)=(u8)ebx;
goto L1d8c022;
L1d8c008:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8c01f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8c022:;
eax=(ebp-0x114u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39307ccu;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1d8c03b)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8c03e:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c056;}
L1d8c045:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c056;}
L1d8c04f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8c056:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8c070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8c070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=esi;
eax=ecx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
CP(0x1d8c0b3)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c0cd;}
L1d8c0b9:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
CP(0x1d8c0c7)g_esp=esp;eax=f_1da65f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c107;}
L1d8c0cd:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c107;}
L1d8c0d8:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x11cu);
CP(0x1d8c0e9)g_esp=esp;eax=f_1d8b7d0(ecx,0);esp+=4;
eax=(ebp-0x11cu);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930784u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1d8c104)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8c107:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c11f;}
L1d8c10e:;
eax=M32(eax+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c11f;}
L1d8c118:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8c11f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d8c140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8c140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x3cf3208u,0);
{u8 a=M8(esi,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c19b;}
L1d8c153:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c19a;}
L1d8c15b:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L1d8c19a;}
L1d8c179:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
M32(esi,20)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edi;CP(0x1d8c192)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3cf3208u,0);
{u32 t=(eax+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1d8c19a:;
edi=M32(esp,0);esp+=4;
L1d8c19b:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d8c1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8c1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
esi=0;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c225;}
L1d8c1d7:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8c225;}
L1d8c1db:;
{u32 a=M32(eax,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8c225;}
L1d8c1e7:;
edi=M32(eax,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c21b;}
L1d8c1ee:;
ecx=edi;
CP(0x1d8c1f5)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c220;}
L1d8c1fb:;
ecx=M32(ebp-0x14u,0);
esp=esp-0x8u;
esi=edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1d8c20f)g_esp=esp;eax=f_1da82f0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c316;}
L1d8c219:;
goto L1d8c22a;
L1d8c21b:;
ebx=0x1cu;
L1d8c220:;
edi=M32(ebp-0x10u,0);
goto L1d8c22a;
L1d8c225:;
ebx=0x1eu;
L1d8c22a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c316;}
L1d8c239:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8c250)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x118u);
esp=esp+0x10u;
ecx=ecx-eax;
edi=0x376b0a4u;
edx=edx+eax;

L1d8c270:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8c270;}
L1d8c276:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8c294;}
L1d8c283:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8c28f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8c2aa;
L1d8c294:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8c2a5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8c2aa:;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x118u);
eax=eax+edi;
ecx=0x100u;
ecx=ecx-eax;
edx=edx+eax;
eax=0x29607c4u;
L1d8c2c3:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8c2c3;}
L1d8c2c9:;
eax=eax-0x29607c4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8c2e4;}
L1d8c2d3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8c2df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8c2f8;
L1d8c2e4:;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8c2f5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8c2f8:;
eax=(ebp-0x118u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930860u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d8c313)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8c316:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c32b;}
L1d8c31a:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c32b;}
L1d8c324:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8c32b:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d8c340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8c340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esi=0;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c379;}
L1d8c374:;
edi=(ecx+30);
goto L1d8c3af;
L1d8c379:;
eax=M32(eax,12);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c3aa;}
L1d8c383:;
ecx=eax;
CP(0x1d8c38a)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c3af;}
L1d8c390:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=esi;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8c3a0;}
L1d8c39b:;
edi=(eax+31);
goto L1d8c3af;
L1d8c3a0:;
eax=M32(ebp-0x10u,0);
edi=0;
M32(eax,52)=ebx;
goto L1d8c40a;
L1d8c3aa:;
edi=0x1cu;
L1d8c3af:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c40a;}
L1d8c3ba:;
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8c3d1;}
L1d8c3bf:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(ebp-0x117u,0)=0x0u;
M8(ebp-0x118u,0)=(u8)ebx;
goto L1d8c3eb;
L1d8c3d1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8c3e8)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8c3eb:;
eax=(ebp-0x118u);
edx=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=edi;
esp-=4;M32(esp,0)=0x39308acu;
esp-=4;M32(esp,0)=eax;
CP(0x1d8c407)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8c40a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c41f;}
L1d8c40e:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c41f;}
L1d8c418:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8c41f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8c440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d8c440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esi=0;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c479;}
L1d8c474:;
edi=(ecx+30);
goto L1d8c4b0;
L1d8c479:;
eax=M32(eax,12);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c4ab;}
L1d8c483:;
ecx=eax;
CP(0x1d8c48a)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c4b0;}
L1d8c490:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c49f;}
L1d8c49a:;
edi=(eax+31);
goto L1d8c4b0;
L1d8c49f:;
eax=M32(ebp-0x10u,0);
edi=0;
eax=M32(eax,52);
M32(ebx,0)=eax;
goto L1d8c511;
L1d8c4ab:;
edi=0x1cu;
L1d8c4b0:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c511;}
L1d8c4bb:;
eax=(ebp-0x118u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c4dd;}
L1d8c4c5:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8c4d8)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8c4f2;
L1d8c4dd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8c4ef)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8c4f2:;
eax=(ebp-0x118u);
edx=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=edi;
esp-=4;M32(esp,0)=0x3930890u;
esp-=4;M32(esp,0)=eax;
CP(0x1d8c50e)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8c511:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c526;}
L1d8c515:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c526;}
L1d8c51f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8c526:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d8c540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8c540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esi=0;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c57c;}
L1d8c574:;
edi=(ecx+30);
goto L1d8c607;
L1d8c57c:;
eax=M32(eax,12);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c602;}
L1d8c586:;
ecx=eax;
CP(0x1d8c58d)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8c607;}
L1d8c593:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d8c5fb;}
L1d8c59d:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8c5fb;}
L1d8c5a2:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8c5f4;}
L1d8c5ab:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8c5f4;}
L1d8c5b0:;
ecx=M32(eax,32);
edi=(eax+32);
edx=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8c5f4;}
L1d8c5bf:;

L1d8c5c0:;
edi=M32(ecx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ecx,8);
M32(ebp-0x14u,0)=edx;
M32(ecx,368)=0x3f800000u;
M32(ecx,372)=0x3f800000u;
{u32 a=edx,b=M32(eax,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8c5ed;}
L1d8c5e2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1d8c5e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
L1d8c5ed:;
ecx=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8c5c0;}
L1d8c5f4:;
M32(eax,56)=ebx;
edi=0;
goto L1d8c661;
L1d8c5fb:;
edi=0x1fu;
goto L1d8c607;
L1d8c602:;
edi=0x1cu;
L1d8c607:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8c661;}
L1d8c612:;
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8c629;}
L1d8c617:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(ebp-0x11bu,0)=0x0u;
M8(ebp-0x11cu,0)=(u8)ebx;
goto L1d8c643;
L1d8c629:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8c640)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8c643:;
eax=(ebp-0x11cu);
edx=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39308c8u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1d8c65e)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8c661:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c676;}
L1d8c665:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c676;}
L1d8c66f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8c676:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d8c690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d8c690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(0x3ef7318u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c6b0;}
L1d8c69f:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1d8c6ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1d8c6b0:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d8c6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d8c6c0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0xffffffffu;
esp+=4;return eax;
}
u32 f_1d8c6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d8c6f0:;
M32(ecx,56)=0x0u;
eax=0;
M32(ecx,60)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,36)=0x100000u;
M32(ecx,32)=0x100000u;
M8(ecx,64)=0x0u;
M16(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
esp+=4;return eax;
}
u32 f_1d8c770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d8c770:;
eax=0x44u;
esp+=8;g_esp=esp;return eax;
}
u32 f_1d8c780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d8c780:;
eax=(ecx+4);
M32(ecx,24)=0x0u;
M32(eax,8)=0x0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(ecx+16);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=0;
M32(ecx,28)=eax;
M32(ecx,40)=eax;
M32(ecx,36)=eax;
M32(ecx,100)=eax;
M32(ecx,96)=eax;
M32(ecx,0)=eax;
M32(ecx,44)=eax;
M32(ecx,48)=eax;
eax=ecx;
M32(ecx,32)=0x0u;
esp+=4;return eax;
}
u32 f_1d8c7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d8c7d0:;
x0=v_d(M32(ecx,76));
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8c7f7;}
L1d8c7e6:;
x0=v_d(M32(ecx,52));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8c7f7;}
L1d8c7f4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1d8c7f7:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1d8c800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d8c800:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8c837;}
L1d8c806:;
switch(ecx){case 0:goto L1d8c80d;case 1:goto L1d8c813;case 2:goto L1d8c837;case 3:goto L1d8c819;case 4:goto L1d8c81f;case 5:goto L1d8c825;case 6:goto L1d8c837;case 7:goto L1d8c82b;case 8:case 9:case 10:goto L1d8c837;case 11:goto L1d8c831;default:BADJMP(0x1d8c806,ecx);}
L1d8c80d:;
eax=0x2u;
esp+=4;return eax;
L1d8c813:;
eax=0x3u;
esp+=4;return eax;
L1d8c819:;
eax=0x4u;
esp+=4;return eax;
L1d8c81f:;
eax=0x5u;
esp+=4;return eax;
L1d8c825:;
eax=0x6u;
esp+=4;return eax;
L1d8c82b:;
eax=0x7u;
esp+=4;return eax;
L1d8c831:;
eax=0x8u;
esp+=4;return eax;
L1d8c837:;
eax=0x1u;
esp+=4;return eax;
}
u32 f_1d8c870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d8c870:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d8c8b3;}
L1d8c878:;
if((fa==fb)){goto L1d8c8ad;}
L1d8c87a:;
ecx=ecx+0xfffffffeu;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8c8b3;}
L1d8c882:;
switch(ecx){case 0:goto L1d8c889;case 1:goto L1d8c8ad;case 2:goto L1d8c88f;case 3:goto L1d8c895;case 4:goto L1d8c89b;case 5:goto L1d8c8a1;case 6:goto L1d8c8a7;default:BADJMP(0x1d8c882,ecx);}
L1d8c889:;
eax=0x1u;
esp+=4;SG(ecx);return eax;
L1d8c88f:;
eax=0x4u;
esp+=4;SG(ecx);return eax;
L1d8c895:;
eax=0x5u;
esp+=4;SG(ecx);return eax;
L1d8c89b:;
eax=0x6u;
esp+=4;SG(ecx);return eax;
L1d8c8a1:;
eax=0x8u;
esp+=4;SG(ecx);return eax;
L1d8c8a7:;
eax=0xcu;
esp+=4;SG(ecx);return eax;
L1d8c8ad:;
eax=0x2u;
esp+=4;SG(ecx);return eax;
L1d8c8b3:;
eax=0;
esp+=4;SG(ecx);return eax;
}
u32 f_1d8c910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d8c910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c92c;}
L1d8c922:;
eax=M32(ecx,4);
esi=M32(ecx,16);
edi=M32(eax,0);
goto L1d8c930;
L1d8c92c:;
esi=0;
edi=0;
L1d8c930:;
eax=M32(ebp,8);
edx=0;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=esi;
if((fa!=fb)){goto L1d8c992;}
L1d8c93e:;
ecx=M32(ebx,164);
ecx=M32(ecx,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c959;}
L1d8c94b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d8c957)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
L1d8c959:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c989;}
L1d8c960:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8c97a;}
L1d8c966:;
eax=M16(ebx,192);
ecx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
eax=M32(esi,4);
if(((i16)fr==0)){ecx=edi;}
M32(eax,0)=ecx;
L1d8c97a:;
eax=M32(ebx,144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp,16);}
M32(esi,16)=eax;
L1d8c989:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1d8c992:;
eax=M32(ebx,164);
ebx=M32(eax,60);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8c989;}
L1d8c99f:;
esi=M32(ebp,20);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
M32(ebp,16)=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0x1d8c9bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,4);
ecx=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1d8c9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8c9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esi,4)=edi;
ebx=M32(edi,1192);
ebx=ebx*eax;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8c9ff;}
L1d8c9ef:;
CP(0x1d8c9f4)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8cab0;}
L1d8c9fc:;
eax=M32(ebp,12);
L1d8c9ff:;
ecx=M32(esi,4);
{u32 a=eax,b=M32(ecx+0x10544u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8ca5e;}
L1d8ca0a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(ebx*4+32);
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d8ca28)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8ca38;}
L1d8ca2e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+38);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1d8ca38:;
eax=(ecx+15);
eax=eax&0xfffffff0u;
M32(esi,0)=eax;
M32(eax,12)=ecx;
ecx=M32(esi,0);
eax=(ecx+16);
M32(ecx,8)=eax;
eax=M32(esi,0);
M32(eax,4)=0x0u;
eax=M32(esi,0);
M32(eax,0)=0x0u;
goto L1d8ca80;
L1d8ca5e:;
{u32 a=M32(edi+0x10540u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8ca70;}
L1d8ca67:;
CP(0x1d8ca6c)g_esp=esp;eax=f_1d9abf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8cab0;}
L1d8ca70:;
eax=M32(edi+0x10540u,0);
M32(esi,0)=eax;
eax=M32(eax,0);
M32(edi+0x10540u,0)=eax;
L1d8ca80:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
M32(esi,8)=eax;
eax=M32(ebp,16);
M32(esi,12)=eax;
if((fa==fb)){goto L1d8caa9;}
L1d8ca92:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1d8caa6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d8caa9:;
eax=M32(esi,0);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1d8cab0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1d8cb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8cb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cb1a;}
L1d8cb0f:;
ecx=esi;
CP(0x1d8cb16)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8cb45;}
L1d8cb1a:;
eax=M32(edi,0);
x0=(V){0,0,0,0};
M32(esi,0)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=0;
MV(edi,0)=x0;
M32(edi,16)=0x0u;
L1d8cb45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d8cb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8cb50:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cbb5;}
L1d8cb59:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8cb64;}
L1d8cb60:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,4)=eax;
L1d8cb64:;
ecx=M32(esi,0);
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8cb9a;}
L1d8cb6c:;
eax=M32(ecx,12);
edx=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cb87;}
L1d8cb76:;
esp=esp-0x8u;
ecx=(edx+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1d8cb85)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d8cb9a;
L1d8cb87:;
eax=M32(edx+0x10540u,0);
M32(ecx,0)=eax;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx+0x10540u,0)=eax;
L1d8cb9a:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0xffffffffu;
L1d8cbb5:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d8cbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8cbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8cbd7;}
L1d8cbcd:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d8cbd7:;
x0=MV(eax,0);
esp-=4;M32(esp,0)=edi;
edi=(esi+92);
MV(esi,164)=x0;
x0=MV(eax,16);
MV(esi,180)=x0;
eax=M32(eax,32);
M32(esi,196)=eax;
eax=0xffffdfffu;
M32(esi,96)=esi;
M32(esi,88)=0x0u;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
eax=0xffffffbfu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
eax=M32(esi,128);
M32(esi,144)=0x0u;
M32(esi,296)=0x0u;
{u32 a=M32(eax,64),b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cc3f;}
L1d8cc36:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d8cc3f)g_esp=esp;eax=f_1d933f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1d8cc3f:;
ecx=M32(esi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cca6;}
L1d8cc49:;
eax=M32(ecx,116);
M32(esi,332)=eax;
eax=M32(ecx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cc61;}
L1d8cc59:;
M32(esi,200)=eax;
goto L1d8cc71;
L1d8cc61:;
{u32 a=M32(ecx,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cc71;}
L1d8cc67:;
M32(esi,200)=0x1d8c910u;
L1d8cc71:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x100010u;
CP(0x1d8cc84)g_esp=esp;eax=f_1d97650(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8ccdd;}
L1d8cc88:;
eax=M32(esi,164);
{u32 a=M32(eax,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cca6;}
L1d8cc94:;
ecx=(esi+132);
M32(ecx,0)=esi;
eax=M32(eax,48);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1d8cca2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8ccdd;}
L1d8cca6:;
edx=M32(esi,164);
ecx=0;

L1d8ccb0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ccb9;}
L1d8ccb4:;
eax=M32(edx,72);
goto L1d8ccbb;
L1d8ccb9:;
eax=0;
L1d8ccbb:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8ccdb;}
L1d8ccbf:;
eax=M32(edx,76);
eax=M32(eax+ecx*4,0);
{u32 a=M32(eax,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8ccd0;}
L1d8ccca:;
{u32 a=M32(eax,40),b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8ccd3;}
L1d8ccd0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1d8ccb0;
L1d8ccd3:;
eax=0x8u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
L1d8ccdb:;
eax=0;
L1d8ccdd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d8ccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1d8ccf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faa3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,128);
eax=(eax&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0x20u,0)=(u8)eax;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=0x1u;
esi=0;
M32(ebp-0x4u,0)=0x0u;
edi=0;
M32(ebp-0x18u,0)=esi;
{u8 a=M8(ebp,24),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cd64;}
L1d8cd3f:;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
CP(0x1d8cd48)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cd61;}
L1d8cd4c:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cd5d;}
L1d8cd56:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d8cd5d:;
M8(ebp-0xdu,0)=0x1u;
L1d8cd61:;
ecx=M32(ebp-0x14u,0);
L1d8cd64:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cd73;}
L1d8cd6a:;
eax=M16(ecx,276);
goto L1d8cd7a;
L1d8cd73:;
eax=M16(ecx,272);
L1d8cd7a:;
eax=(u32)(i32)(i16)eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8cd87;}
L1d8cd80:;
esi=0x9u;
goto L1d8cddd;
L1d8cd87:;
edi=M32(ecx,104);
eax=(ecx+104);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8cd9a;}
L1d8cd91:;
esi=0x1cu;
edi=0;
goto L1d8cddd;
L1d8cd9a:;
ecx=M32(edi,8);
edx=0;
esi=0;
eax=0x5u;
{u8 a=M8(ebp,20),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,20)=ecx;
ecx=M32(ecx,72);
if((fa!=fb)){esi=eax;}
ecx=ecx&esi;
L1d8cdb4:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8cdbd;}
L1d8cdb9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cdd4;}
L1d8cdbd:;
edi=M32(edi,0);
eax=(edx+1);
ebx=M32(edi,8);
M32(ebp,20)=ebx;
ecx=M32(ebx,72);
{u32 b=esi,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){eax=edx;}
edx=eax;
goto L1d8cdb4;
L1d8cdd4:;
esi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp,20);
L1d8cddd:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cde6;}
L1d8cde4:;
M32(eax,0)=edi;
L1d8cde6:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cdfa;}
L1d8cded:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cdf6;}
L1d8cdf1:;
eax=M32(edi,44);
goto L1d8cdf8;
L1d8cdf6:;
eax=0;
L1d8cdf8:;
M32(ecx,0)=eax;
L1d8cdfa:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8ce0a;}
L1d8ce00:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ce0a;}
L1d8ce04:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1d8ce12;
L1d8ce0a:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8ce25;}
L1d8ce10:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1d8ce12:;
if(zf){goto L1d8ce25;}
L1d8ce14:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ce25;}
L1d8ce1e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8ce25:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d8ce40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1d8ce40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faa3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,128);
eax=(eax&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0x20u,0)=(u8)eax;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=0x1u;
esi=0;
M32(ebp-0x4u,0)=0x0u;
edi=0;
M32(ebp-0x18u,0)=esi;
{u8 a=M8(ebp,24),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8ceb4;}
L1d8ce8f:;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
CP(0x1d8ce98)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8ceb1;}
L1d8ce9c:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cead;}
L1d8cea6:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d8cead:;
M8(ebp-0xdu,0)=0x1u;
L1d8ceb1:;
ecx=M32(ebp-0x14u,0);
L1d8ceb4:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cec3;}
L1d8ceba:;
eax=M16(ecx,278);
goto L1d8ceca;
L1d8cec3:;
eax=M16(ecx,274);
L1d8ceca:;
eax=(u32)(i32)(i16)eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8ced7;}
L1d8ced0:;
esi=0x9u;
goto L1d8cf39;
L1d8ced7:;
edi=M32(ecx,260);
eax=(ecx+260);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8cef0;}
L1d8cee7:;
esi=0x1cu;
edi=0;
goto L1d8cf39;
L1d8cef0:;
ecx=M32(edi,8);
edx=0;
esi=0;
eax=0x5u;
{u8 a=M8(ebp,20),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,20)=ecx;
ecx=M32(ecx,72);
if((fa!=fb)){esi=eax;}
ecx=ecx&esi;

L1d8cf10:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8cf19;}
L1d8cf15:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cf30;}
L1d8cf19:;
edi=M32(edi,0);
eax=(edx+1);
ebx=M32(edi,8);
M32(ebp,20)=ebx;
ecx=M32(ebx,72);
{u32 b=esi,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){eax=edx;}
edx=eax;
goto L1d8cf10;
L1d8cf30:;
esi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp,20);
L1d8cf39:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cf42;}
L1d8cf40:;
M32(eax,0)=edi;
L1d8cf42:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cf56;}
L1d8cf49:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cf52;}
L1d8cf4d:;
eax=M32(edi,48);
goto L1d8cf54;
L1d8cf52:;
eax=0;
L1d8cf54:;
M32(ecx,0)=eax;
L1d8cf56:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cf66;}
L1d8cf5c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cf66;}
L1d8cf60:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1d8cf6e;
L1d8cf66:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8cf81;}
L1d8cf6c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1d8cf6e:;
if(zf){goto L1d8cf81;}
L1d8cf70:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8cf81;}
L1d8cf7a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8cf81:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d8cfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8cfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,92);
esi=(edi+92);

ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d04b;}
L1d8cfbf:;
eax=M32(esi,0);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8cff4;}
L1d8cfc9:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8cfd7;}
L1d8cfcd:;
eax=0x2000u;
{u32 b=eax;u32 a=AOR32((esi),b);u32 r=a|b;(void)r;}
goto L1d8cfe3;
L1d8cfd7:;
eax=0xffffdfffu;
{u32 b=eax;u32 a=AAND32((esi),b);u32 r=a&b;(void)r;}
L1d8cfdf:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8d043;}
L1d8cfe3:;
eax=0x80u;
{u32 b=eax;u32 a=AOR32((esi),b);u32 r=a|b;(void)r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d8cff4:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1d8d008)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d04d;}
L1d8d00c:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
M8(eax,0)=0xeu;
M8(eax,8)=(u8)ebx;
M32(eax,4)=edi;
if((fa==fb)){goto L1d8cfdf;}
L1d8d01e:;
eax=M32(edi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d037;}
L1d8d02e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d8cfdf;
L1d8d037:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d8d043:;
eax=0xffffff7fu;
{u32 b=eax;u32 a=AAND32((esi),b);u32 r=a&b;(void)r;}
L1d8d04b:;
eax=0;
L1d8d04d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d8d060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d8d060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d8d09c;}
L1d8d06c:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d8d09c;}
L1d8d071:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d07c;}
L1d8d078:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1d8d08f;}
L1d8d07c:;
M32(edx,144)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d08f;}
L1d8d086:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d08f;}
L1d8d08a:;
CP(0x1d8d08f)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
L1d8d08f:;
M16(edx,192)=(u16)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1d8d09c:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1d8d0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8d0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
ecx=M32(ebp,16);
if(((i32)fr==0)){goto L1d8d0ec;}
L1d8d0ce:;
eax=ecx;
{u32 b=ebx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1d8d0ec;}
L1d8d0d4:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8d0ec;}
L1d8d0d8:;
if((ca<cb)){goto L1d8d0de;}
L1d8d0da:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d8d0ec;}
L1d8d0de:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d8d0ec:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
{u32 a=edx,b=M32(esi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d10c;}
L1d8d0f4:;
{u32 a=edi,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d10c;}
L1d8d0f9:;
{u32 a=ecx,b=M32(esi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d10c;}
L1d8d0fe:;
{u32 a=ebx,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d10c;}
L1d8d103:;
{u8 a=(u8)eax,b=M8(esi,72);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d1cc;}
L1d8d10c:;
M32(esi,60)=edi;
edi=M32(esi,128);
M32(esi,56)=edx;
M32(esi,64)=ecx;
M32(esi,68)=ebx;
M8(esi,72)=(u8)eax;
eax=M32(edi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d1d7;}
L1d8d12f:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(edi+0x10528u,0);
eax=eax+0x20u;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8d175;}
L1d8d146:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1d8d14f)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d175;}
L1d8d157:;
ecx=M32(edi+0x10eccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d1dc;}
L1d8d161:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d8d175:;
ecx=M32(edi+0x10528u,0);
ecx=ecx+0x528u;
ecx=ecx+edi;
eax=M8(ecx,0);
eax=eax|0x2000u;
M32(ecx,0)=eax;
{u32 t=(edi+0x10528u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,8);
M32(ecx,8)=eax;
eax=M32(ebp,12);
M32(ecx,12)=eax;
eax=M32(ebp,16);
M32(ecx,16)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
M8(ecx,0)=0xfu;
M32(ecx,4)=esi;
M32(ecx,20)=ebx;
M8(ecx,24)=(u8)eax;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d1d7;}
L1d8d1c5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8d1cc:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d8d1d7:;
eax=0x1cu;
L1d8d1dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1d8d1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d8d1f0:;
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
esp-=4;M32(esp,0)=0x27faa5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(eax,64),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d244;}
L1d8d232:;
eax=M32(0x3cf3208u,0);
M8(ebp-0x11u,0)=0x0u;
{u8 a=M8(eax,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d248;}
L1d8d244:;
M8(ebp-0x11u,0)=0x1u;
L1d8d248:;
edi=M32(ebx,20);
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ecx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8d364;}
L1d8d259:;

L1d8d260:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,20);
eax=M32(eax+edx*4,0);
M32(ebp-0x20u,0)=eax;
esi=M32(eax,88);
if((fa==fb)){goto L1d8d280;}
L1d8d272:;
ecx=(ebp-0x3cu);
CP(0x1d8d27a)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;

L1d8d280:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1d8d290)g_esp=esp;eax=f_1d8d6f0(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d2a7;}
L1d8d294:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,0);
CP(0x1d8d29e)g_esp=esp;eax=f_1d9abf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d280;}
L1d8d2a2:;
goto L1d8d560;
L1d8d2a7:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d2b7;}
L1d8d2ac:;
ecx=edi;
CP(0x1d8d2b3)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d2f7;}
L1d8d2b7:;
eax=M32(esi,208);
x0=(V){0,0,0,0};
M32(edi,0)=eax;
eax=M32(esi,216);
M32(edi,8)=eax;
eax=M32(esi,212);
M32(edi,4)=eax;
eax=M32(esi,220);
M32(edi,12)=eax;
eax=M32(esi,224);
M32(edi,16)=eax;
MV(esi,208)=x0;
M32(esi,224)=0x0u;
L1d8d2f7:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d351;}
L1d8d2fd:;
ecx=(ebp-0x38u);
CP(0x1d8d305)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8d351;}
L1d8d30f:;
edx=edx-eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x60u;
M32(esi,324)=edx;
M32(ebp-0x20u,0)=eax;
ecx=M32(eax,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d34b;}
L1d8d326:;
edi=eax;

L1d8d330:;
eax=M32(ecx,8);
{u8 a=M8(eax,72),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d8d342;}
L1d8d339:;
eax=M32(eax,44);
edx=edx+M32(eax,328);
L1d8d342:;
ecx=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d330;}
L1d8d348:;
edi=M32(ebx,20);
L1d8d34b:;
M32(esi,328)=edx;
L1d8d351:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8d260;}
L1d8d364:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d385;}
L1d8d369:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1d8d37a)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d560;}
L1d8d382:;
ecx=M32(ebp-0x1cu,0);
L1d8d385:;
eax=M32(ebx,16);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d55e;}
L1d8d391:;
edx=(ebp-0xa4u);
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0xa0u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0xa4u,0)=edx;
edx=(ebp-0x98u);
M32(ebp-0x94u,0)=edx;
M32(ebp-0x98u,0)=edx;
edx=0;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x8cu,0)=edx;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x84u,0)=edx;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x48u,0)=edx;
M32(ebp-0xa8u,0)=edx;
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x78u,0)=edx;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=edx;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
CP(0x1d8d414)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
esi=M32(ebp-0x34u,0);
ecx=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d490;}
L1d8d420:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0xa8u);
x2=v_d(M32(0x398fe6cu,0));
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1d8d438)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d490;}
L1d8d441:;
{u32 a=M32(edi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d450;}
L1d8d447:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x18u,0)=(u8)eax;
if((fa!=fb)){goto L1d8d454;}
L1d8d450:;
M8(ebp-0x18u,0)=0x1u;
L1d8d454:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d45e;}
L1d8d45a:;
ecx=0;
goto L1d8d461;
L1d8d45e:;
ecx=M32(eax,8);
L1d8d461:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d469;}
L1d8d465:;
eax=0;
goto L1d8d46c;
L1d8d469:;
eax=M32(esi,8);
L1d8d46c:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0x1d8d487)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d4e5;}
L1d8d490:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d4e1;}
L1d8d49b:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8d4a8;}
L1d8d4a2:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8d4a8:;
if(!((i32)fr==0)){goto L1d8d4e1;}
L1d8d4aa:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d4cd;}
L1d8d4b1:;
ecx=M32(ebp-0x30u,0);
esp=esp-0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+0x10784u);
CP(0x1d8d4c3)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
eax=ecx;
goto L1d8d560;
L1d8d4cd:;
edx=M32(ebp-0x30u,0);
ecx=M32(edx+0x10540u,0);
M32(esi,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(edx+0x10540u,0)=esi;
L1d8d4e1:;
eax=ecx;
goto L1d8d560;
L1d8d4e5:;
ecx=edi;
CP(0x1d8d4ec)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d4fc;}
L1d8d4f1:;
ecx=edi;
CP(0x1d8d4f8)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d51b;}
L1d8d4fc:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
M32(edi,8)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,0)=esi;
M32(edi,4)=ecx;
M32(edi,16)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1d8d51e;
L1d8d51b:;
ecx=M32(ebp-0x30u,0);
L1d8d51e:;
M32(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d55e;}
L1d8d529:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8d536;}
L1d8d530:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8d536:;
if(!((i32)fr==0)){goto L1d8d55e;}
L1d8d538:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d550;}
L1d8d53f:;
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d8d54e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d8d55e;
L1d8d550:;
eax=M32(ecx+0x10540u,0);
M32(esi,0)=eax;
M32(ecx+0x10540u,0)=esi;
L1d8d55e:;
eax=0;
L1d8d560:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1d8d580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8d580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,20);
edx=M32(edi,8);
M32(eax+edx*4,0)=esi;
eax=0x100000u;
esi=esi+0x54u;
{u32 b=eax;u32 a=AOR32((esi),b);u32 r=a|b;(void)r;}
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8d612;}
L1d8d5aa:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d61b;}
L1d8d5b1:;
esi=M32(edi,16);
edx=(eax+ecx);
eax=M32(0x3cf3208u,0);
ebx=M32(edi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x481u;
M32(edi,4)=edx;
ebx=ebx-esi;
ecx=M32(eax,324);
eax=(edx*4+16);
esp-=4;M32(esp,0)=0x39308f0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1d8d5e4)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d61b;}
L1d8d5ea:;
ecx=(edx+15);
M32(edi,16)=edx;
ecx=ecx&0xfffffff0u;
eax=ecx;
M32(edi,20)=ecx;
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d612;}
L1d8d5fe:;
eax=M32(edi,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(edx+ebx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1d8d60f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d8d612:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d8d61b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d8d630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d8d630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=ecx;
M32(esp,12)=0x0u;
M32(esp,16)=eax;
if((fa==fb)){goto L1d8d6da;}
L1d8d659:;
eax=M32(ecx,20);
eax=M32(eax,0);
M32(eax,36)=0x100000u;
edi=M32(ecx,8);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1d8d6da;}
L1d8d66d:;

L1d8d670:;
eax=M32(ecx,20);
ebx=M32(eax+edi*4,0);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
esi=M32(ebx,88);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1d8d68e)g_esp=esp;eax=f_1d91630(ecx,0);esp+=24;edx=RG(edx);
eax=M16(esp,12);
ecx=0x8000u;
M16(ebx,72)=(u16)eax;
eax=M16(esp,16);
M16(ebx,74)=(u16)eax;
eax=(ebx+84);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
{u8 a=M8(esi,194),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8d6cb;}
L1d8d6b4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+132);
M32(eax,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,196);
{u32 t=eax;CP(0x1d8d6cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d8d6cb:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
eax=M32(ebp,12);
ecx=M32(esp,20);
M32(ebx,80)=eax;
if(!((i32)(fa-fb)<0)){goto L1d8d670;}
L1d8d6da:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d8d6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d8d6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faaa0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x344u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=eax;
edi=ecx;
eax=(ebp-0x20u);
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,220);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,216);esp-=4;M32(esp,0)=t;}
CP(0x1d8d744)g_esp=esp;eax=f_1d930c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
x1=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x15u,0)=(u8)ecx;
M8(ebp-0x16u,0)=((fa==fb)?1:0);
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d848;}
L1d8d766:;
ebx=M32(edi,128);
M8(ebp-0x64u,0)=0x0u;
M32(ebp-0x6cu,0)=ebx;
M32(ebp-0x68u,0)=0x7u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d793;}
L1d8d77e:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d78f;}
L1d8d788:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d8d78f:;
M8(ebp-0x64u,0)=0x1u;
L1d8d793:;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,340);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d7ad;}
L1d8d7a4:;
{u8 a=M8(esi,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8d7af;}
L1d8d7ad:;
esi=0;
L1d8d7af:;
ecx=M32(edi,208);
edx=M32(edi,216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d7c2;}
L1d8d7bf:;
ecx=M32(ecx,8);
L1d8d7c2:;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d820;}
L1d8d7c9:;
M16(esi,528)=(u16)edx;
eax=M32(edi,88);
M32(esi,520)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d7fa;}
L1d8d7dd:;
eax=M32(0x415efacu,0);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=(esi+128);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1d8d7f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
goto L1d8d817;
L1d8d7fa:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d817;}
L1d8d800:;
M32(esi+eax*4,0)=0x0u;
M32(esi+eax*4,128)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8d800;}
L1d8d817:;
eax=M32(ebp,8);
{u32 t=(esi+524),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1d8d820:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d842;}
L1d8d82d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d842;}
L1d8d831:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d842;}
L1d8d83b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8d842:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
x1=(V){0,0,0,0};
L1d8d848:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e299;}
L1d8d852:;
eax=M32(edi,92);

{u32 a=eax,b=0x10001u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e299;}
L1d8d861:;
x0=(V){0,0,0,0};
M32(ebp-0x38u,0)=0xffffffffu;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8e060;}
L1d8d87e:;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x50u,0)=0xffffffffu;
M8(ebp-0x4u,0)=0x2u;
eax=M32(edi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d89c;}
L1d8d897:;
ecx=M32(eax,40);
goto L1d8d8a1;
L1d8d89c:;
ecx=0x1u;
L1d8d8a1:;
{u32 a=M32(edi,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto L1d8d8d8;}
L1d8d8b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d8d8;}
L1d8d8b7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
ecx=(edi+208);
CP(0x1d8d8cc)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
ebx=eax;
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d8f3;}
L1d8d8d5:;
eax=M32(ebp-0x14u,0);
L1d8d8d8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0x1d8d8ea)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
ebx=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d8fe;}
L1d8d8f3:;
esi=M32(ebp-0x60u,0);
ebx=M32(ebp-0x48u,0);
goto L1d8dd26;
L1d8d8fe:;
eax=M32(edi,92);

{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8d9a6;}
L1d8d90d:;
eax=M32(edi,228);
ecx=(edi+228);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d931;}
L1d8d91d:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d931;}
L1d8d923:;
eax=M32(edi,236);
{u32 a=eax,b=M32(edi,216);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8d9a6;}
L1d8d931:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,216);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
CP(0x1d8d94a)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d9a6;}
L1d8d951:;
esi=M32(ebp-0x60u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8da54;}
L1d8d95c:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8d969;}
L1d8d963:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8d969:;
if(!((i32)fr==0)){goto L1d8d99c;}
L1d8d96b:;
edx=M32(esi,12);
ecx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d98e;}
L1d8d975:;
esp=esp-0x8u;
ecx=(ecx+0x10784u);
esp-=4;M32(esp,0)=edx;
CP(0x1d8d984)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp-0x48u,0);
esi=0;
goto L1d8dd26;
L1d8d98e:;
eax=M32(ecx+0x10540u,0);
M32(esi,0)=eax;
M32(ecx+0x10540u,0)=esi;
L1d8d99c:;
ebx=M32(ebp-0x48u,0);
esi=0;
goto L1d8dd26;
L1d8d9a6:;
eax=M32(edi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d9b3;}
L1d8d9b0:;
eax=M32(eax,8);
L1d8d9b3:;
esi=M32(ebp-0x60u,0);
M32(ebp-0x70u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d9c1;}
L1d8d9bd:;
eax=0;
goto L1d8d9c4;
L1d8d9c1:;
eax=M32(esi,8);
L1d8d9c4:;
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,228);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8d9d4;}
L1d8d9d1:;
eax=M32(eax,8);
L1d8d9d4:;
edx=M32(ebp-0x1cu,0);
M32(edi,148)=eax;
eax=M32(edi,236);
M32(edi,152)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8d9f4;}
L1d8d9ed:;
eax=M16(edi,82);
M32(ebp-0x28u,0)=eax;
L1d8d9f4:;
x0=v_d(M32(edi,300));
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8da26;}
L1d8da0d:;
x0=v_d(M32(edi,312));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8da26;}
L1d8da1e:;
ebx=M32(ebp-0x48u,0);
goto L1d8db20;
L1d8da26:;
ecx=(ebp-0x114u);
CP(0x1d8da31)g_esp=esp;eax=f_1d8c780(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,220);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(edi,216);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
CP(0x1d8da4d)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8da5c;}
L1d8da54:;
ebx=M32(ebp-0x48u,0);
goto L1d8dd26;
L1d8da5c:;
eax=M32(edi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8da6a;}
L1d8da66:;
edx=0;
goto L1d8da6d;
L1d8da6a:;
edx=M32(eax,8);
L1d8da6d:;
ebx=M32(ebp-0x48u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8da78;}
L1d8da74:;
ecx=0;
goto L1d8da7b;
L1d8da78:;
ecx=M32(ebx,8);
L1d8da7b:;
eax=M32(edi,216);
eax=eax*M32(ebp-0x28u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1d8da90)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(edi,312));
ecx=(ebp-0x114u);
esp=esp+0xcu;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1d8daac)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,300));
{double a=v_f(x0),b=MF(edi,312);da=a;db=b;}
M32(ebp-0xc4u,0)=0x40u;
M32(ebp-0xe0u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8dadd;}
L1d8dad3:;
M32(ebp-0xc4u,0)=0x0u;
L1d8dadd:;
edx=M32(edi,216);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8daeb;}
L1d8dae7:;
ecx=0;
goto L1d8daee;
L1d8daeb:;
ecx=M32(ebx,8);
L1d8daee:;
eax=M32(edi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dafb;}
L1d8daf8:;
eax=M32(eax,8);
L1d8dafb:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x114u);
CP(0x1d8db11)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,300);
edx=M32(ebp-0x1cu,0);
M32(edi,312)=eax;
L1d8db20:;
ecx=M32(edi,200);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dc38;}
L1d8db2e:;
eax=M32(edi,216);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0x70u);
M32(ebp-0xa0u,0)=eax;
eax=M32(edi,220);
M32(ebp-0x9cu,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x90u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xacu,0)=edx;
edx=(ebp-0x98u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x94u,0)=eax;
edx=(ebp-0xacu);
eax=(ebp-0x4cu);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x88u,0)=eax;
eax=(edi+132);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x98u,0)=0x1u;
M32(eax,0)=edi;
{u32 t=ecx;CP(0x1d8dbc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8dbd6;}
L1d8dbd0:;
M8(ebp-0x16u,0)=0x1u;
goto L1d8dc06;
L1d8dbd6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dc06;}
L1d8dbda:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8dc06;}
L1d8dbe5:;
eax=(ebp-0x34cu);
M8(ebp-0x34cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930948u;
esp-=4;M32(esp,0)=edi;
edx=0x7u;
CP(0x1d8dc03)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8dc06:;
eax=M32(edi,164);
edx=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dc3e;}
L1d8dc13:;
{u32 a=M32(eax,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8dc3e;}
L1d8dc19:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8dc3e;}
L1d8dc20:;
eax=M32(edi,128);
{u32 a=ecx,b=M32(eax+0x10544u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d8dc3e;}
L1d8dc2e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=ecx;}
M32(ebp-0x58u,0)=edx;
goto L1d8dc3b;
L1d8dc38:;
edx=M32(ebp-0x58u,0);
L1d8dc3b:;
M32(ebp-0x14u,0)=edx;
L1d8dc3e:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8dcae;}
L1d8dc44:;
eax=M16(edi,80);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1d8dc82;}
L1d8dc4d:;
M32(ebp-0x30u,0)=eax;
esi=edx;
esi=esi*eax;
eax=edx;
eax=eax*M32(ebp-0x28u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=eax;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d8dc6e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1d8dc79)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x60u,0);
esp=esp+0x18u;
edx=M32(ebp-0x14u,0);
L1d8dc82:;
eax=M32(ebp,8);
eax=eax-M32(ebp-0x30u,0);
ecx=M32(ebp-0x28u,0);
eax=eax-ecx;
ecx=ecx+M32(ebp-0x30u,0);
eax=eax*edx;
ecx=ecx*edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1d8dca8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L1d8dcae:;
x0=v_d(M32(edi,304));
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8dcdc;}
L1d8dcc7:;
x0=v_d(M32(edi,316));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d8de4b;}
L1d8dcdc:;
ecx=(ebp-0x17cu);
CP(0x1d8dce7)g_esp=esp;eax=f_1d8c780(ecx,0);esp+=4;
ecx=(ebp-0x84u);
CP(0x1d8dcf2)g_esp=esp;eax=f_1d8c6c0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
CP(0x1d8dd07)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dd74;}
L1d8dd0e:;
M8(ebp-0x4u,0)=0xcu;
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8dd26;}
L1d8dd1b:;
ecx=(ebp-0x84u);
CP(0x1d8dd26)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d8dd26:;
M8(ebp-0x4u,0)=0xdu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dd6c;}
L1d8dd2e:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8dd3b;}
L1d8dd35:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8dd3b:;
if(!((i32)fr==0)){goto L1d8dd6c;}
L1d8dd3d:;
edx=M32(esi,12);
ecx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8dd5e;}
L1d8dd47:;
esp=esp-0x8u;
ecx=(ecx+0x10784u);
esp-=4;M32(esp,0)=edx;
CP(0x1d8dd56)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x24u,0);
goto L1d8e0c3;
L1d8dd5e:;
eax=M32(ecx+0x10540u,0);
M32(esi,0)=eax;
M32(ecx+0x10540u,0)=esi;
L1d8dd6c:;
esi=M32(ebp-0x24u,0);
goto L1d8e0c3;
L1d8dd74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8dd7c;}
L1d8dd78:;
edx=0;
goto L1d8dd7f;
L1d8dd7c:;
edx=M32(esi,8);
L1d8dd7f:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8dd8d;}
L1d8dd89:;
ecx=0;
goto L1d8dd90;
L1d8dd8d:;
ecx=M32(eax,8);
L1d8dd90:;
eax=M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x28u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1d8dda2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(edi,316));
ecx=(ebp-0x17cu);
esp=esp+0xcu;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1d8ddbe)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,304));
{double a=v_f(x0),b=MF(edi,316);da=a;db=b;}
M32(ebp-0x12cu,0)=0x40u;
M32(ebp-0x148u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8ddef;}
L1d8dde5:;
M32(ebp-0x12cu,0)=0x0u;
L1d8ddef:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8ddfd;}
L1d8ddf9:;
edx=0;
goto L1d8de00;
L1d8ddfd:;
edx=M32(eax,8);
L1d8de00:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8de08;}
L1d8de04:;
ecx=0;
goto L1d8de0b;
L1d8de08:;
ecx=M32(esi,8);
L1d8de0b:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x17cu);
CP(0x1d8de24)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x84u);
CP(0x1d8de2f)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8de47;}
L1d8de3c:;
ecx=(ebp-0x84u);
CP(0x1d8de47)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d8de47:;
M8(ebp-0x4u,0)=0x2u;
L1d8de4b:;
x0=v_d(M32(edi,308));
x2=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8de74;}
L1d8de5f:;
x0=v_d(M32(edi,320));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d8df66;}
L1d8de74:;
ecx=(ebp-0x1e4u);
CP(0x1d8de7f)g_esp=esp;eax=f_1d8c780(ecx,0);esp+=4;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(edi,320));
ecx=(edi+208);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(ebp-0x48u);
if(((i32)fr==0)){eax=ecx;}
ecx=(ebp-0x1e4u);
M32(ebp-0x2cu,0)=eax;
g_x2=x2;CP(0x1d8dea9)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,308));
{double a=v_f(x0),b=MF(edi,320);da=a;db=b;}
M32(ebp-0x194u,0)=0x40u;
M32(ebp-0x1b0u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8deda;}
L1d8ded0:;
M32(ebp-0x194u,0)=0x0u;
L1d8deda:;
eax=M32(ebp-0x2cu,0);
edx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8deea;}
L1d8dee6:;
ecx=0;
goto L1d8deed;
L1d8deea:;
ecx=M32(eax,8);
L1d8deed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8def5;}
L1d8def1:;
eax=0;
goto L1d8def8;
L1d8def5:;
eax=M32(esi,8);
L1d8def8:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e4u);
CP(0x1d8df10)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8df63;}
L1d8df14:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8df21;}
L1d8df1b:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8df21:;
esi=M32(ebp-0x44u,0);
if(!((i32)fr==0)){goto L1d8df4c;}
L1d8df26:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8df3e;}
L1d8df2d:;
esp=esp-0x8u;
ecx=(esi+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1d8df3c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d8df4c;
L1d8df3e:;
eax=M32(esi+0x10540u,0);
M32(ebx,0)=eax;
M32(esi+0x10540u,0)=ebx;
L1d8df4c:;
ebx=0;
M32(ebp-0x38u,0)=0xffffffffu;
M32(ebp-0x48u,0)=ebx;
x2=(V){0,0,0,0};
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x3cu,0)=ebx;
goto L1d8df69;
L1d8df63:;
x2=(V){0,0,0,0};
L1d8df66:;
esi=M32(ebp-0x44u,0);
L1d8df69:;
x1=v_d(M32(edi,304));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8dfb1;}
L1d8df7a:;
x0=v_d(M32(edi,316));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8dfb1;}
L1d8df8b:;
x0=v_d(M32(edi,308));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8dfb1;}
L1d8df9c:;
x0=v_d(M32(edi,320));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8dfb1;}
L1d8dfad:;
M8(ebp-0x16u,0)=0x1u;
L1d8dfb1:;
eax=M32(edi,300);
ecx=(edi+228);
M32(edi,312)=eax;
eax=M32(edi,308);
M32(edi,316)=x1[0];
M32(edi,320)=eax;
CP(0x1d8dfdc)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(edi+208);
CP(0x1d8dfe7)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(edi+208);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x1d8dff6)g_esp=esp;eax=f_1d8cb00(ecx,0);esp+=8;
ecx=0x10000u;
eax=(edi+92);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(edi,216);
M32(edi,296)=eax;
M8(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e24f;}
L1d8e01c:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e029;}
L1d8e023:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8e029:;
if(!((i32)fr==0)){goto L1d8e24f;}
L1d8e02f:;
eax=M32(edx,12);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e04d;}
L1d8e039:;
esp=esp-0x8u;
ecx=(ecx+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1d8e048)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d8e24f;
L1d8e04d:;
eax=M32(ecx+0x10540u,0);
M32(edx,0)=eax;
M32(ecx+0x10540u,0)=edx;
goto L1d8e24f;
L1d8e060:;
x0=v_d(M32(edi,308));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8e086;}
L1d8e071:;
x0=v_d(M32(edi,320));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d8e249;}
L1d8e086:;
{u32 a=M32(edi,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e249;}
L1d8e093:;
ecx=(ebp-0x24cu);
CP(0x1d8e09e)g_esp=esp;eax=f_1d8c780(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,220);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(edi,216);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
CP(0x1d8e0ba)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e131;}
L1d8e0c0:;
ebx=M32(ebp-0x48u,0);
L1d8e0c3:;
M32(ebp-0x4u,0)=0x11u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e11c;}
L1d8e0ce:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e0db;}
L1d8e0d5:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8e0db:;
if(!((i32)fr==0)){goto L1d8e11c;}
L1d8e0dd:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e10b;}
L1d8e0e4:;
ecx=M32(ebp-0x44u,0);
esp=esp-0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+0x10784u);
CP(0x1d8e0f6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1d8e10b:;
edx=M32(ebp-0x44u,0);
ecx=M32(edx+0x10540u,0);
M32(ebx,0)=ecx;
M32(edx+0x10540u,0)=ebx;
L1d8e11c:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1d8e131:;
eax=M32(edi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e13f;}
L1d8e13b:;
edx=0;
goto L1d8e142;
L1d8e13f:;
edx=M32(eax,8);
L1d8e142:;
ebx=M32(ebp-0x48u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e14d;}
L1d8e149:;
ecx=0;
goto L1d8e150;
L1d8e14d:;
ecx=M32(ebx,8);
L1d8e150:;
eax=M32(edi,216);
esi=M32(ebp,8);
eax=eax*esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1d8e167)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(edi,320));
ecx=(ebp-0x24cu);
esp=esp+0xcu;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1d8e183)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,308));
{double a=v_f(x0),b=MF(edi,320);da=a;db=b;}
M32(ebp-0x1fcu,0)=0x40u;
M32(ebp-0x218u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8e1b4;}
L1d8e1aa:;
M32(ebp-0x1fcu,0)=0x0u;
L1d8e1b4:;
edx=M32(edi,216);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e1c2;}
L1d8e1be:;
ecx=0;
goto L1d8e1c5;
L1d8e1c2:;
ecx=M32(ebx,8);
L1d8e1c5:;
eax=M32(edi,208);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e1d2;}
L1d8e1cf:;
eax=M32(eax,8);
L1d8e1d2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24cu);
CP(0x1d8e1e6)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e228;}
L1d8e1ea:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e1f7;}
L1d8e1f1:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8e1f7:;
esi=M32(ebp-0x44u,0);
if(!((i32)fr==0)){goto L1d8e224;}
L1d8e1fc:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e216;}
L1d8e203:;
esp=esp-0x8u;
ecx=(esi+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1d8e212)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=0;
goto L1d8e22b;
L1d8e216:;
eax=M32(esi+0x10540u,0);
M32(ebx,0)=eax;
M32(esi+0x10540u,0)=ebx;
L1d8e224:;
ebx=0;
goto L1d8e22b;
L1d8e228:;
esi=M32(ebp-0x44u,0);
L1d8e22b:;
eax=M32(edi,308);
M32(edi,320)=eax;
eax=M32(edi,216);
M32(edi,296)=eax;
M8(ebp-0x16u,0)=0x0u;
goto L1d8e24f;
L1d8e249:;
ebx=M32(ebp-0x48u,0);
esi=M32(ebp-0x44u,0);
L1d8e24f:;
M32(ebp-0x4u,0)=0x12u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e292;}
L1d8e25a:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e267;}
L1d8e261:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1d8e267:;
if(!((i32)fr==0)){goto L1d8e292;}
L1d8e269:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e281;}
L1d8e270:;
esp=esp-0x8u;
ecx=(esi+0x10784u);
esp-=4;M32(esp,0)=eax;
CP(0x1d8e27f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d8e292;
L1d8e281:;
ecx=M32(ebp-0x44u,0);
eax=M32(ecx+0x10540u,0);
M32(ebx,0)=eax;
M32(ecx+0x10540u,0)=ebx;
L1d8e292:;
M32(ebp-0x4u,0)=0xffffffffu;
L1d8e299:;
{u8 a=M8(ebp-0x16u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e2aa;}
L1d8e29f:;
ecx=(edi+208);
CP(0x1d8e2aa)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d8e2aa:;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e3a2;}
L1d8e2b7:;
ebx=M32(edi,128);
M8(ebp-0x64u,0)=0x0u;
M32(ebp-0x6cu,0)=ebx;
M32(ebp-0x68u,0)=0x7u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e2e4;}
L1d8e2cf:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e2e0;}
L1d8e2d9:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d8e2e0:;
M8(ebp-0x64u,0)=0x1u;
L1d8e2e4:;
M32(ebp-0x4u,0)=0x13u;
esi=M32(edi,340);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e306;}
L1d8e2f5:;
{u8 a=M8(esi,1062),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e306;}
L1d8e2fe:;
esi=esi+0x214u;
goto L1d8e308;
L1d8e306:;
esi=0;
L1d8e308:;
ecx=M32(edi,208);
edx=M32(edi,216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e31b;}
L1d8e318:;
ecx=M32(ecx,8);
L1d8e31b:;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e380;}
L1d8e322:;
M16(esi,528)=(u16)edx;
eax=M32(edi,88);
M32(esi,520)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e353;}
L1d8e336:;
eax=M32(0x415efacu,0);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=(esi+128);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1d8e34e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
goto L1d8e377;
L1d8e353:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e377;}
L1d8e359:;

L1d8e360:;
M32(esi+eax*4,0)=0x0u;
M32(esi+eax*4,128)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8e360;}
L1d8e377:;
eax=M32(ebp,8);
{u32 t=(esi+524),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1d8e380:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e3a2;}
L1d8e38d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e3a2;}
L1d8e391:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e3a2;}
L1d8e39b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8e3a2:;
{u32 a=M32(edi,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+208);
ebx=(edi+92);
if((fa!=fb)){goto L1d8e3be;}
L1d8e3b4:;
eax=0x4000u;
{u32 b=eax;u32 a=AOR32((ebx),b);u32 r=a|b;(void)r;}
goto L1d8e3c6;
L1d8e3be:;
eax=0xffffbfffu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
L1d8e3c6:;
{u16 a=M16(edi,274),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e7a3;}
L1d8e3d4:;
eax=M32(edi,260);
edx=(edi+260);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e79e;}
L1d8e3e8:;
ebx=0xffff7fffu;

L1d8e3f0:;
edx=M32(eax,8);
M32(ebp-0x24u,0)=edx;
esi=M32(edx,48);
M32(ebp-0x1cu,0)=esi;
{u16 a=M16(esi,82),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e40d;}
L1d8e403:;
{u8 a=M8(edx,72),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8e784;}
L1d8e40d:;
ecx=M32(edx,72);
ebx=0xd0u;
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
eax=0xe4u;
if(((i32)fr==0)){eax=ebx;}
ebx=(eax+esi);
eax=(u32)(i32)(i16)M16(esi,280);
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e43f;}
L1d8e435:;
eax=(u32)(i32)(i16)M16(esi,272);
eax=eax-M32(ebp-0x2cu,0);
L1d8e43f:;
ecx=M16(esi,192);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1d8e458;}
L1d8e44b:;
esi=M32(esi,144);
edx=ecx;
goto L1d8e4ed;
L1d8e458:;
{u32 a=M32(esi,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e46f;}
L1d8e461:;
edx=M32(esi,216);
esi=M32(esi,220);
goto L1d8e4ed;
L1d8e46f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d8e4b7;}
L1d8e474:;
{u32 a=M32(edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,44);
if((fa==fb)){goto L1d8e49b;}
L1d8e47d:;
edx=(u32)(i32)(i16)M16(edx,30);
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e4ed;}
L1d8e487:;
esi=M32(ebp-0x1cu,0);
L1d8e48a:;
edx=M32(esi,296);
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e4ad;}
L1d8e497:;
esi=0;
goto L1d8e4f0;
L1d8e49b:;
edx=M32(eax,216);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e48a;}
L1d8e4a5:;
esi=M32(eax,220);
goto L1d8e4ed;
L1d8e4ad:;
esi=0x2u;
edx=(esi-0x1u);
goto L1d8e4f0;
L1d8e4b7:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e4c2;}
L1d8e4be:;
esi=eax;
goto L1d8e4ce;
L1d8e4c2:;
eax=M32(esi,128);
esi=M32(eax+0x11120u,0);
L1d8e4ce:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e4e4;}
L1d8e4d3:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,128);
edx=M32(eax,1188);
goto L1d8e4f0;
L1d8e4e4:;
ecx=esi;
CP(0x1d8e4eb)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
edx=eax;
L1d8e4ed:;
ecx=M32(ebp-0x1cu,0);
L1d8e4f0:;
{u32 a=M32(edi,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e75d;}
L1d8e4fd:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e75d;}
L1d8e507:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e66d;}
L1d8e510:;
eax=M32(ebp-0x24u,0);
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e66d;}
L1d8e51d:;
x0=v_d(M32(eax,76));
x1=v_d(M32(eax,52));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8e66d;}
L1d8e534:;
x2=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8e66d;}
L1d8e549:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d8e66d;}
L1d8e556:;
{u16 a=M16(ecx,272),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L1d8e66d;}
L1d8e564:;
ecx=M32(edi,216);
eax=M32(edi,220);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e582;}
L1d8e57a:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e629;}
L1d8e582:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e597;}
L1d8e586:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e591;}
L1d8e58a:;
CP(0x1d8e58f)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
goto L1d8e594;
L1d8e591:;
eax=M32(ebp,12);
L1d8e594:;
M32(ebp-0x20u,0)=eax;
L1d8e597:;
ecx=eax;
CP(0x1d8e59e)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(edi,216);}
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e60f;}
L1d8e5ae:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e609;}
L1d8e5b2:;
eax=(edx-0x1u);
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8e600;}
L1d8e5ba:;
switch(eax){case 0:goto L1d8e5c1;case 1:goto L1d8e5ca;case 2:goto L1d8e600;case 3:goto L1d8e5d3;case 4:goto L1d8e5dc;case 5:goto L1d8e5e5;case 6:goto L1d8e600;case 7:goto L1d8e5ee;case 8:case 9:case 10:goto L1d8e600;case 11:goto L1d8e5f7;default:BADJMP(0x1d8e5ba,eax);}
L1d8e5c1:;
M32(ebp-0x14u,0)=0x2u;
goto L1d8e60f;
L1d8e5ca:;
M32(ebp-0x14u,0)=0x3u;
goto L1d8e60f;
L1d8e5d3:;
M32(ebp-0x14u,0)=0x4u;
goto L1d8e60f;
L1d8e5dc:;
M32(ebp-0x14u,0)=0x5u;
goto L1d8e60f;
L1d8e5e5:;
M32(ebp-0x14u,0)=0x6u;
goto L1d8e60f;
L1d8e5ee:;
M32(ebp-0x14u,0)=0x7u;
goto L1d8e60f;
L1d8e5f7:;
M32(ebp-0x14u,0)=0x8u;
goto L1d8e60f;
L1d8e600:;
M32(ebp-0x14u,0)=0x1u;
goto L1d8e60f;
L1d8e609:;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
L1d8e60f:;
ecx=M32(ebp-0x14u,0);
CP(0x1d8e617)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e66d;}
L1d8e621:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e66d;}
L1d8e629:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e63d;}
L1d8e62e:;
ecx=ebx;
CP(0x1d8e635)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e75d;}
L1d8e63d:;
eax=M32(edi,208);
ecx=(edi+208);
M32(ebx,0)=eax;
eax=M32(ecx,8);
M32(ebx,8)=eax;
eax=M32(ecx,4);
M32(ebx,4)=eax;
eax=M32(ecx,12);
M32(ebx,12)=eax;
eax=M32(ecx,16);
M32(ebx,16)=eax;
eax=M32(ecx,0);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1d8e763;
L1d8e66d:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,92);

{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e6a1;}
L1d8e67f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d8e691)g_esp=esp;eax=f_1d8c9d0(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e7ba;}
L1d8e699:;
M32(ebx,12)=esi;
ecx=(eax+1);
goto L1d8e6a5;
L1d8e6a1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e6e9;}
L1d8e6a5:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
if((fa!=fb)){goto L1d8e6c5;}
L1d8e6ae:;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8e6c5;}
L1d8e6b3:;
esi=M32(ebp-0x24u,0);
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e6e9;}
L1d8e6bc:;
eax=(u32)(i32)(i16)M16(esi,30);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e6e9;}
L1d8e6c5:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e6cf;}
L1d8e6cb:;
ecx=0;
goto L1d8e6d2;
L1d8e6cf:;
ecx=M32(eax,8);
L1d8e6d2:;
eax=M32(ebx,8);
eax=eax*edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1d8e6e4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=0;
L1d8e6e9:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e6fc;}
L1d8e6ef:;
{u32 a=M32(edi,220),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x34u,0)=0x0u;
if((fa!=fb)){goto L1d8e700;}
L1d8e6fc:;
M8(ebp-0x34u,0)=0x1u;
L1d8e700:;
eax=M32(edi,208);
edx=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e712;}
L1d8e70d:;
M32(ebp-0x20u,0)=eax;
goto L1d8e718;
L1d8e712:;
eax=M32(eax,8);
M32(ebp-0x20u,0)=eax;
L1d8e718:;
eax=M32(edi,216);
eax=eax*M32(ebp-0x30u,0);
esi=M32(ebp-0x20u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e738;}
L1d8e734:;
eax=0;
goto L1d8e73b;
L1d8e738:;
eax=M32(eax,8);
L1d8e73b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(edi,216);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=edx*M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1d8e75b)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d8e773;
L1d8e75d:;
ecx=(edi+208);
L1d8e763:;
edx=M32(ebp-0x24u,0);
{u32 a=M32(edx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e77c;}
L1d8e76c:;
ecx=edx;
CP(0x1d8e773)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1d8e773:;
edx=M32(ebp-0x24u,0);
ecx=(edi+208);
L1d8e77c:;
esi=M32(ebp-0x1cu,0);
ebx=0xffff7fffu;
L1d8e784:;
eax=(esi+92);
{u32 b=ebx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=M32(edx,16);
edx=(edi+260);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8e3f0;}
L1d8e79b:;
ebx=(edi+92);
L1d8e79e:;
CP(0x1d8e7a3)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d8e7a3:;
eax=0xfffeffffu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
eax=0;
M32(edi,80)=eax;
eax=0xffc7ffffu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
eax=0;
L1d8e7ba:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1d8e800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d8e800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faabdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,92);
ebx=(edi+92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x0u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M8(ebp,20);
if(((i8)fr==0)){edx=eax;}
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8e8c4;}
L1d8e840:;
ecx=M32(edi,128);
eax=(ebp+20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x1d8e853)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e937;}
L1d8e85b:;
eax=M32(ebp,20);
esi=M32(ebp,8);
edx=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
M8(eax,0)=0xcu;
eax=M32(ebp,20);
M32(eax,4)=edi;
eax=M32(ebp,20);
M32(eax,8)=esi;
M32(eax,12)=edx;
eax=M32(ebp,20);
M8(eax,16)=(u8)ecx;
eax=0x800u;
M32(edi,288)=esi;
M32(edi,292)=edx;
{u32 b=eax;u32 a=AOR32((ebx),b);u32 r=a|b;(void)r;}
eax=M32(edi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e8bb;}
L1d8e8a3:;
eax=0x1cu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d8e8bb:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d8e935;
L1d8e8c4:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa==fb)){goto L1d8e92b;}
L1d8e8cd:;
eax=M16(edi,272);
esi=0;
eax=(u32)(i32)(i16)eax;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d8e92b;}
L1d8e8de:;

L1d8e8e0:;
M32(ebp-0x4u,0)=0x0u;
eax=M16(edi,272);
eax=(u32)(i32)(i16)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8e914;}
L1d8e8f3:;
eax=M32(edi,104);
ecx=(edi+104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e914;}
L1d8e8fd:;
ecx=0;
L1d8e8ff:;
edx=M32(eax,8);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8e90b;}
L1d8e906:;
eax=M32(eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1d8e8ff;
L1d8e90b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e914;}
L1d8e90f:;
ecx=M32(edx,44);
goto L1d8e916;
L1d8e914:;
ecx=0;
L1d8e916:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);CP(0x1d8e925)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8e8e0;}
L1d8e92b:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);CP(0x1d8e935)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d8e935:;
eax=0;
L1d8e937:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d8e950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d8e950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
eax=M32(edx,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8e97a;}
L1d8e95f:;
{u32 a=M32(eax,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8e97a;}
L1d8e965:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edx+132);
M32(ecx,0)=edx;
eax=M32(eax,68);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1d8e976)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8e97c;}
L1d8e97a:;
eax=0;
L1d8e97c:;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d8e980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d8e980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
eax=M32(edx,92);

{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8e9aa;}
L1d8e990:;
eax=M32(ebp,8);
ecx=M32(edx,288);
edx=M32(edx,292);
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1d8e9aa:;
eax=M32(edx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);return eax;
}
u32 f_1d8e9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1d8e9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x298u;
esp-=4;M32(esp,0)=esi;
eax=M32(ebp,32);
x7=x3;
x3=v_d(M32(ebp,12));
x4=x2;
M32(esp,28)=x4[0];
x6=x1;
M32(esp,40)=x4[0];
x5=x0;
M32(esp,16)=x6[0];
esi=edx;
M32(esp,32)=x5[0];
M32(esp,20)=x3[0];
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9113e;}
L1d8ea07:;
if((fa==fb)){goto L1d90c44;}
L1d8ea0d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d8ea17:;
switch(ecx){case 0:goto L1d9113e;case 1:goto L1d8ea1e;case 2:goto L1d90c44;case 3:goto L1d8ec41;case 4:goto L1d8f1c4;case 5:goto L1d8f768;case 6:goto L1d8fd46;case 7:goto L1d90409;case 8:goto L1d8ea2f;case 9:goto L1d8ea8c;case 10:goto L1d9113e;case 11:goto L1d8eb3b;case 12:goto L1d9113e;case 13:goto L1d8eb6d;case 14:goto L1d9113e;case 15:goto L1d8eb9d;case 16:case 17:case 18:goto L1d9113e;case 19:goto L1d8ebe1;case 20:goto L1d8ecbc;case 21:goto L1d8ecea;case 22:goto L1d9113e;case 23:goto L1d8ed2c;case 24:goto L1d9113e;case 25:goto L1d8edb6;case 26:goto L1d9113e;case 27:goto L1d8ef15;case 28:case 29:case 30:goto L1d9113e;case 31:goto L1d8f011;case 32:goto L1d8f226;case 33:goto L1d8f251;case 34:goto L1d9113e;case 35:goto L1d8f2a5;case 36:goto L1d9113e;case 37:goto L1d8f33f;case 38:goto L1d9113e;case 39:goto L1d8f4cd;case 40:case 41:case 42:goto L1d9113e;case 43:goto L1d8f5d9;case 44:goto L1d8f7ca;case 45:goto L1d8f7fa;case 46:goto L1d9113e;case 47:goto L1d8f860;case 48:goto L1d9113e;case 49:goto L1d8f91a;case 50:goto L1d9113e;case 51:goto L1d8fa87;case 52:case 53:case 54:goto L1d9113e;case 55:goto L1d8fba1;case 56:goto L1d8fda7;case 57:goto L1d8fdeb;case 58:goto L1d9113e;case 59:goto L1d8fe73;case 60:goto L1d9113e;case 61:goto L1d8ff87;case 62:goto L1d9113e;case 63:goto L1d901d3;case 64:case 65:case 66:goto L1d9113e;case 67:goto L1d902a4;case 68:goto L1d9046b;case 69:goto L1d904ee;case 70:goto L1d9113e;case 71:goto L1d905ae;case 72:goto L1d9113e;case 73:goto L1d906b4;case 74:goto L1d9113e;case 75:goto L1d90966;case 76:case 77:case 78:goto L1d9113e;case 79:goto L1d90a7a;case 80:goto L1d90cc7;case 81:goto L1d90d80;case 82:goto L1d9113e;case 83:goto L1d90e3d;case 84:goto L1d9113e;case 85:goto L1d90e8f;case 86:goto L1d9113e;case 87:goto L1d90f52;case 88:case 89:case 90:goto L1d9113e;case 91:goto L1d9100a;default:BADJMP(0x1d8ea17,ecx);}
L1d8ea1e:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d8ea28:;
switch(esi){case 0:goto L1d8ea2f;case 1:goto L1d8ea8c;case 2:goto L1d9113e;case 3:goto L1d8eb3b;case 4:goto L1d9113e;case 5:goto L1d8eb6d;case 6:goto L1d9113e;case 7:goto L1d8eb9d;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d8ebe1;case 12:goto L1d8ecbc;case 13:goto L1d8ecea;case 14:goto L1d9113e;case 15:goto L1d8ed2c;case 16:goto L1d9113e;case 17:goto L1d8edb6;case 18:goto L1d9113e;case 19:goto L1d8ef15;case 20:case 21:case 22:goto L1d9113e;case 23:goto L1d8f011;case 24:goto L1d8f226;case 25:goto L1d8f251;case 26:goto L1d9113e;case 27:goto L1d8f2a5;case 28:goto L1d9113e;case 29:goto L1d8f33f;case 30:goto L1d9113e;case 31:goto L1d8f4cd;case 32:case 33:case 34:goto L1d9113e;case 35:goto L1d8f5d9;case 36:goto L1d8f7ca;case 37:goto L1d8f7fa;case 38:goto L1d9113e;case 39:goto L1d8f860;case 40:goto L1d9113e;case 41:goto L1d8f91a;case 42:goto L1d9113e;case 43:goto L1d8fa87;case 44:case 45:case 46:goto L1d9113e;case 47:goto L1d8fba1;case 48:goto L1d8fda7;case 49:goto L1d8fdeb;case 50:goto L1d9113e;case 51:goto L1d8fe73;case 52:goto L1d9113e;case 53:goto L1d8ff87;case 54:goto L1d9113e;case 55:goto L1d901d3;case 56:case 57:case 58:goto L1d9113e;case 59:goto L1d902a4;case 60:goto L1d9046b;case 61:goto L1d904ee;case 62:goto L1d9113e;case 63:goto L1d905ae;case 64:goto L1d9113e;case 65:goto L1d906b4;case 66:goto L1d9113e;case 67:goto L1d90966;case 68:case 69:case 70:goto L1d9113e;case 71:goto L1d90a7a;case 72:goto L1d90cc7;case 73:goto L1d90d80;case 74:goto L1d9113e;case 75:goto L1d90e3d;case 76:goto L1d9113e;case 77:goto L1d90e8f;case 78:goto L1d9113e;case 79:goto L1d90f52;case 80:case 81:case 82:goto L1d9113e;case 83:goto L1d9100a;default:BADJMP(0x1d8ea28,esi);}
L1d8ea2f:;
x0=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
x4=S_mulss(x4,x4);
x0=S_mulss(x0,x0);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x5=S_mulss(x5,x5);
x4=S_addss(x4,x5);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d8ea6e;}
L1d8ea68:;
x0=S_sqrtsd(x0,x0);
goto L1d8ea73;
L1d8ea6e:;
g_x0=x0;CP(0x1d8ea73)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d8ea73:;
eax=M32(ebp,32);
x0=S_cvtsd2ss(x0,x0);
M32(eax,0)=0x1u;
eax=0;
M32(edi,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ea8c:;
x0=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
x4=S_mulss(x4,x4);
x0=S_mulss(x0,x0);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x5=S_mulss(x5,x5);
M32(esp,36)=x0[0];
M32(esp,32)=x4[0];
x5=S_addss(x5,x4);
x5=S_addss(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d8ead7;}
L1d8ead1:;
x0=S_sqrtsd(x0,x0);
goto L1d8eadc;
L1d8ead7:;
g_x0=x0;CP(0x1d8eadc)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d8eadc:;
x2=v_d(M32(esp,20));
x1=(V){0,0,0,0};
x2=S_mulss(x2,x2);
x0=S_cvtsd2ss(x0,x0);
x2=S_addss(x2,v_d(M32(esp,32)));
M32(esp,24)=x0[0];
x2=S_addss(x2,v_d(M32(esp,36)));
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d8eb0e;}
L1d8eb08:;
x0=S_sqrtsd(x0,x0);
goto L1d8eb13;
L1d8eb0e:;
g_x0=x0;CP(0x1d8eb13)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d8eb13:;
eax=M32(esp,24);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=eax;
eax=M32(ebp,32);
M32(esp,28)=x0[0];
ecx=M32(esp,28);
M32(eax,0)=0x2u;
eax=0;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8eb3b:;
x1=v_d(M32(ebp,8));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=x1[0];
M32(edi,12)=0x0u;
M32(eax,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8eb6d:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x0[0];
M32(edi,20)=x3[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8eb9d:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,20)=x3[0];
M32(edi,24)=x0[0];
x0=v_d(M32(ebp,20));
M32(edi,28)=x0[0];
M32(eax,0)=0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ebe1:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,20)=x3[0];
M32(edi,24)=x0[0];
x0=v_d(M32(ebp,20));
M32(edi,28)=x0[0];
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(eax,0)=0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ec41:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8ec94;}
L1d8ec49:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8ec57)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8ec64:;
x0=v_d(M32(esp,32));
ecx=(edi+esi*4);
x0=S_mulss(x0,v_d(M32(0x398fca8u,0)));
L1d8ec75:;
M32(edi+eax*4,0)=x0[0];
ecx=(ecx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx-0x4u,0)=x0[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8ec75;}
L1d8ec87:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ec94:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8f171;}
L1d8ec9d:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8ecab;}
L1d8eca2:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8f171;}
L1d8ecab:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d8ecb5:;
switch(esi){case 0:goto L1d8ecbc;case 1:goto L1d8ecea;case 2:goto L1d9113e;case 3:goto L1d8ed2c;case 4:goto L1d9113e;case 5:goto L1d8edb6;case 6:goto L1d9113e;case 7:goto L1d8ef15;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d8f011;case 12:goto L1d8f226;case 13:goto L1d8f251;case 14:goto L1d9113e;case 15:goto L1d8f2a5;case 16:goto L1d9113e;case 17:goto L1d8f33f;case 18:goto L1d9113e;case 19:goto L1d8f4cd;case 20:case 21:case 22:goto L1d9113e;case 23:goto L1d8f5d9;case 24:goto L1d8f7ca;case 25:goto L1d8f7fa;case 26:goto L1d9113e;case 27:goto L1d8f860;case 28:goto L1d9113e;case 29:goto L1d8f91a;case 30:goto L1d9113e;case 31:goto L1d8fa87;case 32:case 33:case 34:goto L1d9113e;case 35:goto L1d8fba1;case 36:goto L1d8fda7;case 37:goto L1d8fdeb;case 38:goto L1d9113e;case 39:goto L1d8fe73;case 40:goto L1d9113e;case 41:goto L1d8ff87;case 42:goto L1d9113e;case 43:goto L1d901d3;case 44:case 45:case 46:goto L1d9113e;case 47:goto L1d902a4;case 48:goto L1d9046b;case 49:goto L1d904ee;case 50:goto L1d9113e;case 51:goto L1d905ae;case 52:goto L1d9113e;case 53:goto L1d906b4;case 54:goto L1d9113e;case 55:goto L1d90966;case 56:case 57:case 58:goto L1d9113e;case 59:goto L1d90a7a;case 60:goto L1d90cc7;case 61:goto L1d90d80;case 62:goto L1d9113e;case 63:goto L1d90e3d;case 64:goto L1d9113e;case 65:goto L1d90e8f;case 66:goto L1d9113e;case 67:goto L1d90f52;case 68:case 69:case 70:goto L1d9113e;case 71:goto L1d9100a;default:BADJMP(0x1d8ecb5,esi);}
L1d8ecbc:;
x0=v_d(M32(ebp,8));
x5=S_addss(x5,x4);
x6=S_addss(x6,x4);
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x0[0];
M32(edi,12)=x3[0];
M32(eax,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ecea:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=x6[0];
M32(edi,16)=x0[0];
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=x3[0];
M32(eax,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ed2c:;
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x1=v_d(M32(ebp,8));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=x6[0];
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=x1[0];
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=x3[0];
M32(eax,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8edb6:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(0x398fae0u,0)));
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8ee75;}
L1d8edd8:;
M32(edi,4)=x4[0];
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=x7[0];
M32(edi,24)=0x0u;
M32(edi,28)=x4[0];
M32(edi,32)=x6[0];
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=x7[0];
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=x0[0];
M32(edi,64)=0x0u;
M32(edi,68)=x7[0];
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=x3[0];
M32(edi,92)=x7[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ee75:;
M32(edi,4)=0x0u;
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=x6[0];
M32(edi,32)=x4[0];
M32(edi,36)=x7[0];
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=x7[0];
M32(edi,64)=x0[0];
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=x7[0];
x7=x3;
M32(edi,88)=0x0u;
M32(edi,92)=x7[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ef15:;
x0=v_d(M32(0x398fc00u,0));
x7=S_mulss(x7,v_d(M32(0x398fae0u,0)));
x1=v_d(M32(ebp,16));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
x2=v_d(M32(ebp,20));
x4=S_mulss(x4,x0);
x1=S_mulss(x1,x0);
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=x1[0];
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=x6[0];
M32(edi,40)=x4[0];
M32(edi,44)=x7[0];
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp,8));
M32(edi,60)=x2[0];
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=x7[0];
M32(edi,80)=x0[0];
M32(edi,84)=0x0u;
M32(edi,88)=x1[0];
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=x7[0];
M32(edi,112)=0x0u;
M32(edi,116)=x3[0];
M32(edi,120)=0x0u;
M32(edi,124)=x2[0];
M32(eax,0)=0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f011:;
x2=v_d(M32(0x398fc00u,0));
esi=(esp+48);
x7=S_mulss(x7,v_d(M32(0x398fae0u,0)));
x0=(V){0,0,0,0};
ecx=0x30u;
M32(esp,52)=0x0u;
x3=v_d(M32(ebp,16));
x1=v_d(M32(ebp,20));
MV(esp,76)=x0;
M32(esp,64)=0x0u;
MV(esp,128)=x0;
M32(esp,68)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,160)=x0[0];
x0=(V){0,0,0,0};
MV(esp,172)=x0;
M32(esp,92)=0x0u;
MV(esp,188)=x0;
M32(esp,96)=0x0u;
x0=v_d(M32(esp,24));
x4=S_mulss(x4,x2);
M32(esp,112)=0x0u;
x3=S_mulss(x3,x2);
M32(esp,116)=0x0u;
x1=S_mulss(x1,x2);
M32(esp,120)=0x0u;
M32(esp,212)=x0[0];
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
M32(esp,56)=x4[0];
M32(esp,60)=x7[0];
M32(esp,72)=x3[0];
M32(esp,100)=x6[0];
M32(esp,104)=x4[0];
M32(esp,108)=x7[0];
M32(esp,124)=x1[0];
M32(esp,144)=0x0u;
M32(esp,148)=0x0u;
M32(esp,152)=0x0u;
M32(esp,156)=x7[0];
M32(esp,164)=0x0u;
M32(esp,168)=x3[0];
M32(esp,204)=x7[0];
M32(esp,208)=0x0u;
M32(esp,216)=0x0u;
M32(esp,220)=x1[0];
MV(esp,224)=x0;
M32(eax,0)=0xcu;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f171:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8f17f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8f18c:;
x1=v_d(M32(esp,36));
ecx=(edi+esi*4);
x2=v_d(M32(esp,20));

L1d8f1a0:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8f1aa;}
L1d8f1a4:;
M32(ecx,0)=x2[0];
goto L1d8f1af;
L1d8f1aa:;
M32(edi+eax*4,0)=x1[0];
L1d8f1af:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8f1a0;}
L1d8f1b7:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f1c4:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8f1fe;}
L1d8f1cc:;
eax=(esi+esi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8f1db)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8f1e6:;
eax=M32(esp,44);
edi=(edi+esi*8);
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f1fe:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8f719;}
L1d8f207:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8f215;}
L1d8f20c:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8f719;}
L1d8f215:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d8f21f:;
switch(esi){case 0:goto L1d8f226;case 1:goto L1d8f251;case 2:goto L1d9113e;case 3:goto L1d8f2a5;case 4:goto L1d9113e;case 5:goto L1d8f33f;case 6:goto L1d9113e;case 7:goto L1d8f4cd;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d8f5d9;case 12:goto L1d8f7ca;case 13:goto L1d8f7fa;case 14:goto L1d9113e;case 15:goto L1d8f860;case 16:goto L1d9113e;case 17:goto L1d8f91a;case 18:goto L1d9113e;case 19:goto L1d8fa87;case 20:case 21:case 22:goto L1d9113e;case 23:goto L1d8fba1;case 24:goto L1d8fda7;case 25:goto L1d8fdeb;case 26:goto L1d9113e;case 27:goto L1d8fe73;case 28:goto L1d9113e;case 29:goto L1d8ff87;case 30:goto L1d9113e;case 31:goto L1d901d3;case 32:case 33:case 34:goto L1d9113e;case 35:goto L1d902a4;case 36:goto L1d9046b;case 37:goto L1d904ee;case 38:goto L1d9113e;case 39:goto L1d905ae;case 40:goto L1d9113e;case 41:goto L1d906b4;case 42:goto L1d9113e;case 43:goto L1d90966;case 44:case 45:case 46:goto L1d9113e;case 47:goto L1d90a7a;case 48:goto L1d90cc7;case 49:goto L1d90d80;case 50:goto L1d9113e;case 51:goto L1d90e3d;case 52:goto L1d9113e;case 53:goto L1d90e8f;case 54:goto L1d9113e;case 55:goto L1d90f52;case 56:case 57:case 58:goto L1d9113e;case 59:goto L1d9100a;default:BADJMP(0x1d8f21f,esi);}
L1d8f226:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
M32(edi,12)=x0[0];
M32(edi,16)=x3[0];
M32(eax,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f251:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=x6[0];
M32(edi,16)=x4[0];
M32(edi,20)=x4[0];
M32(edi,24)=x0[0];
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=x3[0];
M32(eax,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f2a5:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=x6[0];
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=x4[0];
M32(edi,36)=x4[0];
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=x0[0];
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=x3[0];
M32(eax,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f33f:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8f423;}
L1d8f37b:;
M32(edi,28)=0x0u;
x1=(V){0,0,0,0};
M32(edi,32)=x6[0];
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=x4[0];
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=x0[0];
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
M32(edi,112)=x3[0];
M32(edi,116)=x1[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f423:;
M32(edi,28)=x6[0];
x1=x3;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=x4[0];
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=x0[0];
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
M32(edi,112)=0x0u;
M32(edi,116)=x1[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f4cd:;
x3=v_d(M32(ebp,16));
esi=(esp+48);
x2=v_d(M32(ebp,20));
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
ecx=0x28u;
M32(esp,68)=0x0u;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(esp,76)=0x0u;
MV(esp,52)=x0;
M32(esp,80)=0x0u;
MV(esp,88)=x0;
M32(esp,104)=0x0u;
MV(esp,124)=x0;
M32(esp,112)=0x0u;
MV(esp,140)=x0;
M32(esp,116)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,160)=x0[0];
x0=(V){0,0,0,0};
MV(esp,172)=x0;
M32(esp,156)=0x0u;
x0=v_d(M32(esp,24));
M32(esp,48)=x5[0];
M32(esp,72)=x3[0];
M32(esp,84)=x6[0];
M32(esp,108)=x2[0];
M32(esp,120)=x4[0];
M32(esp,164)=0x0u;
M32(esp,168)=x3[0];
M32(esp,188)=0x0u;
M32(esp,192)=0x0u;
M32(esp,196)=x0[0];
M32(esp,200)=0x0u;
M32(esp,204)=x2[0];
M32(eax,0)=0x8u;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f5d9:;
x3=v_d(M32(ebp,16));
esi=(esp+48);
x2=v_d(M32(ebp,20));
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
ecx=0x3cu;
M32(esp,68)=0x0u;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(esp,92)=0x0u;
MV(esp,52)=x0;
M32(esp,96)=0x0u;
MV(esp,76)=x0;
M32(esp,120)=0x0u;
MV(esp,104)=x0;
M32(esp,144)=0x0u;
MV(esp,128)=x0;
M32(esp,148)=0x0u;
MV(esp,156)=x0;
M32(esp,204)=0x0u;
MV(esp,172)=x0;
M32(esp,212)=0x0u;
MV(esp,188)=x0;
M32(esp,252)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,208)=x0[0];
x0=(V){0,0,0,0};
MV(esp,220)=x0;
M32(esp,256)=0x0u;
MV(esp,236)=x0;
M32(esp,264)=0x0u;
x0=v_d(M32(esp,24));
M32(esp,260)=x0[0];
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
M32(esp,72)=x3[0];
M32(esp,100)=x6[0];
M32(esp,124)=x2[0];
M32(esp,152)=x4[0];
M32(esp,216)=x3[0];
M32(esp,268)=x2[0];
MV(esp,272)=x0;
M32(eax,0)=0xcu;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f719:;
eax=(esi+esi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8f728)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8f735:;
x1=v_d(M32(esp,36));
ecx=(edi+esi*4);
x2=v_d(M32(esp,20));
L1d8f744:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8f74e;}
L1d8f748:;
M32(ecx,0)=x2[0];
goto L1d8f753;
L1d8f74e:;
M32(edi+eax*4,0)=x1[0];
L1d8f753:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8f744;}
L1d8f75b:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f768:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8f7a2;}
L1d8f770:;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8f77f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8f78a:;
eax=M32(esp,44);
edi=(edi+esi*8);
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f7a2:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8fcf7;}
L1d8f7ab:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8f7b9;}
L1d8f7b0:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8fcf7;}
L1d8f7b9:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d8f7c3:;
switch(esi){case 0:goto L1d8f7ca;case 1:goto L1d8f7fa;case 2:goto L1d9113e;case 3:goto L1d8f860;case 4:goto L1d9113e;case 5:goto L1d8f91a;case 6:goto L1d9113e;case 7:goto L1d8fa87;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d8fba1;case 12:goto L1d8fda7;case 13:goto L1d8fdeb;case 14:goto L1d9113e;case 15:goto L1d8fe73;case 16:goto L1d9113e;case 17:goto L1d8ff87;case 18:goto L1d9113e;case 19:goto L1d901d3;case 20:case 21:case 22:goto L1d9113e;case 23:goto L1d902a4;case 24:goto L1d9046b;case 25:goto L1d904ee;case 26:goto L1d9113e;case 27:goto L1d905ae;case 28:goto L1d9113e;case 29:goto L1d906b4;case 30:goto L1d9113e;case 31:goto L1d90966;case 32:case 33:case 34:goto L1d9113e;case 35:goto L1d90a7a;case 36:goto L1d90cc7;case 37:goto L1d90d80;case 38:goto L1d9113e;case 39:goto L1d90e3d;case 40:goto L1d9113e;case 41:goto L1d90e8f;case 42:goto L1d9113e;case 43:goto L1d90f52;case 44:case 45:case 46:goto L1d9113e;case 47:goto L1d9100a;default:BADJMP(0x1d8f7c3,esi);}
L1d8f7ca:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x0[0];
M32(edi,20)=x3[0];
M32(eax,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f7fa:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=x6[0];
M32(edi,16)=x4[0];
M32(edi,20)=x4[0];
M32(edi,24)=x7[0];
M32(edi,28)=x7[0];
M32(edi,32)=x0[0];
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=x3[0];
M32(eax,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f860:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
x0=v_d(M32(ebp,8));
M32(edi,16)=0x0u;
M32(edi,20)=x6[0];
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=x4[0];
M32(edi,36)=x4[0];
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=x7[0];
M32(edi,52)=x7[0];
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=x0[0];
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=x3[0];
M32(eax,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f91a:;
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,68)=0x0u;
M32(esp,72)=0x0u;
esi=(esp+48);
M32(esp,152)=0x0u;
ecx=0x24u;
M32(esp,180)=0x0u;
MV(esp,52)=x0;
if((fa!=fb)){goto L1d8f9f5;}
L1d8f960:;
MV(esp,84)=x0;
M32(esp,76)=0x0u;
MV(esp,104)=x0;
M32(esp,136)=0x0u;
MV(esp,120)=x0;
M32(esp,144)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,156)=x0[0];
x0=(V){0,0,0,0};
M32(esp,80)=x6[0];
M32(esp,100)=x4[0];
M32(esp,140)=x7[0];
M32(esp,148)=0x0u;
MV(esp,160)=x0;
M32(esp,176)=0x0u;
M32(esp,184)=x3[0];
M32(esp,188)=0x0u;
M32(eax,0)=0x6u;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8f9f5:;
MV(esp,80)=x0;
M32(esp,96)=0x0u;
MV(esp,108)=x0;
M32(esp,100)=0x0u;
MV(esp,136)=x0;
M32(esp,124)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,160)=x0[0];
x0=(V){0,0,0,0};
M32(esp,76)=x6[0];
M32(esp,104)=x4[0];
M32(esp,128)=0x0u;
M32(esp,132)=x7[0];
M32(esp,156)=0x0u;
MV(esp,164)=x0;
M32(esp,184)=0x0u;
M32(esp,188)=x3[0];
M32(eax,0)=0x6u;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fa87:;
x3=v_d(M32(ebp,16));
esi=(esp+48);
x2=v_d(M32(ebp,20));
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
ecx=0x30u;
M32(esp,68)=0x0u;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(esp,76)=0x0u;
MV(esp,52)=x0;
M32(esp,80)=0x0u;
MV(esp,88)=x0;
M32(esp,104)=0x0u;
MV(esp,124)=x0;
M32(esp,112)=0x0u;
MV(esp,140)=x0;
M32(esp,116)=0x0u;
MV(esp,160)=x0;
M32(esp,196)=0x0u;
MV(esp,176)=x0;
M32(esp,220)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,192)=x0[0];
x0=(V){0,0,0,0};
MV(esp,204)=x0;
M32(esp,224)=0x0u;
x0=v_d(M32(esp,24));
M32(esp,48)=x5[0];
M32(esp,72)=x3[0];
M32(esp,84)=x6[0];
M32(esp,108)=x2[0];
M32(esp,120)=x4[0];
M32(esp,156)=x7[0];
M32(esp,200)=x3[0];
M32(esp,228)=x0[0];
M32(esp,232)=0x0u;
M32(esp,236)=x2[0];
M32(eax,0)=0x8u;
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fba1:;
x3=v_d(M32(ebp,16));
esi=(esp+48);
x2=v_d(M32(ebp,20));
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
ecx=0x48u;
M32(esp,68)=0x0u;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(esp,92)=0x0u;
MV(esp,52)=x0;
M32(esp,96)=0x0u;
MV(esp,76)=x0;
M32(esp,120)=0x0u;
MV(esp,104)=x0;
M32(esp,144)=0x0u;
MV(esp,128)=x0;
M32(esp,148)=0x0u;
MV(esp,156)=x0;
M32(esp,260)=0x0u;
MV(esp,172)=x0;
M32(esp,300)=0x0u;
MV(esp,188)=x0;
M32(esp,304)=0x0u;
MV(esp,208)=x0;
M32(esp,312)=0x0u;
MV(esp,224)=x0;
M32(eax,0)=0xcu;
eax=0;
MV(esp,240)=x0;
x0=v_d(M32(ebp,8));
M32(esp,256)=x0[0];
x0=(V){0,0,0,0};
MV(esp,268)=x0;
MV(esp,284)=x0;
x0=v_d(M32(esp,24));
M32(esp,308)=x0[0];
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
M32(esp,72)=x3[0];
M32(esp,100)=x6[0];
M32(esp,124)=x2[0];
M32(esp,152)=x4[0];
M32(esp,204)=x7[0];
M32(esp,264)=x3[0];
M32(esp,316)=x2[0];
MV(esp,320)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fcf7:;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8fd06)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8fd13:;
x1=v_d(M32(esp,36));
ecx=(edi+esi*4);
x2=v_d(M32(esp,20));
L1d8fd22:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8fd2c;}
L1d8fd26:;
M32(ecx,0)=x2[0];
goto L1d8fd31;
L1d8fd2c:;
M32(edi+eax*4,0)=x1[0];
L1d8fd31:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8fd22;}
L1d8fd39:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fd46:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8fd7f;}
L1d8fd4e:;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d8fd5c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d8fd67:;
eax=M32(esp,44);
edi=(edi+esi*8);
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fd7f:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d903bb;}
L1d8fd88:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d8fd96;}
L1d8fd8d:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d903bb;}
L1d8fd96:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d8fda0:;
switch(esi){case 0:goto L1d8fda7;case 1:goto L1d8fdeb;case 2:goto L1d9113e;case 3:goto L1d8fe73;case 4:goto L1d9113e;case 5:goto L1d8ff87;case 6:goto L1d9113e;case 7:goto L1d901d3;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d902a4;case 12:goto L1d9046b;case 13:goto L1d904ee;case 14:goto L1d9113e;case 15:goto L1d905ae;case 16:goto L1d9113e;case 17:goto L1d906b4;case 18:goto L1d9113e;case 19:goto L1d90966;case 20:case 21:case 22:goto L1d9113e;case 23:goto L1d90a7a;case 24:goto L1d90cc7;case 25:goto L1d90d80;case 26:goto L1d9113e;case 27:goto L1d90e3d;case 28:goto L1d9113e;case 29:goto L1d90e8f;case 30:goto L1d9113e;case 31:goto L1d90f52;case 32:case 33:case 34:goto L1d9113e;case 35:goto L1d9100a;default:BADJMP(0x1d8fda0,esi);}
L1d8fda7:;
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=x6[0];
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,20)=x3[0];
M32(edi,24)=x0[0];
x0=v_d(M32(ebp,20));
M32(edi,28)=x0[0];
M32(eax,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fdeb:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=x6[0];
M32(edi,16)=x4[0];
M32(edi,20)=x4[0];
M32(edi,24)=x7[0];
M32(edi,28)=x7[0];
M32(edi,32)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=x3[0];
M32(edi,48)=x0[0];
x0=v_d(M32(ebp,20));
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=x0[0];
M32(eax,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8fe73:;
x0=v_d(M32(0x398fc00u,0));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
x1=v_d(M32(ebp,8));
M32(edi,20)=x6[0];
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
x2=v_d(M32(ebp,16));
x4=S_mulss(x4,x0);
x7=S_mulss(x7,x0);
M32(edi,32)=x4[0];
M32(edi,36)=x4[0];
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=x7[0];
M32(edi,52)=x7[0];
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
x3=S_mulss(x3,x0);
x1=S_mulss(x1,x0);
M32(esp,24)=x3[0];
x3=v_d(M32(ebp,20));
M32(edi,72)=x1[0];
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x0=v_d(M32(esp,24));
M32(edi,92)=x0[0];
M32(edi,96)=0x0u;
M32(edi,100)=0x0u;
M32(edi,104)=x2[0];
M32(edi,108)=0x0u;
M32(edi,112)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(edi,124)=x3[0];
M32(eax,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d8ff87:;
M32(esp,48)=x5[0];
x0=(V){0,0,0,0};
M32(esp,68)=0x0u;
M32(esp,72)=0x0u;
M32(esp,152)=0x0u;
M32(esp,180)=0x0u;
M32(esp,196)=0x0u;
M32(esp,200)=0x0u;
M32(esp,228)=0x0u;
MV(esp,52)=x0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d900c3;}
L1d8ffe5:;
MV(esp,84)=x0;
M32(esp,76)=0x0u;
MV(esp,104)=x0;
M32(esp,136)=0x0u;
MV(esp,120)=x0;
M32(esp,144)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,156)=x0[0];
x0=(V){0,0,0,0};
MV(esp,160)=x0;
M32(esp,148)=0x0u;
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,176)=0x0u;
M32(esp,80)=x6[0];
M32(esp,100)=x4[0];
M32(esp,192)=x0[0];
M32(esp,204)=x0[0];
x0=(V){0,0,0,0};
MV(esp,208)=x0;
M32(esp,188)=0x0u;
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,236)=0x0u;
M32(esp,140)=x7[0];
M32(esp,184)=x3[0];
M32(esp,224)=x0[0];
M32(esp,232)=x0[0];
goto L1d901ba;
L1d900c3:;
MV(esp,80)=x0;
M32(esp,96)=0x0u;
MV(esp,108)=x0;
M32(esp,100)=0x0u;
MV(esp,136)=x0;
M32(esp,124)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,160)=x0[0];
x0=(V){0,0,0,0};
MV(esp,164)=x0;
M32(esp,128)=0x0u;
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,156)=0x0u;
M32(esp,76)=x6[0];
M32(esp,104)=x4[0];
M32(esp,192)=x0[0];
M32(esp,208)=x0[0];
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,184)=0x0u;
M32(esp,132)=x7[0];
M32(esp,188)=x3[0];
M32(esp,204)=0x0u;
M32(esp,212)=0x0u;
M32(esp,216)=0x0u;
M32(esp,220)=x0[0];
M32(esp,224)=0x0u;
M32(esp,232)=0x0u;
M32(esp,236)=x0[0];
L1d901ba:;
ecx=0x30u;
M32(eax,0)=0x6u;
esi=(esp+48);
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d901d3:;
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
MV(esp,52)=x0;
ecx=0x40u;
esi=(esp+48);
MV(esp,68)=x0;
M32(eax,0)=0x8u;
eax=0;
MV(esp,88)=x0;
MV(esp,104)=x0;
MV(esp,124)=x0;
MV(esp,140)=x0;
MV(esp,160)=x0;
MV(esp,176)=x0;
x0=v_d(M32(ebp,8));
M32(esp,192)=x0[0];
x0=(V){0,0,0,0};
MV(esp,196)=x0;
MV(esp,212)=x0;
MV(esp,232)=x0;
MV(esp,248)=x0;
x0=v_d(M32(ebp,16));
M32(esp,264)=x0[0];
x0=(V){0,0,0,0};
MV(esp,268)=x0;
MV(esp,284)=x0;
x0=v_d(M32(ebp,20));
M32(esp,84)=x6[0];
M32(esp,120)=x4[0];
M32(esp,156)=x7[0];
M32(esp,228)=x3[0];
M32(esp,300)=x0[0];
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d902a4:;
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
MV(esp,52)=x0;
ecx=0x60u;
esi=(esp+48);
MV(esp,68)=x0;
M32(eax,0)=0xcu;
eax=0;
MV(esp,84)=x0;
MV(esp,104)=x0;
MV(esp,120)=x0;
MV(esp,136)=x0;
MV(esp,156)=x0;
MV(esp,172)=x0;
MV(esp,188)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
MV(esp,240)=x0;
x0=v_d(M32(ebp,8));
M32(esp,256)=x0[0];
x0=(V){0,0,0,0};
MV(esp,260)=x0;
MV(esp,276)=x0;
MV(esp,292)=x0;
MV(esp,312)=x0;
MV(esp,328)=x0;
MV(esp,344)=x0;
x0=v_d(M32(ebp,16));
M32(esp,360)=x0[0];
x0=(V){0,0,0,0};
MV(esp,364)=x0;
MV(esp,380)=x0;
MV(esp,396)=x0;
x0=v_d(M32(ebp,20));
M32(esp,412)=x0[0];
x0=(V){0,0,0,0};
M32(esp,100)=x6[0];
M32(esp,152)=x4[0];
M32(esp,204)=x7[0];
M32(esp,308)=x3[0];
MV(esp,416)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d903bb:;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d903c9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d903d6:;
x1=v_d(M32(esp,36));
ecx=(edi+esi*4);
x2=v_d(M32(esp,20));
L1d903e5:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d903ef;}
L1d903e9:;
M32(ecx,0)=x2[0];
goto L1d903f4;
L1d903ef:;
M32(edi+eax*4,0)=x1[0];
L1d903f4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d903e5;}
L1d903fc:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90409:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d90443;}
L1d90411:;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d90420)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d9042b:;
eax=M32(esp,44);
edi=(edi+esi*8);
ecx=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90443:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d90bf1;}
L1d9044c:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9045a;}
L1d90451:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d90bf1;}
L1d9045a:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d90464:;
switch(esi){case 0:goto L1d9046b;case 1:goto L1d904ee;case 2:goto L1d9113e;case 3:goto L1d905ae;case 4:goto L1d9113e;case 5:goto L1d906b4;case 6:goto L1d9113e;case 7:goto L1d90966;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d90a7a;case 12:goto L1d90cc7;case 13:goto L1d90d80;case 14:goto L1d9113e;case 15:goto L1d90e3d;case 16:goto L1d9113e;case 17:goto L1d90e8f;case 18:goto L1d9113e;case 19:goto L1d90f52;case 20:case 21:case 22:goto L1d9113e;case 23:goto L1d9100a;default:BADJMP(0x1d90464,esi);}
L1d9046b:;
x0=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
M32(esp,640)=x0[0];
x0=v_d(M32(ebp,16));
M32(esp,648)=x0[0];
x0=v_d(M32(ebp,20));
M32(esp,652)=x0[0];
M32(esp,624)=x5[0];
M32(esp,628)=x6[0];
M32(esp,632)=x4[0];
M32(esp,636)=x7[0];
x0=MV(esp,624);
M32(eax,0)=0x1u;
eax=0;
M32(esp,644)=x3[0];
MV(edi,0)=x0;
x0=MV(esp,640);
MV(edi,16)=x0;
MV(edi,32)=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d904ee:;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp,8));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=x6[0];
M32(edi,16)=x4[0];
M32(edi,20)=x4[0];
M32(edi,24)=x7[0];
M32(edi,28)=x7[0];
M32(edi,32)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=x3[0];
M32(edi,48)=x0[0];
x0=v_d(M32(ebp,20));
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=x0[0];
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(eax,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d905ae:;
x1=v_d(M32(0x398fc00u,0));
esi=(esp+48);
x0=(V){0,0,0,0};
x4=S_mulss(x4,x1);
ecx=0x30u;
M32(esp,72)=0x0u;
MV(esp,52)=x0;
M32(esp,76)=0x0u;
MV(esp,104)=x0;
M32(esp,88)=0x0u;
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x1);
M32(esp,92)=0x0u;
x7=S_mulss(x7,x1);
M32(esp,144)=0x0u;
M32(esp,120)=x0[0];
x0=(V){0,0,0,0};
MV(esp,124)=x0;
M32(esp,148)=0x0u;
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,x1);
M32(eax,0)=0x4u;
eax=0;
x3=S_mulss(x3,x1);
M32(esp,152)=x0[0];
x0=(V){0,0,0,0};
MV(esp,156)=x0;
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,x1);
M32(esp,48)=x5[0];
M32(esp,68)=x6[0];
M32(esp,172)=x0[0];
x0=(V){0,0,0,0};
M32(esp,80)=x4[0];
M32(esp,84)=x4[0];
M32(esp,96)=x7[0];
M32(esp,100)=x7[0];
M32(esp,140)=x3[0];
MV(esp,176)=x0;
MV(esp,192)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d906b4:;
M32(esp,48)=x5[0];
x0=(V){0,0,0,0};
M32(esp,68)=0x0u;
M32(esp,72)=0x0u;
M32(esp,152)=0x0u;
M32(esp,180)=0x0u;
M32(esp,196)=0x0u;
M32(esp,200)=0x0u;
M32(esp,228)=0x0u;
MV(esp,52)=x0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d90823;}
L1d90712:;
MV(esp,84)=x0;
M32(esp,76)=0x0u;
MV(esp,104)=x0;
M32(esp,136)=0x0u;
MV(esp,120)=x0;
M32(esp,144)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,156)=x0[0];
x0=(V){0,0,0,0};
MV(esp,160)=x0;
M32(esp,148)=0x0u;
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,176)=0x0u;
M32(esp,80)=x6[0];
M32(esp,100)=x4[0];
M32(esp,192)=x0[0];
M32(esp,204)=x0[0];
x0=(V){0,0,0,0};
MV(esp,208)=x0;
M32(esp,188)=0x0u;
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,332)=0x0u;
M32(esp,140)=x7[0];
M32(esp,184)=x3[0];
M32(esp,224)=x0[0];
M32(esp,232)=x0[0];
x0=(V){0,0,0,0};
MV(esp,236)=x0;
MV(esp,252)=x0;
MV(esp,268)=x0;
MV(esp,284)=x0;
MV(esp,300)=x0;
MV(esp,316)=x0;
goto L1d9094d;
L1d90823:;
MV(esp,80)=x0;
M32(esp,96)=0x0u;
MV(esp,108)=x0;
M32(esp,100)=0x0u;
MV(esp,136)=x0;
M32(esp,124)=0x0u;
x0=v_d(M32(ebp,8));
M32(esp,160)=x0[0];
x0=(V){0,0,0,0};
MV(esp,164)=x0;
M32(esp,128)=0x0u;
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,156)=0x0u;
M32(esp,76)=x6[0];
M32(esp,104)=x4[0];
M32(esp,192)=x0[0];
M32(esp,208)=x0[0];
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,184)=0x0u;
M32(esp,132)=x7[0];
M32(esp,188)=x3[0];
M32(esp,220)=x0[0];
M32(esp,236)=x0[0];
x0=(V){0,0,0,0};
M32(esp,204)=0x0u;
M32(esp,212)=0x0u;
M32(esp,216)=0x0u;
M32(esp,224)=0x0u;
M32(esp,232)=0x0u;
MV(esp,240)=x0;
MV(esp,256)=x0;
MV(esp,272)=x0;
MV(esp,288)=x0;
MV(esp,304)=x0;
MV(esp,320)=x0;
L1d9094d:;
ecx=0x48u;
M32(eax,0)=0x6u;
esi=(esp+48);
eax=0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90966:;
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
MV(esp,52)=x0;
ecx=0x60u;
esi=(esp+48);
MV(esp,68)=x0;
M32(eax,0)=0x8u;
eax=0;
MV(esp,88)=x0;
MV(esp,104)=x0;
MV(esp,124)=x0;
MV(esp,140)=x0;
MV(esp,160)=x0;
MV(esp,176)=x0;
x0=v_d(M32(ebp,8));
M32(esp,192)=x0[0];
x0=(V){0,0,0,0};
MV(esp,196)=x0;
MV(esp,212)=x0;
MV(esp,232)=x0;
MV(esp,248)=x0;
x0=v_d(M32(ebp,16));
M32(esp,264)=x0[0];
x0=(V){0,0,0,0};
MV(esp,268)=x0;
MV(esp,284)=x0;
x0=v_d(M32(ebp,20));
M32(esp,300)=x0[0];
x0=(V){0,0,0,0};
M32(esp,84)=x6[0];
M32(esp,120)=x4[0];
M32(esp,156)=x7[0];
M32(esp,228)=x3[0];
MV(esp,304)=x0;
MV(esp,320)=x0;
MV(esp,336)=x0;
MV(esp,352)=x0;
MV(esp,368)=x0;
MV(esp,384)=x0;
MV(esp,400)=x0;
MV(esp,416)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90a7a:;
x0=(V){0,0,0,0};
M32(esp,48)=x5[0];
MV(esp,52)=x0;
ecx=0x90u;
esi=(esp+48);
MV(esp,68)=x0;
M32(eax,0)=0xcu;
eax=0;
MV(esp,84)=x0;
MV(esp,104)=x0;
MV(esp,120)=x0;
MV(esp,136)=x0;
MV(esp,156)=x0;
MV(esp,172)=x0;
MV(esp,188)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
MV(esp,240)=x0;
x0=v_d(M32(ebp,8));
M32(esp,256)=x0[0];
x0=(V){0,0,0,0};
MV(esp,260)=x0;
MV(esp,276)=x0;
MV(esp,292)=x0;
MV(esp,312)=x0;
MV(esp,328)=x0;
MV(esp,344)=x0;
x0=v_d(M32(ebp,16));
M32(esp,360)=x0[0];
x0=(V){0,0,0,0};
MV(esp,364)=x0;
MV(esp,380)=x0;
MV(esp,396)=x0;
x0=v_d(M32(ebp,20));
M32(esp,412)=x0[0];
x0=(V){0,0,0,0};
M32(esp,100)=x6[0];
M32(esp,152)=x4[0];
M32(esp,204)=x7[0];
M32(esp,308)=x3[0];
MV(esp,416)=x0;
MV(esp,432)=x0;
MV(esp,448)=x0;
MV(esp,464)=x0;
MV(esp,480)=x0;
MV(esp,496)=x0;
MV(esp,512)=x0;
MV(esp,528)=x0;
MV(esp,544)=x0;
MV(esp,560)=x0;
MV(esp,576)=x0;
MV(esp,592)=x0;
MV(esp,608)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90bf1:;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d90c00)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d90c0d:;
x1=v_d(M32(esp,36));
ecx=(edi+esi*4);
x2=v_d(M32(esp,20));

L1d90c20:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d90c2a;}
L1d90c24:;
M32(ecx,0)=x2[0];
goto L1d90c2f;
L1d90c2a:;
M32(edi+eax*4,0)=x1[0];
L1d90c2f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d90c20;}
L1d90c37:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90c44:;
ecx=M32(ebp,24);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d90c9f;}
L1d90c4c:;
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d90c5c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d90c69:;
x0=v_d(M32(esp,32));
ecx=(edi+esi*4);
x0=S_mulss(x0,v_d(M32(0x398fca8u,0)));

L1d90c80:;
M32(edi+eax*4,0)=x0[0];
ecx=(ecx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx-0x4u,0)=x0[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d90c80;}
L1d90c92:;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90c9f:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d910fa;}
L1d90ca8:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d90cb6;}
L1d90cad:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d910fa;}
L1d90cb6:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9113e;}
L1d90cc0:;
switch(esi){case 0:goto L1d90cc7;case 1:goto L1d90d80;case 2:goto L1d9113e;case 3:goto L1d90e3d;case 4:goto L1d9113e;case 5:goto L1d90e8f;case 6:goto L1d9113e;case 7:goto L1d90f52;case 8:case 9:case 10:goto L1d9113e;case 11:goto L1d9100a;default:BADJMP(0x1d90cc0,esi);}
L1d90cc7:;
x0=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
x4=S_mulss(x4,x4);
x5=S_mulss(x5,x5);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x0);
x5=S_addss(x5,x4);
M32(esp,32)=x4[0];
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x5=S_addss(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d90d0c;}
L1d90d06:;
x0=S_sqrtsd(x0,x0);
goto L1d90d11;
L1d90d0c:;
g_x0=x0;CP(0x1d90d11)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d90d11:;
x2=v_d(M32(esp,20));
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x2=S_mulss(x2,x2);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,24));
x2=S_addss(x2,v_d(M32(esp,32)));
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x2=S_addss(x2,x0);
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d90d53;}
L1d90d4d:;
x0=S_sqrtsd(x0,x0);
goto L1d90d58;
L1d90d53:;
g_x0=x0;CP(0x1d90d58)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d90d58:;
eax=M32(esp,36);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=eax;
eax=M32(ebp,32);
M32(esp,40)=x0[0];
ecx=M32(esp,40);
M32(eax,0)=0x1u;
eax=0;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90d80:;
x4=S_mulss(x4,x4);
x0=(V){0,0,0,0};
x6=S_mulss(x6,x6);
x1=(V){0,0,0,0};
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x3=S_mulss(x3,x3);
x6=S_addss(x6,x4);
M32(esp,32)=x4[0];
x3=S_mulss(x3,v_d(M32(0x398fae0u,0)));
x6=S_addss(x6,x3);
x0=S_cvtss2sd(x0,x6);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d90dc0;}
L1d90dba:;
x0=S_sqrtsd(x0,x0);
goto L1d90dc5;
L1d90dc0:;
g_x0=x0;CP(0x1d90dc5)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d90dc5:;
x1=v_d(M32(esp,36));
x0=S_cvtsd2ss(x0,x0);
x1=S_mulss(x1,x1);
M32(esp,20)=x0[0];
x0=v_d(M32(ebp,8));
x1=S_addss(x1,v_d(M32(esp,32)));
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d90e06;}
L1d90e00:;
x0=S_sqrtsd(x0,x0);
goto L1d90e0b;
L1d90e06:;
g_x0=x0;CP(0x1d90e0b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d90e0b:;
eax=M32(ebp,32);
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
x0=v_d(M32(esp,20));
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=x0[0];
M32(eax,0)=0x2u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90e3d:;
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x1=v_d(M32(ebp,8));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=x1[0];
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=x6[0];
M32(edi,24)=0x0u;
M32(edi,28)=x3[0];
M32(eax,0)=0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90e8f:;
x0=v_d(M32(0x398fc00u,0));
x1=v_d(M32(ebp,8));
x4=S_mulss(x4,x0);
x7=S_mulss(x7,x0);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
M32(edi,0)=x5[0];
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d90f02;}
L1d90eb5:;
M32(edi,4)=x4[0];
M32(edi,8)=0x0u;
M32(edi,12)=x1[0];
M32(edi,16)=0x0u;
M32(edi,20)=x7[0];
M32(edi,24)=0x0u;
M32(edi,28)=x4[0];
M32(edi,32)=x6[0];
M32(edi,36)=0x0u;
M32(edi,40)=x3[0];
M32(edi,44)=x7[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90f02:;
M32(edi,4)=0x0u;
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x1[0];
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=x6[0];
M32(edi,32)=x4[0];
M32(edi,36)=x7[0];
x7=x3;
M32(edi,40)=0x0u;
M32(edi,44)=x7[0];
M32(eax,0)=0x6u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d90f52:;
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(esp,24));
x2=v_d(M32(ebp,8));
x3=v_d(M32(ebp,16));
x3=S_mulss(x3,v_d(M32(0x398fce4u,0)));
x4=S_mulss(x4,x1);
x7=S_mulss(x7,x1);
x6=S_mulss(x6,x1);
x2=S_mulss(x2,x1);
x1=v_d(M32(ebp,20));
x1=S_mulss(x1,v_d(M32(0x398fce4u,0)));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x2[0];
M32(edi,20)=0x0u;
M32(edi,24)=x3[0];
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(esp,24)=x6[0];
x6=v_d(M32(esp,20));
x0=v_d(M32(esp,24));
M32(edi,36)=x6[0];
M32(edi,40)=x4[0];
M32(edi,44)=x7[0];
M32(edi,48)=0x0u;
M32(edi,52)=x0[0];
M32(edi,56)=0x0u;
M32(edi,60)=x1[0];
M32(eax,0)=0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9100a:;
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(esp,24));
x2=v_d(M32(ebp,8));
x3=v_d(M32(ebp,16));
x3=S_mulss(x3,v_d(M32(0x398fce4u,0)));
x4=S_mulss(x4,x1);
x7=S_mulss(x7,x1);
x6=S_mulss(x6,x1);
x2=S_mulss(x2,x1);
x1=v_d(M32(ebp,20));
x1=S_mulss(x1,v_d(M32(0x398fce4u,0)));
M32(edi,0)=x5[0];
M32(edi,4)=0x0u;
M32(edi,8)=x4[0];
M32(edi,12)=x7[0];
M32(edi,16)=x2[0];
M32(edi,20)=0x0u;
M32(edi,24)=x3[0];
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(esp,24)=x6[0];
x6=v_d(M32(esp,20));
x0=v_d(M32(esp,24));
M32(edi,52)=x6[0];
M32(edi,56)=x4[0];
M32(edi,60)=x7[0];
M32(edi,64)=0x0u;
M32(edi,68)=x0[0];
M32(edi,72)=0x0u;
M32(edi,76)=x1[0];
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(eax,0)=0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d910fa:;
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d9110a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d91139;}
L1d91113:;
x1=v_d(M32(esp,36));
ecx=(edi+esi*4);
x2=v_d(M32(esp,20));
L1d91122:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9112c;}
L1d91126:;
M32(ecx,0)=x2[0];
goto L1d91131;
L1d9112c:;
M32(edi+eax*4,0)=x1[0];
L1d91131:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d91122;}
L1d91139:;
eax=M32(ebp,32);
M32(eax,0)=esi;
L1d9113e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
