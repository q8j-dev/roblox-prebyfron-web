#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_71a260(u32,u32);
u32 f_9de7f0(u32,u32);
u32 f_df14c0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2319660(u32,u32);
u32 f_2319d10(u32,u32);
u32 f_2319fc0(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231b950(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_231c2a0(u32,u32);
u32 f_23240d0(u32,u32);
u32 f_23241f0(u32,u32);
u32 f_2324300(u32,u32);
u32 f_23244e0(u32,u32);
u32 f_23273a0(u32,u32);
u32 f_23df270(u32,u32);
u32 f_23f6fa0(u32,u32);
u32 f_24668e0(u32,u32);
u32 f_2471c40(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_26d9980(u32,u32);
u32 f_26d99e0(u32,u32);
u32 f_26d9a50(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_2323c8c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323c8c:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x6cu;
goto L2452810;
L2452810:;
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
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
edx=ecx;
esi=M32(edi,28);
esi=esi*M32(edi,24);
eax=M32(edi,12);
ecx=M32(edi,36);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24528dd;}
L245285e:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2452a43;}
L245286b:;
TRAP(0x245286b);
L24528dd:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245295d;}
L24528e2:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2452a43;}
L24528ef:;
TRAP(0x24528ef);
L245295d:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2452a43;}
L245296a:;
TRAP(0x245296a);
L2452a43:;
eax=0;
TRAP(0x2452a45);
}
u32 f_2323c97(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x5=g_x5;u32 fa=0,fb=0;u32 fr=0;
L2323c97:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x68u;
goto L245c330;
L245c330:;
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
edx=M32(ebx,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e4a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
{u32 a=M32(edx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L245c682;}
L245c36e:;
eax=M32(ecx-0x8u,0);
esi=M32(eax,4);
eax=M32(esi+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L245c3d1;}
L245c37c:;
edi=M32(edx,32);
edi=edi*M32(edx,28);
x1=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x1=S_shufps(x1,x1,0);
edi=edi*M32(edx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c3a1:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c3c4;}
L245c3b1:;
ecx=edi;
L245c3b3:;
x0=MV(eax,0);
x0=S_addps(x0,x1);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c3b3;}
L245c3c4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c3a1;}
L245c3ca:;
eax=0;
goto L245c696;
L245c3d1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c430;}
L245c3d6:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x1=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x1=S_shufps(x1,x1,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c3fb:;

L245c400:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c423;}
L245c410:;
ecx=edi;
L245c412:;
x0=MV(eax,0);
x0=S_subps(x0,x1);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c412;}
L245c423:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c400;}
L245c429:;
eax=0;
goto L245c696;
L245c430:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c492;}
L245c435:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x1=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x1=S_shufps(x1,x1,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c45a:;

L245c460:;
eax=M32(edx,8);
eax=eax*esi;
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c485;}
L245c470:;
ecx=edi;
L245c472:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_mulps(x0,x1);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c472;}
L245c485:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c460;}
L245c48b:;
eax=0;
goto L245c696;
L245c492:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c4f2;}
L245c497:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x1=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x1=S_shufps(x1,x1,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c4bc:;

L245c4c0:;
eax=M32(edx,8);
eax=eax*esi;
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c4e5;}
L245c4d0:;
ecx=edi;
L245c4d2:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_divps(x0,x1);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c4d2;}
L245c4e5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c4c0;}
L245c4eb:;
eax=0;
goto L245c696;
L245c4f2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c552;}
L245c4f7:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x1=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x1=S_shufps(x1,x1,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c51c:;

L245c520:;
eax=M32(edx,8);
eax=eax*esi;
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c545;}
L245c530:;
ecx=edi;
L245c532:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_maxps(x0,x1);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c532;}
L245c545:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c520;}
L245c54b:;
eax=0;
goto L245c696;
L245c552:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c5b2;}
L245c557:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x1=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x1=S_shufps(x1,x1,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c57c:;

L245c580:;
eax=M32(edx,8);
eax=eax*esi;
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c5a5;}
L245c590:;
ecx=edi;
L245c592:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_minps(x0,x1);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c592;}
L245c5a5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c580;}
L245c5ab:;
eax=0;
goto L245c696;
L245c5b2:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c5c9;}
L245c5b7:;
x1=v_d(M32(esi+ecx,84));
ecx=edx;
g_x1=x1;CP(0x245c5c4)g_esp=esp;eax=f_24668e0(ecx,0);esp+=4;edx=RG(edx);
goto L245c696;
L245c5c9:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c626;}
L245c5ce:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x2=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x2=S_shufps(x2,x2,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c5f3:;
eax=M32(edx,8);
eax=eax*esi;
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c619;}
L245c603:;
ecx=edi;
L245c605:;
x0=MV(eax,0);
x1=x2;
x1=S_subps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c605;}
L245c619:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c5f3;}
L245c61f:;
eax=0;
goto L245c696;
L245c626:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c682;}
L245c62b:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
x2=v_d(M32(esi+ecx,84));
esi=0;
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
x2=S_shufps(x2,x2,0);
edi=edi*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c67e;}
L245c64c:;

L245c650:;
eax=M32(edx,8);
eax=eax*esi;
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L245c678;}
L245c660:;
ecx=edi;
L245c662:;
eax=(eax+16);
x1=x2;
x0=MV(eax-0x10u,0);
x1=S_divps(x1,x0);
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L245c662;}
L245c678:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L245c650;}
L245c67e:;
eax=0;
goto L245c696;
L245c682:;
eax=M32(ecx-0x8u,0);
ecx=ecx+0xfffffff8u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
ecx=ecx+eax;
g_x3=x3;g_x5=x5;CP(0x245c696)g_esp=esp;eax=f_23df270(ecx,0);esp+=12;edx=RG(edx);
L245c696:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2323ca2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2323ca2:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x64u;
goto L2466b40;
L2466b40:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
edx=M32(edi,28);
edx=edx*M32(edi,24);
{u32 a=M32(edi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,36);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L2466be1;}
L2466b8c:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2466c4a;}
L2466b96:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x1=v_d(M32(eax+esi,80));
x2=v_d(M32(eax+esi,76));
eax=M32(ebp-0x14u,0);
x1=S_shufps(x1,x1,0);
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2466bd9;}
L2466bc3:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_maxps(x0,x2);
x0=S_minps(x0,x1);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2466bc3;}
L2466bd9:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2466b96;}
L2466bdf:;
goto L2466c4a;
L2466be1:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2466c4a;}
L2466bea:;

L2466bf0:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2466c3e;}
L2466c02:;
eax=M32(esi-0x8u,0);
x1=v_d(M32(ecx,0));
eax=M32(eax,4);
x0=v_d(M32(eax+esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L2466c1e;}
L2466c17:;
M32(ecx,0)=x0[0];
x1=x0;
L2466c1e:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=v_d(M32(eax+esi,80));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2466c33;}
L2466c2f:;
M32(ecx,0)=x0[0];
L2466c33:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2466c02;}
L2466c3b:;
eax=M32(ebp-0x18u,0);
L2466c3e:;
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2466bf0;}
L2466c4a:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2323cad(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2323cad:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x60u;
goto L24470a0;
L24470a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28406c5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=M32(ecx-0x8u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
eax=M32(eax+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(edi,20);
ecx=(eax+edx);
if(!((i32)fr<0)){ecx=eax;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447220;}
L24470e4:;
ecx=M32(ebp,8);
esi=(edi+12);
eax=M32(edi,8);
ebx=0;
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,0);
ecx=M32(ecx,4);
ecx=ecx-edi;
M32(ebp-0x18u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2447121;}
L244710f:;

L2447110:;
eax=M32(esi,12);
esi=(esi+44);
eax=eax*M32(esi-0x2cu,0);
ebx=ebx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447110;}
L2447121:;
edi=M32(ebp,16);
esi=0x1u;
{u8 a=M8(edi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2447160;}
L244712f:;
eax=ebx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L244713e;}
L2447138:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L244713e:;
if(!zf){goto L2447147;}
L2447140:;
esi=0x8u;
goto L2447160;
L2447147:;
esi=ebx;
{u32 b=0x80000003u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L2447156;}
L2447151:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffcu;
{u32 a=esi;u32 r=a+1;esi=r;}
L2447156:;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&0xfffffffdu;
esi=esi+0x4u;
L2447160:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2447165);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=eax*esi;
esp-=4;M32(esp,0)=esi;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=ebx;
ecx=M32(ecx,0);
edx=(u32)((i32)eax>>31);
ebx=ecx;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244717a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
CP(0x2447182)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L244718c:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L244719b:;
esi=M32(ebp,8);
eax=0x2e8ba2e9u;
M32(ebp,16)=0x0u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244720b;}
L24471bd:;
ebx=0;

L24471c0:;
esi=M32(esi,0);
esi=esi+ebx;
eax=M32(esi,8);
eax=eax*M32(esi,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x24471d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
esp=esp+0xcu;
eax=eax*M32(esi,24);
ebx=ebx+0x2cu;
esi=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,16)=esi;
edi=(edi+eax*4);
eax=M32(ebp,8);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((ca<cb)){goto L24471c0;}
L244720b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2447220:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244795f;}
L2447229:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244782b;}
L2447231:;
eax=M32(edi,8);
ebx=(edi+12);
ecx=M32(ebp,8);
esi=M32(edi,24);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,0);
ecx=M32(ecx,4);
M32(ebp-0x1cu,0)=eax;
ecx=ecx-edi;
M32(ebp-0x4cu,0)=eax;
eax=0;
M32(ebp-0x40u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x20u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=edx;
if(((i32)fr==0)){goto L24472c8;}
L2447277:;
edi=0;
esi=eax;

L2447280:;
{u32 a=M32(ebx-0x4u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx-0x4u);
ecx=(ebp-0x24u);
if((ca<cb)){ecx=eax;}
eax=(ebp-0x4cu);
edx=M32(ecx,0);
ecx=M32(ebx,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
if(((i32)fa<(i32)fb)){eax=ebx;}
M32(ebp-0x24u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,16);
ebx=ebx+0x2cu;
eax=eax*ecx;
edi=edi+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447280;}
L24472ba:;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x38u,0)=edx;
goto L24472ca;
L24472c8:;
edi=0;
L24472ca:;
eax=M32(ebp,16);
ebx=0x1u;
M32(ebp-0x48u,0)=ebx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244730f;}
L24472db:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L24472ea;}
L24472e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L24472ea:;
if(!zf){goto L24472f3;}
L24472ec:;
ebx=0x8u;
goto L244730c;
L24472f3:;
ebx=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L2447302;}
L24472fd:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L2447302:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0xfffffffdu;
ebx=ebx+0x4u;
L244730c:;
M32(ebp-0x48u,0)=ebx;
L244730f:;
eax=M32(ebp-0x30u,0);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2447314);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,16);
eax=eax*ebx;
ecx=M32(ebp,12);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=edi;
ecx=M32(ecx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2447329);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2447335)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
edi=M32(edx,0);
M32(ebp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447345:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447354:;
M32(ebp-0x80u,0)=edi;
ecx=M32(edx,4);
M32(ebp-0x7cu,0)=ecx;
eax=M32(edx,8);
M32(ebp-0x78u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x74u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x70u,0)=eax;
eax=M32(edx,20);
M32(ebp-0x6cu,0)=eax;
eax=M32(edx,24);
M32(ebp-0x68u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x64u,0)=eax;
eax=M32(edx,32);
M32(ebp-0x60u,0)=eax;
eax=M32(edx,36);
M32(ebp-0x5cu,0)=eax;
eax=M32(edx,40);
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244739f;}
L2447397:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x80u,0);
M32(ebp,12)=edi;
L244739f:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2447424;}
L24473ad:;
eax=M32(ebp,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24473be);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24473ca)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x80u,0);
M32(ebp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24473df;}
L24473d4:;
eax=M32(ebp-0x58u,0);
eax=eax*M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2447424;}
L24473df:;
M32(ebp-0x4u,0)=0x1u;
L24473e6:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L24473ed:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244740c;}
L24473f9:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447c8c;}
L2447404:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244740c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L244740c:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2447424:;
eax=M32(ebp,8);
M32(ebp-0x2cu,0)=0x0u;
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x40u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L24477c2;}
L244744f:;
edx=0;
M32(ebp-0x10u,0)=edx;


L2447460:;
{u32 a=M32(edx+ebx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L244767a;}
L244746e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244750f;}
L2447477:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(edx+ebx,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244750c;}
L2447486:;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;

L2447490:;
ecx=M32(edx+ebx,24);
ecx=ecx*M32(edx+ebx,8);
ecx=ecx*eax;
ecx=ecx+M32(edx+ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24474fc;}
L24474a3:;
ebx=M32(ebp-0x20u,0);
edx=(edi+8);
eax=esi;
esi=(edi+8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L24474b3:;
eax=M32(ecx,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
esi=(esi+16);
eax=M32(ecx,4);
ecx=(ecx+32);
M32(edx-0x14u,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edx-0x10u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edx-0xcu,0)=eax;
eax=M32(ecx-0x10u,0);
M32(esi-0x18u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(esi-0x14u,0)=eax;
eax=M32(ecx-0x8u,0);
M32(esi-0x10u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(esi-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24474b3;}
L24474f0:;
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
L24474fc:;
edi=edi+M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(edx+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2447490;}
L2447509:;
M32(ebp,12)=edi;
L244750c:;
eax=M32(ebp-0x1cu,0);
L244750f:;
{u32 a=M32(edx+ebx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244767a;}
L244751a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244767a;}
L2447523:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(edx+ebx,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244767a;}
L2447532:;
ecx=(esi+esi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8cu,0)=ecx;
ecx=(esi+esi*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x90u,0)=ecx;
ecx=(esi+esi*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x94u,0)=ecx;
ecx=(esi*8);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x84u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;

L2447580:;
ecx=M32(edx+ebx,24);
ecx=ecx*M32(edx+ebx,8);
M32(ebp-0x38u,0)=edi;
ecx=ecx*eax;
eax=(edi+esi*4);
M32(ebp-0x88u,0)=eax;
eax=(edi+esi*8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax+edi;
ecx=ecx+M32(edx+ebx,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x8cu,0);
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x90u,0);
eax=eax+edi;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x94u,0);
eax=eax+edi;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x84u,0);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2447663;}
L24475dd:;
ebx=M32(ebp-0x88u,0);
edx=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=esi;
esi=edi;
edi=M32(ebp-0x44u,0);

L24475f0:;
eax=M32(ecx,0);
ebx=(ebx+4);
M32(esi,0)=eax;
edx=(edx+4);
eax=M32(ecx,4);
edi=(edi+4);
M32(ebx-0x4u,0)=eax;
ecx=(ecx+32);
eax=M32(ecx-0x18u,0);
esi=esi+0x4u;
M32(edx-0x4u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0x10u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,0)=eax;
esi=M32(ebp-0x24u,0);
eax=M32(ecx-0xcu,0);
M32(esi,0)=eax;
esi=esi+0x4u;
eax=M32(ecx-0x8u,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x4cu,0);
M32(esi,0)=eax;
esi=esi+0x4u;
eax=M32(ecx-0x4u,0);
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x30u,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x38u,0);
if((fa!=fb)){goto L24475f0;}
L2447657:;
edi=M32(ebp,12);
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
L2447663:;
eax=M32(ebp-0x50u,0);
edi=edi+M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=edi;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(edx+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2447580;}
L244767a:;
{u32 a=M32(edx+ebx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447754;}
L2447685:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447754;}
L244768f:;
{u32 a=M32(edx+ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2447754;}
L24476a1:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x20u,0);

