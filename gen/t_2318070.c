#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_897fe0(u32,u32);
u32 f_968260(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_22a5a20(u32,u32);
u32 f_22ad2f0(u32,u32);
u32 f_22ad3e0(u32,u32);
u32 f_22b9d30(u32,u32);
u32 f_2315660(u32,u32);
u32 f_2315e00(u32,u32);
u32 f_23184a0(u32,u32);
u32 f_2318570(u32,u32);
u32 f_2318e10(u32,u32);
u32 f_2318ea0(u32,u32);
u32 f_2318f80(u32,u32);
u32 f_23192c0(u32,u32);
u32 f_2319390(u32,u32);
u32 f_23194f0(u32,u32);
u32 f_2319660(u32,u32);
u32 f_2319a90(u32,u32);
u32 f_2319fc0(u32,u32);
u32 f_231a360(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231bb50(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_231c490(u32,u32);
u32 f_231cb80(u32,u32);
u32 f_231d8f0(u32,u32);
u32 f_232020e(u32,u32);
u32 f_2323240(u32,u32);
u32 f_2323310(u32,u32);
u32 f_2323cf0(u32,u32);
u32 f_2326a50(u32,u32);
u32 f_2327ff0(u32,u32);
u32 f_2329620(u32,u32);
u32 f_232a0b0(u32,u32);
u32 f_2333960(u32,u32);
u32 f_23351b0(u32,u32);
u32 f_2346150(u32,u32);
u32 f_236fbf0(u32,u32);
u32 f_237bac0(u32,u32);
u32 f_237c240(u32,u32);
u32 f_237dba0(u32,u32);
u32 f_237e070(u32,u32);
u32 f_238a020(u32,u32);
u32 f_238d130(u32,u32);
u32 f_23993b0(u32,u32);
u32 f_239a5f0(u32,u32);
u32 f_239a7b0(u32,u32);
u32 f_23da920(u32,u32);
u32 f_23db900(u32,u32);
u32 f_24147a0(u32,u32);
u32 f_242b790(u32,u32);
u32 f_242ce60(u32,u32);
u32 f_2434910(u32,u32);
u32 f_2436200(u32,u32);
u32 f_2447070(u32,u32);
u32 f_244c380(u32,u32);
u32 f_24517e0(u32,u32);
u32 f_24527e0(u32,u32);
u32 f_2452a70(u32,u32);
u32 f_24670c0(u32,u32);
u32 f_2467ff0(u32,u32);
u32 f_246f230(u32,u32);
u32 f_2473a80(u32,u32);
u32 f_2474f60(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_2318070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2318070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e753u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,60);
ecx=M32(eax,16);
eax=M32(eax,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23180af;}
L231809b:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L23180af:;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x20u,0)=0x398e23cu;
SG(ebx);CP(0x23180cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318242;}
L23180da:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
edi=0;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L231817b;}
L23180f5:;
eax=M32(esi,60);
eax=M32(eax,16);
ecx=M32(eax+edi*4,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318129;}
L2318105:;
eax=M32(ecx,0);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2318110)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2318129;}
L2318114:;
eax=M32(ebp,8);
{u8 a=M8(eax,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318121;}
L231811d:;
M8(esi,27)=0x0u;
L2318121:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23180f5;}
L2318127:;
goto L231812f;
L2318129:;
eax=eax|0xffffffffu;
M32(ebp-0x14u,0)=eax;
L231812f:;
edi=0;
L2318131:;
eax=M32(esi,60);
edx=(ebp-0x70u);
x0=MV(esi,4);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,16);
ecx=M32(eax+edi*4,0);
MV(ebp-0x70u,0)=x0;
x0=MV(esi,20);
MV(ebp-0x60u,0)=x0;
x0=MV(esi,36);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(esi,52));
M64(ebp-0x40u,0)=v_lo64(x0);
eax=M32(ecx,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x2318167)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2318176;}
L231816b:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2318131;}
L2318171:;
edi=M32(ebp-0x14u,0);
goto L231817d;
L2318176:;
edi=edi|0xffffffffu;
goto L231817d;
L231817b:;
edi=0;
L231817d:;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318215;}
L2318187:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23181d2;}
L231818d:;
eax=M32(esi,60);
{u32 a=M32(eax,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23181d2;}
L2318196:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x231819d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318258;}
L23181a8:;
M32(ebp,8)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x23181b6)g_esp=esp;eax=f_2315660(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=eax;
eax=M32(esi,60);
M32(eax,64)=ecx;
eax=M32(esi,60);
eax=M32(eax,64);
eax=M32(eax,4);
M32(eax,4)=0x0u;
L23181d2:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318215;}
L23181d8:;
eax=M32(esi,60);
{u32 a=M32(eax,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318215;}
L23181e1:;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x23181e8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318258;}
L23181ef:;
M32(ebp,8)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x23181fd)g_esp=esp;eax=f_2315660(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
eax=M32(esi,60);
M32(eax,68)=ecx;
eax=M32(esi,60);
eax=M32(eax,68);
eax=M32(eax,4);
M32(eax,4)=0x80u;
L2318215:;
M32(ebp-0x20u,0)=0x398e23cu;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x231822b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2318242:;
ecx=(ebp-0x38u);
CP(0x231824a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x2318258)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2318258:;
ecx=(ebp-0x2cu);
CP(0x2318260)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x231826e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231826e);
}
u32 f_2318270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2318270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=ecx;
esi=M32(edi,60);
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x231828c)g_esp=esp;eax=f_2318ea0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,4);
edx=0;
M32(esi,8)=eax;
esp=esp+0x4u;
ecx=M32(edi,60);
M32(esp,12)=edx;
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318351;}
L23182af:;

L23182b0:;
esi=M32(ecx,16);
ecx=0;
x0=MV(edi,4);
x1=MV(edi,36);
esi=M32(esi+edx*4,0);
MV(esp,16)=x0;
x0=MV(edi,20);
MV(esp,48)=x1;
MV(esp,32)=x0;
x0=v_q(M64(edi,52));
x1=S_psrldq(x1,5);
eax=x1[0];
M64(esp,64)=v_lo64(x0);
{u8 a=M8(esi,11),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa==fb)){eax=ecx;}
ecx=(esp+16);
M8(esp,53)=(u8)eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x2318300)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,32);
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231832c;}
L231830a:;
eax=eax&0xfffffeffu;
ecx=(eax+eax*2);
eax=M32(edi,60);
eax=M32(eax,52);
edx=M32(eax+ecx*4,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231832c;}
L2318320:;
{u32 t=M32(eax+ecx*4,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x2318327)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L2318334;
L231832c:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2318334)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2318334:;
ecx=M32(edi,60);
edx=M32(esp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,12)=edx;
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23182b0;}
L2318351:;
eax=M32(ecx,16);
M32(ecx,20)=eax;
eax=M32(edi,60);
ecx=M32(eax,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318371;}
L2318361:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2318367)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,60);
M32(eax,64)=0x0u;
L2318371:;
eax=M32(edi,60);
ecx=M32(eax,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231838b;}
L231837b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2318381)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,60);
M32(eax,68)=0x0u;
L231838b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_23183a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23183a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(ebx,60);
esp-=4;M32(esp,0)=0x48u;
M32(edi,0)=0x398d1a8u;
edx=M32(eax,8);
edx=edx-M32(eax,4);
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
SG(ebx);CP(0x23183d5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318422;}
L23183dc:;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
CP(0x23183e4)g_esp=esp;eax=f_23184a0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=esi;
M32(edi,4)=eax;
ecx=(eax+4);
CP(0x23183f0)g_esp=esp;eax=f_2318e10(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(edx,0);
x0=MV(ecx,4);
MV(edx,16)=x0;
x0=MV(ecx,20);
MV(edx,32)=x0;
x0=MV(ecx,36);
MV(edx,48)=x0;
x0=v_q(M64(ecx,52));
M64(edx,64)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2318422:;
ecx=(ebp-0xcu);
CP(0x231842a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x2318438)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2318438);
}
u32 f_2318440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2318440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,60);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L231848d;}
L231844f:;
edi=M32(ecx,52);
eax=0x2aaaaaabu;
ecx=M32(ecx,56);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L231848d;}
L231846b:;
eax=(esi+esi*2);
ecx=M32(edi+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231848d;}
L2318475:;
{u32 t=M32(edi+eax*4,8);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x231847b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=esi|0x100u;
M32(eax,32)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L231848d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23184a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23184a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(0x3766c60u,0);
M32(ecx,20)=eax;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M8(ecx,16)=0x1u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x14u;
M32(ecx,36)=0x10101u;
M32(ecx,40)=0x1010100u;
M32(ecx,44)=0x1000101u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x3u;
M8(ecx,60)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_2318520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2318520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x2318540)g_esp=esp;eax=f_2318570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2318556;}
L2318546:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2318553)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318556:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2318570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2318570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=ecx;
esi=M32(edi,4);
M32(edi,0)=0x398d1a8u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x23185a1)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
esp=esp+0x4u;
M32(esi,8)=eax;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318609;}
L23185b1:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23185f9;}
L23185b8:;
edx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
CP(0x23185c1)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=M32(edi,12);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x23185e4)g_esp=esp;eax=f_897fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
L23185f9:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2318606)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318609:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2318620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2318620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
M32(esi,0)=0x398d1a8u;
SG(ebx);CP(0x2318637)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23186a3;}
L231863e:;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x2318647)g_esp=esp;eax=f_23184a0(ecx,0);esp+=8;
edi=M32(ebp,8);
M32(esi,4)=eax;
ecx=M32(edi,4);
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=M32(edi,4);
ecx=M32(esi,4);
eax=eax+0x4u;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318671;}
L2318664:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x2318671)g_esp=esp;eax=f_2319390(ecx,0);esp+=16;edx=RG(edx);
L2318671:;
ecx=M32(edi,4);
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=MV(ecx,32);
MV(eax,32)=x0;
x0=MV(ecx,48);
MV(eax,48)=x0;
x0=v_q(M64(ecx,64));
M64(eax,64)=v_lo64(x0);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L23186a3:;
ecx=(ebp-0x10u);
CP(0x23186ab)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x23186b9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x23186b9);
}
u32 f_23186c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23186c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L23187cb;}
L23186d0:;
eax=M32(ecx,4);
ecx=M32(eax,8);
edi=M32(eax,4);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23187cb;}
L23186f4:;
esi=esi*0x2cu;
esi=esi+edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23187c3;}
L2318704:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231870d;}
L231870b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231870d:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231873e;}
L2318714:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231873e;}
L2318720:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318731;}
L2318729:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231872f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231873e;
L2318731:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231873e;}
L2318735:;
esp-=4;M32(esp,0)=edx;
CP(0x231873b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231873e:;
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
L23187c3:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L23187cb:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_23187e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23187e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e788u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x90u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x70u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2318df1;}
L2318811:;
esi=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=M32(esi,8);
ecx=ecx-M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2318df1;}
L2318833:;
ecx=M32(esi,4);
eax=ebx*0x2cu;
M32(ebp,8)=0x0u;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(eax+ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318899;}
L231884a:;
eax=M32(esi,0);
ecx=M32(eax,60);
eax=ebx*0x34u;
eax=eax+M32(ecx,4);
{u8 a=M8(esi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa==fb)){goto L231887d;}
L231885d:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318869;}
L2318863:;
eax=M32(ecx,64);
M32(esi,24)=eax;
L2318869:;
ecx=M32(edi,4);
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231887d;}
L2318872:;
eax=M32(ecx,0);
eax=M32(eax,60);
eax=M32(eax,68);
M32(ecx,28)=eax;
L231887d:;
edx=M32(edi,4);
eax=M32(edx,0);
ecx=M32(eax,60);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2318893)g_esp=esp;eax=f_2315e00(ecx,0);esp+=16;edx=RG(edx);
M32(ebp,8)=eax;
eax=M32(ebp-0x10u,0);
L2318899:;
ecx=M32(edi,4);
ebx=M32(ebp,12);
esi=M32(ecx,4);
esi=esi+eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231896c;}
L23188ac:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23188b5;}
L23188b3:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23188b5:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23188e7;}
L23188bc:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23188e7;}
L23188c8:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23188d8;}
L23188cf:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23188d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23188e7;
L23188d8:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23188e7;}
L23188de:;
esp-=4;M32(esp,0)=eax;
CP(0x23188e4)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23188e7:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,4);
M32(ebx,4)=eax;
eax=M32(esi,8);
M32(ebx,8)=eax;
eax=M32(esi,12);
M32(ebx,12)=eax;
eax=M32(esi,16);
M32(ebx,16)=eax;
eax=M32(esi,20);
M32(ebx,20)=eax;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(esi,28);
M32(ebx,28)=eax;
eax=M32(esi,32);
M32(ebx,32)=eax;
eax=M32(esi,36);
M32(ebx,36)=eax;
eax=M32(esi,40);
M32(ebx,40)=eax;
L231896c:;
eax=M32(edi,4);
{u8 a=M8(eax,47),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318a9a;}
L2318979:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318a9a;}
L2318983:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=eax+0x10u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x40u);
ecx=ebx;
CP(0x23189d2)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x3cu,0);
eax=(ebp-0x40u);
esp=esp+0x8u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318a5b;}
L23189df:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23189e8;}
L23189e3:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x3cu,0);
L23189e8:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318a1d;}
L23189ef:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318a1a;}
L23189fb:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318a0b;}
L2318a02:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318a09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2318a1a;
L2318a0b:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318a1a;}
L2318a11:;
esp-=4;M32(esp,0)=eax;
CP(0x2318a17)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318a1a:;
edx=M32(ebp-0x3cu,0);
L2318a1d:;
eax=M32(ebp-0x40u,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebx,8)=eax;
eax=M32(ebp-0x34u,0);
M32(ebx,12)=eax;
eax=M32(ebp-0x30u,0);
M32(ebx,16)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebx,20)=eax;
eax=M32(ebp-0x28u,0);
M32(ebx,24)=eax;
eax=M32(ebp-0x24u,0);
M32(ebx,28)=eax;
eax=M32(ebp-0x20u,0);
M32(ebx,32)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebx,36)=eax;
eax=M32(ebp-0x18u,0);
M32(ebx,4)=edx;
M32(ebx,40)=eax;
L2318a5b:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318a93;}
L2318a66:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318a93;}
L2318a72:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318a83;}
L2318a79:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318a81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2318a93;
L2318a83:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318a93;}
L2318a8a:;
esp-=4;M32(esp,0)=eax;
CP(0x2318a90)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318a93:;
M32(ebp-0x4u,0)=0xffffffffu;
L2318a9a:;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318c81;}
L2318aa5:;
eax=M32(ebx,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2318aac);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318c81;}
L2318ab7:;
x0=(V){0,0,0,0};
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x4u,0)=0x2u;
ecx=0x2320b70u;
edi=M32(edi,4);
eax=0x2320ad0u;
edi=edi+0x10u;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){eax=ecx;}
{u32 t=eax;CP(0x2318b14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x14u);
esp=esp+0x4u;
M32(esi,32)=0x34u;
SG(ebx);CP(0x2318b28)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=0x2u;
ecx=M32(ebp-0x10u,0);
M32(ecx,4)=0x3u;
ecx=(ebp-0x14u);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(eax,52)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,56)=0x1u;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x2318b5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,12);CP(0x2318b66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,20);CP(0x2318b73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);CP(0x2318b7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2318b83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318bb9;}
L2318b95:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebp);CP(0x2318ba8)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x2318bb2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L2318bb9:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x6cu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318c3f;}
L2318bc3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318bcc;}
L2318bc7:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x68u,0);
L2318bcc:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318c01;}
L2318bd3:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318bfe;}
L2318bdf:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318bef;}
L2318be6:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318bed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2318bfe;
L2318bef:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318bfe;}
L2318bf5:;
esp-=4;M32(esp,0)=eax;
CP(0x2318bfb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318bfe:;
edx=M32(ebp-0x68u,0);
L2318c01:;
eax=M32(ebp-0x6cu,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebx,8)=eax;
eax=M32(ebp-0x60u,0);
M32(ebx,12)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebx,16)=eax;
eax=M32(ebp-0x58u,0);
M32(ebx,20)=eax;
eax=M32(ebp-0x54u,0);
M32(ebx,24)=eax;
eax=M32(ebp-0x50u,0);
M32(ebx,28)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebx,32)=eax;
eax=M32(ebp-0x48u,0);
M32(ebx,36)=eax;
eax=M32(ebp-0x44u,0);
M32(ebx,4)=edx;
M32(ebx,40)=eax;
L2318c3f:;
M32(ebp-0x4u,0)=0x6u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318c77;}
L2318c4a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318c77;}
L2318c56:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318c67;}
L2318c5d:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2318c77;
L2318c67:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318c77;}
L2318c6e:;
esp-=4;M32(esp,0)=eax;
CP(0x2318c74)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318c77:;
edi=M32(ebp-0x70u,0);
M32(ebp-0x4u,0)=0xffffffffu;
L2318c81:;
eax=M32(edi,4);
{u8 a=M8(eax,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318ddb;}
L2318c8e:;
eax=M32(eax,0);
ecx=M32(eax,60);
eax=M32(ebx,16);
{u32 a=eax,b=M32(ecx,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318ddb;}
L2318c9f:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x9cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2318caf)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x7u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318d80;}
L2318cc0:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318cc9;}
L2318cc7:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2318cc9:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318cfb;}
L2318cd0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318cfb;}
L2318cdc:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318cec;}
L2318ce3:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318cea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2318cfb;
L2318cec:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318cfb;}
L2318cf2:;
esp-=4;M32(esp,0)=eax;
CP(0x2318cf8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318cfb:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,4);
M32(ebx,4)=eax;
eax=M32(esi,8);
M32(ebx,8)=eax;
eax=M32(esi,12);
M32(ebx,12)=eax;
eax=M32(esi,16);
M32(ebx,16)=eax;
eax=M32(esi,20);
M32(ebx,20)=eax;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(esi,28);
M32(ebx,28)=eax;
eax=M32(esi,32);
M32(ebx,32)=eax;
eax=M32(esi,36);
M32(ebx,36)=eax;
eax=M32(esi,40);
M32(ebx,40)=eax;
L2318d80:;
M32(ebp-0x4u,0)=0x8u;
edx=M32(ebp-0x98u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318ddb;}
L2318d91:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318ddb;}
L2318d9d:;
ecx=M32(ebp-0x8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318dc8;}
L2318da7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318db2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2318dc8:;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318ddb;}
L2318dd2:;
esp-=4;M32(esp,0)=eax;
CP(0x2318dd8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318ddb:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2318df1:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2318e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2318e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,4);
edx=ecx;
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2318e53;}
L2318e37:;
esi=esi*0x2cu;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
esi=esi+M32(edi,0);
ecx=esi;
CP(0x2318e46)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L2318e53:;
if((fa<=fb)){goto L2318e93;}
L2318e55:;
ecx=M32(edi,8);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2318e82;}
L2318e6f:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2318e7b)g_esp=esp;eax=f_23192c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L2318e82:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x2318e90)g_esp=esp;eax=f_22b9d30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
L2318e93:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2318ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2318ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2318f65;}
L2318ec4:;
esi=(ecx+16);

L2318ed0:;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318f0b;}
L2318ede:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318f0b;}
L2318eea:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318efb;}
L2318ef1:;
eax=M32(ecx,0);
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2318ef9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2318f0b;
L2318efb:;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318f0b;}
L2318f02:;
esp-=4;M32(esp,0)=eax;
CP(0x2318f08)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2318f0b:;
M32(esi-0x8u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi-0x4u,0)=0x0u;
esi=esi+0x34u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2318ed0;}
L2318f65:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2318f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2318f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2318ff5;}
L2318f8e:;
ecx=(esi+16);
L2318f91:;
M32(ecx-0x8u,0)=0x0u;
M32(ecx-0x4u,0)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(esi,0)=0xffffffffu;
esi=esi+0x34u;
M32(ecx-0xcu,0)=0xffffffffu;
ecx=ecx+0x34u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2318f91;}
L2318ff5:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0x2318fff)g_esp=esp;eax=f_2318ea0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2319010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2319010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2319129;}
L231902a:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231910b;}
L231906a:;
eax=0x15555555u;
L231906f:;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x231907e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
edx=ebx;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(ebp-0x4u,0)=esi;
eax=(eax+eax*2);
ecx=(esi+eax*4);
{u32 b=M32(ebp,8),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L23190ba;}
L2319096:;
esi=M32(ebp,12);

L23190a0:;
x0=v_q(M64(esi,0));
ecx=(ecx+12);
M64(ecx-0xcu,0)=v_lo64(x0);
eax=M32(esi,8);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23190a0;}
L23190b7:;
esi=M32(ebp-0x4u,0);
L23190ba:;
ecx=M32(edi,0);
eax=M32(edi,4);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x23190c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23190ef;}
L23190d2:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x23190ef)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L23190ef:;
eax=(ebx+ebx*2);
M32(edi,0)=esi;
eax=(esi+eax*4);
M32(edi,4)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L231910b:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2319119;}
L2319112:;
eax=ebx;
goto L231906f;
L2319119:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231906f;}
L2319124:;
CP(0x2319129)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x2319129);
L2319129:;
CP(0x231912e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x231912e);
}
u32 f_2319130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2319130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
{u32 a=edi,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23192b2;}
L231914d:;
ecx=M32(ebx,4);
eax=0x4ec4ec4fu;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4ec4ec4u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2319294;}
L231918f:;
eax=0x4ec4ec4u;
L2319194:;
eax=eax*0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x23191a0)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=esi;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0)*0x34u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x23191c1)g_esp=esp;eax=f_2318f80(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebx,4);
ecx=esi;
edi=M32(ebx,0);
M32(ebp,12)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2319239;}
L23191cf:;
edx=(esi+20);
esi=(edi+16);
L23191d5:;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(esi-0xcu,0);
M32(edx-0x10u,0)=eax;
eax=M32(esi-0x8u,0);
M32(edx-0xcu,0)=eax;
ebx=M32(esi-0x4u,0);
M32(edx-0x8u,0)=ebx;
eax=M32(esi,0);
M32(edx-0x4u,0)=eax;
eax=M32(esi,4);
M32(edx,0)=eax;
eax=M32(esi,8);
M32(edx,4)=eax;
eax=M32(esi,12);
M32(edx,8)=eax;
eax=M32(esi,16);
M32(edx,12)=eax;
eax=M32(esi,20);
M32(edx,16)=eax;
eax=M32(esi,24);
M32(edx,20)=eax;
eax=M32(esi,28);
M32(edx,24)=eax;
eax=M32(esi,32);
M32(edx,28)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319225;}
L2319223:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319225:;
edi=edi+0x34u;
ecx=ecx+0x34u;
edx=edx+0x34u;
esi=esi+0x34u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23191d5;}
L2319236:;
ebx=M32(ebp-0x8u,0);
L2319239:;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
CP(0x2319241)g_esp=esp;eax=f_2318ea0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319275;}
L231924a:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
CP(0x2319253)g_esp=esp;eax=f_2318ea0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebx,0);
eax=0x4ec4ec4fu;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2319275)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L2319275:;
eax=M32(ebp,8)*0x34u;
ecx=M32(ebp-0xcu,0);
M32(ebx,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
M32(ebx,4)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2319294:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23192a2;}
L231929b:;
eax=edi;
goto L2319194;
L23192a2:;
{u32 a=eax,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2319194;}
L23192ad:;
CP(0x23192b2)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x23192b2);
L23192b2:;
CP(0x23192b7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x23192b7);
}
u32 f_23192c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L23192c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2319383;}
L23192db:;
ecx=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x5d1745du;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231936b;}
L2319319:;
edi=0x5d1745du;
L231931e:;
eax=edi*0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2319327)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
esi=eax;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
ecx=ecx-M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8)*0x2cu;
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
CP(0x2319345)g_esp=esp;eax=f_22b9d30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,4);
ecx=M32(eax,0);
CP(0x2319354)g_esp=esp;eax=f_22ad3e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2319362)g_esp=esp;eax=f_22ad2f0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L231936b:;
edi=(edx+ecx);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2319376;}
L2319372:;
edi=ebx;
goto L231931e;
L2319376:;
{u32 a=edi,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231931e;}
L231937e:;
CP(0x2319383)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x2319383);
L2319383:;
CP(0x2319388)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2319388);
}
u32 f_2319390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2319390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
eax=0x2e8ba2e9u;
edx=edx-M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
ecx=M32(edi,4);
ebx=M32(edi,0);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L23194bb;}
L23193d3:;
ecx=M32(edi,8);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L231948c;}
L23193f1:;
{u32 a=esi,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23194e5;}
L23193fd:;
edx=ecx;
eax=0x5d1745du;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2319415;}
L231940c:;
M32(ebp-0x4u,0)=0x5d1745du;
goto L2319420;
L2319415:;
eax=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
M32(ebp-0x4u,0)=eax;
L2319420:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319465;}
L2319424:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x231942f)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x2e8ba2e9u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2319451)g_esp=esp;eax=f_897fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L2319465:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23194ea;}
L231946f:;
esi=eax*0x2cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2319478)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(edi,0)=ebx;
M32(edi,4)=ebx;
eax=(esi+ebx);
M32(edi,8)=eax;
eax=0;
goto L231948f;
L231948c:;
eax=M32(ebp-0x4u,0);
L231948f:;
ecx=M32(ebp,8);
esi=eax*0x2cu;
esp-=4;M32(esp,0)=ebx;
esi=esi+ecx;
edx=esi;
CP(0x231949f)g_esp=esp;eax=f_23194f0(ecx,edx);esp+=4;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=esi;
CP(0x23194ac)g_esp=esp;eax=f_22ad3e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L23194bb:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esi=esi*0x2cu;
esp-=4;M32(esp,0)=ebx;
esi=esi+ebx;
CP(0x23194cc)g_esp=esp;eax=f_23194f0(ecx,edx);esp+=4;
edx=M32(edi,4);
ecx=esi;
CP(0x23194d6)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L23194e5:;
CP(0x23194ea)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x23194ea);
L23194ea:;
CP(0x23194ef)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x23194ef);
}
u32 f_23194f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23194f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23195f1;}
L23194fe:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=(ecx+4);

L2319510:;
eax=(edi-0x4u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23195d9;}
L231951b:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319523;}
L2319521:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319523:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319554;}
L231952a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319554;}
L2319536:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319547;}
L231953f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2319545)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319554;
L2319547:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319554;}
L231954b:;
esp-=4;M32(esp,0)=edx;
CP(0x2319551)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2319554:;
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
eax=M32(edi-0x4u,0);
M32(esi,0)=eax;
eax=M32(edi,0);
M32(esi,4)=eax;
eax=M32(edi,4);
M32(esi,8)=eax;
eax=M32(edi,8);
M32(esi,12)=eax;
eax=M32(edi,12);
M32(esi,16)=eax;
eax=M32(edi,16);
M32(esi,20)=eax;
eax=M32(edi,20);
M32(esi,24)=eax;
eax=M32(edi,24);
M32(esi,28)=eax;
eax=M32(edi,28);
M32(esi,32)=eax;
eax=M32(edi,32);
M32(esi,36)=eax;
eax=M32(edi,36);
M32(esi,40)=eax;
L23195d9:;
edi=edi+0x2cu;
esi=esi+0x2cu;
eax=(edi-0x4u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319510;}
L23195ea:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L23195f1:;
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2319600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2319600:;
eax=M32(0x3766c60u,0);
M32(ecx,4)=eax;
eax=ecx;
M8(ecx,0)=0x1u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x14u;
M32(ecx,20)=0x10101u;
M32(ecx,24)=0x1010100u;
M32(ecx,28)=0x1000101u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x3u;
M8(ecx,44)=0x1u;
esp+=4;return eax;
}
u32 f_2319660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2319660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e7adu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2319a25;}
L2319687:;
eax=M32(esi,40);
ecx=M32(esi,36);
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319a25;}
L2319698:;
eax=0;
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x10u,0)=eax;
ebx=0;
M32(ebp-0x14u,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x58u,0)=ebx;
M32(ebp-0x54u,0)=eax;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x4u,0)=edx;
eax=M32(esi,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23197a4;}
L23196df:;
eax=M32(esi,12);
ecx=M32(esi,8);
edx=M32(esi,24);
M32(ebp-0x50u,0)=eax;
eax=0x1u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x58u,0)=ebx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=0x1u;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319767;}
L231972e:;
ebx=M32(ebp-0x10u,0);
ebx=ebx*edx;
ebx=ebx+0x3u;
ebx=ebx&0xfffffffcu;
edx=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319749;}
L2319741:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x2319747)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319754;
L2319749:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2319751)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2319754:;
edx=M32(ebp-0x20u,0);
edi=eax;
ebx=ebx+edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
M32(ebx,0)=0x1u;
L2319767:;
ecx=M32(ebp-0x10u,0);
L231976a:;
eax=M32(esi,40);
M32(ebp,12)=eax;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319989;}
L231977f:;
{u32 a=M32(esi,40),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231993c;}
L2319788:;
eax=M32(esi,36);
eax=eax*M32(ebp,12);
eax=eax*M32(esi,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x231979c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2319989;
L23197a4:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319834;}
L23197ad:;
edx=M32(esi,28);
edi=0;
eax=M32(esi,12);
ebx=0;
ecx=M32(esi,8);
M32(ebp-0x18u,0)=edx;
edx=M32(esi,24);
M32(ebp-0x44u,0)=edx;
edx=edx*M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x40u,0)=eax;
eax=0x1u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x58u,0)=ebx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=0x2u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319767;}
L2319812:;
ebx=M32(ebp-0x10u,0);
ebx=ebx*edx;
ebx=ebx+0x3u;
ebx=ebx&0xfffffffcu;
edx=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319749;}
L2319829:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x231982f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319754;
L2319834:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23198e0;}
L231983d:;
edx=M32(esi,8);
edi=0;
eax=M32(esi,12);
ebx=0;
M32(ebp-0x24u,0)=ecx;
ecx=M32(esi,28);
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi,24);
M32(ebp-0x44u,0)=ecx;
ecx=ecx*M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=ecx*edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x54u,0)=edx;
edx=0;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x5cu,0)=edi;
eax=(ecx+15);
M32(ebp-0x1cu,0)=ebx;
eax=eax&0xfffffff0u;
M32(ebp-0x58u,0)=ebx;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231988f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x48u,0)=0x3u;
edx=eax;
M32(ebp-0x3cu,0)=0x1u;
eax=M32(ebp-0x24u,0);
ecx=edx;
ecx=ecx*eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x34u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319767;}
L23198b8:;
ecx=M32(ebp,12);
ebx=edx;
ebx=ebx*eax;
ebx=ebx*M32(ebp-0x10u,0);
ebx=ebx+0x3u;
ebx=ebx&0xfffffffcu;
edx=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319749;}
L23198d5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x23198db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319754;
L23198e0:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231992f;}
L23198e5:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x2319900)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x4cu,0);
edx=M32(ebp-0x34u,0);
ebx=M32(ebp-0x58u,0);
edi=M32(ebp-0x5cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x14u,0)=edi;
goto L231976a;
L231992f:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x28u,0)=ecx;
ecx=0;
goto L231976a;
L231993c:;
eax=M32(esi,32);
eax=eax*M32(esi,28);
eax=eax*M32(esi,24);
eax=eax*M32(esi,8);
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2319989;}
L2319954:;
eax=ecx;
M32(ebp,12)=edi;
eax=eax*edx;
ebx=0;
M32(ebp-0x30u,0)=eax;
L2319961:;
eax=M32(esi,40);
eax=eax*M32(esi,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=eax*ebx;
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2319977)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=edi+M32(ebp-0x30u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2319961;}
L2319983:;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x1cu,0);
L2319989:;
esi=M32(ebp,8);
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x28u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x50u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x44u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x3cu,0);
M32(esi,32)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,36)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,0)=edi;
M32(esi,4)=ebx;
M32(esi,16)=ecx;
M32(esi,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23199cd;}
L23199cb:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23199cd:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319a10;}
L23199d8:;
edx=M32(ebx,0);
eax=(edx-0x1u);
M32(ebx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319a10;}
L23199e4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319a03;}
L23199e8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);CP(0x23199ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2319a03:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319a10;}
L2319a07:;
esp-=4;M32(esp,0)=edi;
CP(0x2319a0d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2319a10:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2319a25:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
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
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_2319a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2319a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e7cdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,24);
eax=edx;
ebx=M32(esi,28);
edi=M32(esi,32);
eax=eax*ebx;
eax=eax*edi;
eax=eax*M32(esi,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2319b2e;}
L2319acc:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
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
esp+=16;SG(ecx);SG(edx);return eax;
L2319b2e:;
{u32 a=M32(esi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2319c71;}
L2319b38:;
edx=edx*ebx;
edx=edx*edi;
{u32 a=M32(esi,40),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2319c71;}
L2319b47:;
M32(ebp-0x4u,0)=0x0u;
edi=0;
edx=M32(esi,12);
ebx=0;
eax=M32(esi,8);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x44u,0)=ebx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319bcd;}
L2319b99:;
edi=eax;
edi=edi*ecx;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319bb5;}
L2319bab:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x2319bb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2319bc0;
L2319bb5:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2319bbd)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2319bc0:;
ebx=eax;
edi=edi+ebx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x1u;
L2319bcd:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2319c0b;}
L2319bd3:;
edi=0;
L2319bd5:;
ecx=M32(esi,28);
ecx=ecx*M32(esi,24);
edx=M32(esi,40);
edx=edx*M32(esi,8);
ecx=ecx*M32(esi,8);
edx=edx*edi;
ecx=ecx*M32(esi,32);
edx=edx+M32(esi,0);
eax=ecx;
eax=eax*edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2319bff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2319bd5;}
L2319c08:;
edi=M32(ebp-0x10u,0);
L2319c0b:;
esi=M32(ebp,8);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,16);
M32(esi,8)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,12)=eax;
eax=M32(ebp,12);
M32(esi,0)=ebx;
M32(esi,4)=edi;
M32(esi,16)=ecx;
M32(esi,20)=0x1u;
M32(esi,24)=eax;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319c50;}
L2319c4e:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319c50:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319cfa;}
L2319c5f:;
edx=M32(edi,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319cfa;}
L2319c6f:;
goto L2319ce1;
L2319c71:;
eax=M32(esi,12);
edi=M32(esi,4);
ebx=M32(esi,0);
edx=M32(esi,8);
M32(ebp,16)=eax;
eax=M32(esi,16);
M32(ebp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319c8b;}
L2319c89:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319c8b:;
esi=M32(ebp,8);
M32(esi,8)=edx;
edx=M32(ebp,16);
M32(esi,0)=ebx;
M32(esi,4)=edi;
M32(esi,12)=edx;
M32(esi,16)=eax;
M32(esi,20)=0x1u;
M32(esi,24)=ecx;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319cc7;}
L2319cc5:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319cc7:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319cfa;}
L2319cd2:;
edx=M32(edi,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319cfa;}
L2319cde:;
ecx=M32(ebp,12);
L2319ce1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319ced;}
L2319ce5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0x2319ceb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2319cfa;
L2319ced:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319cfa;}
L2319cf1:;
esp-=4;M32(esp,0)=ebx;
CP(0x2319cf7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2319cfa:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_2319d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2319d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e7edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
edx=M32(ebp,12);
edx=edx*M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edx;
ecx=M32(esi,24);
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,32);
eax=eax*ebx;
eax=eax*edi;
eax=eax*M32(esi,36);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2319db5;}
L2319d53:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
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
esp+=20;return eax;
L2319db5:;
{u32 a=M32(esi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2319f16;}
L2319dbf:;
ecx=ecx*ebx;
ecx=ecx*edi;
{u32 a=M32(esi,40),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2319f16;}
L2319dce:;
M32(ebp-0x4u,0)=0x0u;
edi=0;
eax=M32(esi,8);
ebx=0;
ecx=M32(esi,12);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp,20);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=0x2u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319e55;}
L2319e22:;
edi=edx;
edi=edi*M32(ebp-0x14u,0);
edi=edi+0x3u;
edi=edi&0xfffffffcu;
edx=(edi+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319e3d;}
L2319e35:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x2319e3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319e48;
L2319e3d:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2319e45)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2319e48:;
ebx=eax;
edi=edi+ebx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x1u;
L2319e55:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2319e96;}
L2319e5b:;
edi=0;