L24476c0:;
ecx=M32(edx+ebx,24);
eax=(edi+eax*4);
ecx=ecx*M32(edx+ebx,8);
esi=edi;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=ecx*M32(ebp-0x14u,0);
eax=(edi+eax*8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+edi;
ecx=ecx+M32(edx+ebx,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244773a;}
L24476f3:;
edx=M32(ebp-0x44u,0);
ebx=M32(ebp-0x54u,0);
edi=M32(ebp-0x88u,0);
M32(ebp-0x50u,0)=eax;
L2447702:;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
eax=M32(ecx,0);
edx=(edx+4);
M32(esi-0x4u,0)=eax;
ebx=(ebx+4);
eax=M32(ecx,4);
edi=(edi+4);
M32(edx-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ecx-0x8u,0);
M32(ebx-0x4u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(edi-0x4u,0)=eax;
if((fa!=fb)){goto L2447702;}
L244772e:;
edi=M32(ebp,12);
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x20u,0);
L244773a:;
ecx=M32(ebp-0x14u,0);
edi=edi+M32(ebp-0x84u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=edi;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(edx+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24476c0;}
L2447754:;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(edx+ebx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447789;}
L244775d:;
esi=M32(edx+ebx,28);
esi=esi*M32(ebp-0x20u,0);
eax=M32(edx+ebx,8);
eax=eax*esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx+ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2447776)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
eax=M32(edx+ebx,12);
eax=eax*esi;
edi=(edi+eax*4);
M32(ebp,12)=edi;
L2447789:;
eax=M32(ebp,8);
edx=edx+0x2cu;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x40u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x10u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((ca<cb)){goto L2447460;}
L24477c2:;
eax=M32(ebp-0x48u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24477dc;}
L24477ca:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x24477d9)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L24477dc:;
M32(ebp-0x4u,0)=0x2u;
L24477e3:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244720b;}
L24477ee:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L24477fe:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447812;}
L2447805:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244780d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244720b;
L2447812:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244720b;}
L244781d:;
esp-=4;M32(esp,0)=eax;
CP(0x2447823)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L244720b;
L244782b:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L2447834:;
eax=M32(edi,28);
esi=0;
ecx=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
ecx=ecx-edi;
eax=M32(edi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x2cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244786d;}
L2447860:;
edi=edi+0x18u;
L2447863:;
esi=esi+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447863;}
L244786d:;
eax=M32(ebp,12);
edi=M32(ebp-0x14u,0);
ebx=M32(eax,0);
ecx=ebx;
eax=M32(ebp,16);
M32(ebp-0x28u,0)=ebx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x244788d)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244740c;}
L2447896:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L24478a5:;
M32(ebp,16)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244720b;}
L24478b4:;
esi=M32(ebp,8);
eax=0x2e8ba2e9u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
L24478d1:;
edi=M32(ebx,24);
edi=edi*edx;
M32(ebp,12)=0x0u;
edi=edi*M32(ebx,8);
edi=edi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244794e;}
L24478ec:;
ebx=0;

L24478f0:;
esi=M32(esi,0);
esi=esi+ebx;
ecx=M32(esi,24);
eax=M32(esi,8);
eax=eax*ecx;
ecx=ecx*M32(ebp-0x18u,0);
eax=eax*edx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x244790e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
esp=esp+0xcu;
eax=eax*M32(ebp-0x2cu,0);
ebx=ebx+0x2cu;
esi=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=esi;
edi=(edi+eax*4);
eax=M32(ebp,8);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((ca<cb)){goto L24478f0;}
L2447948:;
ebx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
L244794e:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24478d1;}
L244795a:;
goto L244720b;
L244795f:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L2447968:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2447feb;}
L2447970:;
eax=M32(edi,24);
esi=(edi+12);
ecx=M32(ebp,8);
ebx=M32(edi,8);
M32(ebp-0x44u,0)=eax;
eax=M32(edi,28);
ecx=M32(ecx,4);
M32(ebp-0x4cu,0)=eax;
ecx=ecx-edi;
eax=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=0;
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x50u,0)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=ebx;
edx=ebx;
M32(ebp-0x38u,0)=ecx;
if(((i32)fr==0)){goto L2447a07;}
L24479b8:;
edi=0;
edx=eax;

L24479c0:;
{u32 a=M32(esi-0x4u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x4u);
ecx=(ebp-0x18u);
if((ca<cb)){ecx=eax;}
eax=(ebp-0x2cu);
ebx=M32(ecx,0);
ecx=M32(esi,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
if(((i32)fa<(i32)fb)){eax=esi;}
M32(ebp-0x18u,0)=ebx;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,24);
esi=esi+0x2cu;
eax=eax*ecx;
edi=edi+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24479c0;}
L24479fa:;
ecx=M32(ebp-0x38u,0);
edx=ebx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x50u,0)=ebx;
goto L2447a09;
L2447a07:;
edi=0;
L2447a09:;
esi=M32(ebp,16);
ebx=0x1u;
M32(ebp-0x14u,0)=ebx;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2447a4e;}
L2447a1a:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2447a29;}
L2447a23:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2447a29:;
if(!zf){goto L2447a32;}
L2447a2b:;
ebx=0x8u;
goto L2447a4b;
L2447a32:;
ebx=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L2447a41;}
L2447a3c:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L2447a41:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0xfffffffdu;
ebx=ebx+0x4u;
L2447a4b:;
M32(ebp-0x14u,0)=ebx;
L2447a4e:;
eax=edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2447a52);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
eax=eax*ebx;
esp-=4;M32(esp,0)=ebx;
esi=M32(ebp-0x44u,0);
edx=M32(ecx,0);
M32(ebp-0x3cu,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2447a6a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp-0x3cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2447a7b)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447a88:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447a97:;
M32(ebp-0x80u,0)=edi;
ecx=M32(ebx,4);
M32(ebp-0x7cu,0)=ecx;
edi=M32(ebx,8);
M32(ebp-0x78u,0)=edi;
eax=M32(ebx,12);
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x70u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x5cu,0)=eax;
ebx=M32(ebx,40);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x58u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447af4;}
L2447ae0:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(ebp-0x58u,0);
edi=M32(ebp-0x78u,0);
eax=M32(ebp-0x80u,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x34u,0)=eax;
L2447af4:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2447b4a;}
L2447b03:;
eax=M32(ebp,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x24u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2447b0d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x80u);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2447b22)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x80u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447c80;}
L2447b30:;
ebx=M32(ebp-0x58u,0);
eax=ebx;
eax=eax*M32(ebp-0x5cu,0);
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447c80;}
L2447b44:;
eax=M32(ebp-0x78u,0);
M32(ebp-0x20u,0)=eax;
L2447b4a:;
eax=M32(ebp,8);
ecx=0;
esi=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp,12)=esi;
esi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-esi;
M32(ebp-0x40u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2447fc5;}
L2447b78:;
edi=0;
M32(ebp-0x38u,0)=edi;

L2447b80:;
{u32 a=M32(edi+esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L2447ca5;}
L2447b8e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447ca5;}
L2447b97:;
eax=M32(edi+esi,28);
eax=eax*M32(edi+esi,24);
{u32 a=M32(edi+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2447caa;}
L2447bb5:;
ecx=M32(ebp-0x20u,0);

L2447bc0:;
edx=M32(edi+esi,8);
edx=edx*M32(ebp-0x30u,0);
edx=edx*M32(edi+esi,40);
edx=edx+M32(edi+esi,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp,12);
edi=ebx;
edi=edi*ecx;
edi=edi*edx;
edi=edi+M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx*ebx;
edx=edx*ecx;
edx=edx+M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2447c5e;}
L2447bfc:;
ecx=M32(ebp-0x28u,0);
esi=(edi+12);
ebx=M32(ebp-0x18u,0);
ecx=ecx+0x8u;
edx=edx+0x8u;
edi=edi-M32(ebp-0x44u,0);

L2447c10:;
eax=M32(ecx-0x8u,0);
esi=(esi+16);
M32(esi-0x1cu,0)=eax;
edx=(edx+16);
eax=M32(ecx-0x4u,0);
ecx=(ecx+32);
M32(esi-0x18u,0)=eax;
eax=M32(ecx-0x20u,0);
M32(edx+edi-0x10u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(esi-0x10u,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edx-0x18u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edx-0x14u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(edx-0x10u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447c10;}
L2447c4f:;
eax=M32(ebp-0x80u,0);
ebx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x78u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=eax;
L2447c5e:;
edi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+12),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=M32(edi+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L2447bc0;}
L2447c78:;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x10u,0)=ebx;
goto L2447cad;
L2447c80:;
M32(ebp-0x4u,0)=0x4u;
goto L24473e6;
L2447c8c:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447c97:;
esp-=4;M32(esp,0)=eax;
CP(0x2447c9d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L244740c;
L2447ca5:;
edx=M32(ebp,12);
goto L2447cb0;
L2447caa:;
edx=M32(ebp,12);
L2447cad:;
eax=M32(ebp-0x1cu,0);
L2447cb0:;
{u32 a=M32(edi+esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447e43;}
L2447cbb:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447e43;}
L2447cc4:;
eax=M32(edi+esi,28);
eax=eax*M32(edi+esi,24);
{u32 a=M32(edi+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2447e43;}
L2447ce2:;
ecx=M32(ebp-0x20u,0);
eax=(edx+2);
M32(ebp-0x10u,0)=eax;

L2447cf0:;
edx=M32(edi+esi,8);
edx=edx*M32(ebp-0x4cu,0);
edx=edx*M32(edi+esi,40);
edx=edx+M32(edi+esi,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x34u,0);
edx=ebx;
edx=edx*ecx;
edx=edx*M32(ebp,12);
edx=edx+eax;
esi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x44u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x2u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x3u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x4u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x50u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x5u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x40u,0);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2447e21;}
L2447d92:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+0x8u;
ebx=M32(ebp-0x30u,0);
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=eax;
L2447da7:;
eax=M32(ecx-0x8u,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
edi=(edi+4);
eax=M32(ecx-0x4u,0);
esi=(esi+4);
M32(ebx,0)=eax;
ecx=(ecx+32);
eax=M32(ecx-0x20u,0);
ebx=ebx+0x4u;
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x48u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx-0x18u,0);
{u32 t=(ebp-0x48u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,0)=eax;
ebx=M32(ebp-0x2cu,0);
eax=M32(ecx-0x14u,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ecx-0x10u,0);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x50u,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ecx-0xcu,0);
M32(ebp-0x50u,0)=ebx;
ebx=M32(ebp-0x20u,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x30u,0);
if((fa!=fb)){goto L2447da7;}
L2447e0f:;
eax=M32(ebp-0x80u,0);
ebx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x78u,0);
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=eax;
L2447e21:;
edx=M32(ebp-0x4cu,0);
{u32 t=(ebp+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x10u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(edi+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L2447cf0;}
L2447e3d:;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x10u,0)=ebx;
L2447e43:;
{u32 a=M32(edi+esi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L2447f48;}
L2447e51:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447f48;}
L2447e5a:;
eax=M32(edi+esi,28);
eax=eax*M32(edi+esi,24);
{u32 a=M32(edi+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2447f48;}
L2447e78:;
ecx=M32(ebp-0x20u,0);
eax=(edx+2);
M32(ebp-0x30u,0)=eax;
L2447e81:;
edx=M32(edi+esi,8);
edx=edx*M32(ebp-0x48u,0);
edx=edx*M32(edi+esi,40);
edx=edx+M32(edi+esi,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x34u,0);
edx=ebx;
edx=edx*ecx;
edx=edx*M32(ebp,12);
edx=edx+eax;
esi=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
edi=ebx;
ebx=M32(ebp-0x30u,0);
edi=edi*ecx;
edi=edi*ebx;
edi=edi+eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx*M32(ebp-0x10u,0);
ebx=ebx*ecx;
ebx=ebx+eax;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2447f1e;}
L2447ecf:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+0x8u;
M32(ebp-0x2cu,0)=eax;

L2447ee0:;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+4);
eax=M32(ecx-0x8u,0);
esi=(esi+4);
M32(edx-0x4u,0)=eax;
edi=(edi+4);
eax=M32(ecx-0x4u,0);
ebx=(ebx+4);
M32(esi-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ecx-0x10u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(ebx-0x4u,0)=eax;
if((fa!=fb)){goto L2447ee0;}
L2447f0d:;
ebx=M32(ebp-0x58u,0);
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x34u,0)=eax;
goto L2447f21;
L2447f1e:;
ebx=M32(ebp-0x10u,0);
L2447f21:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x48u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x48u,0);
{u32 t=(ebp-0x30u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(edi+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L2447e81;}
L2447f42:;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
L2447f48:;
{u32 a=M32(edi+esi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447f95;}
L2447f4e:;
ebx=ebx*M32(ebp-0x20u,0);
ecx=M32(edi+esi,40);
ecx=ecx*M32(edi+esi,36);
ebx=ebx*edx;
ebx=ebx+M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0x3u;
eax=M32(edi+esi,8);
eax=eax*ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi+esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x2447f76)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
eax=eax+M32(edi+esi,36);
ebx=M32(ebp-0x58u,0);
M32(ebp,12)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x80u,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x34u,0)=eax;
L2447f95:;
eax=M32(ebp,8);
edi=edi+0x2cu;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x38u,0)=edi;
esi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-esi;
M32(ebp-0x40u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2447b80;}
L2447fc5:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2447fdf;}
L2447fcd:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x3cu,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x2447fdc)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2447fdf:;
M32(ebp-0x4u,0)=0x17u;
goto L24477e3;
L2447feb:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244813d;}
L2447ff4:;
eax=M32(edi,24);
ebx=0;
ecx=M32(ebp,8);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,8);
ecx=M32(ecx,4);
M32(ebp-0x3cu,0)=eax;
ecx=ecx-edi;
eax=M32(edi,12);
M32(ebp-0x18u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244803a;}
L2448029:;
edi=edi+0x1cu;

L2448030:;
ebx=ebx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2448030;}
L244803a:;
eax=M32(ebp,12);
edi=M32(ebp-0x24u,0);
esi=M32(eax,0);
ecx=esi;
eax=M32(ebp,16);
M32(ebp-0x44u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x244805d)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244740c;}
L2448066:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2448075:;
ebx=0;
M32(ebp,12)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244720b;}
L2448082:;
eax=M32(ebp,8);
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x24u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L24480a0:;
edx=M32(esi,8);
edx=edx*ebx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
M32(ebp,16)=edx;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244812c;}
L24480be:;
ebx=0;
L24480c0:;
ecx=M32(edi+ebx,40);
ecx=ecx*M32(edi+ebx,8);
esi=M32(edi+ebx,28);
esi=esi*M32(edi+ebx,24);
ecx=ecx*M32(ebp,12);
ecx=ecx+M32(edi+ebx,0);
eax=esi;
eax=eax*M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x24480e7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi*M32(ebp-0x18u,0);
ebx=(ebx+44);
eax=M32(ebp,16);
esp=esp+0xcu;
eax=(eax+esi*4);
esi=M32(ebp-0x2cu,0);
M32(ebp,16)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,8);
M32(ebp-0x2cu,0)=esi;
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24480c0;}
L2448123:;
ebx=M32(ebp,12);
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x24u,0);
L244812c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24480a0;}
L2448138:;
goto L244720b;
L244813d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L2448146:;
ecx=M32(ebp,8);
eax=M32(edi,28);
ebx=M32(edi,8);
esi=M32(edi,12);
ecx=M32(ecx,4);
M32(ebp-0x14u,0)=eax;
ecx=ecx-edi;
eax=M32(edi,36);
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x28u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x44u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244818c;}
L2448179:;
edi=edi+0x18u;
ecx=0;

L2448180:;
ecx=ecx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2448180;}
L244818a:;
goto L244818e;
L244818c:;
ecx=0;
L244818e:;
eax=M32(ebp,12);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x24481b0)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244740c;}
L24481b9:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L24481c8:;
esi=0;
M32(ebp,12)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244720b;}
L24481d6:;
eax=M32(ebx,40);
eax=eax*esi;
eax=eax*M32(ebx,8);
eax=eax+M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
ebx=0;
M32(ebp,16)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24482a3;}
L24481f2:;
eax=M32(ebp,8);
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L2448210:;
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448291;}
L244821f:;
ebx=0;
L2448221:;
esi=M32(edi+ebx,40);
esi=esi*M32(edi+ebx,8);
edx=M32(edi+ebx,24);
ecx=edx;
ecx=ecx*M32(edi+ebx,8);
esi=esi*M32(ebp,12);
ecx=ecx*M32(ebp,16);
esi=esi+M32(edi+ebx,0);
ecx=ecx+esi;
edx=edx*M32(ebp-0x28u,0);
esi=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x2448251)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+ebx,24);
ebx=(ebx+44);
eax=eax*M32(ebp-0x44u,0);
esp=esp+0xcu;
esi=(esi+eax*4);
eax=M32(ebp,8);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
M32(ebp-0x18u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2448221;}
L244828b:;
ebx=M32(ebp,16);
ecx=M32(ebp-0x14u,0);
L2448291:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448210;}
L244829d:;
esi=M32(ebp,12);
edi=M32(ebp-0x14u,0);
L24482a3:;
ebx=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24481d6;}
L24482b3:;
goto L244720b;
}
u32 f_2323cb8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2323cb8:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x5cu;
goto L23332b0;
L23332b0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,28);
ecx=ecx*M32(edx,24);
{u32 a=M32(edx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,36);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L23335b7;}
L23332fe:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333930;}
L2333308:;

L2333310:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23335a9;}
L2333324:;
edi=ecx;
L2333326:;
x3=MV(eax,0);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x1=S_paddd(x1,MV(0x375ae20u,0));
x1=S_pslld(x1,0x17ull);
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375acf0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adb0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375ae50u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adc0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375af20u,0));
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_addps(x2,MV(0x375ae90u,0));
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x5=x2;
x2=S_maxps(x2,MV(0x375af30u,0));
x5=S_cmpps(x5,x0,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375ad60u,0));
x2=S_psubd(x2,MV(0x375ae20u,0));
x1=S_orps(x1,MV(0x375ae30u,0));
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375ae90u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375af10u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x2=MV(0x375ad90u,0);
x3=S_subps(x3,x0);
x0=MV(0x375af40u,0);
x4=S_addps(x4,x1);
x0=S_mulps(x0,x3);
x2=S_mulps(x2,x4);
x1=x4;
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375aea0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ada0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ae00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375aef0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad40u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ace0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375add0u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375ae30u,0));
x2=S_addps(x2,x0);
x0=MV(0x375ad10u,0);
x0=S_mulps(x0,x3);
x3=(V){0,0,0,0};
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x0);
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x3=S_subps(x3,x2);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,MV(0x375ae20u,0));
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375acf0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adb0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375ae50u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adc0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375af20u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x1=S_addps(x1,MV(0x375ae90u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x1=MV(eax,0);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x1);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2333326;}
L23335a6:;
edi=M32(ebp-0x20u,0);
L23335a9:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333310;}
L23335b2:;
goto L2333930;
L23335b7:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333930;}
L23335c4:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
edi=0;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2333862;}
L23335db:;
eax=(edi+3);

L23335e0:;
x3=MV(esi,0);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x1=S_paddd(x1,MV(0x375ae20u,0));
x1=S_pslld(x1,0x17ull);
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375acf0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adb0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375ae50u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adc0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375af20u,0));
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_addps(x2,MV(0x375ae90u,0));
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x5=x2;
x2=S_maxps(x2,MV(0x375af30u,0));
x5=S_cmpps(x5,x0,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375ad60u,0));
x2=S_psubd(x2,MV(0x375ae20u,0));
x1=S_orps(x1,MV(0x375ae30u,0));
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375ae90u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375af10u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x3=S_subps(x3,x0);
x4=S_addps(x4,x1);
x0=x3;
x0=S_mulps(x0,MV(0x375af40u,0));
x2=x4;
x1=x4;
x2=S_mulps(x2,MV(0x375ad90u,0));
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375aea0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ada0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ae00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375aef0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad40u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ace0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375add0u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375ae30u,0));
x2=S_addps(x2,x0);
eax=eax+0x4u;
edi=edi+0x4u;
x3=S_mulps(x3,MV(0x375ad10u,0));
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x3);
x3=(V){0,0,0,0};
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x3=S_subps(x3,x2);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,MV(0x375ae20u,0));
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375acf0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adb0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375ae50u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adc0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375af20u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x1=S_addps(x1,MV(0x375ae90u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x1=MV(esi,0);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x1);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23335e0;}
L2333862:;
eax=ecx;
eax=eax-edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333920;}
L233386e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23338c5;}
L2333873:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L233387f;}
L233387a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L233387f:;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
L2333884:;
x1=v_q(M64(esi,0));
x0=S_cvtps2pd(x0,x1);
MV(ebp-0x30u,0)=x0;
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x2333894)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addpd(x0,MV(0x399a120u,0));
SG(ebx);g_x0=x0;CP(0x23338a1)g_esp=esp;eax=f_26d99e0(ecx,0);esp+=4;ecx=RG(ecx);ebx=RG(ebx);x0=g_x0;
SG(esi);SG(edi);g_x0=x0;CP(0x23338a6)g_esp=esp;eax=f_26d9a50(ecx,0);esp+=4;ecx=RG(ecx);esi=RG(esi);edi=RG(edi);x0=g_x0;
x0=S_mulpd(x0,MV(ebp-0x30u,0));
edi=edi+0x2u;
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333884;}
L23338be:;
ecx=M32(ebp-0x18u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L233391d;}
L23338c5:;
ecx=ecx-edi;
M32(ebp-0x14u,0)=ecx;

L23338d0:;
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x23338dc)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x23338e9)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x28u,0)=v_lo64(x0);
fp_push(MD(ebp-0x28u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23338f6)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esi,0));
x1=S_cvtps2pd(x1,x1);
MD(ebp-0x28u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x28u,0));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23338d0;}
L233391a:;
ecx=M32(ebp-0x18u,0);
L233391d:;
edx=M32(ebx,8);
L2333920:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23335c4;}
L2333930:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2323cc3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2323cc3:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x74u;
goto L2328620;
L2328620:;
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
esp-=4;M32(esp,0)=0x283eaabu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x24u,0)=esi;
eax=M32(esi-0x8u,0);
edx=M32(edi,12);
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,4);
{u32 a=M32(ecx+esi,92),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328893;}
L2328673:;
esi=M32(ebx,16);
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
x0=MV(esi,0);
eax=M32(esi,12);
M32(ebp-0x90u,0)=0x0u;
MV(ebp-0xe4u,0)=x0;
M32(ebp-0xdcu,0)=eax;
x0=MV(esi,16);
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
MV(ebp-0xd4u,0)=x0;
M32(ebp-0x84u,0)=0x0u;
x0=MV(esi,32);
MV(ebp-0xc4u,0)=x0;
x0=v_q(M64(esi,48));
M64(ebp-0xb4u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
MV(ebp-0xa0u,0)=x0;
eax=(ebp-0xe4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0xacu);
ecx=edi;
CP(0x2328719)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(ebp-0x7cu,0)=0x0u;
esp=esp+0x8u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
MV(ebp-0x70u,0)=x0;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ecx-0x8u,0);
ecx=ecx+0xfffffff8u;
eax=M32(eax,4);
ecx=ecx+eax;
eax=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
CP(0x232877d)g_esp=esp;eax=f_2471c40(ecx,0);esp+=16;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23287d7;}
L2328783:;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if((fa==fb)){goto L23287c5;}
L232878c:;
ecx=M32(ebp-0x68u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328798;}
L2328793:;
eax=M32(ebp-0x64u,0);
goto L23287af;
L2328798:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23287a2;}
L232879d:;
eax=M32(ebp-0x60u,0);
goto L23287af;
L23287a2:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23287ac;}
L23287a7:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23287c5;}
L23287ac:;
eax=M32(ebp-0x58u,0);
L23287af:;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23287bb;}
L23287b6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23287bb:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L23287c5:;
edx=M32(ebx,12);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x23287d2)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=0;
L23287d7:;
M8(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x78u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232880f;}
L23287e2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232880f;}
L23287ee:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23287ff;}
L23287f5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23287fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L232880f;
L23287ff:;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232880f;}
L2328806:;
esp-=4;M32(esp,0)=eax;
CP(0x232880c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232880f:;
x0=(V){0,0,0,0};
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x4u,0)=0x5u;
edx=M32(ebp-0xa8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232888c;}
L2328851:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232888c;}
L232885d:;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328879;}
L2328867:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2328872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
goto L2329602;
L2328879:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232888c;}
L2328883:;
esp-=4;M32(esp,0)=eax;
CP(0x2328889)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232888c:;
eax=edi;
goto L2329602;
L2328893:;
esi=M32(ecx+esi,96);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23288cd;}
L232889c:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,12);
ecx=edi;
edx=esi;
CP(0x23288ab)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23295fd;}
L23288b7:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295fd;}
L23288c6:;
eax=0;
goto L2329602;
L23288cd:;
edx=M32(edi,24);
edx=edx*M32(edi,28);
eax=M32(edi,20);
M32(ebp-0x34u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x38u,0)=eax;
eax=edx;
edx=M32(ebp-0x2cu,0);
eax=eax*M32(edi,32);
eax=eax*M32(edi,36);
eax=eax*edx;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328de5;}
L23288fc:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x24u,0);
eax=M32(ecx+eax,76);
ecx=M32(ecx+esi,80);
esi=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328926;}
L2328917:;
{u32 a=M32(ebp-0x34u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){goto L2328923;}
L2328920:;
eax=eax*edx;
L2328923:;
M32(ebp-0x1cu,0)=eax;
L2328926:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328939;}
L232892a:;
{u32 a=M32(ebp-0x34u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,28);
if((fa!=fb)){goto L2328936;}
L2328933:;
ecx=ecx*edx;
L2328936:;
M32(ebp-0x18u,0)=ecx;
L2328939:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328947;}
L232893e:;
eax=M32(ebp-0x28u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328942);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x1cu,0)=eax;
L2328947:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328958;}
L232894c:;
eax=M32(ebp-0x28u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328950);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x18u,0)=ecx;
L2328958:;
edx=M32(ebx,16);
M32(ebp-0x14u,0)=0x1u;
{u8 a=M8(edx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328983;}
L2328968:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2328976;}
L2328971:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2328976:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
L2328983:;
eax=M32(ebp-0x38u,0);
edx=0;
{u32 d=M32(ebp-0x2cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2328988);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x2cu,0);
ecx=eax;
eax=M32(ebp-0x14u,0);
ecx=ecx*eax;
{u32 a=M32(ebp-0x34u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L2328a88;}
L23289a3:;
ecx=M32(edi,28);
ecx=ecx*edx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328a88;}
L23289b2:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328a88;}
L23289ba:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23295be;}
L23289c2:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23289cb;}
L23289c9:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23289cb:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23289fc;}
L23289d2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23289fc;}
L23289de:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23289ef;}
L23289e7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23289ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23289fc;
L23289ef:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23289fc;}
L23289f3:;
esp-=4;M32(esp,0)=edx;
CP(0x23289f9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23289fc:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
eax=0;
goto L2329602;
L2328a88:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328ae1;}
L2328a8d:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
CP(0x2328a99)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23295fd;}
L2328aa5:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295fd;}
L2328ab4:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(esi,28)=eax;
eax=eax*ecx;
M32(esi,20)=0x2u;
M32(esi,24)=ecx;
M32(esi,12)=0x1u;
M32(esi,40)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,8)=eax;
eax=0;
goto L2329602;
L2328ae1:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x94u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x90u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x8cu,0)=eax;
eax=M32(edi,36);
M32(ebp-0x88u,0)=eax;
eax=M32(edi,40);
M32(ebp-0xa8u,0)=ecx;
M32(ebp-0xa0u,0)=edx;
M32(ebp-0x84u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328b46;}
L2328b44:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2328b46:;
eax=M32(ebx,16);
edx=(ebp-0xacu);
M32(ebp-0x4u,0)=0x6u;
ecx=edi;
x0=MV(eax,0);
MV(ebp-0xe4u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xd4u,0)=x0;
x0=MV(eax,32);
MV(ebp-0xc4u,0)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(ebp-0xdcu,0)=eax;
eax=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xb4u,0)=v_lo64(x0);
CP(0x2328b9a)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0xacu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328eb7;}
L2328baa:;
eax=M32(ebp-0x84u,0);
eax=eax*M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328eb7;}
L2328bbf:;
eax=M32(ebx,16);
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328bd1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2328bde)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328eb7;}
L2328be7:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328eb7;}
L2328bf6:;
{u32 a=M32(ebp-0x14u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,24);
ecx=M32(esi,28);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x50u,0)=ecx;
if((fa!=fb)){goto L2328d97;}
L2328c0c:;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2328d97;}
L2328c1b:;
ecx=eax;
edx=0;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
ecx=(eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x30u,0)=eax;


L2328c50:;
edi=M32(ebp-0xacu,0);
esi=M32(ebx,12);
M32(ebp-0x1cu,0)=0x0u;
ecx=(edi+edx);
edx=(edi+eax);
eax=M32(ebp-0x44u,0);
eax=eax+edi;
edi=edi+M32(ebp-0x48u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(esi,24);
edi=edi*M32(esi,8);
M32(ebp-0x4cu,0)=eax;
edi=edi*M32(ebp-0x40u,0);
edi=edi+M32(esi,0);
{u32 a=M32(ebp-0x20u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x14u,0);
if(((i32)fa<=(i32)fb)){goto L2328d14;}
L2328c91:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=0x3u;

L2328ca0:;
x4=MV(ecx,0);
{u32 t=(ebp-0x1cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x10u;
x0=MV(edx,0);
edx=edx+0x10u;
x3=MV(eax,0);
eax=eax+0x10u;
x1=MV(edi,0);
edi=edi+0x10u;
x2=x4;
x4=S_shufps(x4,x0,238);
x2=S_shufps(x2,x0,68);
x0=x3;
x0=S_shufps(x0,x1,68);
x3=S_shufps(x3,x1,238);
x1=x2;
x1=S_shufps(x1,x0,136);
MV(esi,0)=x1;
x2=S_shufps(x2,x0,221);
x0=x4;
MV(esi,16)=x2;
x0=S_shufps(x0,x3,136);
MV(esi,32)=x0;
x4=S_shufps(x4,x3,221);
MV(esi,48)=x4;
esi=esi+0x40u;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x14u,0);
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L2328ca0;}
L2328d0e:;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4cu,0)=eax;
L2328d14:;
edi=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2328d6d;}
L2328d1c:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
eax=eax+0x8u;
edi=edi-M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x4cu,0);

L2328d30:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+4);
x0=v_d(M32(ecx-0x4u,0));
edx=(edx+4);
M32(eax-0x8u,0)=x0[0];
edi=(edi+4);
x0=v_d(M32(edx-0x4u,0));
esi=(esi+4);
M32(eax-0x4u,0)=x0[0];
eax=(eax+16);
x0=v_d(M32(edi-0x4u,0));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
M32(eax-0xcu,0)=x0[0];
if((fa!=fb)){goto L2328d30;}
L2328d6d:;
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x48u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2328c50;}
L2328d94:;
edi=M32(ebx,8);
L2328d97:;
M32(ebp-0x4u,0)=0x9u;
edx=M32(ebp-0xa8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328dde;}
L2328da8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328dde;}
L2328db4:;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328dcb;}
L2328dbe:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2328dc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2328dde;
L2328dcb:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328dde;}
L2328dd5:;
esp-=4;M32(esp,0)=eax;
CP(0x2328ddb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2328dde:;
M32(ebp-0x4u,0)=0xffffffffu;
L2328de5:;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx-0x8u,0);
edx=M32(eax,4);
M32(ebp-0x50u,0)=edx;
eax=M32(edx+ecx,96);
M32(ebp-0x80u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328e06;}
L2328dfd:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23295be;}
L2328e06:;
{u32 a=M32(ebp-0x80u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
eax=M32(ebp-0x24u,0);
ecx=M32(edx+ecx,76);
M32(ebp-0x1cu,0)=ecx;
eax=M32(edx+eax,80);
edx=M32(edx+esi,84);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=eax;
edx=M32(edx+esi,88);
esi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L2328f01;}
L2328e38:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328e4b;}
L2328e3c:;
ecx=M32(edi,24);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328e48;}
L2328e44:;
ecx=ecx*M32(ebp-0x2cu,0);
L2328e48:;
M32(ebp-0x1cu,0)=ecx;
L2328e4b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328e5e;}
L2328e4f:;
eax=M32(edi,28);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328e5b;}
L2328e57:;
eax=eax*M32(ebp-0x2cu,0);
L2328e5b:;
M32(ebp-0x14u,0)=eax;
L2328e5e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328e71;}
L2328e62:;
edx=M32(edi,36);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328e6e;}
L2328e6a:;
edx=edx*M32(ebp-0x2cu,0);
L2328e6e:;
M32(ebp-0x20u,0)=edx;
L2328e71:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328e88;}
L2328e79:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328e7c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328e80);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
L2328e88:;
{u32 a=M32(ebp-0x14u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328e9a;}
L2328e8e:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328e91);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328e95);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x14u,0)=eax;
L2328e9a:;
{u32 a=M32(ebp-0x20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328fb4;}
L2328ea4:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328ea7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328eab);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x20u,0)=ecx;
goto L2328fb7;
L2328eb7:;
M32(ebp-0x4u,0)=0x8u;
edx=M32(ebp-0xa8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295fd;}
L2328ecc:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23295fd;}
L2328edc:;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2328ef6;}
L2328ee6:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2328ef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23295fd;
L2328ef6:;
eax=M32(ebp-0xacu,0);
goto L23295f0;
L2328f01:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328f14;}
L2328f05:;
ecx=M32(edi,24);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328f11;}
L2328f0d:;
ecx=ecx*M32(ebp-0x2cu,0);
L2328f11:;
M32(ebp-0x1cu,0)=ecx;
L2328f14:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328f27;}
L2328f18:;
eax=M32(edi,28);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328f24;}
L2328f20:;
eax=eax*M32(ebp-0x2cu,0);
L2328f24:;
M32(ebp-0x14u,0)=eax;
L2328f27:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328f33;}
L2328f2d:;
eax=M32(edi,32);
M32(ebp-0x18u,0)=eax;
L2328f33:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2328f53;}
L2328f37:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328f49;}
L2328f3c:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328f49;}
L2328f41:;
eax=M32(edi,36);
M32(ebp-0x20u,0)=eax;
goto L2328f53;
L2328f49:;
edx=M32(edi,36);
edx=edx*M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=edx;
L2328f53:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328f6e;}
L2328f5b:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f5e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f62);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f66);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
L2328f6e:;
{u32 a=M32(ebp-0x14u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328f84;}
L2328f74:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f77);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f7b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f7f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x14u,0)=eax;
L2328f84:;
{u32 a=M32(ebp-0x18u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328f9a;}
L2328f8a:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f8d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f91);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328f95);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x18u,0)=eax;
L2328f9a:;
{u32 a=M32(ebp-0x20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2328fb4;}
L2328fa0:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328fa3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328fa7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2328fab);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x20u,0)=ecx;
goto L2328fb7;
L2328fb4:;
ecx=M32(ebp-0x20u,0);
L2328fb7:;
eax=M32(ebx,16);
esi=M32(ebx,12);
M32(ebp-0x28u,0)=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2328fe5;}
L2328fca:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2328fd8;}
L2328fd3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2328fd8:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x28u,0)=eax;
L2328fe5:;
eax=M32(ebp-0x38u,0);
edx=0;
{u32 d=M32(ebp-0x2cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2328fea);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x28u,0);
eax=eax*edx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23290f6;}
L2329002:;
ecx=M32(edi,36);
eax=M32(ebp-0x2cu,0);
ecx=ecx*eax;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23291f7;}
L2329014:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23291f7;}
L232901c:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23290e3;}
L2329024:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232902d;}
L232902b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L232902d:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232905e;}
L2329034:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232905e;}
L2329040:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2329051;}
L2329049:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x232904f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L232905e;
L2329051:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232905e;}
L2329055:;
esp-=4;M32(esp,0)=edx;
CP(0x232905b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232905e:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23290e3:;
eax=M32(ebp-0x1cu,0);
M32(esi,24)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,28)=eax;
eax=0;
goto L2329602;
L23290f6:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23291f7;}
L23290ff:;
eax=M32(edi,36);
eax=eax*M32(ebp-0x2cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23291f7;}
L232910e:;
{u32 a=M32(ebp-0x2cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23291f7;}
L2329117:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23291de;}
L232911f:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2329128;}
L2329126:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2329128:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2329159;}
L232912f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329159;}
L232913b:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232914c;}
L2329144:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x232914a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2329159;
L232914c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2329159;}
L2329150:;
esp-=4;M32(esp,0)=edx;
CP(0x2329156)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2329159:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23291de:;
eax=M32(ebp-0x1cu,0);
M32(esi,24)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,32)=eax;
eax=0;
goto L2329602;
L23291f7:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebp-0x7cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x74u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x70u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x68u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x64u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x60u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x5cu,0)=eax;
eax=M32(edi,36);
M32(ebp-0x58u,0)=eax;
eax=M32(edi,40);
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x54u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232923e;}
L232923c:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L232923e:;
eax=M32(ebx,16);
edx=(ebp-0x7cu);
M32(ebp-0x4u,0)=0xau;
ecx=edi;
x0=MV(eax,0);
MV(ebp-0xe4u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xd4u,0)=x0;
x0=MV(eax,32);
MV(ebp-0xc4u,0)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(ebp-0xdcu,0)=eax;
eax=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xb4u,0)=v_lo64(x0);
CP(0x232928f)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23295c2;}
L232929c:;
eax=M32(ebp-0x58u,0);
eax=eax*M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295c2;}
L23292ab:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x28u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23292b2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x24u,0);
edx=M32(ebx,16);
esi=M32(ebp-0x24u,0);
ecx=M32(ecx-0x8u,0);
edx=M32(edx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,4);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 a=M32(ecx+esi,96),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,12);
ecx=esi;
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L23292e6;}
L23292db:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23292e4)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23292f2;
L23292e6:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23292f2)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
L23292f2:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23295c2;}
L23292fb:;
eax=M32(esi,40);
ecx=M32(esi,36);
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295c2;}
L232930c:;
edi=M32(esi,32);
edi=edi*M32(esi,28);
eax=M32(ebp-0x28u,0);
edi=edi*M32(esi,24);
M32(ebp-0x34u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232949c;}
L2329326:;
M32(ebp-0x44u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2329581;}
L2329335:;
eax=edi;
edx=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(edi*8);
M32(ebp-0x28u,0)=eax;
eax=(edi*4);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x40u,0)=eax;