L2319e60:;
ecx=M32(esi,28);
ecx=ecx*M32(esi,24);
edx=M32(esi,8);
edx=edx*edi;
ecx=ecx*M32(esi,8);
edx=edx*M32(esi,40);
ecx=ecx*M32(esi,32);
edx=edx+M32(esi,0);
eax=ecx;
eax=eax*edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2319e8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2319e60;}
L2319e93:;
edi=M32(ebp-0x10u,0);
L2319e96:;
esi=M32(ebp,8);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,20);
M32(esi,8)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,12)=eax;
eax=M32(ebp,12);
M32(esi,24)=eax;
eax=M32(ebp,16);
M32(esi,28)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=ebx;
M32(esi,4)=edi;
M32(esi,16)=ecx;
M32(esi,20)=0x2u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319edd;}
L2319edb:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319edd:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f9d;}
L2319eec:;
edx=M32(edi,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319f9d;}
L2319efc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f0b;}
L2319f00:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0x2319f06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319f9d;
L2319f0b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f9d;}
L2319f13:;
esp-=4;M32(esp,0)=ebx;
goto L2319f95;
L2319f16:;
ebx=M32(esi,12);
edi=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esi,8);
M32(ebp,20)=ebx;
ebx=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f2d;}
L2319f2b:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319f2d:;
esi=M32(ebp,8);
M32(esi,8)=eax;
eax=M32(ebp,20);
M32(esi,12)=eax;
eax=M32(ebp,12);
M32(esi,24)=eax;
eax=M32(ebp,16);
M32(esi,0)=ecx;
M32(esi,4)=edi;
M32(esi,16)=ebx;
M32(esi,20)=0x2u;
M32(esi,28)=eax;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f6b;}
L2319f69:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2319f6b:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f9d;}
L2319f76:;
edx=M32(edi,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2319f9d;}
L2319f82:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f90;}
L2319f86:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,8);CP(0x2319f8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2319f9d;
L2319f90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2319f9d;}
L2319f94:;
esp-=4;M32(esp,0)=ecx;
L2319f95:;
CP(0x2319f9a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2319f9d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_2319fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2319fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e815u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,16);
eax=eax*ecx;
edx=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(edi,32);
eax=eax*M32(edi,28);
edx=edx*ebx;
eax=eax*M32(edi,24);
eax=eax*M32(edi,36);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a06b;}
L231a009:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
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
esp+=24;return eax;
L231a06b:;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L231a21b;}
L231a075:;
ebx=M32(edi,8);
edx=0;
eax=ebx;
M32(ebp-0x10u,0)=ebx;
eax=eax*esi;
eax=eax*ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a08b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a28b;}
L231a098:;
edx=edx*M32(ebp-0x10u,0);
ebx=0;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,12);
M32(ebp-0x24u,0)=eax;
eax=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x44u,0)=eax;
eax=(edx+15);
eax=eax&0xfffffff0u;
M32(ebp-0x38u,0)=ecx;
edx=0;
ecx=M32(ebp,20);
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a0d3);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x30u,0)=ecx;
edx=eax;
M32(ebp-0x20u,0)=ebx;
eax=M32(ebp,20);
ecx=edx;
ecx=ecx*eax;
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x40u,0)=0x3u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a142;}
L231a101:;
ecx=M32(ebp,24);
ebx=edx;
ebx=ebx*M32(ebp-0x10u,0);
ebx=ebx*eax;
ebx=ebx+0x3u;
ebx=ebx&0xfffffffcu;
edx=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a122;}
L231a11a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x231a120)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a12d;
L231a122:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x231a12a)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L231a12d:;
ecx=eax;
eax=M32(ebp,20);
ebx=ebx+ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=ebx;
M32(ebx,0)=0x1u;
goto L231a144;
L231a142:;
ecx=0;
L231a144:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L231a19a;}
L231a14d:;
eax=M32(ebp-0x10u,0);
eax=eax*M32(ebp-0x2cu,0);
ebx=M32(ebp,16);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=eax;

L231a160:;
ecx=M32(edi,8);
eax=ecx;
eax=eax*edx;
ecx=ecx*esi;
eax=eax*esi;
ecx=ecx*ebx;
eax=eax*ebx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(edi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x231a180)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
eax=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L231a160;}
L231a197:;
ebx=M32(ebp-0x20u,0);
L231a19a:;
esi=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
M32(esi,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0x24u,0);
M32(esi,12)=ecx;
ecx=M32(ebp,24);
M32(esi,16)=ecx;
ecx=M32(ebp,12);
M32(esi,36)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,4)=ebx;
M32(esi,20)=0x3u;
M32(esi,24)=ecx;
M32(esi,28)=edi;
M32(esi,32)=0x1u;
M32(esi,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a1e0;}
L231a1de:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231a1e0:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a33e;}
L231a1ef:;
edx=M32(ebx,0);
eax=(edx-0x1u);
M32(ebx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a33e;}
L231a1ff:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a213;}
L231a206:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231a20e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a33e;
L231a213:;
eax=M32(ebp-0x14u,0);
goto L231a331;
L231a21b:;
{u32 a=M32(edi,36),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a28b;}
L231a220:;
esi=M32(ebp,24);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x231a230)g_esp=esp;eax=f_2319a90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,16);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0x2u;
CP(0x231a24d)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x50u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a33e;}
L231a25f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a33e;}
L231a26f:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a283;}
L231a276:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231a27e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a33e;
L231a283:;
eax=M32(ebp-0x54u,0);
goto L231a331;
L231a28b:;
eax=M32(edi,0);
ebx=M32(edi,4);
M32(ebp,24)=eax;
eax=M32(edi,8);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a2ab;}
L231a2a9:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231a2ab:;
ecx=M32(edi,8);
edx=0;
edi=M32(ebp,16);
eax=ecx;
eax=eax*esi;
esi=M32(ebp,8);
eax=eax*edi;
M32(esi,4)=ebx;
M32(esi,20)=0x3u;
M32(esi,28)=edi;
M32(esi,32)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a2d8);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,24);
M32(esi,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0x20u,0);
M32(esi,12)=ecx;
ecx=M32(ebp-0x24u,0);
M32(esi,16)=ecx;
ecx=M32(ebp,12);
M32(esi,24)=ecx;
ecx=M32(ebp,20);
M32(esi,36)=ecx;
M32(esi,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a306;}
L231a304:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231a306:;
M32(ebp-0x4u,0)=0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a33e;}
L231a311:;
edx=M32(ebx,0);
eax=(edx-0x1u);
M32(ebx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a33e;}
L231a31d:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a32e;}
L231a324:;
eax=M32(ecx,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231a32c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a33e;
L231a32e:;
eax=M32(ebp,24);
L231a331:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a33e;}
L231a335:;
esp-=4;M32(esp,0)=eax;
CP(0x231a33b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231a33e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_231a360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231a360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e815u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,16);
eax=eax*ecx;
eax=eax*edx;
M32(ebp-0x1cu,0)=eax;
eax=eax*ebx;
M32(ebp-0x20u,0)=eax;
eax=M32(edi,32);
eax=eax*M32(edi,28);
eax=eax*M32(edi,24);
eax=eax*M32(edi,36);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a413;}
L231a3b1:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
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
esp+=28;return eax;
L231a413:;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L231a5d2;}
L231a41d:;
ebx=M32(edi,8);
eax=ebx;
eax=eax*esi;
M32(ebp-0x10u,0)=ebx;
eax=eax*ecx;
eax=eax*edx;
edx=0;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a436);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a648;}
L231a441:;
eax=0;
M32(ebp-0x4u,0)=0x0u;
edx=M32(edi,12);
ebx=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax*esi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp,20);
M32(ebp-0x34u,0)=edx;
eax=eax*ecx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x40u,0)=0x4u;
eax=eax*edx;
edx=0;
M32(ebp-0x3cu,0)=esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a49a);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
eax=M32(ebp,24);
ecx=edx;
M32(ebp-0x2cu,0)=edx;
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a4ef;}
L231a4ae:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp,28);
ebx=ebx*edx;
ebx=ebx*eax;
ebx=ebx+0x3u;
ebx=ebx&0xfffffffcu;
edx=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a4cf;}
L231a4c7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x231a4cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a4da;
L231a4cf:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x231a4d7)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L231a4da:;
ecx=eax;
eax=M32(ebp,24);
ebx=ebx+ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=ebx;
M32(ebx,0)=0x1u;
goto L231a4f1;
L231a4ef:;
ecx=0;
L231a4f1:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L231a552;}
L231a4fa:;
eax=M32(ebp-0x10u,0);
eax=eax*M32(ebp-0x2cu,0);
ebx=M32(ebp,16);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=eax;