L2329360:;
eax=M32(ebp-0x7cu,0);
esi=M32(ebx,12);
ecx=(eax+edx);
edx=M32(ebp-0x40u,0);
edx=edx+eax;
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x7cu,0);
eax=eax+M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,8);
eax=eax*M32(ebp-0x44u,0);
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x24u,0)=0x0u;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2329412;}
L2329396:;
esi=M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=0x3u;
L23293a0:;
x4=MV(ecx,0);
edi=M32(ebp-0x48u,0);
ecx=ecx+0x10u;
x0=MV(edx,0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
x3=MV(esi,0);
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
x1=MV(edi,0);
edi=edi+0x10u;
x2=x4;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x34u,0);
x2=S_shufps(x2,x0,68);
x4=S_shufps(x4,x0,238);
x0=x3;
x0=S_shufps(x0,x1,68);
x3=S_shufps(x3,x1,238);
x1=x2;
x1=S_shufps(x1,x0,136);
x2=S_shufps(x2,x0,221);
x0=x4;
MV(eax,0)=x1;
MV(eax,16)=x2;
x0=S_shufps(x0,x3,136);
x4=S_shufps(x4,x3,221);
MV(eax,32)=x0;
MV(eax,48)=x4;
eax=eax+0x40u;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23293a0;}
L232940c:;
M32(ebp-0x30u,0)=esi;
esi=M32(ebx,12);
L2329412:;
{u32 a=M32(ebp-0x24u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2329473;}
L2329417:;
esi=M32(ebp-0x30u,0);
eax=eax+0x8u;
edi=edi-M32(ebp-0x24u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x48u,0);

L2329430:;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+4);
x0=v_d(M32(ecx-0x4u,0));
edx=(edx+4);
M32(eax-0x8u,0)=x0[0];
esi=(esi+4);
x0=v_d(M32(edx-0x4u,0));
edi=(edi+4);
M32(eax-0x4u,0)=x0[0];
eax=(eax+16);
x0=v_d(M32(esi-0x4u,0));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
M32(eax-0xcu,0)=x0[0];
if((fa!=fb)){goto L2329430;}
L232946d:;
esi=M32(ebx,12);
edi=M32(ebp-0x34u,0);
L2329473:;
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x4cu,0)=edx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2329360;}
L2329497:;
goto L2329581;
L232949c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329581;}
L23294a5:;
M32(ebp-0x30u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2329581;}
L23294b4:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;

L23294c0:;
edx=M32(esi,8);
edx=edx*M32(ebp-0x30u,0);
ecx=ecx+M32(ebp-0x7cu,0);
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23294fc;}
L23294da:;
M32(ebp-0x38u,0)=0x3u;
L23294e1:;
x0=MV(ecx,0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x10u;
eax=eax+0x4u;
MV(edx,0)=x0;
edx=edx+0x10u;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23294e1;}
L23294f9:;
M32(ebp-0x24u,0)=eax;
L23294fc:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2329562;}
L2329500:;
eax=edi;
eax=eax-M32(ebp-0x24u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if(((i32)fa<(i32)fb)){goto L232954b;}
L232950d:;
edi=edi-eax;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(eax+edi*4);
M32(ebp-0x24u,0)=eax;

L2329520:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=M32(ecx,12);
ecx=ecx+0x10u;
M32(edx,12)=eax;
edx=edx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2329520;}
L2329541:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2329562;}
L232954b:;
esi=edi;
edx=edx-ecx;
esi=esi-eax;
L2329551:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(edx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2329551;}
L232955f:;
esi=M32(ebx,12);
L2329562:;
eax=M32(ebp-0x30u,0);
edx=(edi*4);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+edx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23294c0;}
L2329581:;
M32(ebp-0x4u,0)=0xfu;
edx=M32(ebp-0x78u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295be;}
L232958f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23295be;}
L232959b:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295ae;}
L23295a2:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23295aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
goto L2329602;
L23295ae:;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295be;}
L23295b5:;
esp-=4;M32(esp,0)=eax;
CP(0x23295bb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23295be:;
eax=0;
goto L2329602;
L23295c2:;
M32(ebp-0x4u,0)=0xcu;
edx=M32(ebp-0x78u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295fd;}
L23295d0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23295fd;}
L23295dc:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295ed;}
L23295e3:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23295eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23295fd;
L23295ed:;
eax=M32(ebp-0x7cu,0);
L23295f0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23295fd;}
L23295f4:;
esp-=4;M32(esp,0)=eax;
CP(0x23295fa)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23295fd:;
eax=0xffffff9cu;
L2329602:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323cce(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2323cce:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x8cu;
goto L232a0e0;
L232a0e0:;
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
esp-=4;M32(esp,0)=0x283eac0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
ecx=M32(esi,12);
eax=M32(esi,20);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a923;}
L232a128:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a2bb;}
L232a131:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x20u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x232a14a)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232a156:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232a165:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a218;}
L232a176:;
eax=M32(eax+edi,80);
edi=0;
TRAP(0x232a17c);
L232a1fe:;
eax=0;
L232a200:;
TRAP(0x232a200);
L232a218:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232a225:;
TRAP(0x232a225);
L232a2bb:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a5f3;}
L232a2c4:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x24u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x232a2e4)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232a2f0:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232a2ff:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a470;}
L232a310:;
eax=M32(eax+edi,80);
edx=0;
M32(ebp-0x28u,0)=edx;
TRAP(0x232a319);
L232a470:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232a47e:;
M32(ebp-0x18u,0)=eax;
ecx=M32(esi,8);
ecx=ecx*eax;
eax=M32(ebx,12);
M32(ebp-0x20u,0)=0x0u;
edx=M32(eax,8);
edx=edx*M32(ebp-0x28u,0);
ecx=ecx*M32(esi,24);
edx=edx*M32(eax,24);
ecx=ecx+M32(esi,0);
M32(ebp-0x2cu,0)=ecx;
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+edi,80);
edi=M32(ebp-0x18u,0);
TRAP(0x232a4b4);
L232a5f3:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a1fe;}
L232a5fc:;
ecx=M32(esi,28);
eax=M32(esi,36);
edx=M32(esi,24);
M32(ebp-0x18u,0)=eax;
eax=ecx;
eax=eax*edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x232a627)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232a633:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232a642:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a7b1;}
L232a653:;
eax=M32(eax+edi,80);
edi=0;
M32(ebp-0x34u,0)=edi;
TRAP(0x232a65c);
L232a7b1:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232a7bf:;
M32(ebp-0x1cu,0)=eax;
ecx=edi;
edi=M32(esi,8);
edi=edi*M32(esi,40);
edi=edi*eax;
edi=edi+M32(esi,0);
eax=M32(ebx,12);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*M32(ebp-0x24u,0);
edx=edx+M32(eax,0);
eax=M32(ecx-0x8u,0);
M32(ebp-0x20u,0)=0x0u;
eax=M32(eax,4);
eax=M32(eax+ecx,80);
eax=eax+M32(ebp-0x1cu,0);
TRAP(0x232a7f4);
L232a923:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232be1f;}
L232a92c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232acbe;}
L232a935:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x28u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232a962;}
L232a944:;
eax=(ecx*4);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L232a959;}
L232a952:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L232a959:;
M32(ebp-0x38u,0)=0x8u;
if(zf){goto L232a969;}
L232a962:;
M32(ebp-0x38u,0)=0x1u;
L232a969:;
eax=(ecx*4);
ecx=M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x232a974);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,16);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x232a987)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232a993:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232a9a2:;
eax=M32(edi-0x8u,0);
M32(ebp-0x18u,0)=0x0u;
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232ab28;}
L232a9ba:;

eax=M32(eax+edi,80);
TRAP(0x232a9c2);
L232ab28:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232ab32:;
edx=0;
M32(ebp-0x1cu,0)=edx;
edi=(edx-0x7fu);

eax=M32(esi,0);
esp=esp-0x8u;
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx,80);
ecx=M32(ebp-0x20u,0);
TRAP(0x232ab5d);
L232acbe:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232b535;}
L232acc7:;
eax=M32(ebx,16);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(ebp-0x20u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
if((fa==fb)){goto L232acfa;}
L232acdc:;
eax=(edx*4);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L232acf1;}
L232acea:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L232acf1:;
M32(ebp-0x28u,0)=0x8u;
if(zf){goto L232ad01;}
L232acfa:;
M32(ebp-0x28u,0)=0x1u;
L232ad01:;
eax=(edx*4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x232ad09);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(ebx,16);
M32(ebp-0x24u,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x232ad26)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232ad32:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232ad41:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232b172;}
L232ad4d:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232af51;}
L232ad5e:;
eax=M32(eax+edi,80);
TRAP(0x232ad62);
L232af51:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232af5f:;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=0x1u;

edx=M32(ebx,8);
esi=M32(esi,24);
M32(ebp-0x28u,0)=0x0u;
ecx=M32(edx,8);
edx=M32(edx,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*2);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax*ecx;
ecx=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
ecx=ecx*esi;
esi=M32(ebp-0x30u,0);
ecx=ecx+edx;
edx=M32(eax,8);
edx=edx*M32(ebp-0x1cu,0);
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+edi,80);
TRAP(0x232afbb);
L232b172:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a1fe;}
L232b17b:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232b33c;}
L232b18c:;
eax=M32(eax+edi,80);
ecx=0;
M32(ebp-0x14u,0)=ecx;
TRAP(0x232b195);
L232b33c:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232b34d:;
M32(ebp-0x34u,0)=0x0u;
edi=0xffffff81u;
M32(ebp-0x1cu,0)=0x2u;
eax=M32(esi,8);
eax=eax*M32(ebp-0x28u,0);
ecx=M32(edx,8);
eax=eax*M32(esi,24);
eax=eax+M32(esi,0);
esi=M32(edx,24);
edx=M32(edx,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*4);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
eax=ecx;
eax=eax*esi;
eax=eax*M32(ebp-0x1cu,0);
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx,80);
ecx=M32(ebp-0x34u,0);
TRAP(0x232b3c3);
L232b535:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a1fe;}
L232b53e:;
eax=M32(esi,28);
eax=eax*M32(esi,24);
edx=M32(esi,36);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,16);
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232b573;}
L232b557:;
eax=(edx*4);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L232b56c;}
L232b565:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L232b56c:;
ecx=0x8u;
if(zf){goto L232b578;}
L232b573:;
ecx=0x1u;
L232b578:;
eax=(edx*4);
M32(ebp-0x3cu,0)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x232b583);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(ebx,16);
M32(ebp-0x24u,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x232b5a1)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232b5ad:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232b5bc:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232ba26;}
L232b5c8:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232b7db;}
L232b5d9:;
eax=M32(eax+edi,80);
edi=0;
M32(ebp-0x34u,0)=edi;
TRAP(0x232b5e2);
L232b7db:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232b7ec:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x30u,0)=0x1u;

eax=M32(esi,40);
eax=eax*M32(ebp-0x28u,0);
edx=M32(esi,0);
eax=eax*M32(esi,8);
eax=(edx+eax*2);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,40);
eax=eax*M32(esi,8);
ecx=eax;
M32(ebp-0x64u,0)=eax;
ecx=ecx*M32(ebp-0x30u,0);
ecx=ecx+edx;
eax=M32(ebx,12);
edx=M32(eax,8);
edx=edx*M32(ebp-0x28u,0);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);

eax=M32(edi-0x8u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x20u,0)=ecx;
eax=M32(eax,4);
eax=M32(eax+edi,80);
TRAP(0x232b850);
L232ba26:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a1fe;}
L232ba2f:;
eax=M32(edi-0x8u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232bc13;}
L232ba45:;
eax=M32(eax+edi,80);
TRAP(0x232ba49);
L232bc13:;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232bc1c:;
M32(ebp-0x24u,0)=ecx;
edi=0xffffff81u;
M32(ebp-0x1cu,0)=0x2u;