L231a510:;
ecx=M32(edi,8);
eax=ecx;
eax=eax*edx;
ecx=ecx*esi;
eax=eax*esi;
ecx=ecx*ebx;
eax=eax*ebx;
ecx=ecx*M32(ebp,20);
eax=eax*M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(edi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x231a538)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
eax=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,24);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L231a510;}
L231a54f:;
ebx=M32(ebp-0x20u,0);
L231a552:;
esi=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
M32(esi,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0x28u,0);
M32(esi,12)=ecx;
ecx=M32(ebp,28);
M32(esi,16)=ecx;
ecx=M32(ebp,12);
M32(esi,24)=ecx;
ecx=M32(ebp,20);
M32(esi,36)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,4)=ebx;
M32(esi,20)=0x4u;
M32(esi,28)=edi;
M32(esi,32)=ecx;
M32(esi,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a597;}
L231a595:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231a597:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a700;}
L231a5a6:;
edx=M32(ebx,0);
eax=(edx-0x1u);
M32(ebx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a700;}
L231a5b6:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a5ca;}
L231a5bd:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231a5c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a700;
L231a5ca:;
eax=M32(ebp-0x14u,0);
goto L231a6f3;
L231a5d2:;
{u32 a=M32(edi,36),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a64b;}
L231a5d7:;
esi=M32(ebp,28);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x231a5e9)g_esp=esp;eax=f_2319a90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
edi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0x2u;
CP(0x231a60a)g_esp=esp;eax=f_231a360(ecx,0);esp+=28;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x50u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a700;}
L231a61c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a700;}
L231a62c:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a640;}
L231a633:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231a63b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a700;
L231a640:;
eax=M32(ebp-0x54u,0);
goto L231a6f3;
L231a648:;
edx=M32(ebp,20);
L231a64b:;
eax=M32(edi,0);
ebx=M32(edi,4);
M32(ebp,28)=eax;
eax=M32(edi,8);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x20u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a66b;}
L231a669:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231a66b:;
ecx=M32(edi,8);
eax=ecx;
edi=M32(ebp,16);
eax=eax*esi;
esi=M32(ebp,8);
eax=eax*edi;
M32(esi,4)=ebx;
M32(esi,20)=0x4u;
M32(esi,28)=edi;
eax=eax*edx;
edx=0;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a694);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,28);
M32(esi,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0x24u,0);
M32(esi,12)=ecx;
ecx=M32(ebp-0x20u,0);
M32(esi,16)=ecx;
ecx=M32(ebp,12);
M32(esi,24)=ecx;
ecx=M32(ebp,20);
M32(esi,32)=ecx;
ecx=M32(ebp,24);
M32(esi,36)=ecx;
M32(esi,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a6c8;}
L231a6c6:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231a6c8:;
M32(ebp-0x4u,0)=0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a700;}
L231a6d3:;
edx=M32(ebx,0);
eax=(edx-0x1u);
M32(ebx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a700;}
L231a6df:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a6f0;}
L231a6e6:;
eax=M32(ecx,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231a6ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a700;
L231a6f0:;
eax=M32(ebp,28);
L231a6f3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a700;}
L231a6f7:;
esp-=4;M32(esp,0)=eax;
CP(0x231a6fd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231a700:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_231a720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231a720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a750;}
L231a734:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a750;}
L231a739:;
eax=M32(ebp,12);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a750;}
L231a741:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a750;}
L231a747:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a808;}
L231a750:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a781;}
L231a757:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a781;}
L231a763:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a774;}
L231a76c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231a772)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231a781;
L231a774:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a781;}
L231a778:;
esp-=4;M32(esp,0)=edx;
CP(0x231a77e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231a781:;
eax=M32(ebp,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,12)=0x1u;
M32(esi,16)=ebx;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a808;}
L231a7c4:;
edi=edi*eax;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a7f0;}
L231a7d4:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231a7dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231a7f0:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231a7f8)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231a808:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231a810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231a810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a848;}
L231a824:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a848;}
L231a829:;
eax=M32(ebp,12);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a848;}
L231a831:;
eax=M32(ebp,16);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a848;}
L231a839:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a848;}
L231a83f:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231a902;}
L231a848:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a879;}
L231a84f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a879;}
L231a85b:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a86c;}
L231a864:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231a86a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231a879;
L231a86c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a879;}
L231a870:;
esp-=4;M32(esp,0)=edx;
CP(0x231a876)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231a879:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
M32(esi,24)=edi;
edi=edi*ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,12)=0x1u;
M32(esi,16)=ebx;
M32(esi,20)=0x2u;
M32(esi,28)=ecx;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a902;}
L231a8be:;
edi=edi*eax;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a8ea;}
L231a8ce:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231a8d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231a8ea:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231a8f2)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231a902:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231a910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231a910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a950;}
L231a924:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a950;}
L231a929:;
eax=M32(ebp,12);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a950;}
L231a931:;
eax=M32(ebp,16);
{u32 a=M32(esi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a950;}
L231a939:;
eax=M32(ebp,20);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a950;}
L231a941:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a950;}
L231a947:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231aa1c;}
L231a950:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a981;}
L231a957:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231a981;}
L231a963:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a974;}
L231a96c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231a972)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231a981;
L231a974:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231a981;}
L231a978:;
esp-=4;M32(esp,0)=edx;
CP(0x231a97e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231a981:;
edx=M32(ebp,12);
ecx=M32(ebp,20);
eax=M32(ebp,16);
M32(esi,24)=edi;
edi=edi*edx;
M32(esi,36)=eax;
M32(esi,28)=edx;
edx=0;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
edi=edi*ecx;
M32(esi,8)=ecx;
M32(esi,12)=0x1u;
M32(esi,16)=ebx;
M32(esi,20)=0x3u;
M32(esi,32)=0x1u;
eax=(edi+15);
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231a9c9);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
M32(esi,40)=edi;
edi=edi*M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aa1c;}
L231a9d8:;
edi=edi*ecx;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aa04;}
L231a9e8:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231a9f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231aa04:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231aa0c)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231aa1c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231aa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231aa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa44:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa49:;
eax=M32(ebp,12);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa51:;
eax=M32(ebp,16);
{u32 a=M32(esi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa59:;
eax=M32(ebp,20);
{u32 a=M32(esi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa61:;
eax=M32(ebp,24);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa69:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aa78;}
L231aa6f:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231ab47;}
L231aa78:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aaa9;}
L231aa7f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aaa9;}
L231aa8b:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aa9c;}
L231aa94:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231aa9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231aaa9;
L231aa9c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aaa9;}
L231aaa0:;
esp-=4;M32(esp,0)=edx;
CP(0x231aaa6)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231aaa9:;
edx=M32(ebp,16);
ecx=M32(ebp,24);
eax=M32(ebp,12);
M32(esi,24)=edi;
edi=edi*M32(ebp,12);
M32(esi,28)=eax;
eax=M32(ebp,20);
M32(esi,36)=eax;
M32(esi,32)=edx;
edi=edi*edx;
edx=0;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=ecx;
M32(esi,12)=0x1u;
edi=edi*ecx;
M32(esi,16)=ebx;
M32(esi,20)=0x4u;
eax=(edi+15);
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231aaf4);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
M32(esi,40)=edi;
edi=edi*M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ab47;}
L231ab03:;
edi=edi*ecx;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ab2f;}
L231ab13:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231ab1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231ab2f:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231ab37)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231ab47:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231ab50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231ab50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ab82;}
L231ab64:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ab82;}
L231ab69:;
eax=M32(ebp,12);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ab82;}
L231ab71:;
eax=M32(ebp,16);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ab82;}
L231ab79:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231ac39;}
L231ab82:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231abb3;}
L231ab89:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231abb3;}
L231ab95:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aba6;}
L231ab9e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231aba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231abb3;
L231aba6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231abb3;}
L231abaa:;
esp-=4;M32(esp,0)=edx;
CP(0x231abb0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231abb3:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,12)=ecx;
M32(esi,16)=ebx;
M32(esi,20)=0x1u;
M32(esi,24)=edi;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ac39;}
L231abf5:;
edi=edi*eax;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ac21;}
L231ac05:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231ac0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231ac21:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231ac29)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231ac39:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231ac40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231ac40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ac7a;}
L231ac54:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ac7a;}
L231ac59:;
eax=M32(ebp,12);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ac7a;}
L231ac61:;
eax=M32(ebp,16);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ac7a;}
L231ac69:;
eax=M32(ebp,20);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ac7a;}
L231ac71:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231ad33;}
L231ac7a:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231acab;}
L231ac81:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231acab;}
L231ac8d:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ac9e;}
L231ac96:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231ac9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231acab;
L231ac9e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231acab;}
L231aca2:;
esp-=4;M32(esp,0)=edx;
CP(0x231aca8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231acab:;
ecx=M32(ebp,20);
eax=M32(ebp,16);
M32(esi,12)=ecx;
ecx=M32(ebp,12);
M32(esi,24)=edi;
edi=edi*ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,16)=ebx;
M32(esi,20)=0x2u;
M32(esi,28)=ecx;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ad33;}
L231acef:;
edi=edi*eax;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ad1b;}
L231acff:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231ad07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231ad1b:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231ad23)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231ad33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231ad40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231ad40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ad82;}
L231ad54:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ad82;}
L231ad59:;
eax=M32(ebp,12);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ad82;}
L231ad61:;
eax=M32(ebp,16);
{u32 a=M32(esi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ad82;}
L231ad69:;
eax=M32(ebp,20);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ad82;}
L231ad71:;
eax=M32(ebp,24);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ad82;}
L231ad79:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231ae4d;}
L231ad82:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231adb3;}
L231ad89:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231adb3;}
L231ad95:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ada6;}
L231ad9e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231ada4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231adb3;
L231ada6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231adb3;}
L231adaa:;
esp-=4;M32(esp,0)=edx;
CP(0x231adb0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231adb3:;
edx=M32(ebp,12);
ecx=M32(ebp,20);
eax=M32(ebp,24);
M32(esi,24)=edi;
edi=edi*edx;
M32(esi,12)=eax;
eax=M32(ebp,16);
M32(esi,36)=eax;
M32(esi,28)=edx;
edx=0;
edi=edi*ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=ecx;
M32(esi,16)=ebx;
M32(esi,20)=0x3u;
M32(esi,32)=0x1u;
eax=(edi+15);
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231adfa);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
M32(esi,40)=edi;
edi=edi*M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ae4d;}
L231ae09:;
edi=edi*ecx;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ae35;}
L231ae19:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231ae21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L231ae35:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231ae3d)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231ae4d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_231ae60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231ae60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231ae74:;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231ae79:;
eax=M32(ebp,12);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231ae81:;
eax=M32(ebp,16);
{u32 a=M32(esi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231ae89:;
eax=M32(ebp,20);
{u32 a=M32(esi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231ae91:;
eax=M32(ebp,24);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231ae99:;
eax=M32(ebp,28);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aeaa;}
L231aea1:;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231af78;}
L231aeaa:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aedb;}
L231aeb1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231aedb;}
L231aebd:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aece;}
L231aec6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231aecc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231aedb;
L231aece:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231aedb;}
L231aed2:;
esp-=4;M32(esp,0)=edx;
CP(0x231aed8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231aedb:;
edx=M32(ebp,16);
ecx=M32(ebp,24);
eax=M32(ebp,28);
M32(esi,24)=edi;
edi=edi*M32(ebp,12);
M32(esi,12)=eax;
eax=M32(ebp,12);
M32(esi,28)=eax;
eax=M32(ebp,20);
edi=edi*edx;
M32(esi,36)=eax;
M32(esi,32)=edx;
edx=0;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
edi=edi*ecx;
M32(esi,8)=ecx;
M32(esi,16)=ebx;
M32(esi,20)=0x4u;
eax=(edi+15);
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x231af25);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
M32(esi,40)=edi;
edi=edi*M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231af78;}
L231af34:;
edi=edi*ecx;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231af60;}
L231af44:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x231af4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L231af60:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x231af68)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x8u;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L231af78:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_231af80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L231af80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,20);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231afa3;}
L231af8e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x231af9f)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L231afa3:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231afc0;}
L231afa8:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x231afbc)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L231afc0:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231afe0;}
L231afc5:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x231afdc)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L231afe0:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231afff;}
L231afe5:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x231afff)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
L231afff:;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_231b010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231b010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e8d4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L231b6fd;}
L231b03c:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){goto L231b28d;}
L231b048:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231d530u;
eax=0x231d450u;
if((fa!=fb)){eax=ecx;}
{u32 t=eax;CP(0x231b05e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x54u);
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(esi,32)=0x11u;
SG(ebx);CP(0x231b075)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x50u,0);
ecx=M32(edi,36);
M32(eax,0)=0x2u;
eax=M32(ebp-0x50u,0);
M32(eax,4)=ecx;
ecx=(ebp-0x54u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x231b099)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x231b0b0)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
eax=M32(edi,36);
esi=0;
M32(ebp,12)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=0x4u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b11f;}
L231b0f9:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231b10e)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x4cu,0)=eax;
esi=esi+eax;
M32(ebp-0x48u,0)=esi;
M32(esi,0)=0x1u;
L231b11f:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b129;}
L231b127:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231b129:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b15d;}
L231b130:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b15d;}
L231b13c:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b14d;}
L231b143:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231b14b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231b15d;
L231b14d:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b15d;}
L231b154:;
esp-=4;M32(esp,0)=eax;
CP(0x231b15a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b15d:;
x0=MV(0x3994a50u,0);
eax=M32(ebp,12);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x80u,0)=edx;
M32(ebp-0x7cu,0)=esi;
MV(ebp-0x78u,0)=x0;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x58u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b1ac;}
L231b193:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b1ac;}
L231b19f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b1ac;}
L231b1a3:;
esp-=4;M32(esp,0)=edx;
CP(0x231b1a9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b1ac:;
eax=0;
{u32 a=M32(edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L231b1d4;}
L231b1b3:;
edx=M32(ebp-0x80u,0);
x1=v_d(M32(0x399a9d0u,0));
ecx=M32(ebp,8);
L231b1c1:;
x0=v_d(M32(ecx+eax*4,0));
x0=S_xorps(x0,x1);
M32(edx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L231b1c1;}
L231b1d4:;
esi=M32(ebp-0x10u,0);
eax=M32(esi,0);
eax=M32(eax,8);
M32(ebp,8)=eax;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x20u,0)=0x398e264u;
SG(ebx);CP(0x231b1f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b933;}
L231b1fc:;
ecx=(ebp-0x80u);
M32(eax,0)=ecx;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(ebp,8);CP(0x231b211)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x20u,0)=0x398e264u;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x231b224)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x231b23d)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x50u,0);
M32(ebp-0x54u,0)=0x398e224u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b646;}
L231b259:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x7u;
SG(ebp);CP(0x231b26f)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x8u;
L231b276:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x231b27e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
goto L231b646;
L231b28d:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231d660u;
eax=0x231d5b0u;
if((fa!=fb)){eax=ecx;}
{u32 t=eax;CP(0x231b2a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x18u);
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(esi,32)=0x12u;
SG(ebx);CP(0x231b2ba)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x12u;
eax=M32(ebp-0x14u,0);
ecx=M32(edi,36);
M32(eax,0)=0x2u;
eax=M32(ebp-0x14u,0);
M32(eax,4)=ecx;
ecx=(ebp-0x18u);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(eax,52)=0x2u;
eax=M32(ebp-0x14u,0);
M32(eax,56)=0x1u;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x231b2f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x231b30c)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
eax=M32(edi,36);
esi=0;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=0x4u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b37b;}
L231b355:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231b36a)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x4cu,0)=eax;
esi=esi+eax;
M32(ebp-0x48u,0)=esi;
M32(esi,0)=0x1u;
L231b37b:;
M8(ebp-0x4u,0)=0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b385;}
L231b383:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231b385:;
edx=M32(ebp-0x118u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b3c5;}
L231b38f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b3c5;}
L231b39b:;
ecx=M32(ebp-0x10cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b3b2;}
L231b3a5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231b3b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231b3c5;
L231b3b2:;
eax=M32(ebp-0x11cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b3c5;}
L231b3bc:;
esp-=4;M32(esp,0)=eax;
CP(0x231b3c2)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b3c5:;
x0=MV(0x3994a50u,0);
eax=M32(ebp-0x50u,0);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x11cu,0)=edx;
M32(ebp-0x118u,0)=esi;
MV(ebp-0x114u,0)=x0;
M32(ebp-0x104u,0)=eax;
M32(ebp-0x100u,0)=0x1u;
M32(ebp-0xfcu,0)=0x1u;
M32(ebp-0xf8u,0)=0x1u;
M32(ebp-0xf4u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b42c;}
L231b413:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b42c;}
L231b41f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b42c;}
L231b423:;
esp-=4;M32(esp,0)=edx;
CP(0x231b429)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b42c:;
eax=M32(edi,36);
esi=0;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=0x4u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b49b;}
L231b475:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231b48a)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x4cu,0)=eax;
esi=esi+eax;
M32(ebp-0x48u,0)=esi;
M32(esi,0)=0x1u;
L231b49b:;
M8(ebp-0x4u,0)=0x16u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b4a5;}
L231b4a3:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231b4a5:;
edx=M32(ebp-0xecu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b4e5;}
L231b4af:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b4e5;}
L231b4bb:;
ecx=M32(ebp-0xe0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b4d2;}
L231b4c5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xf0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231b4d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231b4e5;
L231b4d2:;
eax=M32(ebp-0xf0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b4e5;}
L231b4dc:;
esp-=4;M32(esp,0)=eax;
CP(0x231b4e2)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b4e5:;
x0=MV(0x3994a50u,0);
eax=M32(ebp-0x50u,0);
edx=M32(ebp-0x4cu,0);
M32(ebp-0xf0u,0)=edx;
M32(ebp-0xecu,0)=esi;
MV(ebp-0xe8u,0)=x0;
M32(ebp-0xd8u,0)=eax;
M32(ebp-0xd4u,0)=0x1u;
M32(ebp-0xd0u,0)=0x1u;
M32(ebp-0xccu,0)=0x1u;
M32(ebp-0xc8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b54c;}
L231b533:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b54c;}
L231b53f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b54c;}
L231b543:;
esp-=4;M32(esp,0)=edx;
CP(0x231b549)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b54c:;
edx=0;
M8(ebp-0x4u,0)=0x13u;
{u32 a=M32(edi,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L231b59e;}
L231b557:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=eax-ecx;
esi=M32(ebp-0x11cu,0);
x1=v_d(M32(0x399a9d0u,0));
M32(ebp,8)=eax;
L231b570:;
x0=v_d(M32(ecx,0));
ecx=(ecx+4);
M32(esi+edx*4,0)=x0[0];
x0=v_d(M32(eax+ecx-0x4u,0));
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
eax=M32(ebp-0xf0u,0);
x0=S_xorps(x0,x1);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp,8);
{u32 a=edx,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L231b570;}
L231b59e:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x88u);
eax=M32(eax,0);
esi=M32(eax,8);
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231b5b8)g_esp=esp;eax=f_2326a50(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x18u;
{u32 t=esi;CP(0x231b5c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x88u,0)=0x398e264u;
M8(ebp-0x4u,0)=0x19u;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x231b5db)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x88u,0)=0x398e250u;
eax=(ebp-0x11cu);
M8(ebp-0x4u,0)=0x12u;
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x231b601)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b643;}
L231b616:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1au;
SG(ebp);CP(0x231b62c)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1bu;
SG(ebx);CP(0x231b639)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L231b643:;
esi=M32(ebp-0x10u,0);
L231b646:;
M8(ebp-0xc4u,0)=0x1u;
ecx=(ebp-0xc4u);
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x14u;
M32(ebp-0xb0u,0)=0x10101u;
M32(ebp-0xacu,0)=0x1010100u;
M32(ebp-0xa8u,0)=0x1000101u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x3u;
M8(ebp-0x98u,0)=0x1u;
M32(ebp-0xc0u,0)=0x1u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x231b6c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0xc4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 t=M32(eax,28);CP(0x231b6d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0xc4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x231b6e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x231b6eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L231b6eb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L231b6fd:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L231b6eb;}
L231b703:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231d660u;
eax=0x231d5b0u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231b71b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x20u);
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(esi,32)=0x12u;
SG(ebx);CP(0x231b732)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x1cu,0);
ecx=M32(edi,36);
M32(eax,0)=0x2u;
eax=M32(ebp-0x1cu,0);
M32(eax,4)=ecx;
ecx=(ebp-0x20u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x231b756)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x231b76d)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
eax=M32(edi,36);
esi=0;
M32(ebp,8)=eax;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=0x4u;
M32(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=esi;
M32(ebp-0x6cu,0)=0x1u;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b7dc;}
L231b7b6:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231b7cb)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x80u,0)=eax;
esi=esi+eax;
M32(ebp-0x7cu,0)=esi;
M32(esi,0)=0x1u;
L231b7dc:;
M8(ebp-0x4u,0)=0xbu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b7e6;}
L231b7e4:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231b7e6:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b81a;}
L231b7ed:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b81a;}
L231b7f9:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b80a;}
L231b800:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231b808)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231b81a;
L231b80a:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b81a;}
L231b811:;
esp-=4;M32(esp,0)=eax;
CP(0x231b817)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b81a:;
x0=MV(0x3994a50u,0);
eax=M32(ebp,8);
edx=M32(ebp-0x80u,0);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=esi;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b869;}
L231b850:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231b869;}
L231b85c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b869;}
L231b860:;
esp-=4;M32(esp,0)=edx;
CP(0x231b866)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231b869:;
eax=0;
{u32 a=M32(edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L231b890;}
L231b870:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp,12);