eax=M32(esi,8);
eax=eax*ecx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,12);
ecx=M32(edx,8);
edx=M32(edx,40);
esi=M32(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax*ecx;
eax=eax*edx;
eax=(esi+eax*4);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
eax=ecx;
eax=eax*M32(ebp-0x1cu,0);
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x30u,0)=eax;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x24u,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx,80);
ecx=M32(ebp-0x18u,0);
TRAP(0x232bc98);
L232be1f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232bf4e;}
L232be28:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x2cu,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x232be3f)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
eax=M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232be4f:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232be5e:;
eax=M32(edi-0x8u,0);
edx=M32(esi,0);
M32(ebp-0x34u,0)=edx;
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232bedf;}
L232be70:;
eax=M32(eax+edi,80);
esi=0;
TRAP(0x232be76);
L232bedf:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232beed:;
esi=M32(ebp-0x14u,0);
edi=(ecx-0x7fu);
eax=M32(esi-0x8u,0);
esp=esp-0x8u;
TRAP(0x232bef9);
L232bf4e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232c067;}
L232bf57:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
edi=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x74u,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x34u,0)=edx;
CP(0x232bf77)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232bf80:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232bf8f:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232bf9d:;
ecx=M32(ebp-0x14u,0);
edi=(eax-0x7fu);
edx=M32(esi,8);
edx=edx*eax;
eax=M32(ebx,12);
edx=edx*M32(esi,24);
eax=M32(eax,8);
eax=eax*M32(ebp-0x2cu,0);
edx=edx+M32(esi,0);
esi=M32(ebx,12);
eax=eax*M32(esi,24);
eax=eax+M32(esi,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+ecx,80);
if((fa!=fb)){goto L232bfdc;}
L232bfd6:;
TRAP(0x232bfd6);
L232bfdc:;
eax=M32(ebp-0x2cu,0);
TRAP(0x232bfdf);
L232c067:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a1fe;}
L232c070:;
ecx=M32(esi,28);
eax=ecx;
edx=M32(esi,24);
edi=M32(esi,36);
eax=eax*edx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0x232c099)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232c188;}
L232c0a2:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232c188;}
L232c0b1:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a1fe;}
L232c0bf:;
ecx=M32(ebp-0x14u,0);
edi=(eax-0x7fu);
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*eax;
edx=edx+M32(esi,0);
eax=M32(ebx,12);
esi=M32(ebx,12);
eax=M32(eax,8);
eax=eax*M32(esi,40);
eax=eax*M32(ebp-0x2cu,0);
eax=eax+M32(esi,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+ecx,80);
if((fa!=fb)){goto L232c0fe;}
L232c0f8:;
TRAP(0x232c0f8);
L232c0fe:;
eax=M32(ebp-0x2cu,0);
TRAP(0x232c101);
L232c188:;
eax=0xffffff9cu;
goto L232a200;
}
u32 f_2323cdc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323cdc:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x5cu;
goto L238a050;
L238a050:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,28);
ecx=ecx*M32(edx,24);
eax=M32(edx,12);
edi=M32(edx,36);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238a200;}
L238a0a0:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238a65c;}
L238a0aa:;

L238a0b0:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238a1f2;}
L238a0c4:;
TRAP(0x238a0c4);
L238a1f2:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L238a0b0;}
L238a1fb:;
goto L238a65c;
L238a200:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238a329;}
L238a209:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238a65c;}
L238a213:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238a31b;}
L238a227:;
TRAP(0x238a227);
L238a31b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L238a213;}
L238a324:;
goto L238a65c;
L238a329:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238a65c;}
L238a336:;
TRAP(0x238a336);
L238a65c:;
eax=0;
TRAP(0x238a65e);
}
u32 f_2323cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2323cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e957u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x680u;
M32(esi,0)=0x398e224u;
SG(ebx);CP(0x2323d1f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323d69;}
L2323d28:;
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x2323e10u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebp);CP(0x2323d46)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=esi;
M32(esi,4)=edi;
CP(0x2323d57)g_esp=esp;eax=f_23240d0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2323d69:;
ecx=(ebp-0x1cu);
CP(0x2323d71)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2323d7f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2323d7f);
}
u32 f_2323d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2323d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
M32(esi,0)=0x398e224u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323dd6;}
L2323da9:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebp);CP(0x2323dbf)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2323dcc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2323dd6:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2323dec;}
L2323ddc:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2323de9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2323dec:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2323e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2323e10:;
M32(ecx,8)=0x0u;
eax=ecx;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_2323e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2323e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323eb4;}
L2323e89:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2323eb4;}
L2323e95:;
ecx=M32(esi,24);
edx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323ea7;}
L2323e9f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2323ea5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2323eb4;
L2323ea7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323eb4;}
L2323eab:;
esp-=4;M32(esp,0)=edx;
CP(0x2323eb1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2323eb4:;
ecx=M32(ebp-0xcu,0);
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,12)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2323f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2323f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ecx,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323f5c;}
L2323f36:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebp);CP(0x2323f4c)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2323f59)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2323f5c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2323f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12)*0x34u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(edx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2323f89;}
L2323f82:;
esi=(edx+8);
esi=esi+eax;
goto L2323f8c;
L2323f89:;
esi=M32(ebp,16);
L2323f8c:;
edx=M32(ebp,8);
eax=M32(esi,0);
ecx=M32(esi,36);
edi=M32(esi,4);
M32(edx,0)=eax;
eax=M32(esi,8);
M32(edx,8)=eax;
eax=M32(esi,12);
M32(edx,12)=eax;
eax=M32(esi,16);
M32(edx,16)=eax;
eax=M32(esi,20);
M32(edx,20)=eax;
eax=M32(esi,24);
M32(edx,24)=eax;
eax=M32(esi,28);
M32(edx,28)=eax;
eax=M32(esi,32);
M32(edx,36)=ecx;
ecx=M32(esi,40);
M32(edx,32)=eax;
eax=edx;
M32(edx,4)=edi;
M32(edx,40)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2323fd7;}
L2323fd5:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2323fd7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_2323fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2323fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(eax,520)=0x4u;
esi=M32(ecx,4);
esi=esi+0x210u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23240c5;}
L2324006:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232400f;}
L232400d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L232400f:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324040;}
L2324016:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324040;}
L2324022:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324033;}
L232402b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2324031)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2324040;
L2324033:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324040;}
L2324037:;
esp-=4;M32(esp,0)=edx;
CP(0x232403d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2324040:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23240c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_23240d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23240d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283c2adu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=0;
L23240f2:;
eax=M32(ebx,4);
x0=(V){0,0,0,0};
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(edi+eax,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x38u);
esi=M32(ebx,4);
esi=esi+0x8u;
esi=esi+edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23241c8;}
L232414a:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232417c;}
L2324151:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232417c;}
L232415d:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232416d;}
L2324164:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x232416b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L232417c;
L232416d:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232417c;}
L2324173:;
esp-=4;M32(esp,0)=eax;
CP(0x2324179)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232417c:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
L23241c8:;
edi=edi+0x34u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=0x680u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23240f2;}
L23241de:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23241f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23241f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x2324226)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23242dc;}
L2324230:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23242dc;}
L232423f:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(ecx+ecx*2);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp,12)=ebx;
if((fa!=fb)){goto L2324257;}
L2324250:;
ecx=ecx*M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
L2324257:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(!((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,16)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
edi=(eax+edx);
ebx=(edx+eax*2);
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23242c9;}
L2324278:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23242bd;}
L232427f:;

L2324280:;
eax=M8(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(esi,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
eax=M8(esi,2);
esi=esi+0x3u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324280;}
L23242bd:;
esi=esi+M32(ebp,12);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L2324278;}
L23242c9:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23242dc:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2324300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2324300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x2324336)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23243e8;}
L2324340:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23243e8;}
L232434f:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 b=ecx,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp,12)=ebx;
if((fa!=fb)){goto L2324364;}
L232435d:;
ecx=ecx*M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
L2324364:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(!((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,16)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
edi=(eax+edx);
ebx=(edx+eax*2);
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23243d5;}
L2324385:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23243c9;}
L232438c:;

L2324390:;
eax=M8(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(esi,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
eax=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324390;}
L23243c9:;
esi=esi+M32(ebp,12);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L2324385;}
L23243d5:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23243e8:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2324410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2324410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
eax=(u16)edi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23244bd;}
L232442a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23244bd;}
L2324433:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324452;}
L2324438:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2324447)g_esp=esp;eax=f_23244e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2324452:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23244b0;}
L2324457:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23244b0;}
L232445c:;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
eax=esi;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23244b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=(ecx*4);
goto L23244c4;
L23244bd:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=(ecx+ecx*2);
L23244c4:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23244d1)g_esp=esp;eax=f_23244e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23244e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L23244e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e9acu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xacu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x18u,0)=ebx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp,8);
M32(ebp-0x34u,0)=0x1u;
{u32 a=eax,b=0xffff0000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23254aa;}
L232457a:;
{u32 a=eax,b=0x20001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23246d9;}
L2324585:;
if((fa==fb)){goto L232459c;}
L2324587:;
eax=eax+0xfffefffeu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23256a7;}
L2324595:;
switch(eax){case 0:goto L232459c;case 1:goto L23248b5;case 2:goto L2324718;case 3:goto L23247e5;default:BADJMP(0x2324595,eax);}
L232459c:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(edi,24)=ecx;
ecx=ecx*eax;
M32(edi,28)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x3u;
eax=(ecx*4+15);
M32(edi,32)=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(edi,36)=0x3u;
M32(ebp,8)=ecx;
M32(edi,40)=eax;
esi=(eax+eax*2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324602:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2324617)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x8u;
eax=eax+esi;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324631:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324640:;
ecx=M32(ebp,12);
esi=M32(ebp,20);
eax=(ecx+ecx*2);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
eax=0x1u;
M32(ebp-0x30u,0)=esi;
if((fa==fb)){ecx=M32(ebp,8);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=ecx;
if(!((i32)fr==0)){eax=M32(ebp,16);}
M32(ebp,8)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
esi=(eax+edx);
edi=(edx+eax*2);
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23256a7;}
L232467b:;

L2324680:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23246c6;}
L2324686:;
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
eax=M8(ebx,0);
ebx=ebx+0x3u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324686;}
L23246c3:;
eax=M32(ebp,8);
L23246c6:;
ebx=ebx+M32(ebp-0x30u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
M32(ebp,8)=eax;
if((fa!=fb)){goto L2324680;}
L23246d4:;
goto L23256a7;
L23246d9:;
{u32 a=eax,b=0x40001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2324c96;}
L23246e4:;
if((fa==fb)){goto L2325230;}
L23246ea:;
{u32 a=eax,b=0x30001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23249f6;}
L23246f5:;
if((fa==fb)){goto L23248cf;}
L23246fb:;
{u32 b=0x20003u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L23248b5;}
L2324706:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L23247e5;}
L232470f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23256a7;}
L2324718:;
eax=M32(ebp,12);
ecx=edi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x2324730)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L232473a:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324749:;
ecx=M32(ebp,12);
ebx=M32(ebp,20);
eax=(ecx*4);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x18u,0);
if((fa!=fb)){goto L2324766;}
L2324760:;
ecx=ecx*esi;
M32(ebp-0x14u,0)=ecx;
L2324766:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){eax=esi;}
M32(ebp,8)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
esi=(eax+edx);
edi=(edx+eax*2);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23256a7;}
L232478c:;

L2324790:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23247d4;}
L2324797:;
eax=M8(ebx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
eax=M8(ebx,2);
ebx=ebx+0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324797;}
L23247d4:;
ebx=ebx+M32(ebp-0x28u,0);
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L2324790;}
L23247e0:;
goto L23256a7;
L23247e5:;
eax=M32(ebp,12);
ecx=edi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x23247fd)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324807:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324816:;
ecx=M32(ebp,12);
ebx=M32(ebp,20);
eax=(ecx*4);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x18u,0);
if((fa!=fb)){goto L2324833;}
L232482d:;
ecx=ecx*esi;
M32(ebp-0x14u,0)=ecx;
L2324833:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){eax=esi;}
M32(ebp,8)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
esi=(eax+edx);
edi=(edx+eax*2);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23256a7;}
L2324859:;

L2324860:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23248a4;}
L2324867:;
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
eax=M8(ebx,0);
ebx=ebx+0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324867;}
L23248a4:;
ebx=ebx+M32(ebp-0x28u,0);
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L2324860;}
L23248b0:;
goto L23256a7;
L23248b5:;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x23248c7)g_esp=esp;eax=f_2324300(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
goto L23256a7;
L23248cf:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(edi,24)=ecx;
ecx=ecx*eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x3u;
M32(edi,28)=eax;
esi=(ecx*4+15);
M32(edi,32)=0x1u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=0x3ffffffcu,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(edi,36)=0x1u;
M32(ebp,8)=ecx;
M32(edi,40)=esi;
if((0||((i32)fr==0))){goto L23256a7;}
L2324931:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2324946)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x8u;
eax=eax+esi;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
eax=M32(edi,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324963:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324972:;
edx=M32(ebp,12);
ecx=M32(ebp,20);
edi=M32(ebp-0x28u,0);
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L232498f;}
L2324985:;
eax=M32(ebp,8);
edx=0x1u;
goto L23249a0;
L232498f:;
eax=edx;
edx=M32(ebp,16);
M32(ebp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23256a7;}
L232499f:;

L23249a0:;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23249ea;}
L23249a6:;

L23249b0:;
eax=M8(ebx,1);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=eax*0x96u;
eax=M8(ebx,2);
eax=eax*0x1du;
ecx=ecx+eax;
eax=M8(ebx,0);
eax=eax*0x4du;
ebx=ebx+0x3u;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23249b0;}
L23249e4:;
eax=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
L23249ea:;
ebx=ebx+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23249a0;}
L23249f1:;
goto L23256a7;
L23249f6:;
{u32 b=0x30002u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2324b76;}
L2324a01:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2324ac6;}
L2324a0a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23256a7;}
L2324a13:;
esi=M32(ebp,16);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2324a26)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324a33:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324a42:;
ecx=M32(ebp,12);
edx=M32(ebp,20);
edi=M32(ebp,8);
eax=(ecx*4);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto L2324a66;}
L2324a59:;
ecx=ecx*esi;
esi=0x1u;
M32(ebp-0x28u,0)=ecx;
goto L2324a71;
L2324a66:;
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23256a7;}
L2324a71:;
eax=edx;
L2324a73:;
edx=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2324aba;}
L2324a79:;

L2324a80:;
eax=M8(ebx,1);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=eax*0x96u;
eax=M8(ebx,2);
eax=eax*0x4du;
ecx=ecx+eax;
eax=M8(ebx,0);
eax=eax*0x1du;
ebx=ebx+0x4u;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324a80;}
L2324ab4:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x24u,0);
L2324aba:;
ebx=ebx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2324a73;}
L2324ac1:;
goto L23256a7;
L2324ac6:;
esi=M32(ebp,16);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2324ada)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324ae7:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324af6:;
ecx=M32(ebp,12);
edx=M32(ebp,20);
edi=M32(ebp,8);
eax=(ecx*4);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto L2324b1a;}
L2324b0d:;
ecx=ecx*esi;
esi=0x1u;
M32(ebp-0x28u,0)=ecx;
goto L2324b25;
L2324b1a:;
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23256a7;}
L2324b25:;
eax=edx;
L2324b27:;
edx=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2324b6a;}
L2324b2d:;

L2324b30:;
eax=M8(ebx,1);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=eax*0x96u;
eax=M8(ebx,2);
eax=eax*0x1du;
ecx=ecx+eax;
eax=M8(ebx,0);
eax=eax*0x4du;
ebx=ebx+0x4u;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324b30;}
L2324b64:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x24u,0);
L2324b6a:;
ebx=ebx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2324b27;}
L2324b71:;
goto L23256a7;
L2324b76:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(edi,24)=ecx;
ecx=ecx*eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x3u;
M32(edi,28)=eax;
esi=(ecx*4+15);
M32(edi,32)=0x1u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=0x3ffffffcu,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(edi,36)=0x1u;
M32(ebp,8)=ecx;
M32(edi,40)=esi;
if((0||((i32)fr==0))){goto L23256a7;}
L2324bd8:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2324bed)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x8u;
eax=eax+esi;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
eax=M32(edi,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324c0a:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324c19:;
edx=M32(ebp,12);
ecx=M32(ebp,20);
edi=M32(ebp-0x28u,0);
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L2324c36;}
L2324c2c:;
eax=M32(ebp,8);
edx=0x1u;
goto L2324c46;
L2324c36:;
eax=edx;
edx=M32(ebp,16);
M32(ebp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23256a7;}
L2324c46:;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2324c8a;}
L2324c4c:;

L2324c50:;
eax=M8(ebx,1);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=eax*0x96u;
eax=M8(ebx,2);
eax=eax*0x4du;
ecx=ecx+eax;
eax=M8(ebx,0);
eax=eax*0x1du;
ebx=ebx+0x3u;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324c50;}
L2324c84:;
eax=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
L2324c8a:;
ebx=ebx+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2324c46;}
L2324c91:;
goto L23256a7;
L2324c96:;
{u32 a=eax,b=0x50001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2324f59;}
L2324ca1:;
if((fa==fb)){goto L2324cc1;}
L2324ca3:;
{u32 b=0x40002u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2324cc1;}
L2324caa:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2325064;}
L2324cb3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2324f76;}
L2324cbc:;
goto L23256a7;
L2324cc1:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(edi,24)=ecx;
ecx=ecx*eax;
M32(edi,28)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x3u;
eax=(ecx*4+15);
M32(edi,32)=0x1u;
eax=eax&0xfffffff0u;
M32(edi,36)=0x4u;
M32(ebp-0x30u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=ecx;
M32(edi,40)=eax;
esi=(eax*4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324d2c:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2324d41)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x8u;
eax=eax+esi;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
eax=M32(edi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324d5e:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324d6d:;
esi=M32(edi,8);
edx=0;
eax=M32(edi,16);
ecx=0;
M32(ebp-0x28u,0)=eax;
eax=esi;
eax=eax*M32(edi,24);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x24u,0)=ecx;
eax=eax*M32(edi,28);
eax=eax*M32(edi,32);
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2324d94);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324dc0;}
L2324d9e:;
edx=M32(ebp,12);
{u32 a=M32(edi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324dc0;}
L2324da6:;
ecx=M32(ebp,16);
{u32 a=M32(edi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324dc0;}
L2324dae:;
{u32 a=M32(ebp-0x14u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324dc0;}
L2324db4:;
{u32 a=M32(edi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2324dc0;}
L2324dba:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2324e20;}
L2324dc0:;
ecx=0;
M32(ebp,8)=0x0u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=0x4u;
M32(ebp-0x1cu,0)=ecx;
eax=(ecx+ecx*2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324ecc;}
L2324dea:;
eax=(ecx+ecx*2);
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2324e02)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0x8u;
M32(eax+esi,0)=0x1u;
M32(ebp,8)=eax;
ecx=(eax+esi);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,16);
goto L2324e23;
L2324e20:;
eax=M32(ebp,8);
L2324e23:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324ecc;}
L2324e2b:;
eax=(esi+esi*2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324ecc;}
L2324e36:;
ebx=M32(ebp,20);
eax=(edx+edx*2);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
eax=0x1u;
M32(ebp-0x30u,0)=ebx;
if((fa==fb)){edx=M32(ebp-0x2cu,0);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp,8);
if(!((i32)fr==0)){eax=ecx;}
M32(ebp-0x20u,0)=eax;
esi=esi*M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=esi;
esi=esi+edx;
eax=M32(ebp-0x1cu,0);
eax=(edx+eax*2);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x18u,0);
if(((i32)fa<=(i32)fb)){goto L2324ecc;}
L2324e73:;
edi=eax;
eax=M32(ebp-0x2cu,0);
L2324e78:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2324ec0;}
L2324e7e:;

L2324e80:;
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
eax=M8(ebx,0);
ebx=ebx+0x3u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2324e80;}
L2324ebd:;
eax=M32(ebp-0x2cu,0);
L2324ec0:;
ebx=ebx+M32(ebp-0x30u,0);
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2324e78;}
L2324ec9:;
edi=M32(ebp-0x10u,0);
L2324ecc:;
ecx=M32(edi,8);
edx=0;
eax=M32(edi,40);
esi=M32(edi,24);
esi=esi*M32(edi,28);
eax=eax*ecx;
ebx=(eax+eax*2);
eax=ecx;
eax=eax*esi;
ebx=ebx+M32(edi,0);
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2324eee);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(edi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
esi=esi*M32(edi,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2324f0a;}
L2324eff:;
ecx=esi;
eax=0x437f0000u;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2324f0a:;
M32(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324f1c:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23256a7;}
L2324f2c:;
ecx=M32(ebp-0x28u,0);
L2324f2f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2324f40;}
L2324f33:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2324f3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23256a7;
L2324f40:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324f4b:;
esp-=4;M32(esp,0)=eax;
CP(0x2324f51)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L23256a7;
L2324f59:;
{u32 b=0x50002u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2325230;}
L2324f64:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2325064;}
L2324f6d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23256a7;}
L2324f76:;
eax=M32(ebp,12);
ecx=edi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
CP(0x2324f8e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324f98:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2324fa7:;
ecx=M32(ebp,12);
ebx=M32(ebp,20);
eax=(ecx*4);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x18u,0);
if((fa!=fb)){goto L2324fc4;}
L2324fbe:;
ecx=ecx*esi;
M32(ebp-0x28u,0)=ecx;
L2324fc4:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){eax=esi;}
M32(ebp-0x24u,0)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
edi=(eax+edx);
ecx=(edx+eax*2);
M32(ebp,8)=ecx;
esi=(edx+eax*2);
esi=esi+eax;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23256a7;}
L2324ff2:;
eax=M32(ebp-0x28u,0);
L2324ff5:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2325056;}
L2324ffb:;

L2325000:;
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
eax=M8(ebx,0);
x0=v_d(eax);
eax=M32(ebp,8);
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
eax=M8(ebx,3);
ebx=ebx+0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2325000;}
L2325053:;
eax=M32(ebp-0x28u,0);
L2325056:;
ebx=ebx+M32(ebp-0x30u,0);
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2324ff5;}
L232505f:;
goto L23256a7;
L2325064:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
M32(edi,24)=eax;
eax=eax*ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x3u;
M32(edi,28)=ecx;
eax=(eax*4+15);
M32(edi,32)=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(edi,36)=0x4u;
M32(edi,40)=eax;
esi=(eax*4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L23250cb:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x23250e0)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x8u;
eax=eax+esi;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
eax=M32(edi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L23250fd:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L232510c:;
ecx=M32(edi,16);
eax=M32(edi,12);
ebx=M32(edi,8);
esi=M32(edi,32);
edx=M32(edi,28);
edi=M32(edi,24);
M32(ebp-0x48u,0)=edi;
edi=edi*edx;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x44u,0)=edx;
edx=0;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x30u,0)=ecx;
edi=edi*esi;
esi=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edi=edi*ebx;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=ebx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x3cu,0)=0x3u;
eax=(edi+15);
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x232515e);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x38u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x4cu,0)=eax;
edx=M32(ebp,12);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2325186)g_esp=esp;eax=f_2324300(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,8);
edx=0;
eax=M32(esi,40);
esp=esp+0x10u;
ebx=M32(esi,24);
ebx=ebx*M32(esi,28);
eax=eax*ecx;
edi=(eax+eax*2);
eax=ecx;
eax=eax*ebx;
edi=edi+M32(esi,0);
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23251ab);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=eax;}
ebx=ebx*M32(esi,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23251c5;}
L23251bc:;
ecx=ebx;
eax=0x437f0000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23251c5:;
M32(ebp-0x4u,0)=0x12u;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256aa;}
L23251d7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23256aa;}
L23251e7:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325209;}
L23251ee:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23251f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2325209:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256aa;}
L2325214:;
esp-=4;M32(esp,0)=eax;
CP(0x232521a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2325230:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(edi,24)=ecx;
ecx=ecx*eax;
M32(edi,28)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x3u;
eax=(ecx*4+15);
M32(edi,32)=0x1u;
eax=eax&0xfffffff0u;
M32(edi,36)=0x4u;
M32(ebp-0x30u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x20u,0)=ecx;
M32(edi,40)=eax;
esi=(eax*4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L232529b:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x23252b0)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x8u;
eax=eax+esi;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
eax=M32(edi,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L23252cd:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L23252dc:;
eax=M32(edi,16);
edx=0;
esi=M32(edi,8);
ecx=0;
M32(ebp-0x14u,0)=eax;
eax=M32(edi,24);
eax=eax*M32(edi,28);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
eax=eax*M32(edi,32);
eax=eax*esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2325303);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232532f;}
L232530d:;
edx=M32(ebp,12);
{u32 a=M32(edi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232532f;}
L2325315:;
ecx=M32(ebp,16);
{u32 a=M32(edi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232532f;}
L232531d:;
{u32 a=M32(ebp-0x28u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232532f;}
L2325323:;
{u32 a=M32(edi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232532f;}
L2325329:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232538f;}
L232532f:;
ecx=0;
M32(ebp,8)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=0x4u;
M32(ebp-0x24u,0)=ecx;
eax=(ecx+ecx*2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232543c;}
L2325359:;
eax=(ecx+ecx*2);
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2325371)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0x8u;
M32(esi+eax,0)=0x1u;
M32(ebp,8)=eax;
ecx=(esi+eax);
esi=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,16);
goto L2325392;
L232538f:;
eax=M32(ebp,8);
L2325392:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232543c;}
L232539a:;
eax=(esi+esi*2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232543c;}
L23253a5:;
ebx=M32(ebp,20);
eax=(edx+edx*2);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
eax=0x1u;
M32(ebp-0x2cu,0)=ebx;
if((fa==fb)){edx=M32(ebp-0x20u,0);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x30u,0)=edx;
edx=M32(ebp,8);
if(!((i32)fr==0)){eax=ecx;}
M32(ebp-0x20u,0)=eax;
esi=esi*M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;
esi=esi+edx;
eax=M32(ebp-0x24u,0);
eax=(edx+eax*2);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x18u,0);
if(((i32)fa<=(i32)fb)){goto L232543c;}
L23253e2:;
edi=eax;
eax=M32(ebp-0x30u,0);
L23253e7:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2325430;}
L23253ed:;

L23253f0:;
eax=M8(ebx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
eax=M8(ebx,2);
ebx=ebx+0x3u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23253f0;}
L232542d:;
eax=M32(ebp-0x30u,0);
L2325430:;
ebx=ebx+M32(ebp-0x2cu,0);
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23253e7;}
L2325439:;
edi=M32(ebp-0x10u,0);
L232543c:;
ecx=M32(edi,8);
edx=0;
eax=M32(edi,40);
eax=eax*ecx;
esi=M32(edi,32);
ebx=(eax+eax*2);
eax=M32(edi,24);
eax=eax*M32(edi,28);
ebx=ebx+M32(edi,0);
eax=eax*ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x232545f);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(edi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232546e;}
L2325467:;
eax=M32(edi,24);
eax=eax*M32(edi,28);
L232546e:;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2325480;}
L2325475:;
ecx=esi;
eax=0x437f0000u;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2325480:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2325492:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23256a7;}
L23254a2:;
ecx=M32(ebp-0x14u,0);
goto L2324f2f;
L23254aa:;
edx=M32(ebp,20);
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23254c0;}
L23254bb:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23254db;}
L23254c0:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x23254d0)g_esp=esp;eax=f_23241f0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x10u;
ecx=M32(ebp,12);
goto L23254de;
L23254db:;
esi=M32(ebp,16);
L23254de:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23255ca;}
L23254e7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x23254f6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2325500:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L232550f:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp,12);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L2325529;}
L232551c:;
eax=eax*esi;
esi=0x1u;
M32(ebp-0x14u,0)=eax;
goto L2325534;
L2325529:;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23256a7;}
L2325534:;
edx=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L232559c;}
L232553b:;
edx=M32(ebp-0x14u,0);
edi=(eax-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
edx=edx-eax;

L2325550:;
eax=M8(ebx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,0)=x0[0];
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,4)=x0[0];
eax=M8(ebx,2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,8)=x0[0];
eax=M8(ebx,3);
ebx=ebx+0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2325550;}
L2325599:;
edi=M32(ebp-0x18u,0);
L232559c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23255b7;}
L23255a0:;
eax=M8(ebx,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23255a0;}
L23255b7:;
eax=M32(ebp-0x14u,0);
ebx=ebx+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2325534;}
L23255c5:;
goto L23256a7;
L23255ca:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23255d8;}
L23255cf:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23256a7;}
L23255d8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x23255e7)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L23255f1:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23256a7;}
L2325600:;
ecx=M32(ebp,12);
eax=(ecx*4);
{u32 t=(ebp-0x18u);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2325615;}
L232560f:;
ecx=ecx*esi;
M32(ebp-0x14u,0)=ecx;
L2325615:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){eax=esi;}
M32(ebp-0x28u,0)=eax;
eax=M32(edi,8);
eax=eax*M32(edi,40);
edi=(eax+edx);
ecx=(edx+eax*2);
M32(ebp,8)=ecx;
esi=(edx+eax*2);
esi=esi+eax;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23256a7;}
L232563f:;
eax=M32(ebp-0x14u,0);
L2325642:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232569e;}
L2325648:;
eax=M8(ebx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,0)=x0[0];
edx=edx+0x4u;
eax=M8(ebx,1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
eax=M8(ebx,2);
x0=v_d(eax);
eax=M32(ebp,8);
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
eax=M8(ebx,3);
ebx=ebx+0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2325648;}
L232569b:;
eax=M32(ebp-0x14u,0);
L232569e:;
ebx=ebx+M32(ebp-0x18u,0);
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2325642;}
L23256a7:;
esi=M32(ebp-0x10u,0);
L23256aa:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23256d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23256d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398e22cu;
if(((i8)fr==0)){goto L2325707;}
L23256f7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2325704)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2325707:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2325730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2325730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398e250u;
if(((i8)fr==0)){goto L2325767;}
L2325757:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2325764)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2325767:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2325790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2325790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e9cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edx=M32(eax,12);
eax=esi;
eax=eax*M32(ebp,16);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x23257c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325800;}
L23257d9:;
eax=ecx;
eax=eax*edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325800;}
L23257e2:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x23257f4)g_esp=esp;eax=f_2319d10(ecx,0);esp+=20;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x34u,0);
goto L232584b;
L2325800:;
esi=M32(ebp,8);
eax=M32(ebp-0x30u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,12)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=edx;
edx=M32(ebp-0x34u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,4)=edx;
M32(esi,32)=eax;
M32(esi,36)=edi;
M32(esi,40)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325844;}
L232583f:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x34u,0);
L2325844:;
M32(ebp-0x4u,0)=0x1u;
L232584b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232588e;}
L232584f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232588e;}
L232585b:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232587e;}
L2325862:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x232586a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L232587e:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232588e;}
L2325885:;
esp-=4;M32(esp,0)=eax;
CP(0x232588b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232588e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_23258b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23258b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e9cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edx=M32(eax,12);
eax=esi;
eax=eax*M32(ebp,16);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=eax*M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x23258e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325927;}
L23258fd:;
eax=ecx;
eax=eax*edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325927;}
L2325906:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x232591b)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x34u,0);
goto L2325972;
L2325927:;
esi=M32(ebp,8);
eax=M32(ebp-0x30u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,12)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=edx;
edx=M32(ebp-0x34u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,4)=edx;
M32(esi,32)=eax;
M32(esi,36)=edi;
M32(esi,40)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232596b;}
L2325966:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x34u,0);
L232596b:;
M32(ebp-0x4u,0)=0x1u;
L2325972:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23259b5;}
L2325976:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23259b5;}
L2325982:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23259a5;}
L2325989:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2325991)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L23259a5:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23259b5;}
L23259ac:;
esp-=4;M32(esp,0)=eax;
CP(0x23259b2)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23259b5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_23259d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23259d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398e23cu;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2325a00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x398e250u;
if(((i8)fr==0)){goto L2325a26;}
L2325a16:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2325a23)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2325a26:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2325a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2325a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ea47u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x528u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=ebx;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=ebx;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23267f9;}
L2325aea:;
esi=eax;
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
eax=M32(esi,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2325afc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23269e0;}
L2325b05:;
eax=M8(ebp-0x4eu,0);
edx=M8(ebp-0x4du,0);
edx=edx+eax;
eax=M32(ebp-0x50u,0);
ecx=(u8)(eax>>8);
edx=edx+ecx;
ecx=(u8)eax;
edx=edx+ecx;
{u32 a=eax,b=0x1306b47u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2325e24;}
L2325b27:;
eax=M32(esi,4);
edx=(edi*2+3);
M32(ebp-0x14u,0)=ebx;
edi=(ebp-0x14u);
edx=edx&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,16)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2325b46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,16);
edi=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2325c13;}
L2325b54:;
edx=M32(ebp-0x14u,0);
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=edi;
CP(0x2325b63)g_esp=esp;eax=f_231b950(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
eax=(ebp-0x40u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2325bbe;}
L2325b6f:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325b78;}
L2325b76:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2325b78:;
eax=M32(ecx,0);
ebx=M32(ecx,4);
edi=M32(ecx,16);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,24);
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,40);
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x18u,0)=eax;
goto L2325bc1;
L2325bbe:;
edi=M32(ebp-0x30u,0);
L2325bc1:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325d7a;}
L2325bd0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2325d7a;}
L2325be0:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325bf7;}
L2325be7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2325bf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2325d7a;
L2325bf7:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325d7a;}
L2325c05:;
esp-=4;M32(esp,0)=eax;
CP(0x2325c0b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L2325d7a;
L2325c13:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
CP(0x2325c35)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2325c46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2325cbb;}
L2325c4b:;
esi=M32(ebp,8);
ecx=M32(ebp-0x4cu,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325f1b;}
L2325ca5:;
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4cu);
SG(ebx);SG(edi);CP(0x2325cb6)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L2325f1b;
L2325cbb:;
esp-=4;M32(esp,0)=edi;
edx=esi;
ecx=(ebp-0x84u);
CP(0x2325cc9)g_esp=esp;eax=f_231b950(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
eax=(ebp-0x40u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2325d24;}
L2325cd5:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325cde;}
L2325cdc:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2325cde:;
eax=M32(ecx,0);
ebx=M32(ecx,4);
edi=M32(ecx,16);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,24);
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,40);
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x18u,0)=eax;
goto L2325d27;
L2325d24:;
edi=M32(ebp-0x30u,0);
L2325d27:;
M8(ebp-0x4u,0)=0x7u;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325d65;}
L2325d32:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2325d65;}
L2325d3e:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325d52;}
L2325d45:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2325d50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2325d65;
L2325d52:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325d65;}
L2325d5c:;
esp-=4;M32(esp,0)=eax;
CP(0x2325d62)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2325d65:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325d7a;}
L2325d69:;
eax=M32(ebp-0x44u,0);
ecx=(ebp-0x4cu);
eax=eax-esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2325d7a)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L2325d7a:;
esi=M32(ebp,8);
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x10u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,20)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,36)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,0)=ecx;
M32(esi,4)=ebx;
M32(esi,16)=edi;
M32(esi,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325dbe;}
L2325dbc:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2325dbe:;
M32(ebp-0x4u,0)=0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L2325dcd:;
edx=M32(ebx,0);
eax=(edx-0x1u);
M32(ebx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L2325ddd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325dfe;}
L2325de1:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,8);CP(0x2325de9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2325dfe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L2325e06:;
esp-=4;M32(esp,0)=ecx;
CP(0x2325e0c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2325e24:;
{u32 a=eax,b=0xd4b38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23260ff;}
L2325e2f:;
eax=M32(esi,4);
edx=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
ebx=(edi+3);
ebx=ebx&0xfffffffcu;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2325e4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2325e5c;}
L2325e52:;
ebx=M32(ebp-0x14u,0);
edx=0;
goto L2325fec;
L2325e5c:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0xbu;
CP(0x2325e7e)g_esp=esp;eax=f_df14c0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2325e8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2325f30;}
L2325e98:;
esi=M32(ebp,8);
M8(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325f1b;}
L2325eef:;
eax=M32(ebp-0x44u,0);
ecx=ebx;
eax=eax-ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2325f0e;}
L2325efd:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2326a42;}
L2325f0e:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x2325f18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2325f1b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2325f30:;
eax=0;
M32(ebp-0x38u,0)=0x1u;
edx=0;
M32(ebp,16)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp,12)=edx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326063;}
L2325f7b:;
eax=(esi+4);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2325f86)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp,16)=eax;
M32(ebp-0x40u,0)=eax;
M32(esi+eax,0)=0x1u;
edx=(esi+eax);
M32(ebp,12)=edx;
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326063;}
L2325fa7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2325faf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2325fe6;}
L2325fba:;
eax=M32(ebp-0x44u,0);
ecx=ebx;
eax=eax-ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2325fd9;}
L2325fc8:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2326a42;}
L2325fd9:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x2325fe3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2325fe6:;
ebx=M32(ebp,16);
edx=M32(ebp,12);
L2325fec:;
esi=M32(ebp,8);
M32(esi,0)=ebx;
M32(esi,4)=edx;
M32(esi,8)=0x1u;
M32(esi,12)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326031;}
L232602f:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2326031:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L2326035:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L2326041:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L2326045:;
esp-=4;M32(esp,0)=ebx;
L2326046:;
CP(0x232604b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232604e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2326063:;
esi=M32(ebp,8);
M32(esi,0)=eax;
M32(esi,4)=edx;
M32(esi,8)=0x1u;
M32(esi,12)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23260a8;}
L23260a6:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23260a8:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23260df;}
L23260b0:;
eax=M32(ebp-0x44u,0);
ecx=ebx;
eax=eax-ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23260cf;}
L23260be:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2326a42;}
L23260cf:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x23260d9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0x4u;
L23260df:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23260e7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23260f7:;
ebx=M32(ebp,16);
goto L2326041;
L23260ff:;
{u32 a=eax,b=0x2c056u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326305;}
L232610a:;
eax=M32(esi,4);
edx=(ebp+16);
M32(ebp,16)=0x0u;
esi=(edi*4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
M32(ebp-0x10u,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x232612a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23261a9;}
L232612e:;
eax=M32(ebp,16);
ebx=0;
M32(ebp,12)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=0x4u;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
M8(ebp-0x4u,0)=(u8)ebx;
L2326172:;
esi=M32(ebp,8);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2326180)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L2326188:;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L2326198:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23261a3:;
esp-=4;M32(esp,0)=eax;
goto L2326046;
L23261a9:;
edx=0;
M32(ebp-0x38u,0)=0x4u;
ebx=0;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232629a;}
L23261e8:;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x23261f9)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x8u;
M32(ebp,12)=edx;
ebx=(esi+edx);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=ebx;
M32(ebx,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232629a;}
L2326218:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=M32(ecx,4);
ecx=M32(ecx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x232622a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2326172;}
L2326232:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L2326291:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
goto L2326046;
L232629a:;
esi=M32(ebp,8);
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(esi,8)=0x4u;
M32(esi,12)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23262df;}
L23262dd:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23262df:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23262e7:;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23262f7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23262ff:;
esp-=4;M32(esp,0)=edx;
goto L2326046;
L2326305:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232664c;}
L232630d:;
edx=0;
M32(ebp-0x38u,0)=0x4u;
ebx=0;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326602;}
L232634c:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2326361)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x8u;
M32(ebp-0x10u,0)=edx;
ebx=(esi+edx);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=ebx;
M32(ebx,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326602;}
L2326380:;
eax=M32(ebp-0x14u,0);
edx=(ebp-0x484u);
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
ecx=M32(ecx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2326399)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2326408;}
L23263a0:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23263ff:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
goto L2326046;
L2326408:;
esi=(edi+3);
M32(ebp-0x4cu,0)=0x0u;
esi=esi&0xfffffffcu;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x19u;
CP(0x2326430)g_esp=esp;eax=f_71a260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2326441)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23264e8;}
L2326449:;
esi=M32(ebp,8);
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x4cu,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23264cf;}
L23264a3:;
eax=M32(ebp-0x44u,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23264c2;}
L23264b1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2326a47;}
L23264c2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0x23264cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23264cf:;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23264df:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
goto L2326046;
L23264e8:;
esi=M32(ebp-0x4cu,0);
edx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L232656e;}
L23264f2:;
eax=(esi+2);
M32(ebp,16)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x8u;
M32(ebp-0x14u,0)=eax;
eax=(edi-0x4u);
edi=M32(ebp,16);
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(eax*4);
M32(ebp-0x58u,0)=edx;
edx=eax;