L231b880:;
x0=v_d(M32(ecx+eax*4,0));
M32(edx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L231b880;}
L231b890:;
esi=M32(ebp-0x10u,0);
eax=M32(esi,0);
eax=M32(eax,8);
M32(ebp,8)=eax;
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x18u,0)=0x398e264u;
SG(ebx);CP(0x231b8ad)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b933;}
L231b8b4:;
ecx=(ebp-0x4cu);
M32(eax,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x18u);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(ebp,8);CP(0x231b8c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x18u,0)=0x398e264u;
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x231b8dc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x231b8f5)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=0x398e224u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231b646;}
L231b911:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x10u;
SG(ebp);CP(0x231b927)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x11u;
goto L231b276;
L231b933:;
ecx=(ebp-0x8cu);
CP(0x231b93e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x231b94f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231b94f);
}
u32 f_231b950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231b950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
ebx=0;
M32(ebp-0x18u,0)=edi;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ba33;}
L231b985:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231b99a)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x8u;
eax=M32(ebp,8);
esi=esi+ebx;
M32(ebp-0x1cu,0)=esi;
M32(esi,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ba33;}
L231b9b5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L231b9e7;}
L231b9b9:;
esi=eax;
edi=ebx;
eax=M32(ebp-0x10u,0);
L231b9c0:;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,0));
CP(0x231b9c8)g_esp=esp;eax=f_231bb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebp-0x10u,0);
edi=(edi+4);
eax=eax+0x2u;
M32(edi-0x4u,0)=x0[0];
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L231b9c0;}
L231b9de:;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
eax=M32(ebp,8);
L231b9e7:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=ebx;
M32(edi,4)=esi;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x1u;
M32(edi,24)=eax;
M32(edi,28)=0x1u;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=eax;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ba92;}
L231ba31:;
goto L231ba89;
L231ba33:;
M32(edi,0)=ebx;
M32(edi,4)=esi;
M32(edi,8)=0x4u;
M32(edi,12)=0x1u;
M32(edi,16)=0x0u;
M32(edi,20)=0x1u;
M32(edi,24)=eax;
M32(edi,28)=0x1u;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ba75;}
L231ba73:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L231ba75:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ba92;}
L231ba79:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ba92;}
L231ba85:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ba92;}
L231ba89:;
esp-=4;M32(esp,0)=ebx;
CP(0x231ba8f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231ba92:;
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
u32 f_231bab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;u32 fa=0,fb=0;u32 fr=0;
L231bab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=x0[0];
edx=M32(ebp-0x4u,0);
eax=edx;
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
eax=(u8)eax;
edx=edx&0x7fffffu;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L231bade;}
L231bad4:;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L231bade:;
esp-=4;M32(esp,0)=esi;
esi=0xffu;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231bb06;}
L231bae9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=0x7e00u;
eax=0x7c00u;
if(!((i32)fr==0)){eax=esi;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
eax=(u16)eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L231bb06:;
eax=eax+0xffffff90u;
eax=(u16)eax;
{u16 a=(u16)eax,b=0x1fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L231bb23;}
L231bb12:;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|0x7c00u;
eax=(u16)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L231bb23:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L231bb33;}
L231bb28:;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L231bb33:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
eax=(u16)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_231bb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231bb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
{u32 n=10;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx&0x3ffu;
{u32 n=15;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
esi=esi&0x1fu;
eax=(u16)eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L231bbcb;}
L231bb72:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L231bb87;}
L231bb77:;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
x0=v_d(M32(ebp-0x4u,0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L231bb87:;
esi=0;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L231bb9c;}
L231bb91:;
ecx=ecx+ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231bb91;}
L231bb9c:;
ecx=ecx&0x1ffu;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+ecx;
edx=(u16)ecx;
ecx=0x70u;
edx=edx|eax;
eax=(u16)esi;
ecx=ecx-eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=23;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
M32(ebp-0x4u,0)=edx;
x0=v_d(M32(ebp-0x4u,0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L231bbcb:;
edx=eax;
{u32 n=18;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231bbed;}
L231bbd7:;
edx=edx|0x3fc00u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
x0=v_d(M32(ebp-0x4u,0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L231bbed:;
eax=(esi+112);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
M32(ebp-0x4u,0)=eax;
x0=v_d(M32(ebp-0x4u,0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_231bc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231bc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e8edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2321200u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=0x23213e0u;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=ecx;}
edi=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231bc4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x1cu);
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
M32(esi,32)=0x38u;
SG(ebx);CP(0x231bc61)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp,28));
M32(ecx,0)=0x2u;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp,8);
M32(edx,4)=ecx;
eax=M32(ebp-0x18u,0);
M32(eax,52)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,12);
M32(ecx,56)=eax;
eax=M32(ebp-0x18u,0);
M32(eax,104)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,16);
M32(ecx,108)=eax;
eax=M32(ebp-0x18u,0);
M32(eax,156)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,20);
M32(ecx,160)=eax;
ecx=(ebp-0x1cu);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(eax,208)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,212)=0x0u;
eax=M32(ebp-0x18u,0);
M32(eax,260)=0x3u;
eax=M32(ebp-0x18u,0);
M32(eax,264)=x0[0];
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x231bcfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esi=M32(ebp,32);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x231bd07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ebx=ecx;
{u32 t=M32(eax,20);CP(0x231bd14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x231bd1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x231bd24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231bd5f;}
L231bd39:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x231bd4f)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x231bd5c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231bd5f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_231bd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231bd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e8edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2321200u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=0x23213e0u;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=ecx;}
edi=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231bdaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x1cu);
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
M32(esi,32)=0x38u;
SG(ebx);CP(0x231bdc1)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp,36));
M32(ecx,0)=0x2u;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp,8);
M32(edx,4)=ecx;
eax=M32(ebp-0x18u,0);
M32(eax,52)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,12);
M32(ecx,56)=eax;
eax=M32(ebp-0x18u,0);
M32(eax,104)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,16);
M32(ecx,108)=eax;
eax=M32(ebp-0x18u,0);
M32(eax,156)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,20);
M32(ecx,160)=eax;
eax=M32(ebp-0x18u,0);
M32(eax,208)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,212)=0x0u;
eax=M32(ebp-0x18u,0);
M32(eax,260)=0x3u;
eax=M32(ebp-0x18u,0);
M32(eax,264)=x0[0];
eax=M32(ebp-0x18u,0);
M32(eax,364)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,24);
M32(ecx,368)=eax;
eax=M32(ebp-0x18u,0);
M32(eax,416)=0x2u;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,28);
M32(ecx,420)=eax;
ecx=(ebp-0x1cu);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x231be8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esi=M32(ebp,40);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x231be99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ebx=ecx;
{u32 t=M32(eax,20);CP(0x231bea6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x231beae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
{u32 t=M32(eax,0);CP(0x231beb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231bef1;}
L231becb:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x231bee1)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x231beee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231bef1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_231bf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231bf10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e8edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
eax=eax+esi;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L231c07f;}
L231bf44:;
eax=M32(ebp,8);
eax=eax+M32(ebp,12);
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L231c07f;}
L231bf53:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231f480u;
eax=0x231f130u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231bf6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=(ebp-0x1cu);
esp=esp+0x4u;
M32(edi,32)=0x2au;
SG(ebx);CP(0x231bf7f)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp,8);
M32(ecx,0)=0x2u;
ecx=M32(ebp-0x18u,0);
M32(ecx,4)=esi;
eax=M32(ebp-0x18u,0);
M32(eax,52)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,56)=edx;
eax=M32(ebp-0x18u,0);
M32(eax,104)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,108)=0x0u;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,24);
ecx=ecx-esi;
ecx=ecx-M32(ebp,20);
M32(eax,156)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,160)=ecx;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,28);
ecx=ecx-edx;
ecx=ecx-M32(ebp,12);
M32(eax,208)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,212)=ecx;
ecx=(ebp-0x1cu);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(eax,260)=0x2u;
eax=M32(ebp-0x18u,0);
M32(eax,264)=0xffffff17u;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x231c01d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x231c028)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,20);CP(0x231c034)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x231c03c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x231c044)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c07f;}
L231c059:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x231c06f)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x231c07c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231c07f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_231c090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231c090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e90du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x231e1e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=0x231e280u;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=ecx;}
edi=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231c0ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x18u);
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(esi,32)=0x19u;
SG(ebx);CP(0x231c0e1)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=0x2u;
ecx=M32(ebp-0x14u,0);
M32(ecx,4)=0x2u;
eax=M32(ebp-0x14u,0);
M32(eax,156)=0x2u;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp,12);
M32(ecx,160)=eax;
eax=M32(ebp-0x14u,0);
M32(eax,208)=0x2u;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp,8);
M32(ecx,212)=eax;
ecx=(ebp-0x18u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x231c138)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esi=M32(ebp,16);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x231c144)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ebx=ecx;
{u32 t=M32(eax,20);CP(0x231c151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x231c159)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x231c161)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c19c;}
L231c176:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x231c18c)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x231c199)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231c19c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_231c1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231c1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e90du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x231e6a0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=0x231e740u;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=ecx;}
edi=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231c1ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x18u);
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
M32(esi,32)=0x20u;
SG(ebx);CP(0x231c201)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=0x2u;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
M32(edx,4)=ecx;
ecx=(ebp-0x18u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x231c225)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esi=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x231c231)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ebx=ecx;
{u32 t=M32(eax,20);CP(0x231c23e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x231c246)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x231c24e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c289;}
L231c263:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x231c279)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x231c286)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231c289:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231c2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231c2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e8edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x231cc40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=0x231cce0u;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=ecx;}
edi=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x231c2da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x1cu);
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
M32(esi,32)=0x9u;
SG(ebx);CP(0x231c2f1)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=esi;
{u32 t=edx;CP(0x231c305)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esi=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x231c311)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ebx=ecx;
{u32 t=M32(eax,20);CP(0x231c31e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x231c326)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x231c32e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c369;}
L231c343:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x231c359)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x231c366)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231c369:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_231c380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231c390)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c40d;}
L231c399:;
ecx=(edx+8);
M32(edx,0)=0x398d548u;
M32(edx,140)=0x398d2b4u;
CP(0x231c3b1)g_esp=esp;eax=f_237bac0(ecx,0);esp+=4;
eax=M32(edx,140);
eax=M32(eax,4);
M32(edx+eax,140)=0x398e840u;
eax=M32(edx,140);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,136)=eax;
eax=M32(edx,140);
eax=M32(eax,4);
M8(eax+edx,147)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dff4u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c40d:;
ecx=(ebp-0x10u);
CP(0x231c415)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c423)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c423);
}
u32 f_231c490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231c490:;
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
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c4e4;}
L231c4b9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231c4e4;}
L231c4c5:;
ecx=M32(esi,104);
edx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c4d7;}
L231c4cf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231c4d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231c4e4;
L231c4d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c4e4;}
L231c4db:;
esp-=4;M32(esp,0)=edx;
CP(0x231c4e1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231c4e4:;
ecx=esi;
M32(esi,88)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,92)=0x0u;
SG(ebx);CP(0x231c534)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231c550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231c561)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c5b3;}
L231c56a:;
ecx=(esi+8);
M32(esi,0)=0x398d548u;
M32(esi,140)=0x398d2b4u;
CP(0x231c582)g_esp=esp;eax=f_237bac0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+140);
CP(0x231c58e)g_esp=esp;eax=f_232a0b0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d490u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c5b3:;
ecx=(ebp-0x10u);
CP(0x231c5bb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c5c9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c5c9);
}
u32 f_231c5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231c5e0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c65d;}
L231c5e9:;
ecx=(edx+8);
M32(edx,0)=0x398d548u;
M32(edx,140)=0x398d2b4u;
CP(0x231c601)g_esp=esp;eax=f_23993b0(ecx,0);esp+=4;
eax=M32(edx,140);
eax=M32(eax,4);
M32(edx+eax,140)=0x398f150u;
eax=M32(edx,140);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,136)=eax;
eax=M32(edx,140);
eax=M32(eax,4);
M8(eax+edx,147)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398de4cu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c65d:;
ecx=(ebp-0x10u);
CP(0x231c665)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c673)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c673);
}
u32 f_231c680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231c691)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c6e3;}
L231c69a:;
ecx=(esi+8);
M32(esi,0)=0x398d548u;
M32(esi,140)=0x398d2b4u;
CP(0x231c6b2)g_esp=esp;eax=f_23993b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+140);
CP(0x231c6be)g_esp=esp;eax=f_242b790(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d36cu;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c6e3:;
ecx=(ebp-0x10u);
CP(0x231c6eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c6f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c6f9);
}
u32 f_231c700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x70u;
SG(ebx);CP(0x231c70d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c781;}
L231c716:;
ecx=(edx+8);
M32(edx,0)=0x398d408u;
M32(edx,108)=0x398d870u;
CP(0x231c72b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ee08u;
M16(ecx,4)=0x101u;
eax=M32(edx,108);
eax=M32(eax,4);
M32(edx+eax,108)=0x398f5b0u;
eax=M32(edx,108);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,104)=eax;
eax=M32(edx,108);
eax=M32(eax,4);
M8(eax+edx,115)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d84cu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c781:;
ecx=(ebp-0x10u);
CP(0x231c789)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c797)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c797);
}
u32 f_231c800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x70u;
SG(ebx);CP(0x231c80e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c866;}
L231c817:;
ecx=(esi+8);
M32(esi,0)=0x398d408u;
M32(esi,108)=0x398d870u;
CP(0x231c82c)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ee08u;
M16(ecx,4)=0x101u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+108);
CP(0x231c841)g_esp=esp;eax=f_24527e0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398df04u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c866:;
ecx=(ebp-0x10u);
CP(0x231c86e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c87c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c87c);
}
u32 f_231c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x5cu;
SG(ebx);CP(0x231c88d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c8c7;}
L231c896:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231c8a4)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f448u;
M16(ecx,4)=0x101u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dfccu;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c8c7:;
ecx=(ebp-0x10u);
CP(0x231c8cf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c8dd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c8dd);
}
u32 f_231c8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x231c900)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L231c919;}
L231c906:;
eax=(esi-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231c916)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231c919:;
ecx=M32(ebp-0xcu,0);
eax=(esi-0x4u);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_231c940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0x231c94d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231c9c1;}
L231c956:;
ecx=(edx+8);
M32(edx,0)=0x398d280u;
M32(edx,96)=0x398d520u;
CP(0x231c96b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ec00u;
M16(ecx,4)=0x0u;
eax=M32(edx,96);
eax=M32(eax,4);
M32(edx+eax,96)=0x398e598u;
eax=M32(edx,96);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,92)=eax;
eax=M32(edx,96);
eax=M32(eax,4);
M8(eax+edx,103)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398e044u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231c9c1:;
ecx=(ebp-0x10u);
CP(0x231c9c9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231c9d7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231c9d7);
}
u32 f_231c9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231c9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0x231c9ee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ca46;}
L231c9f7:;
ecx=(esi+8);
M32(esi,0)=0x398d280u;
M32(esi,96)=0x398d520u;
CP(0x231ca0c)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ec00u;
M16(ecx,4)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+96);
CP(0x231ca21)g_esp=esp;eax=f_2447070(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d9c4u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231ca46:;
ecx=(ebp-0x10u);
CP(0x231ca4e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231ca5c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231ca5c);
}
u32 f_231ca60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231ca60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231ca70)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cb04;}
L231ca7d:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231ca8b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ec78u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M16(ecx,4)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398ddd4u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231cb04:;
ecx=(ebp-0x10u);
CP(0x231cb0c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231cb1a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231cb1a);
}
u32 f_231cb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231cb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x231cb40)g_esp=esp;eax=f_231cb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L231cb59;}
L231cb46:;
eax=(esi-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231cb56)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231cb59:;
ecx=M32(ebp-0xcu,0);
eax=(esi-0x4u);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_231cb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231cb80:;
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
edx=M32(esi,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cbd4;}
L231cba9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231cbd4;}
L231cbb5:;
ecx=M32(esi,112);
edx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cbc7;}
L231cbbf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231cbc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231cbd4;
L231cbc7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cbd4;}
L231cbcb:;
esp-=4;M32(esp,0)=edx;
CP(0x231cbd1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231cbd4:;
ecx=esi;
M32(esi,96)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,100)=0x0u;
SG(ebx);CP(0x231cc2a)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231cc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231cc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x60u;
SG(ebx);CP(0x231cc4d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ccc1;}
L231cc56:;
ecx=(edx+8);
M32(edx,0)=0x398d334u;
M32(edx,92)=0x398d3d8u;
CP(0x231cc6b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ed18u;
M16(ecx,4)=0x1u;
eax=M32(edx,92);
eax=M32(eax,4);
M32(edx+eax,92)=0x398e278u;
eax=M32(edx,92);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,88)=eax;
eax=M32(edx,92);
eax=M32(eax,4);
M8(eax+edx,99)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dd34u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231ccc1:;
ecx=(ebp-0x10u);
CP(0x231ccc9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231ccd7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231ccd7);
}
u32 f_231cce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231cce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x60u;
SG(ebx);CP(0x231ccee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cd46;}
L231ccf7:;
ecx=(esi+8);
M32(esi,0)=0x398d334u;
M32(esi,92)=0x398d3d8u;
CP(0x231cd0c)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ed18u;
M16(ecx,4)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+92);
CP(0x231cd21)g_esp=esp;eax=f_24147a0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398e06cu;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231cd46:;
ecx=(ebp-0x10u);
CP(0x231cd4e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231cd5c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231cd5c);
}
u32 f_231cd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231cd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0xc0u;
SG(ebx);CP(0x231cd70)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cded;}
L231cd79:;
ecx=(edx+8);
M32(edx,0)=0x398d24cu;
M32(edx,188)=0x398d624u;
CP(0x231cd91)g_esp=esp;eax=f_237e070(ecx,0);esp+=4;
eax=M32(edx,188);
eax=M32(eax,4);
M32(edx+eax,188)=0x398ed68u;
eax=M32(edx,188);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,184)=eax;
eax=M32(edx,188);
eax=M32(eax,4);
M8(eax+edx,195)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398df7cu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231cded:;
ecx=(ebp-0x10u);
CP(0x231cdf5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231ce03)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231ce03);
}
u32 f_231ce70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231ce70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,140);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ced2;}
L231ce9c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ced2;}
L231cea8:;
ecx=M32(esi,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cebf;}
L231ceb2:;
eax=M32(ecx,0);
{u32 t=M32(esi,136);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231cebd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231ced2;
L231cebf:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ced2;}
L231cec9:;
esp-=4;M32(esp,0)=eax;
CP(0x231cecf)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231ced2:;
M32(esi,136)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,140)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cf6f;}
L231cf44:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231cf6f;}
L231cf50:;
ecx=M32(esi,108);
edx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cf62;}
L231cf5a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231cf60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231cf6f;
L231cf62:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231cf6f;}
L231cf66:;
esp-=4;M32(esp,0)=edx;
CP(0x231cf6c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231cf6f:;
ecx=esi;
M32(esi,92)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,96)=0x0u;
SG(ebx);CP(0x231cfc2)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231cff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231cff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xc0u;
SG(ebx);CP(0x231d001)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d053;}
L231d00a:;
ecx=(esi+8);
M32(esi,0)=0x398d24cu;
M32(esi,188)=0x398d624u;
CP(0x231d022)g_esp=esp;eax=f_237e070(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+188);
CP(0x231d02e)g_esp=esp;eax=f_23351b0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d558u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d053:;
ecx=(ebp-0x10u);
CP(0x231d05b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d069)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d069);
}
u32 f_231d070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231d080)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d0fd;}
L231d089:;
ecx=(edx+8);
M32(edx,0)=0x398d548u;
M32(edx,140)=0x398d2b4u;
CP(0x231d0a1)g_esp=esp;eax=f_24670c0(ecx,0);esp+=4;
eax=M32(edx,140);
eax=M32(eax,4);
M32(edx+eax,140)=0x398e408u;
eax=M32(edx,140);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,136)=eax;
eax=M32(edx,140);
eax=M32(eax,4);
M8(eax+edx,147)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d440u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d0fd:;
ecx=(ebp-0x10u);
CP(0x231d105)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d113)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d113);
}
u32 f_231d180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231d180:;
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
edx=M32(esi,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d1d4;}
L231d1a9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231d1d4;}
L231d1b5:;
ecx=M32(esi,100);
edx=M32(esi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d1c7;}
L231d1bf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231d1c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231d1d4;
L231d1c7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d1d4;}
L231d1cb:;
esp-=4;M32(esp,0)=edx;
CP(0x231d1d1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231d1d4:;
ecx=esi;
M32(esi,84)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,88)=0x0u;
SG(ebx);CP(0x231d221)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231d240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231d251)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d2a3;}
L231d25a:;
ecx=(esi+8);
M32(esi,0)=0x398d548u;
M32(esi,140)=0x398d2b4u;
CP(0x231d272)g_esp=esp;eax=f_24670c0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+140);
CP(0x231d27e)g_esp=esp;eax=f_2473a80(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d7a4u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d2a3:;
ecx=(ebp-0x10u);
CP(0x231d2ab)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d2b9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d2b9);
}
u32 f_231d2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x231d2cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d30b;}
L231d2d6:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231d2e4)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f308u;
M16(ecx,4)=0x1u;
M8(ecx,7)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dd84u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d30b:;
ecx=(ebp-0x10u);
CP(0x231d313)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d321)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d321);
}
u32 f_231d330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x60u;
SG(ebx);CP(0x231d33d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d3b1;}
L231d346:;
ecx=(edx+8);
M32(edx,0)=0x398d334u;
M32(edx,92)=0x398d3d8u;
CP(0x231d35b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ed40u;
M16(ecx,4)=0x101u;
eax=M32(edx,92);
eax=M32(eax,4);
M32(edx+eax,92)=0x398eef8u;
eax=M32(edx,92);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,88)=eax;
eax=M32(edx,92);
eax=M32(eax,4);
M8(eax+edx,99)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d418u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d3b1:;
ecx=(ebp-0x10u);
CP(0x231d3b9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d3c7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d3c7);
}
u32 f_231d3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x60u;
SG(ebx);CP(0x231d3de)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d436;}
L231d3e7:;
ecx=(esi+8);
M32(esi,0)=0x398d334u;
M32(esi,92)=0x398d3d8u;
CP(0x231d3fc)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ed40u;
M16(ecx,4)=0x101u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+92);
CP(0x231d411)g_esp=esp;eax=f_2327ff0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398da8cu;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d436:;
ecx=(ebp-0x10u);
CP(0x231d43e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d44c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d44c);
}
u32 f_231d450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x8cu;
SG(ebx);CP(0x231d460)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d4ac;}
L231d469:;
ecx=(edx+4);
M32(edx,0)=0x398d530u;
M32(edx,136)=0x398d2b4u;
CP(0x231d481)g_esp=esp;eax=f_239a5f0(ecx,0);esp+=4;
eax=M32(edx,136);
eax=M32(eax,4);
M32(edx+eax,136)=0x398d468u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d7fcu;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d4ac:;
ecx=(ebp-0x10u);
CP(0x231d4b4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d4c2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d4c2);
}
u32 f_231d4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x231d4f0)g_esp=esp;eax=f_231c490(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L231d509;}
L231d4f6:;
eax=(esi-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231d506)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231d509:;
ecx=M32(ebp-0xcu,0);
eax=(esi-0x4u);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_231d530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x8cu;
SG(ebx);CP(0x231d540)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d58c;}
L231d549:;
ecx=(edx+4);
M32(edx,0)=0x398d530u;
M32(edx,136)=0x398d2b4u;
CP(0x231d561)g_esp=esp;eax=f_239a5f0(ecx,0);esp+=4;
eax=M32(edx,136);
eax=M32(eax,4);
M32(edx+eax,136)=0x398d8fcu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398df54u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d58c:;
ecx=(ebp-0x10u);
CP(0x231d594)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d5a2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d5a2);
}
u32 f_231d5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0xc0u;
SG(ebx);CP(0x231d5c0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d63d;}
L231d5c9:;
ecx=(edx+8);
M32(edx,0)=0x398d24cu;
M32(edx,188)=0x398d624u;
CP(0x231d5e1)g_esp=esp;eax=f_2346150(ecx,0);esp+=4;
eax=M32(edx,188);
eax=M32(eax,4);
M32(edx+eax,188)=0x398e548u;
eax=M32(edx,188);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,184)=eax;
eax=M32(edx,188);
eax=M32(eax,4);
M8(eax+edx,195)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d344u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d63d:;
ecx=(ebp-0x10u);
CP(0x231d645)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d653)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d653);
}
u32 f_231d660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xc0u;
SG(ebx);CP(0x231d671)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d6c3;}
L231d67a:;
ecx=(esi+8);
M32(esi,0)=0x398d24cu;
M32(esi,188)=0x398d624u;
CP(0x231d692)g_esp=esp;eax=f_2346150(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+188);
CP(0x231d69e)g_esp=esp;eax=f_2329620(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398ddfcu;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d6c3:;
ecx=(ebp-0x10u);
CP(0x231d6cb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d6d9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d6d9);
}
u32 f_231d6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x124u;
SG(ebx);CP(0x231d6f0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d878;}
L231d6fd:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231d70b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f1f0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M32(ecx,212)=0x0u;
M32(ecx,216)=0x0u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,236)=0x0u;
M32(ecx,240)=0x0u;
M32(ecx,244)=0x0u;
M32(ecx,248)=0x0u;
M32(ecx,252)=0x0u;
M32(ecx,256)=0x0u;
M32(ecx,260)=0x0u;
M32(ecx,264)=0x0u;
M32(ecx,268)=0x0u;
M32(ecx,272)=0x0u;
M32(ecx,276)=0x0u;
M32(ecx,280)=0x0u;
M32(ecx,284)=0x0u;
M16(ecx,4)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398da64u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231d878:;
ecx=(ebp-0x10u);
CP(0x231d880)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231d88e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231d88e);
}
u32 f_231d890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231d890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x231d8b0)g_esp=esp;eax=f_231d8f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L231d8c9;}
L231d8b6:;
eax=(esi-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231d8c6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231d8c9:;
ecx=M32(ebp-0xcu,0);
eax=(esi-0x4u);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_231d8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231d8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,248);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d952;}
L231d91c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231d952;}
L231d928:;
ecx=M32(esi,260);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d93f;}
L231d932:;
eax=M32(ecx,0);
{u32 t=M32(esi,244);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231d93d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231d952;
L231d93f:;
eax=M32(esi,244);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d952;}
L231d949:;
esp-=4;M32(esp,0)=eax;
CP(0x231d94f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231d952:;
M32(esi,244)=0x0u;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
M32(esi,264)=0x0u;
M32(esi,268)=0x0u;
M32(esi,272)=0x0u;
M32(esi,276)=0x0u;
M32(esi,280)=0x0u;
M32(esi,284)=0x0u;
M32(esi,248)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,204);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d9fd;}
L231d9c7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231d9fd;}
L231d9d3:;
ecx=M32(esi,216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d9ea;}
L231d9dd:;
eax=M32(ecx,0);
{u32 t=M32(esi,200);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231d9e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231d9fd;
L231d9ea:;
eax=M32(esi,200);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231d9fd;}
L231d9f4:;
esp-=4;M32(esp,0)=eax;
CP(0x231d9fa)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231d9fd:;
M32(esi,200)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,220)=0x0u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,236)=0x0u;
M32(esi,240)=0x0u;
M32(esi,204)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,160);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231daa3;}
L231da72:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231daa3;}
L231da7e:;
ecx=M32(esi,172);
edx=M32(esi,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231da96;}
L231da8e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231da94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231daa3;
L231da96:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231daa3;}
L231da9a:;
esp-=4;M32(esp,0)=edx;
CP(0x231daa0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231daa3:;
ecx=esi;
M32(esi,156)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
M32(esi,188)=0x0u;
M32(esi,192)=0x0u;
M32(esi,196)=0x0u;
M32(esi,160)=0x0u;
SG(ebx);CP(0x231db0e)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231db30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231db30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x231db3d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231db80;}
L231db46:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231db54)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ee80u;
M32(ecx,4)=0x1010101u;
M8(ecx,8)=0x1u;
M8(ecx,11)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d74cu;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231db80:;
ecx=(ebp-0x10u);
CP(0x231db88)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231db96)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231db96);
}
u32 f_231dbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231dbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x13cu;
SG(ebx);CP(0x231dbd0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231dcbf;}
L231dbdd:;
ecx=(edx+8);
M32(edx,0)=0x398dcacu;
M32(edx,268)=0x398d4dcu;
CP(0x231dbf5)g_esp=esp;eax=f_24517e0(ecx,0);esp+=4;
eax=M32(edx,268);
eax=M32(eax,4);
M32(edx+eax,268)=0x398e908u;
eax=M32(edx,268);
ecx=M32(eax,4);
eax=(ecx-0x34u);
M32(ecx+edx,264)=eax;
M32(edx,272)=0x0u;
M32(edx,276)=0x0u;
M32(edx,280)=0x0u;
M32(edx,284)=0x0u;
M32(edx,288)=0x0u;
M32(edx,292)=0x0u;
M32(edx,296)=0x0u;
M32(edx,300)=0x0u;
M32(edx,304)=0x0u;
M32(edx,308)=0x0u;
M32(edx,312)=0x0u;
eax=M32(edx,268);
eax=M32(eax,4);
M8(eax+edx,275)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dce4u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231dcbf:;
ecx=(ebp-0x10u);
CP(0x231dcc7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231dcd5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231dcd5);
}
u32 f_231ddf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231ddf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,220);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231de52;}
L231de1c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231de52;}
L231de28:;
ecx=M32(esi,232);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231de3f;}
L231de32:;
eax=M32(ecx,0);
{u32 t=M32(esi,216);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231de3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231de52;
L231de3f:;
eax=M32(esi,216);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231de52;}
L231de49:;
esp-=4;M32(esp,0)=eax;
CP(0x231de4f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231de52:;
M32(esi,216)=0x0u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,236)=0x0u;
M32(esi,240)=0x0u;
M32(esi,244)=0x0u;
M32(esi,248)=0x0u;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
M32(esi,220)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,176);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231defd;}
L231dec7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231defd;}
L231ded3:;
ecx=M32(esi,188);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231deea;}
L231dedd:;
eax=M32(ecx,0);
{u32 t=M32(esi,172);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231dee8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231defd;
L231deea:;
eax=M32(esi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231defd;}
L231def4:;
esp-=4;M32(esp,0)=eax;
CP(0x231defa)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231defd:;
M32(esi,172)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
M32(esi,192)=0x0u;
M32(esi,196)=0x0u;
M32(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,176)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,128);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231dfa0;}
L231df72:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231dfa0;}
L231df7e:;
ecx=M32(esi,140);
edx=M32(esi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231df93;}
L231df8b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231df91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231dfa0;
L231df93:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231dfa0;}
L231df97:;
esp-=4;M32(esp,0)=edx;
CP(0x231df9d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231dfa0:;
ecx=esi;
M32(esi,124)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,128)=0x0u;
SG(ebx);CP(0x231e008)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231e040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x13cu;
SG(ebx);CP(0x231e051)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e0a3;}
L231e05a:;
ecx=(esi+8);
M32(esi,0)=0x398dcacu;
M32(esi,268)=0x398d4dcu;
CP(0x231e072)g_esp=esp;eax=f_24517e0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+268);
CP(0x231e07e)g_esp=esp;eax=f_239a7b0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d5d8u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e0a3:;
ecx=(ebp-0x10u);
CP(0x231e0ab)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e0b9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e0b9);
}
u32 f_231e0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0x231e0cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e141;}
L231e0d6:;
ecx=(edx+8);
M32(edx,0)=0x398d280u;
M32(edx,96)=0x398d520u;
CP(0x231e0eb)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e430u;
M16(ecx,4)=0x101u;
eax=M32(edx,96);
eax=M32(eax,4);
M32(edx+eax,96)=0x398e890u;
eax=M32(edx,96);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,92)=eax;
eax=M32(edx,96);
eax=M32(eax,4);
M8(eax+edx,103)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d1f8u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e141:;
ecx=(ebp-0x10u);
CP(0x231e149)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e157)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e157);
}
u32 f_231e160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0x231e16e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e1c6;}
L231e177:;
ecx=(esi+8);
M32(esi,0)=0x398d280u;
M32(esi,96)=0x398d520u;
CP(0x231e18c)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e430u;
M16(ecx,4)=0x101u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+96);
CP(0x231e1a1)g_esp=esp;eax=f_2467ff0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d290u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e1c6:;
ecx=(ebp-0x10u);
CP(0x231e1ce)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e1dc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e1dc);
}
u32 f_231e1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x7cu;
SG(ebx);CP(0x231e1ed)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e261;}
L231e1f6:;
ecx=(edx+8);
M32(edx,0)=0x398d1e0u;
M32(edx,120)=0x398db28u;
CP(0x231e20b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f060u;
M16(ecx,4)=0x1u;
eax=M32(edx,120);
eax=M32(eax,4);
M32(edx+eax,120)=0x398eac0u;
eax=M32(edx,120);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,116)=eax;
eax=M32(edx,120);
eax=M32(eax,4);
M8(eax+edx,127)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398e1acu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e261:;
ecx=(ebp-0x10u);
CP(0x231e269)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e277)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e277);
}
u32 f_231e280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x7cu;
SG(ebx);CP(0x231e28e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e2e6;}
L231e297:;
ecx=(esi+8);
M32(esi,0)=0x398d1e0u;
M32(esi,120)=0x398db28u;
CP(0x231e2ac)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f060u;
M16(ecx,4)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+120);
CP(0x231e2c1)g_esp=esp;eax=f_236fbf0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398db34u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e2e6:;
ecx=(ebp-0x10u);
CP(0x231e2ee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e2fc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e2fc);
}
u32 f_231e300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x60u;
SG(ebx);CP(0x231e30d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e381;}
L231e316:;
ecx=(edx+8);
M32(edx,0)=0x398d334u;
M32(edx,92)=0x398d3d8u;
CP(0x231e32b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ea48u;
M16(ecx,4)=0x101u;
eax=M32(edx,92);
eax=M32(eax,4);
M32(edx+eax,92)=0x398f218u;
eax=M32(edx,92);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,88)=eax;
eax=M32(edx,92);
eax=M32(eax,4);
M8(eax+edx,99)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dadcu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e381:;
ecx=(ebp-0x10u);
CP(0x231e389)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e397)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e397);
}
u32 f_231e3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x60u;
SG(ebx);CP(0x231e3ae)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e406;}
L231e3b7:;
ecx=(esi+8);
M32(esi,0)=0x398d334u;
M32(esi,92)=0x398d3d8u;
CP(0x231e3cc)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ea48u;
M16(ecx,4)=0x101u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+92);
CP(0x231e3e1)g_esp=esp;eax=f_238a020(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d5b0u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e406:;
ecx=(ebp-0x10u);
CP(0x231e40e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e41c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e41c);
}
u32 f_231e470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x9cu;
SG(ebx);CP(0x231e480)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e50d;}
L231e48d:;
ecx=(edx+8);
M32(edx,0)=0x398d6d8u;
M32(edx,152)=0x398d1ecu;
CP(0x231e4a5)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ea70u;
M16(ecx,4)=0x1u;
eax=M32(edx,152);
eax=M32(eax,4);
M32(edx+eax,152)=0x398e688u;
eax=M32(edx,152);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,148)=eax;
eax=M32(edx,152);
eax=M32(eax,4);
M8(eax+edx,159)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398db04u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e50d:;
ecx=(ebp-0x10u);
CP(0x231e515)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e523)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e523);
}
u32 f_231e550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x9cu;
SG(ebx);CP(0x231e561)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e5bf;}
L231e56a:;
ecx=(esi+8);
M32(esi,0)=0x398d6d8u;
M32(esi,152)=0x398d1ecu;
CP(0x231e582)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ea70u;
M16(ecx,4)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+152);
CP(0x231e59a)g_esp=esp;eax=f_244c380(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398e094u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e5bf:;
ecx=(ebp-0x10u);
CP(0x231e5c7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e5d5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e5d5);
}
u32 f_231e5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231e5f0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e684;}
L231e5fd:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231e60b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e6d8u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M16(ecx,4)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d4e8u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e684:;
ecx=(ebp-0x10u);
CP(0x231e68c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e69a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e69a);
}
u32 f_231e6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x231e6ad)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e721;}
L231e6b6:;
ecx=(edx+8);
M32(edx,0)=0x398d53cu;
M32(edx,116)=0x398d32cu;
CP(0x231e6cb)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f128u;
M16(ecx,4)=0x1u;
eax=M32(edx,116);
eax=M32(eax,4);
M32(edx+eax,116)=0x398e4f8u;
eax=M32(edx,116);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,112)=eax;
eax=M32(edx,116);
eax=M32(eax,4);
M8(eax+edx,123)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d2f0u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e721:;
ecx=(ebp-0x10u);
CP(0x231e729)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e737)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e737);
}
u32 f_231e740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x231e74e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e7a6;}
L231e757:;
ecx=(esi+8);
M32(esi,0)=0x398d53cu;
M32(esi,116)=0x398d32cu;
CP(0x231e76c)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f128u;
M16(ecx,4)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+116);
CP(0x231e781)g_esp=esp;eax=f_2474f60(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d228u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e7a6:;
ecx=(ebp-0x10u);
CP(0x231e7ae)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e7bc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e7bc);
}
u32 f_231e7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x90u;
SG(ebx);CP(0x231e7d0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e864;}
L231e7dd:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231e7eb)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e750u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M16(ecx,4)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398ddacu;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e864:;
ecx=(ebp-0x10u);
CP(0x231e86c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e87a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e87a);
}
u32 f_231e880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231e880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x170u;
SG(ebx);CP(0x231e890)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e90d;}
L231e899:;
ecx=(edx+8);
M32(edx,0)=0x398d320u;
M32(edx,364)=0x398d734u;
CP(0x231e8b1)g_esp=esp;eax=f_242ce60(ecx,0);esp+=4;
eax=M32(edx,364);
eax=M32(eax,4);
M32(edx+eax,364)=0x398e638u;
eax=M32(edx,364);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,360)=eax;
eax=M32(edx,364);
eax=M32(eax,4);
M8(eax+edx,371)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dedcu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231e90d:;
ecx=(ebp-0x10u);
CP(0x231e915)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231e923)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231e923);
}
u32 f_231e990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231e990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705b50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,316);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e9f2;}
L231e9bc:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231e9f2;}
L231e9c8:;
ecx=M32(esi,328);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e9df;}
L231e9d2:;
eax=M32(ecx,0);
{u32 t=M32(esi,312);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231e9dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231e9f2;
L231e9df:;
eax=M32(esi,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231e9f2;}
L231e9e9:;
esp-=4;M32(esp,0)=eax;
CP(0x231e9ef)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231e9f2:;
M32(esi,312)=0x0u;
M32(esi,320)=0x0u;
M32(esi,324)=0x0u;
M32(esi,332)=0x0u;
M32(esi,336)=0x0u;
M32(esi,340)=0x0u;
M32(esi,344)=0x0u;
M32(esi,348)=0x0u;
M32(esi,352)=0x0u;
M32(esi,316)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,272);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ea9d;}
L231ea67:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ea9d;}
L231ea73:;
ecx=M32(esi,284);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ea8a;}
L231ea7d:;
eax=M32(ecx,0);
{u32 t=M32(esi,268);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231ea88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231ea9d;
L231ea8a:;
eax=M32(esi,268);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ea9d;}
L231ea94:;
esp-=4;M32(esp,0)=eax;
CP(0x231ea9a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231ea9d:;
M32(esi,268)=0x0u;
M32(esi,276)=0x0u;
M32(esi,280)=0x0u;
M32(esi,288)=0x0u;
M32(esi,292)=0x0u;
M32(esi,296)=0x0u;
M32(esi,300)=0x0u;
M32(esi,304)=0x0u;
M32(esi,308)=0x0u;
M32(esi,272)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,228);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231eb48;}
L231eb12:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231eb48;}
L231eb1e:;
ecx=M32(esi,240);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231eb35;}
L231eb28:;
eax=M32(ecx,0);
{u32 t=M32(esi,224);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231eb33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231eb48;
L231eb35:;
eax=M32(esi,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231eb48;}
L231eb3f:;
esp-=4;M32(esp,0)=eax;
CP(0x231eb45)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231eb48:;
M32(esi,224)=0x0u;
M32(esi,232)=0x0u;
M32(esi,236)=0x0u;
M32(esi,244)=0x0u;
M32(esi,248)=0x0u;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
M32(esi,260)=0x0u;
M32(esi,264)=0x0u;
M32(esi,228)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(esi,184);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ebf3;}
L231ebbd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ebf3;}
L231ebc9:;
ecx=M32(esi,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ebe0;}
L231ebd3:;
eax=M32(ecx,0);
{u32 t=M32(esi,180);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231ebde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231ebf3;
L231ebe0:;
eax=M32(esi,180);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ebf3;}
L231ebea:;
esp-=4;M32(esp,0)=eax;
CP(0x231ebf0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231ebf3:;
M32(esi,180)=0x0u;
M32(esi,188)=0x0u;
M32(esi,192)=0x0u;
M32(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
M32(esi,184)=0x0u;
M32(ebp-0x4u,0)=0x4u;
edx=M32(esi,140);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ec9e;}
L231ec68:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ec9e;}
L231ec74:;
ecx=M32(esi,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ec8b;}
L231ec7e:;
eax=M32(ecx,0);
{u32 t=M32(esi,136);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231ec89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231ec9e;
L231ec8b:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ec9e;}
L231ec95:;
esp-=4;M32(esp,0)=eax;
CP(0x231ec9b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231ec9e:;
M32(esi,136)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,140)=0x0u;
M32(ebp-0x4u,0)=0x5u;
edx=M32(esi,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ed3b;}
L231ed10:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231ed3b;}
L231ed1c:;
ecx=M32(esi,108);
edx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ed2e;}
L231ed26:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231ed2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231ed3b;
L231ed2e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ed3b;}
L231ed32:;
esp-=4;M32(esp,0)=edx;
CP(0x231ed38)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231ed3b:;
ecx=esi;
M32(esi,92)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,96)=0x0u;
SG(ebx);CP(0x231ed8e)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231edb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231edb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x170u;
SG(ebx);CP(0x231edc1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ee13;}
L231edca:;
ecx=(esi+8);
M32(esi,0)=0x398d320u;
M32(esi,364)=0x398d734u;
CP(0x231ede2)g_esp=esp;eax=f_242ce60(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+364);
CP(0x231edee)g_esp=esp;eax=f_23da920(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d824u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231ee13:;
ecx=(ebp-0x10u);
CP(0x231ee1b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231ee29)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231ee29);
}
u32 f_231ee30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231ee30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x231ee3d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231eeb1;}
L231ee46:;
ecx=(edx+8);
M32(edx,0)=0x398d53cu;
M32(edx,116)=0x398d32cu;
CP(0x231ee5b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f4e8u;
M16(ecx,4)=0x1u;
eax=M32(edx,116);
eax=M32(eax,4);
M32(edx+eax,116)=0x398e318u;
eax=M32(edx,116);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,112)=eax;
eax=M32(edx,116);
eax=M32(eax,4);
M8(eax+edx,123)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398dc24u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231eeb1:;
ecx=(ebp-0x10u);
CP(0x231eeb9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231eec7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231eec7);
}
u32 f_231eed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231eed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x231eede)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231ef36;}
L231eee7:;
ecx=(esi+8);
M32(esi,0)=0x398d53cu;
M32(esi,116)=0x398d32cu;
CP(0x231eefc)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f4e8u;
M16(ecx,4)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+116);
CP(0x231ef11)g_esp=esp;eax=f_2333960(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398da3cu;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231ef36:;
ecx=(ebp-0x10u);
CP(0x231ef3e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231ef4c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231ef4c);
}
u32 f_231ef50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231ef50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0x231ef5d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231efd1;}
L231ef66:;
ecx=(edx+8);
M32(edx,0)=0x398d280u;
M32(edx,96)=0x398d520u;
CP(0x231ef7b)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e2a0u;
M16(ecx,4)=0x101u;
eax=M32(edx,96);
eax=M32(eax,4);
M32(edx+eax,96)=0x398efc0u;
eax=M32(edx,96);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,92)=eax;
eax=M32(edx,96);
eax=M32(eax,4);
M8(eax+edx,103)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d600u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231efd1:;
ecx=(ebp-0x10u);
CP(0x231efd9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231efe7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231efe7);
}
u32 f_231eff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231eff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0x231effe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f056;}
L231f007:;
ecx=(esi+8);
M32(esi,0)=0x398d280u;
M32(esi,96)=0x398d520u;
CP(0x231f01c)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e2a0u;
M16(ecx,4)=0x101u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+96);
CP(0x231f031)g_esp=esp;eax=f_237dba0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d4b8u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f056:;
ecx=(ebp-0x10u);
CP(0x231f05e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f06c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f06c);
}
u32 f_231f070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x5cu;
SG(ebx);CP(0x231f07d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f0b7;}
L231f086:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231f094)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e3e0u;
M16(ecx,4)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d6b4u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f0b7:;
ecx=(ebp-0x10u);
CP(0x231f0bf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f0cd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f0cd);
}
u32 f_231f0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x231f0dd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f117;}
L231f0e6:;
ecx=(edx+4);
M32(edx,0)=0x398d21cu;
CP(0x231f0f4)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e9d0u;
M16(ecx,4)=0x101u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d8a4u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f117:;
ecx=(ebp-0x10u);
CP(0x231f11f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f12d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f12d);
}
u32 f_231f130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x114u;
SG(ebx);CP(0x231f140)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f1bd;}
L231f149:;
ecx=(edx+8);
M32(edx,0)=0x398dc70u;
M32(edx,272)=0x398d7f0u;
CP(0x231f161)g_esp=esp;eax=f_23db900(ecx,0);esp+=4;
eax=M32(edx,272);
eax=M32(eax,4);
M32(edx+eax,272)=0x398e868u;
eax=M32(edx,272);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,268)=eax;
eax=M32(edx,272);
eax=M32(eax,4);
M8(eax+edx,279)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398df2cu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f1bd:;
ecx=(ebp-0x10u);
CP(0x231f1c5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f1d3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f1d3);
}
u32 f_231f240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231f240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,224);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f2a2;}
L231f26c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f2a2;}
L231f278:;
ecx=M32(esi,236);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f28f;}
L231f282:;
eax=M32(ecx,0);
{u32 t=M32(esi,220);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231f28d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231f2a2;
L231f28f:;
eax=M32(esi,220);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f2a2;}
L231f299:;
esp-=4;M32(esp,0)=eax;
CP(0x231f29f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f2a2:;
M32(esi,220)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,240)=0x0u;
M32(esi,244)=0x0u;
M32(esi,248)=0x0u;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
M32(esi,260)=0x0u;
M32(esi,224)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,180);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f34d;}
L231f317:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f34d;}
L231f323:;
ecx=M32(esi,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f33a;}
L231f32d:;
eax=M32(ecx,0);
{u32 t=M32(esi,176);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231f338)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231f34d;
L231f33a:;
eax=M32(esi,176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f34d;}
L231f344:;
esp-=4;M32(esp,0)=eax;
CP(0x231f34a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f34d:;
M32(esi,176)=0x0u;
M32(esi,184)=0x0u;
M32(esi,188)=0x0u;
M32(esi,196)=0x0u;
M32(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
M32(esi,180)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,136);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f3f3;}
L231f3c2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f3f3;}
L231f3ce:;
ecx=M32(esi,148);
edx=M32(esi,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f3e6;}
L231f3de:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231f3e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231f3f3;
L231f3e6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f3f3;}
L231f3ea:;
esp-=4;M32(esp,0)=edx;
CP(0x231f3f0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f3f3:;
ecx=esi;
M32(esi,132)=0x0u;
M32(esi,140)=0x0u;
M32(esi,144)=0x0u;
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,136)=0x0u;
SG(ebx);CP(0x231f45e)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x114u;
SG(ebx);CP(0x231f491)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f4e3;}
L231f49a:;
ecx=(esi+8);
M32(esi,0)=0x398dc70u;
M32(esi,272)=0x398d7f0u;
CP(0x231f4b2)g_esp=esp;eax=f_23db900(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+272);
CP(0x231f4be)g_esp=esp;eax=f_2452a70(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398de24u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f4e3:;
ecx=(ebp-0x10u);
CP(0x231f4eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f4f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f4f9);
}
u32 f_231f500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x120u;
SG(ebx);CP(0x231f510)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f58d;}
L231f519:;
ecx=(edx+8);
M32(edx,0)=0x398d73cu;
M32(edx,284)=0x398dc7cu;
CP(0x231f531)g_esp=esp;eax=f_2434910(ecx,0);esp+=4;
eax=M32(edx,284);
eax=M32(eax,4);
M32(edx+eax,284)=0x398eed0u;
eax=M32(edx,284);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edx,280)=eax;
eax=M32(edx,284);
eax=M32(eax,4);
M8(eax+edx,291)=0x1u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d8ccu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f58d:;
ecx=(ebp-0x10u);
CP(0x231f595)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f5a3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f5a3);
}
u32 f_231f610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231f610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,236);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f672;}
L231f63c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f672;}
L231f648:;
ecx=M32(esi,248);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f65f;}
L231f652:;
eax=M32(ecx,0);
{u32 t=M32(esi,232);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231f65d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231f672;
L231f65f:;
eax=M32(esi,232);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f672;}
L231f669:;
esp-=4;M32(esp,0)=eax;
CP(0x231f66f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f672:;
M32(esi,232)=0x0u;
M32(esi,240)=0x0u;
M32(esi,244)=0x0u;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
M32(esi,260)=0x0u;
M32(esi,264)=0x0u;
M32(esi,268)=0x0u;
M32(esi,272)=0x0u;
M32(esi,236)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,192);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f71d;}
L231f6e7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f71d;}
L231f6f3:;
ecx=M32(esi,204);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f70a;}
L231f6fd:;
eax=M32(ecx,0);
{u32 t=M32(esi,188);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231f708)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231f71d;
L231f70a:;
eax=M32(esi,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f71d;}
L231f714:;
esp-=4;M32(esp,0)=eax;
CP(0x231f71a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f71d:;
M32(esi,188)=0x0u;
M32(esi,196)=0x0u;
M32(esi,200)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,192)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,148);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f7c8;}
L231f792:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f7c8;}
L231f79e:;
ecx=M32(esi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f7b5;}
L231f7a8:;
eax=M32(ecx,0);
{u32 t=M32(esi,144);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231f7b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231f7c8;
L231f7b5:;
eax=M32(esi,144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f7c8;}
L231f7bf:;
esp-=4;M32(esp,0)=eax;
CP(0x231f7c5)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f7c8:;
M32(esi,144)=0x0u;
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
M32(esi,148)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(esi,104);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f865;}
L231f83a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231f865;}
L231f846:;
ecx=M32(esi,116);
edx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f858;}
L231f850:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231f856)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231f865;
L231f858:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f865;}
L231f85c:;
esp-=4;M32(esp,0)=edx;
CP(0x231f862)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231f865:;
ecx=esi;
M32(esi,100)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,140)=0x0u;
M32(esi,104)=0x0u;
SG(ebx);CP(0x231f8be)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231f8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x120u;
SG(ebx);CP(0x231f8f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231f943;}
L231f8fa:;
ecx=(esi+8);
M32(esi,0)=0x398d73cu;
M32(esi,284)=0x398dc7cu;
CP(0x231f912)g_esp=esp;eax=f_2434910(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+284);
CP(0x231f91e)g_esp=esp;eax=f_2436200(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398dbfcu;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231f943:;
ecx=(ebp-0x10u);
CP(0x231f94b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231f959)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231f959);
}
u32 f_231f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231f9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x168u;
SG(ebx);CP(0x231f9b0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fac7;}
L231f9bd:;
ecx=(edx+8);
M32(edx,0)=0x398d314u;
M32(edx,296)=0x398d3c4u;
CP(0x231f9d5)g_esp=esp;eax=f_238d130(ecx,0);esp+=4;
eax=M32(edx,296);
eax=M32(eax,4);
M32(edx+eax,296)=0x398ebd8u;
eax=M32(edx,296);
ecx=M32(eax,4);
eax=(ecx-0x44u);
M32(ecx+edx,292)=eax;
eax=M32(edx,296);
M32(edx,304)=0x0u;
M32(edx,308)=0x0u;
M32(edx,312)=0x0u;
M32(edx,316)=0x0u;
M32(edx,320)=0x0u;
M32(edx,324)=0x0u;
M32(edx,328)=0x0u;
M32(edx,332)=0x0u;
M32(edx,336)=0x0u;
M32(edx,340)=0x0u;
M32(edx,344)=0x0u;
M32(edx,348)=0x0u;
M32(edx,352)=0x0u;
M32(edx,356)=0x0u;
eax=M32(eax,4);
M8(eax+edx,303)=0x1u;
M32(edx,300)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d1bcu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231fac7:;
ecx=(ebp-0x10u);
CP(0x231facf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231fadd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231fadd);
}
u32 f_231fb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231fb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,248);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fba2;}
L231fb6c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231fba2;}
L231fb78:;
ecx=M32(esi,260);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fb8f;}
L231fb82:;
eax=M32(ecx,0);
{u32 t=M32(esi,244);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231fb8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231fba2;
L231fb8f:;
eax=M32(esi,244);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fba2;}
L231fb99:;
esp-=4;M32(esp,0)=eax;
CP(0x231fb9f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231fba2:;
M32(esi,244)=0x0u;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
M32(esi,264)=0x0u;
M32(esi,268)=0x0u;
M32(esi,272)=0x0u;
M32(esi,276)=0x0u;
M32(esi,280)=0x0u;
M32(esi,284)=0x0u;
M32(esi,248)=0x0u;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,204);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fc4d;}
L231fc17:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231fc4d;}
L231fc23:;
ecx=M32(esi,216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fc3a;}
L231fc2d:;
eax=M32(ecx,0);
{u32 t=M32(esi,200);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x231fc38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L231fc4d;
L231fc3a:;
eax=M32(esi,200);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fc4d;}
L231fc44:;
esp-=4;M32(esp,0)=eax;
CP(0x231fc4a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231fc4d:;
M32(esi,200)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,220)=0x0u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,236)=0x0u;
M32(esi,240)=0x0u;
M32(esi,204)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=M32(esi,156);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fcf3;}
L231fcc2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231fcf3;}
L231fcce:;
ecx=M32(esi,168);
edx=M32(esi,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fce6;}
L231fcde:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231fce4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231fcf3;
L231fce6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fcf3;}
L231fcea:;
esp-=4;M32(esp,0)=edx;
CP(0x231fcf0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231fcf3:;
ecx=esi;
M32(esi,152)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
M32(esi,188)=0x0u;
M32(esi,192)=0x0u;
M32(esi,156)=0x0u;
SG(ebx);CP(0x231fd5e)g_esp=esp;eax=f_2323310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_231fd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L231fd80:;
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
edx=M32(esi-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fdd4;}
L231fda9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L231fdd4;}
L231fdb5:;
ecx=M32(esi-0x20u,0);
edx=M32(esi-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fdc7;}
L231fdbf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x231fdc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L231fdd4;
L231fdc7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fdd4;}
L231fdcb:;
esp-=4;M32(esp,0)=edx;
CP(0x231fdd1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231fdd4:;
M32(esi-0x30u,0)=0x0u;
M32(esi-0x28u,0)=0x0u;
M32(esi-0x24u,0)=0x0u;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0x0u;
M32(esi-0x14u,0)=0x0u;
M32(esi-0x10u,0)=0x0u;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x2cu,0)=0x0u;
ecx=M32(esi-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fe45;}
L231fe21:;
eax=M32(esi-0x34u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x231fe30)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi-0x3cu,0)=0x0u;
M32(esi-0x38u,0)=0x0u;
M32(esi-0x34u,0)=0x0u;
L231fe45:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_231fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231fe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x168u;
SG(ebx);CP(0x231fe91)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L231fee3;}
L231fe9a:;
ecx=(esi+8);
M32(esi,0)=0x398d314u;
M32(esi,296)=0x398d3c4u;
CP(0x231feb2)g_esp=esp;eax=f_238d130(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+296);
CP(0x231febe)g_esp=esp;eax=f_246f230(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
eax=M32(eax,4);
M32(esi+eax,0)=0x398d664u;
eax=M32(esi,0);
eax=M32(eax,4);
M32(eax+esi-0x4u,0)=0x0u;
eax=M32(esi,0);
eax=M32(eax,4);
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L231fee3:;
ecx=(ebp-0x10u);
CP(0x231feeb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x231fef9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x231fef9);
}
u32 f_231ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L231ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x20cu;
SG(ebx);CP(0x231ff50)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(ebp);g_esp=esp;eax=f_232020e(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L231ff5d:;
ecx=(edx+8);
M32(edx,0)=0x398d3ccu;
M32(edx,292)=0x398d8f0u;
CP(0x231ff75)g_esp=esp;eax=f_237c240(ecx,0);esp+=4;
eax=M32(edx,292);
eax=M32(eax,4);
M32(edx+eax,292)=0x398ee30u;
eax=M32(edx,292);
ecx=M32(eax,4);
eax=(ecx-0xecu);
M32(ecx+edx,288)=eax;
eax=M32(edx,292);
M32(edx,300)=0x0u;
M32(edx,304)=0x0u;
M32(edx,308)=0x0u;
M32(edx,312)=0x0u;
M32(edx,316)=0x0u;
M32(edx,320)=0x0u;
M32(edx,324)=0x0u;
M32(edx,328)=0x0u;
M32(edx,332)=0x0u;
M32(edx,336)=0x0u;
M32(edx,340)=0x0u;
M32(edx,344)=0x0u;
M32(edx,348)=0x0u;
M32(edx,352)=0x0u;
M32(edx,356)=0x0u;
M32(edx,360)=0x0u;
M32(edx,364)=0x0u;
M32(edx,368)=0x0u;
M32(edx,372)=0x0u;
M32(edx,376)=0x0u;
M32(edx,380)=0x0u;
M32(edx,384)=0x0u;
M32(edx,388)=0x0u;
M32(edx,392)=0x0u;
M32(edx,396)=0x0u;
M32(edx,400)=0x0u;
M32(edx,404)=0x0u;
M32(edx,408)=0x0u;
M32(edx,412)=0x0u;
M32(edx,416)=0x0u;
M32(edx,420)=0x0u;
M32(edx,424)=0x0u;
M32(edx,428)=0x0u;
M32(edx,432)=0x0u;
M32(edx,436)=0x0u;
M32(edx,440)=0x0u;
M32(edx,444)=0x0u;
M32(edx,448)=0x0u;
M32(edx,452)=0x0u;
M32(edx,456)=0x0u;
M32(edx,460)=0x0u;
M32(edx,464)=0x0u;
M32(edx,468)=0x0u;
M32(edx,472)=0x0u;
M32(edx,480)=0x0u;
M32(edx,484)=0x0u;
M32(edx,488)=0x0u;
M32(edx,492)=0x0u;
M32(edx,496)=0x0u;
M32(edx,500)=0x0u;
M32(edx,504)=0x0u;
M32(edx,508)=0x0u;
M32(edx,512)=0x0u;
M32(edx,516)=0x0u;
M32(edx,520)=0x0u;
eax=M32(eax,4);
M8(eax+edx,299)=0x1u;
M32(edx,296)=0x0u;
M32(edx,476)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
M32(edx+eax,0)=0x398d99cu;
eax=M32(edx,0);
eax=M32(eax,4);
M32(eax+edx-0x4u,0)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