L2326520:;
eax=M8(edi-0x2u,0);
ecx=(ecx+16);
edi=(edi+4);
eax=M32(ebp+eax*4-0x484u,0);
M32(ecx-0x18u,0)=eax;
eax=M8(edi-0x5u,0);
eax=M32(ebp+eax*4-0x484u,0);
M32(ecx-0x14u,0)=eax;
eax=M8(edi-0x4u,0);
eax=M32(ebp+eax*4-0x484u,0);
M32(ecx-0x10u,0)=eax;
eax=M8(edi-0x3u,0);
eax=M32(ebp+eax*4-0x484u,0);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2326520;}
L2326563:;
edi=M32(ebp,12);
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x10u,0);
goto L232658f;
L232656e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2326593;}
L2326572:;
ecx=M32(ebp-0x10u,0);

L2326580:;
eax=M8(esi+edx,0);
eax=M32(ebp+eax*4-0x484u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L232658f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2326580;}
L2326593:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23265cb;}
L232659b:;
eax=M32(ebp-0x44u,0);
ecx=esi;
eax=eax-esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23265ba;}
L23265a9:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2326a47;}
L23265ba:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x23265c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23265c7:;
M8(ebp-0x4u,0)=0x0u;
L23265cb:;
esi=M32(ebp,8);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x23265d9)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23265e1:;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23265f1:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23265fc:;
esp-=4;M32(esp,0)=eax;
goto L2326046;
L2326602:;
esi=M32(ebp,8);
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(esi,8)=0x4u;
M32(esi,12)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326647;}
L2326645:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2326647:;
goto L23262df;
L232664c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23265cb;}
L2326654:;
eax=M32(esi,4);
edx=(ebp+12);
M32(ebp,12)=0x0u;
esi=(edi*4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
M32(ebp,16)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2326674)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23266be;}
L2326678:;
eax=M32(ebp,12);
ebx=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=0x4u;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
goto L23265c7;
L23266be:;
edx=0;
M32(ebp-0x38u,0)=0x4u;
ebx=0;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23267af;}
L23266fd:;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x232670e)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x8u;
M32(ebp-0x10u,0)=edx;
ebx=(esi+edx);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=ebx;
M32(ebx,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23267af;}
L232672d:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x232673f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23265cb;}
L2326747:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23267a6:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
goto L2326046;
L23267af:;
esi=M32(ebp,8);
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(esi,8)=0x4u;
M32(esi,12)=0x1u;
M32(esi,16)=0x0u;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23267f4;}
L23267f2:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23267f4:;
goto L23262df;
L23267f9:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23269e0;}
L2326802:;
eax=M32(eax,4);
edx=(ebp+12);
M32(ebp,12)=0x0u;
esi=(edi*4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x232681f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23268a7;}
L2326827:;
ebx=M32(ebp,12);
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=edi;
M8(ebp-0x4u,0)=0x0u;
L232686f:;
esi=M32(ebp,8);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x232687d)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x26u;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L232688f:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L232689f:;
ecx=M32(ebp-0x30u,0);
goto L23269cd;
L23268a7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x40u);
CP(0x23268b4)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232696a;}
L23268c2:;
eax=M32(ebp-0x1cu,0);
eax=eax*edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232696a;}
L23268d0:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x23268df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232686f;}
L23268e3:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(ebp-0x4u,0)=0x25u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L2326944:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L2326954:;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326046;}
L2326960:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2326965)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L232604e;
L232696a:;
esi=M32(ebp,8);
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x30u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,20)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=ebx;
M32(esi,4)=edi;
M32(esi,16)=ecx;
M32(esi,36)=eax;
M32(esi,40)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23269ae;}
L23269ac:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23269ae:;
M32(ebp-0x4u,0)=0x24u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232604e;}
L23269bd:;
edx=M32(edi,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232604e;}
L23269cd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326041;}
L23269d5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0x23269db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L232604e;
L23269e0:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2326a42:;
SG(ebx);SG(edi);CP(0x2326a47)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2326a47);
L2326a47:;
SG(ebx);SG(edi);CP(0x2326a4c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2326a4c);
}
u32 f_2326a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2326a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ea6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(esi,0)=0x398e264u;
SG(ebx);CP(0x2326a85)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326aa7;}
L2326a8c:;
ecx=M32(ebp,8);
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2326aa7:;
ecx=(ebp-0x1cu);
CP(0x2326aaf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2326abd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2326abd);
}
u32 f_2326ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2326ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398e264u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2326af0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x398e250u;
if(((i8)fr==0)){goto L2326b16;}
L2326b06:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2326b13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2326b16:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2326b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2326b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398e264u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2326b60)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(esi,0)=0x398e250u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2326b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2326b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(edx,4);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2326c05;}
L2326ba6:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2326c05:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
M32(ebp-0x10u,0)=ebx;
ebx=M32(eax,12);
M32(ebp-0x14u,0)=ebx;
ebx=M32(eax,16);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,20);
M32(ebp-0x18u,0)=edi;
edi=M32(eax,24);
M32(ebp-0x1cu,0)=edi;
edi=M32(eax,28);
M32(ebp-0x20u,0)=edi;
edi=M32(eax,32);
M32(ebp-0x24u,0)=edi;
edi=M32(eax,36);
eax=M32(eax,40);
M32(ebp-0x28u,0)=edi;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326c46;}
L2326c44:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2326c46:;
edi=M32(ebp,8);
eax=M32(edx,4);
M32(edi,0)=ecx;
{u32 t=(eax),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
M32(edi,8)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,20)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,24)=eax;
eax=M32(ebp-0x20u,0);
M32(edi,28)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,32)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,36)=eax;
eax=M32(ebp-0x2cu,0);
M32(edi,4)=esi;
M32(edi,16)=ebx;
M32(edi,40)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326c8d;}
L2326c8b:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2326c8d:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326cbf;}
L2326c98:;
edx=M32(esi,0);
eax=(edx-0x1u);
M32(esi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326cbf;}
L2326ca4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326cb2;}
L2326ca8:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,8);CP(0x2326cb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2326cbf;
L2326cb2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326cbf;}
L2326cb6:;
esp-=4;M32(esp,0)=ecx;
CP(0x2326cbc)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2326cbf:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23273a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23273a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,20);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23274b2;}
L23273d6:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327ac6;}
L23273de:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23273e7;}
L23273e5:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23273e7:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327418;}
L23273ee:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327418;}
L23273fa:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232740b;}
L2327403:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2327409)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2327418;
L232740b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327418;}
L232740f:;
esp-=4;M32(esp,0)=edx;
CP(0x2327415)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2327418:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=M32(ebx,4);
M32(esi,4)=eax;
eax=M32(ebx,8);
M32(esi,8)=eax;
eax=M32(ebx,12);
M32(esi,12)=eax;
eax=M32(ebx,16);
M32(esi,16)=eax;
eax=M32(ebx,20);
M32(esi,20)=eax;
eax=M32(ebx,24);
M32(esi,24)=eax;
eax=M32(ebx,28);
M32(esi,28)=eax;
eax=M32(ebx,32);
M32(esi,32)=eax;
eax=M32(ebx,36);
M32(esi,36)=eax;
eax=M32(ebx,40);
edi=M32(esp,0);esp+=4;
M32(esi,40)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L23274b2:;
edx=M32(ebx,28);
edi=M32(ebx,32);
ecx=M32(ebx,24);
eax=M32(ebx,36);
edi=edi*edx;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
edi=edi*ecx;
M32(ebp-0x10u,0)=ecx;
ecx=0x1u;
M32(ebp-0x14u,0)=ecx;
edx=edi;
M32(ebp-0x3cu,0)=edi;
edx=edx*eax;
eax=M32(ebp,16);
edx=edx*M32(ebp-0x18u,0);
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
if((fa==fb)){goto L232750f;}
L23274f3:;
ecx=edx;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2327502;}
L23274fd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2327502:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffff9u;
ecx=ecx+0x8u;
M32(ebp-0x14u,0)=ecx;
L232750f:;
eax=M32(ebx,8);
edx=0;
{u32 d=M32(ebp-0x1cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2327514);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327549;}
L2327522:;
edx=M32(ebp-0x4cu,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,4);
ecx=ecx+edx;
CP(0x2327536)g_esp=esp;eax=f_23f6fa0(0,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2327549:;
{u32 a=M32(ebp-0x2cu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327659;}
L2327553:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327659;}
L232755d:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327621;}
L2327565:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232756e;}
L232756c:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L232756e:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232759f;}
L2327575:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232759f;}
L2327581:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327592;}
L232758a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2327590)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L232759f;
L2327592:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L232759f;}
L2327596:;
esp-=4;M32(esp,0)=edx;
CP(0x232759c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L232759f:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,4)=0x0u;
M32(esi,40)=0x0u;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=M32(ebx,4);
M32(esi,4)=eax;
eax=M32(ebx,8);
M32(esi,8)=eax;
eax=M32(ebx,12);
M32(esi,12)=eax;
eax=M32(ebx,16);
M32(esi,16)=eax;
eax=M32(ebx,20);
M32(esi,20)=eax;
eax=M32(ebx,24);
M32(esi,24)=eax;
ecx=M32(ebx,28);
M32(esi,28)=ecx;
ecx=M32(ebx,32);
M32(esi,32)=ecx;
ecx=M32(ebx,36);
M32(esi,36)=ecx;
ecx=M32(ebp-0x14u,0);
L2327621:;
eax=M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2327625);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(esp,0);esp+=4;
M32(esi,24)=eax;
M32(esi,40)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,8)=eax;
eax=0;
M32(esi,20)=0x1u;
M32(esi,28)=0x1u;
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2327659:;
eax=M32(ebp,16);
eax=M32(eax,8);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2327666);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp,16)=edx;
if((fa!=fb)){goto L2327691;}
L2327673:;
{u32 a=M32(esi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327691;}
L2327678:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327691;}
L2327680:;
{u32 a=M32(esi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327691;}
L2327685:;
eax=M32(ebp-0x30u,0);
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327750;}
L2327691:;
eax=M32(esi,4);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23276d2;}
L232769b:;
ecx=M32(eax,0);
ebx=M32(ebp-0x4cu,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23276cf;}
L23276ad:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23276bd;}
L23276b4:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23276bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23276cc;
L23276bd:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23276cf;}
L23276c3:;
esp-=4;M32(esp,0)=eax;
CP(0x23276c9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23276cc:;
edx=M32(ebp,16);
L23276cf:;
ecx=M32(ebp-0x14u,0);
L23276d2:;
eax=M32(ebp-0x20u,0);
M32(esi,12)=ecx;
ecx=M32(ebp-0x30u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,16)=ecx;
M32(esi,20)=0x1u;
M32(esi,24)=edx;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327adb;}
L2327718:;
edx=edx*eax;
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp,16)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327733;}
L232772b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x2327731)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L232773e;
L2327733:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x232773b)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L232773e:;
ecx=eax;
eax=M32(ebp,16);
eax=eax+ecx;
M32(esi,0)=ecx;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L2327750:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327adb;}
L2327759:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327adb;}
L2327768:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23278f1;}
L2327774:;
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327ac6;}
L232777e:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327ac6;}
L232778c:;
ecx=M32(ebp-0x10u,0);
edi=0;
M32(ebp-0x4cu,0)=edi;
edx=(ecx*8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=edx;
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=(ecx+ecx*4);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=(ecx+ecx*2);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+ecx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=ecx;

L23277e0:;
ecx=M32(ebx,24);
ecx=ecx*M32(ebx,8);
edx=M32(ebp-0x1cu,0);
ecx=ecx*eax;
eax=M32(esi,0);
edi=edi+eax;
edx=edx+eax;
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x18u,0);
edx=edx+eax;
ecx=ecx+M32(ebx,0);
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x14u,0);
edx=edx+eax;
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x24u,0);
edx=edx+eax;
M32(ebp,16)=edx;
edx=M32(ebp-0x28u,0);
edx=edx+eax;
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x2cu,0);
edx=edx+eax;
eax=eax+M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23278af;}
L2327830:;
edx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x54u,0);
esi=M32(ebp-0x58u,0);
M32(ebp-0x40u,0)=eax;

L2327840:;
eax=M8(ecx,0);
edi=(edi+1);
M8(edi-0x1u,0)=(u8)eax;
ebx=(ebx+1);
eax=M8(ecx,1);
esi=(esi+1);
M8(edx,0)=(u8)eax;
ecx=(ecx+8);
eax=M8(ecx-0x6u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ebx-0x1u,0)=(u8)eax;
eax=M8(ecx-0x5u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp,16);
M8(esi-0x1u,0)=(u8)eax;
eax=M8(ecx-0x4u,0);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edx,0)=(u8)eax;
edx=M32(ebp-0x34u,0);
eax=M8(ecx-0x3u,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx-0x2u,0);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x38u,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx-0x1u,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x3cu,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x20u,0);
if((fa!=fb)){goto L2327840;}
L23278a6:;
esi=M32(ebp,12);
edx=M32(ebp-0x44u,0);
ebx=M32(ebp,8);
L23278af:;
eax=M32(ebp-0x48u,0);
edi=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+edx;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x48u,0)=eax;
M32(ebp-0x4cu,0)=edi;
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23277e0;}
L23278dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L23278f1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23278ff;}
L23278f6:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327ac6;}
L23278ff:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327a7d;}
L232790b:;
eax=0;
M32(ebp-0x40u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327ac6;}
L2327919:;
ecx=(edi*8);
M32(ebp-0x2cu,0)=eax;
ecx=ecx-edi;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x34u,0)=ecx;
edx=(edi*8);
ecx=(edi+edi*2);
ecx=ecx+ecx;
M32(ebp-0x10u,0)=ecx;
ecx=(edi+edi*4);
M32(ebp-0x14u,0)=ecx;
ecx=(edi*4);
M32(ebp-0x1cu,0)=ecx;
ecx=(edi+edi*2);
M32(ebp-0x20u,0)=ecx;
ecx=(edi+edi);
M32(ebp-0x24u,0)=ecx;
L2327956:;
ecx=M32(ebx,40);
ecx=ecx*M32(ebx,8);
ecx=ecx*eax;
ecx=ecx+M32(ebx,0);
M32(ebp-0x58u,0)=ecx;
eax=M32(esi,0);
ecx=M32(ebp-0x2cu,0);
ecx=ecx+eax;
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx+eax;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx+eax;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+eax;
M32(ebp-0x5cu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
M32(ebp,16)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+eax;
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
eax=eax+ecx;
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327a3e;}
L23279af:;
ecx=M32(ebp-0x58u,0);
edx=M32(ebp-0x30u,0);
ecx=ecx+0x2u;
ebx=M32(ebp-0x54u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x5cu,0);
L23279c4:;
eax=M8(ecx-0x2u,0);
ebx=(ebx+1);
M8(edx,0)=(u8)eax;
esi=(esi+1);
eax=M8(ecx-0x1u,0);
edi=(edi+1);
M8(ebx-0x1u,0)=(u8)eax;
ecx=(ecx+8);
eax=M8(ecx-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi-0x1u,0)=(u8)eax;
eax=M8(ecx-0x7u,0);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp,16);
M8(edi-0x1u,0)=(u8)eax;
eax=M8(ecx-0x6u,0);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edx,0)=(u8)eax;
edx=M32(ebp-0x50u,0);
eax=M8(ecx-0x5u,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx-0x4u,0);
M32(ebp-0x50u,0)=edx;
edx=M32(ebp-0x4cu,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx-0x3u,0);
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x48u,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x30u,0);
if((fa!=fb)){goto L23279c4;}
L2327a2b:;
edi=M32(ebp-0x3cu,0);
esi=M32(ebp,12);
ebx=M32(ebp,8);
ecx=M32(ebp-0x34u,0);
edx=(edi*8);
L2327a3e:;
eax=M32(ebp-0x40u,0);
ecx=ecx+edx;
{u32 t=(ebp-0x2cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x28u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x40u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327956;}
L2327a68:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2327a7d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327ac6;}
L2327a82:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327ac6;}
L2327a8c:;
M32(ebp,8)=ecx;

L2327a90:;
eax=M32(ebx,40);
eax=eax*M32(ebx,8);
eax=eax*ecx;
eax=eax+M32(ebx,0);
edx=M32(esi,0);
edx=edx+M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327aba;}
L2327aa5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax+1);
M8(edx,0)=(u8)ecx;
edx=(edx+1);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327aa5;}
L2327ab4:;
ecx=M32(ebp,16);
edi=M32(ebp-0x3cu,0);
L2327aba:;
{u32 t=(ebp+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327a90;}
L2327ac6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2327adb:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2327af8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L2327af8;
L2326ce0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x3cu,0)=edi;
ecx=M32(esi,12);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326d45;}
L2326d23:;
eax=M32(esi,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2326d2a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326d45;}
L2326d31:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(edi-0x8u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2326d40)g_esp=esp;eax=f_23273a0(ecx,0);esp+=16;edx=RG(edx);
goto L2327379;
L2326d45:;
eax=M32(esi,20);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326e25;}
L2326d54:;
edi=M32(ebx,12);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327370;}
L2326d5f:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326d68;}
L2326d66:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2326d68:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326d99;}
L2326d6f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326d99;}
L2326d7b:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326d8c;}
L2326d84:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2326d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2326d99;
L2326d8c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326d99;}
L2326d90:;
esp-=4;M32(esp,0)=edx;
CP(0x2326d96)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2326d99:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=0;
goto L2327379;
L2326e25:;
edx=M32(esi,28);
edi=M32(esi,32);
eax=M32(esi,24);
M32(ebp-0x2cu,0)=edx;
edi=edi*M32(ebp-0x2cu,0);
edx=M32(esi,36);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=edx;
edi=edi*eax;
eax=edi;
M32(ebp-0x28u,0)=edi;
eax=eax*ecx;
ecx=0x1u;
M32(ebp-0x24u,0)=ecx;
eax=eax*edx;
edx=M32(ebx,16);
{u8 a=M8(edx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L2326e7c;}
L2326e60:;
ecx=eax;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2326e6f;}
L2326e6a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2326e6f:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
L2326e7c:;
eax=M32(esi,8);
edx=0;
{u32 d=M32(ebp-0x1cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2326e81);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326eae;}
L2326e8f:;
ecx=M32(ebp-0x3cu,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx-0x8u,0);
ecx=ecx+0xfffffff8u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
ecx=ecx+eax;
CP(0x2326ea9)g_esp=esp;eax=f_23f6fa0(0,0);esp+=16;edx=RG(edx);
goto L2327379;
L2326eae:;
{u32 a=M32(ebp-0x30u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326fb3;}
L2326eb8:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326fb3;}
L2326ec2:;
edi=M32(ebx,12);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2326f89;}
L2326ecd:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326ed6;}
L2326ed4:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2326ed6:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326f07;}
L2326edd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2326f07;}
L2326ee9:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326efa;}
L2326ef2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2326ef8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2326f07;
L2326efa:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2326f07;}
L2326efe:;
esp-=4;M32(esp,0)=edx;
CP(0x2326f04)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2326f07:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,4)=0x0u;
M32(edi,40)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
ecx=M32(esi,28);
M32(edi,28)=ecx;
ecx=M32(esi,32);
M32(edi,32)=ecx;
ecx=M32(esi,36);
M32(edi,36)=ecx;
ecx=M32(ebp-0x24u,0);
L2326f89:;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2326f8d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(edi,20)=0x1u;
M32(edi,24)=eax;
M32(edi,40)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,8)=eax;
eax=0;
M32(edi,28)=0x1u;
M32(edi,12)=ecx;
goto L2327379;
L2326fb3:;
edx=M32(ebx,16);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2326fbf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x2326fca)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327374;}
L2326fd6:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2327374;}
L2326fe5:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327155;}
L2326ff1:;
{u32 a=M32(ebp-0x1cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327370;}
L2326ffb:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x2cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327370;}
L2327009:;
eax=M32(ebp-0x18u,0);
edi=0;
ecx=eax;
M32(ebp-0x38u,0)=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=ecx;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=(eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=eax;
L2327032:;
ecx=M32(esi,24);
eax=M32(ebx,12);
ecx=ecx*edx;
M32(ebp-0x1cu,0)=0x0u;
eax=M32(eax,0);
ecx=ecx*M32(esi,8);
edx=(eax+edi);
edi=M32(ebp-0x24u,0);
edi=edi+eax;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x20u,0);
esi=esi+eax;
M32(ebp-0x3cu,0)=ecx;
eax=eax+M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x18u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L23270de;}
L2327066:;
M32(ebp-0x30u,0)=0x3u;

L2327070:;
x4=MV(ecx,0);
{u32 t=(ebp-0x1cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(ecx,16);
x2=MV(ecx,32);
x1=MV(ecx,48);
ecx=ecx+0x40u;
x3=x4;
x4=S_shufps(x4,x0,238);
x3=S_shufps(x3,x0,68);
x0=x2;
x0=S_shufps(x0,x1,68);
x2=S_shufps(x2,x1,238);
x1=x3;
x1=S_shufps(x1,x0,136);
x3=S_shufps(x3,x0,221);
x0=x4;
MV(edx,0)=x1;
edx=edx+0x10u;
MV(esi,0)=x3;
esi=esi+0x10u;
x0=S_shufps(x0,x2,136);
x4=S_shufps(x4,x2,221);
MV(edi,0)=x0;
edi=edi+0x10u;
MV(eax,0)=x4;
eax=eax+0x10u;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+0x4u;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L2327070;}
L23270de:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2327127;}
L23270e6:;
ecx=ecx+0x8u;
eax=eax-M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
L23270f2:;
eax=M32(ecx-0x8u,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
esi=(esi+4);
eax=M32(ecx-0x4u,0);
edi=(edi+4);
M32(esi-0x4u,0)=eax;
eax=M32(ecx,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx,4);
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx,0)=eax;
ecx=M32(ebp-0x30u,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L23270f2;}
L2327127:;
edx=M32(ebp-0x34u,0);
eax=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+eax;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,8);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x38u,0)=edi;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327032;}
L232714e:;
eax=0;
goto L2327379;
L2327155:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327163;}
L232715a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327370;}
L2327163:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23272c5;}
L232716f:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327370;}
L232717d:;
eax=edi;
M32(ebp-0x2cu,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(edi*8);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x3cu,0)=edi;
L23271a1:;
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x40u,0)=ecx;
eax=M32(ebx,12);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=0x0u;
eax=M32(eax,0);
edx=edx+eax;
esi=(edi+eax);
edi=M32(ebp-0x24u,0);
edi=edi+eax;
eax=eax+M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L232724e;}
L23271d9:;
M32(ebp-0x38u,0)=0x3u;
L23271e0:;
x4=MV(ecx,0);
{u32 t=(ebp-0x1cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(ecx,16);
x2=MV(ecx,32);
x1=MV(ecx,48);
ecx=ecx+0x40u;
x3=x4;
x4=S_shufps(x4,x0,238);
x3=S_shufps(x3,x0,68);
x0=x2;
x0=S_shufps(x0,x1,68);
x2=S_shufps(x2,x1,238);
x1=x3;
x1=S_shufps(x1,x0,136);
x3=S_shufps(x3,x0,221);
x0=x4;
MV(edx,0)=x1;
edx=edx+0x10u;
MV(esi,0)=x3;
esi=esi+0x10u;
x0=S_shufps(x0,x2,136);
x4=S_shufps(x4,x2,221);
MV(edi,0)=x0;
edi=edi+0x10u;
MV(eax,0)=x4;
eax=eax+0x10u;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x4u;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L23271e0;}
L232724e:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2327297;}
L2327256:;
ecx=ecx+0x8u;
eax=eax-M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=eax;
L2327262:;
eax=M32(ecx-0x8u,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
esi=(esi+4);
eax=M32(ecx-0x4u,0);
edi=(edi+4);
M32(esi-0x4u,0)=eax;
eax=M32(ecx,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx,4);
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
if((fa!=fb)){goto L2327262;}
L2327297:;
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+eax;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,8);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x3cu,0)=edi;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23271a1;}
L23272be:;
eax=0;
goto L2327379;
L23272c5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327370;}
L23272ce:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327370;}
L23272dc:;
M32(ebp-0x24u,0)=eax;

L23272e0:;
ecx=M32(esi,40);
ecx=ecx*eax;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
edx=M32(edx,0);
esi=0;
edx=edx+M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=esi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327337;}
L23272fb:;
esi=(edi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x2cu,0)=eax;

L2327310:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=M32(ecx,12);
ecx=ecx+0x10u;
M32(edx,12)=eax;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327310;}
L2327331:;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x2cu,0);
L2327337:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2327353;}
L232733b:;
esi=edi;
edx=edx-ecx;
esi=esi-M32(ebp-0x2cu,0);
L2327342:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(edx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327342;}
L2327350:;
eax=M32(ebp-0x28u,0);
L2327353:;
esi=M32(ebx,8);
ecx=(edi*4);
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23272e0;}
L2327370:;
eax=0;
goto L2327379;
L2327374:;
eax=0xffffff9cu;
L2327379:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2327af8:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2326ce0;
}
u32 f_2327b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L2327b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2327b1e;}
L2327b0e:;
x0=v_d(M32(eax,4));
eax=0;
M32(ecx,84)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L2327b1e:;
x0=(V){0,0,0,0};
eax=0;
M32(ecx,84)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2327b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2327b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=ecx;
x1=(V){0,0,0,0};
ebx=M32(edi,32);
ebx=ebx*M32(edi,28);
x0=v_d(M32(edx,84));
esi=M32(edi,36);
M32(ebp-0x14u,0)=esi;
ebx=ebx*M32(edi,24);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2327bae;}
L2327b75:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327c6a;}
L2327b7f:;

L2327b80:;
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327ba4;}
L2327b92:;
{double a=v_f(x1),b=MF(ecx+eax*4,0);da=a;db=b;}
if((!(da>db))){goto L2327b9f;}
L2327b98:;
M32(ecx+eax*4,0)=0x0u;
L2327b9f:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327b92;}
L2327ba4:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327b80;}
L2327ba9:;
goto L2327c6a;
L2327bae:;
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327c6a;}
L2327bbb:;

L2327bc0:;
esi=M32(edi,40);
esi=esi*M32(edi,8);
esi=esi*eax;
esi=esi+M32(edi,0);
ecx=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327c40;}
L2327bd3:;
edi=(ebx-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(esi+8);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);
L2327be4:;
x0=v_d(M32(eax-0x8u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2327bf8;}
L2327bee:;
x0=S_mulss(x0,v_d(M32(edx,84)));
M32(eax-0x8u,0)=x0[0];
L2327bf8:;
x0=v_d(M32(eax-0x4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2327c0c;}
L2327c02:;
x0=S_mulss(x0,v_d(M32(edx,84)));
M32(eax-0x4u,0)=x0[0];
L2327c0c:;
x0=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2327c1e;}
L2327c15:;
x0=S_mulss(x0,v_d(M32(edx,84)));
M32(eax,0)=x0[0];
L2327c1e:;
x0=v_d(M32(eax,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2327c32;}
L2327c28:;
x0=S_mulss(x0,v_d(M32(edx,84)));
M32(eax,4)=x0[0];
L2327c32:;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327be4;}
L2327c3a:;
edi=M32(ebp,8);
eax=M32(ebp-0x10u,0);
L2327c40:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2327c5d;}
L2327c44:;
x0=v_d(M32(esi+ecx*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2327c58;}
L2327c4e:;
x0=S_mulss(x0,v_d(M32(edx,84)));
M32(esi+ecx*4,0)=x0[0];
L2327c58:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327c44;}
L2327c5d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327bc0;}
L2327c6a:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
