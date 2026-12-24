#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b7ff40(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b808f0(u32,u32);
u32 f_1b81ca0(u32,u32);
u32 f_1b81f80(u32,u32);
u32 f_1b825a0(u32,u32);
u32 f_1b829a0(u32,u32);
u32 f_1b82ac0(u32,u32);
u32 f_1b82fc0(u32,u32);
u32 f_1b83170(u32,u32);
u32 f_1b86830(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b8d7f0(u32,u32);
u32 f_1b8ea80(u32,u32);
u32 f_1b8ebb0(u32,u32);
u32 f_1b8f460(u32,u32);
u32 f_1b8f810(u32,u32);
u32 f_1b8f970(u32,u32);
u32 f_1b8fa30(u32,u32);
u32 f_1b949c0(u32,u32);
u32 f_1badd10(u32,u32);
u32 f_1baf4d0(u32,u32);
u32 f_1baf860(u32,u32);
u32 f_1bb03e0(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bbe660(u32,u32);
u32 f_1bbe8e0(u32,u32);
u32 f_1bbf3b0(u32,u32);
u32 f_1bbf710(u32,u32);
u32 f_1bc4850(u32,u32);
u32 f_1bc6900(u32,u32);
u32 f_1bd3650(u32,u32);
u32 f_1bb8220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bb8220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u8 a=M8(esi,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
x0=v_q(M64(esi,136));
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_q(M64(esi,144));
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x30u,0)=v_lo64(x0);
if(((i8)fr==0)){goto L1bb8273;}
L1bb8254:;
esp-=4;M32(esp,0)=0x0u;
ebx=0x1u;
CP(0x1bb8260)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x30u,0)=v_lo64(x0);
L1bb8273:;
eax=(ebx+4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb85ec;}
L1bb827f:;
edx=(ebx+1);
ecx=(ebx+1);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;

L1bb8290:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb829c;}
L1bb8298:;
M8(esi,24)=0x1u;
L1bb829c:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb82c4;}
L1bb82a1:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb82cc;
L1bb82c4:;
ebx=M32(esi,40);
ebx=ebx+0xffffffe0u;
ebx=ebx+edx;
L1bb82cc:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb82d4)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
ebx=M32(ebp-0x8u,0);
eax=(ebx+1);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x38u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb82f6;}
L1bb82f2:;
M8(esi,24)=0x1u;
L1bb82f6:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb831e;}
L1bb82fb:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8329;
L1bb831e:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,40);
ecx=ecx+0x20u;
eax=eax+ecx;
L1bb8329:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb8334)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb833d;}
L1bb8339:;
M8(esi,24)=0x1u;
L1bb833d:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8365;}
L1bb8342:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb836b;
L1bb8365:;
ebx=M32(esi,40);
ebx=ebx+M32(ebp-0x4u,0);
L1bb836b:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb8373)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
eax=M32(ebp-0xcu,0);
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb83ab;}
L1bb83a7:;
M8(esi,24)=0x1u;
L1bb83ab:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb83d3;}
L1bb83b0:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb83dc;
L1bb83d3:;
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x40u;
ebx=ebx+M32(esi,40);
L1bb83dc:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb83e4)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(ebp-0x28u,0));
x2=x3;
x2=S_addsd(x2,v_q(M64(ebx,0)));
if((fa!=fb)){goto L1bb8480;}
L1bb83f9:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb841d;}
L1bb840b:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb841d:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb843e;}
L1bb842c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb843e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb845f;}
L1bb844d:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb845f:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb8480;}
L1bb846e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb8480:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
if((!(da>db))){goto L1bb849c;}
L1bb8496:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb849c:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb84a9;}
L1bb84a3:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb84a9:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bb84c5;}
L1bb84bf:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb84c5:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb84d2;}
L1bb84cc:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb84d2:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb84e9;}
L1bb84e3:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb84e9:;
{double a=v_g(x3),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb84f6;}
L1bb84f0:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb84f6:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x10u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
if((!(da>db))){goto L1bb8512;}
L1bb850c:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb8512:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb851f;}
L1bb8519:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb851f:;
M64(esi,136)=v_lo64(x2);
M64(esi,144)=v_lo64(x1);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L1bb854c;}
L1bb853a:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb854c:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb856d;}
L1bb855b:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb856d:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb858e;}
L1bb857c:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb858e:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb85af;}
L1bb859d:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb85af:;
ecx=M32(ebp-0x8u,0);
x0=v_q(M64(esi,136));
ecx=ecx+0x4u;
edx=M32(ebp-0x4u,0);
M64(ebp-0x18u,0)=v_lo64(x0);
edx=edx-0xffffff80u;
x0=v_q(M64(esi,144));
eax=(ecx+3);
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb8290;}
L1bb85ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb8600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bb8600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u8 a=M8(esi,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
x0=v_q(M64(esi,136));
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(esi,144));
M64(ebp-0x20u,0)=v_lo64(x0);
if(((i8)fr==0)){goto L1bb8653;}
L1bb8634:;
esp-=4;M32(esp,0)=0x0u;
ebx=0x1u;
CP(0x1bb8640)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x38u,0)=v_lo64(x0);
L1bb8653:;
eax=(ebx+4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb89cc;}
L1bb865f:;
edx=(ebx+1);
ecx=(ebx+1);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;

L1bb8670:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb867c;}
L1bb8678:;
M8(esi,24)=0x1u;
L1bb867c:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb86a4;}
L1bb8681:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb86ac;
L1bb86a4:;
ebx=M32(esi,40);
ebx=ebx+0xffffffe0u;
ebx=ebx+edx;
L1bb86ac:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb86b4)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
ebx=M32(ebp-0x8u,0);
eax=(ebx+1);
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x30u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb86d6;}
L1bb86d2:;
M8(esi,24)=0x1u;
L1bb86d6:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb86fe;}
L1bb86db:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8709;
L1bb86fe:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,40);
ecx=ecx+0x20u;
eax=eax+ecx;
L1bb8709:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb8714)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb871d;}
L1bb8719:;
M8(esi,24)=0x1u;
L1bb871d:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8745;}
L1bb8722:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb874b;
L1bb8745:;
ebx=M32(esi,40);
ebx=ebx+M32(ebp-0x4u,0);
L1bb874b:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb8753)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
eax=M32(ebp-0xcu,0);
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb878b;}
L1bb8787:;
M8(esi,24)=0x1u;
L1bb878b:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb87b3;}
L1bb8790:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb87bc;
L1bb87b3:;
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x40u;
ebx=ebx+M32(esi,40);
L1bb87bc:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb87c4)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(ebp-0x10u,0));
x3=x2;
x3=S_addsd(x3,v_q(M64(ebx,0)));
if((fa!=fb)){goto L1bb8860;}
L1bb87d9:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb87fd;}
L1bb87eb:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb87fd:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb881e;}
L1bb880c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb881e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb883f;}
L1bb882d:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb883f:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb8860;}
L1bb884e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb8860:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
if((!(da>db))){goto L1bb887c;}
L1bb8876:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb887c:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb8889;}
L1bb8883:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb8889:;
x0=v_q(M64(edi,16));
x1=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bb88a5;}
L1bb889f:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb88a5:;
{double a=v_g(x1),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb88b2;}
L1bb88ac:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb88b2:;
x0=v_q(M64(edi,8));
x1=v_q(M64(ebp-0x28u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb88ce;}
L1bb88c8:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb88ce:;
{double a=v_g(x1),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb88db;}
L1bb88d5:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb88db:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
if((!(da>db))){goto L1bb88f2;}
L1bb88ec:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb88f2:;
{double a=v_g(x2),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb88ff;}
L1bb88f9:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb88ff:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x3);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb892c;}
L1bb891a:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb892c:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb894d;}
L1bb893b:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb894d:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb896e;}
L1bb895c:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb896e:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb898f;}
L1bb897d:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb898f:;
ecx=M32(ebp-0x8u,0);
x0=v_q(M64(esi,136));
ecx=ecx+0x4u;
edx=M32(ebp-0x4u,0);
M64(ebp-0x18u,0)=v_lo64(x0);
edx=edx-0xffffff80u;
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(esi,144));
eax=(ecx+3);
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb8670;}
L1bb89cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb89e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb89e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
eax=M32(edi,28);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8cf6;}
L1bb89f9:;
eax=eax+0xfffffffau;
esi=0;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8c19;}
L1bb8a0d:;
edx=0;
ecx=0x1u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=ecx;

L1bb8a20:;
x0=v_q(M64(edi,136));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(edi,144));
M64(ebp-0x30u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8a43;}
L1bb8a3f:;
M8(edi,24)=0x1u;
L1bb8a43:;
{u32 a=ecx,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8a6b;}
L1bb8a48:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8a73;
L1bb8a6b:;
eax=M32(edi,40);
eax=eax+0x20u;
eax=eax+edx;
L1bb8a73:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb8a7e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u32 a=esi,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8a87;}
L1bb8a83:;
M8(edi,24)=0x1u;
L1bb8a87:;
{u32 a=esi,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8aaf;}
L1bb8a8c:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8ab5;
L1bb8aaf:;
esi=M32(edi,40);
esi=esi+M32(ebp-0x8u,0);
L1bb8ab5:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb8abd)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
x1=v_q(M64(ebp-0x20u,0));
x2=v_q(M64(ebp-0x30u,0));
x1=S_addsd(x1,v_q(M64(esi,0)));
x2=S_addsd(x2,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bb8b62;}
L1bb8adb:;
x0=v_q(M64(ebx,8));
M8(ebx,0)=0x1u;
{double a=v_g(x0),b=MD(edi,136);da=a;db=b;}
if((!(da>db))){goto L1bb8aff;}
L1bb8aed:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
L1bb8aff:;
x0=v_q(M64(edi,136));
{double a=v_g(x0),b=MD(ebx,24);da=a;db=b;}
if((!(da>db))){goto L1bb8b20;}
L1bb8b0e:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
L1bb8b20:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edi,144);da=a;db=b;}
if((!(da>db))){goto L1bb8b41;}
L1bb8b2f:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
L1bb8b41:;
x0=v_q(M64(edi,144));
{double a=v_g(x0),b=MD(ebx,32);da=a;db=b;}
if((!(da>db))){goto L1bb8b62;}
L1bb8b50:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,32)=eax;
M32(ebx,36)=ecx;
L1bb8b62:;
M64(edi,136)=v_lo64(x1);
M64(edi,144)=v_lo64(x2);
x0=v_q(M64(ebx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb8b8f;}
L1bb8b7d:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
L1bb8b8f:;
x0=v_q(M64(edi,136));
{double a=v_g(x0),b=MD(ebx,24);da=a;db=b;}
if((!(da>db))){goto L1bb8bb0;}
L1bb8b9e:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
L1bb8bb0:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edi,144);da=a;db=b;}
if((!(da>db))){goto L1bb8bd1;}
L1bb8bbf:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
L1bb8bd1:;
x0=v_q(M64(edi,144));
{double a=v_g(x0),b=MD(ebx,32);da=a;db=b;}
if((!(da>db))){goto L1bb8bf2;}
L1bb8be0:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,32)=eax;
M32(ebx,36)=ecx;
L1bb8bf2:;
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0x4u,0);
ecx=ecx+0x2u;
edx=M32(ebp-0x8u,0);
esi=esi+0x2u;
edx=edx+0x40u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x10u,0)=ecx;
eax=(ecx+1);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb8a20;}
L1bb8c19:;
x0=MV(edi,136);
eax=(esi+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x38u,0)=x0;
MV(ebp-0x28u,0)=x0;
CP(0x1bb8c33)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esi=eax;
CP(0x1bb8c3f)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x38u,0);
ecx=edi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
eax=eax+0x3u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x38u,0)=x0;
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x1bb8c71)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=eax;
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1bb8c81)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x38u,0);
ecx=edi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
eax=eax+0x5u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x38u,0)=x0;
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
CP(0x1bb8cb3)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=eax;
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1bb8cc3)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x38u,0);
edx=ebx;
ecx=edi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x38u,0)=v_lo64(x0);
eax=(ebp-0x28u);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0x1bb8cf3)g_esp=esp;eax=f_1b8fa30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1bb8cf6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb8d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb8d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
eax=M32(edi,28);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb91aa;}
L1bb8d19:;
eax=eax+0xfffffffeu;
esi=0;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9158;}
L1bb8d2d:;
ecx=0x3u;
edx=0x60u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;

L1bb8d40:;
x0=v_q(M64(edi,136));
eax=(ecx-0x2u);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(edi,144));
M64(ebp-0x28u,0)=v_lo64(x0);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8d66;}
L1bb8d62:;
M8(edi,24)=0x1u;
L1bb8d66:;
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8d8e;}
L1bb8d6b:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8d96;
L1bb8d8e:;
esi=M32(edi,40);
esi=esi+0xffffffc0u;
esi=esi+edx;
L1bb8d96:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb8d9e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8daa;}
L1bb8da6:;
M8(edi,24)=0x1u;
L1bb8daa:;
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8dd2;}
L1bb8daf:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8ddd;
L1bb8dd2:;
ecx=M32(ebp-0x4u,0);
eax=M32(edi,40);
ecx=ecx+0xffffffa0u;
eax=eax+ecx;
L1bb8ddd:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x10u,0)=eax;
CP(0x1bb8de8)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x10u,0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8e1d;}
L1bb8e19:;
M8(edi,24)=0x1u;
L1bb8e1d:;
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8e45;}
L1bb8e22:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8e4b;
L1bb8e45:;
esi=M32(edi,40);
esi=esi+M32(ebp-0x4u,0);
L1bb8e4b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb8e53)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8e60;}
L1bb8e5c:;
M8(edi,24)=0x1u;
L1bb8e60:;
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8e88;}
L1bb8e65:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8e93;
L1bb8e88:;
ecx=M32(ebp-0x4u,0);
eax=M32(edi,40);
ecx=ecx+0xffffffe0u;
eax=eax+ecx;
L1bb8e93:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x10u,0)=eax;
CP(0x1bb8e9e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x10u,0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
esi=M32(ebp-0x8u,0);
eax=(esi+2);
M64(ebp-0x38u,0)=v_lo64(x0);
M64(ebp-0x50u,0)=v_lo64(x0);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8ed6;}
L1bb8ed2:;
M8(edi,24)=0x1u;
L1bb8ed6:;
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8efe;}
L1bb8edb:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8f09;
L1bb8efe:;
ecx=M32(ebp-0x4u,0);
eax=M32(edi,40);
ecx=ecx+0x40u;
eax=eax+ecx;
L1bb8f09:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x10u,0)=eax;
CP(0x1bb8f14)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+1);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8f20;}
L1bb8f1c:;
M8(edi,24)=0x1u;
L1bb8f20:;
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb8f48;}
L1bb8f25:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb8f51;
L1bb8f48:;
esi=M32(ebp-0x4u,0);
esi=esi+0x20u;
esi=esi+M32(edi,40);
L1bb8f51:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bb8f59)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
x2=v_q(M64(ebp-0x30u,0));
x4=v_q(M64(ebp-0x38u,0));
x1=x2;
x1=S_addsd(x1,v_q(M64(esi,0)));
x3=x4;
x3=S_addsd(x3,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bb9004;}
L1bb8f7d:;
x0=v_q(M64(ebx,8));
M8(ebx,0)=0x1u;
{double a=v_g(x0),b=MD(edi,136);da=a;db=b;}
if((!(da>db))){goto L1bb8fa1;}
L1bb8f8f:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
L1bb8fa1:;
x0=v_q(M64(edi,136));
{double a=v_g(x0),b=MD(ebx,24);da=a;db=b;}
if((!(da>db))){goto L1bb8fc2;}
L1bb8fb0:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
L1bb8fc2:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edi,144);da=a;db=b;}
if((!(da>db))){goto L1bb8fe3;}
L1bb8fd1:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
L1bb8fe3:;
x0=v_q(M64(edi,144));
{double a=v_g(x0),b=MD(ebx,32);da=a;db=b;}
if((!(da>db))){goto L1bb9004;}
L1bb8ff2:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,32)=eax;
M32(ebx,36)=ecx;
L1bb9004:;
x0=v_q(M64(ebx,8));
x5=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb9020;}
L1bb901a:;
M32(ebx,8)=ecx;
M32(ebx,12)=eax;
L1bb9020:;
{double a=v_g(x5),b=MD(ebx,24);da=a;db=b;}
if((!(da>db))){goto L1bb902d;}
L1bb9027:;
M32(ebx,24)=ecx;
M32(ebx,28)=eax;
L1bb902d:;
x0=v_q(M64(ebx,16));
x5=v_q(M64(ebp-0x28u,0));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
if((!(da>db))){goto L1bb9049;}
L1bb9043:;
M32(ebx,16)=ecx;
M32(ebx,20)=eax;
L1bb9049:;
{double a=v_g(x5),b=MD(ebx,32);da=a;db=b;}
if((!(da>db))){goto L1bb9056;}
L1bb9050:;
M32(ebx,32)=ecx;
M32(ebx,36)=eax;
L1bb9056:;
x0=v_q(M64(ebx,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
if((!(da>db))){goto L1bb906d;}
L1bb9067:;
M32(ebx,8)=ecx;
M32(ebx,12)=eax;
L1bb906d:;
{double a=v_g(x2),b=MD(ebx,24);da=a;db=b;}
if((!(da>db))){goto L1bb907a;}
L1bb9074:;
M32(ebx,24)=ecx;
M32(ebx,28)=eax;
L1bb907a:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
if((!(da>db))){goto L1bb9091;}
L1bb908b:;
M32(ebx,16)=ecx;
M32(ebx,20)=eax;
L1bb9091:;
{double a=v_g(x4),b=MD(ebx,32);da=a;db=b;}
if((!(da>db))){goto L1bb909e;}
L1bb9098:;
M32(ebx,32)=ecx;
M32(ebx,36)=eax;
L1bb909e:;
M64(edi,136)=v_lo64(x1);
M64(edi,144)=v_lo64(x3);
x0=v_q(M64(ebx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb90cb;}
L1bb90b9:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
L1bb90cb:;
x0=v_q(M64(edi,136));
{double a=v_g(x0),b=MD(ebx,24);da=a;db=b;}
if((!(da>db))){goto L1bb90ec;}
L1bb90da:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
L1bb90ec:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edi,144);da=a;db=b;}
if((!(da>db))){goto L1bb910d;}
L1bb90fb:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
L1bb910d:;
x0=v_q(M64(edi,144));
{double a=v_g(x0),b=MD(ebx,32);da=a;db=b;}
if((!(da>db))){goto L1bb912e;}
L1bb911c:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(ebx,32)=eax;
M32(ebx,36)=ecx;
L1bb912e:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
ecx=ecx+0x6u;
edx=M32(ebp-0x4u,0);
esi=esi+0x6u;
edx=edx+0xc0u;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=ecx;
eax=(ecx+3);
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb8d40;}
L1bb9158:;
x0=MV(edi,136);
eax=(esi+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x48u,0)=x0;
MV(ebp-0x58u,0)=x0;
CP(0x1bb9172)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
ecx=edi;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1bb917f)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x48u,0);
edx=ebx;
ecx=edi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x50u,0));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(ebp-0x50u,0)=v_lo64(x0);
CP(0x1bb91a7)g_esp=esp;eax=f_1b8f970(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1bb91aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb91c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb91c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9602;}
L1bb91d7:;
ecx=0x3u;
edx=0x60u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;

L1bb91f0:;
x0=v_q(M64(esi,136));
eax=(ecx-0x2u);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_q(M64(esi,144));
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9216;}
L1bb9212:;
M8(esi,24)=0x1u;
L1bb9216:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb923e;}
L1bb921b:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9246;
L1bb923e:;
ebx=M32(esi,40);
ebx=ebx+0xffffffc0u;
ebx=ebx+edx;
L1bb9246:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb924e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x8u,0);
eax=eax+0xfffffffdu;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb925d;}
L1bb9259:;
M8(esi,24)=0x1u;
L1bb925d:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9285;}
L1bb9262:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9290;
L1bb9285:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,40);
ecx=ecx+0xffffffa0u;
eax=eax+ecx;
L1bb9290:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb929b)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x38u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb92d0;}
L1bb92cc:;
M8(esi,24)=0x1u;
L1bb92d0:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb92f8;}
L1bb92d5:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb92fe;
L1bb92f8:;
ebx=M32(esi,40);
ebx=ebx+M32(ebp-0x4u,0);
L1bb92fe:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb9306)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9313;}
L1bb930f:;
M8(esi,24)=0x1u;
L1bb9313:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb933b;}
L1bb9318:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9346;
L1bb933b:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,40);
ecx=ecx+0xffffffe0u;
eax=eax+ecx;
L1bb9346:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb9351)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
ebx=M32(ebp-0x8u,0);
eax=(ebx+2);
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9389;}
L1bb9385:;
M8(esi,24)=0x1u;
L1bb9389:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb93b1;}
L1bb938e:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb93bc;
L1bb93b1:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,40);
ecx=ecx+0x40u;
eax=eax+ecx;
L1bb93bc:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1bb93c7)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=(ebx+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb93d3;}
L1bb93cf:;
M8(esi,24)=0x1u;
L1bb93d3:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb93fb;}
L1bb93d8:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9404;
L1bb93fb:;
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x20u;
ebx=ebx+M32(esi,40);
L1bb9404:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb940c)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
x2=v_q(M64(ebp-0x28u,0));
x4=v_q(M64(ebp-0x30u,0));
x1=x2;
x1=S_addsd(x1,v_q(M64(ebx,0)));
x3=x4;
x3=S_addsd(x3,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bb94b7;}
L1bb9430:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9454;}
L1bb9442:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9454:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9475;}
L1bb9463:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9475:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9496;}
L1bb9484:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9496:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb94b7;}
L1bb94a5:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb94b7:;
x0=v_q(M64(edi,8));
x5=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
if((!(da>db))){goto L1bb94d3;}
L1bb94cd:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb94d3:;
{double a=v_g(x5),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb94e0;}
L1bb94da:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb94e0:;
x0=v_q(M64(edi,16));
x5=v_q(M64(ebp-0x20u,0));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
if((!(da>db))){goto L1bb94fc;}
L1bb94f6:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb94fc:;
{double a=v_g(x5),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9509;}
L1bb9503:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb9509:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
if((!(da>db))){goto L1bb9520;}
L1bb951a:;
M32(edi,8)=ecx;
M32(edi,12)=eax;
L1bb9520:;
{double a=v_g(x2),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb952d;}
L1bb9527:;
M32(edi,24)=ecx;
M32(edi,28)=eax;
L1bb952d:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
if((!(da>db))){goto L1bb9544;}
L1bb953e:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
L1bb9544:;
{double a=v_g(x4),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9551;}
L1bb954b:;
M32(edi,32)=ecx;
M32(edi,36)=eax;
L1bb9551:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x3);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb957e;}
L1bb956c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb957e:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb959f;}
L1bb958d:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb959f:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb95c0;}
L1bb95ae:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb95c0:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb95e1;}
L1bb95cf:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb95e1:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
ecx=ecx+0x6u;
edx=edx+0xc0u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;
eax=(ecx+3);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb91f0;}
L1bb9602:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb9610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb9610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=ebx;
ecx=M32(esi,28);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb994f;}
L1bb962e:;
eax=0;
M32(ebp-0x8u,0)=0x1u;
M32(ebp-0x4u,0)=eax;

L1bb9640:;
x0=MV(esi,136);
MV(ebp-0x20u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9654;}
L1bb9650:;
M8(esi,24)=0x1u;
L1bb9654:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb967c;}
L1bb9659:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9681;
L1bb967c:;
ebx=M32(esi,40);
ebx=ebx+eax;
L1bb9681:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb9689)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bb9727;}
L1bb96a0:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb96c4;}
L1bb96b2:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb96c4:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb96e5;}
L1bb96d3:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb96e5:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9706;}
L1bb96f4:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9706:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9727;}
L1bb9715:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9727:;
x0=MV(ebp-0x20u,0);
MV(esi,136)=x0;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9753;}
L1bb9741:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9753:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9774;}
L1bb9762:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9774:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9795;}
L1bb9783:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9795:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb97b6;}
L1bb97a4:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb97b6:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb97c2;}
L1bb97be:;
M8(esi,24)=0x1u;
L1bb97c2:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb97ea;}
L1bb97c7:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb97f3;
L1bb97ea:;
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x20u;
ebx=ebx+M32(esi,40);
L1bb97f3:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb97fb)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0x20u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bb9899;}
L1bb9812:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9836;}
L1bb9824:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9836:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9857;}
L1bb9845:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9857:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9878;}
L1bb9866:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9878:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9899;}
L1bb9887:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9899:;
x0=MV(ebp-0x20u,0);
MV(esi,136)=x0;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb98c5;}
L1bb98b3:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb98c5:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb98e6;}
L1bb98d4:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb98e6:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9907;}
L1bb98f5:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9907:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9928;}
L1bb9916:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9928:;
edx=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
edx=edx+0x2u;
{u32 t=(ebp-0x4u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x2u;
ecx=M32(esi,28);
M32(ebp-0xcu,0)=ebx;
eax=(edx+1);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa<=fb)){goto L1bb9640;}
L1bb994f:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb9988;}
L1bb9953:;
x0=MV(esi,136);
esp-=4;M32(esp,0)=ebx;
ecx=esi;
MV(ebp-0x30u,0)=x0;
MV(ebp-0x20u,0)=x0;
CP(0x1bb996a)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0x28u,0));
edx=edi;
ecx=esi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x1bb9985)g_esp=esp;eax=f_1b8f970(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1bb9988:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb9990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb9990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=ebx;
ecx=M32(esi,28);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9ccf;}
L1bb99ae:;
eax=0;
M32(ebp-0x8u,0)=0x1u;
M32(ebp-0x4u,0)=eax;

L1bb99c0:;
x0=MV(esi,136);
MV(ebp-0x20u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb99d4;}
L1bb99d0:;
M8(esi,24)=0x1u;
L1bb99d4:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb99fc;}
L1bb99d9:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9a01;
L1bb99fc:;
ebx=M32(esi,40);
ebx=ebx+eax;
L1bb9a01:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb9a09)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0x20u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bb9aa7;}
L1bb9a20:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9a44;}
L1bb9a32:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9a44:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9a65;}
L1bb9a53:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9a65:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9a86;}
L1bb9a74:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9a86:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9aa7;}
L1bb9a95:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9aa7:;
x0=MV(ebp-0x20u,0);
MV(esi,136)=x0;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9ad3;}
L1bb9ac1:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9ad3:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9af4;}
L1bb9ae2:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9af4:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9b15;}
L1bb9b03:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9b15:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9b36;}
L1bb9b24:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9b36:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9b42;}
L1bb9b3e:;
M8(esi,24)=0x1u;
L1bb9b42:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9b6a;}
L1bb9b47:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9b73;
L1bb9b6a:;
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x20u;
ebx=ebx+M32(esi,40);
L1bb9b73:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb9b7b)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bb9c19;}
L1bb9b92:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9bb6;}
L1bb9ba4:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9bb6:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9bd7;}
L1bb9bc5:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9bd7:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9bf8;}
L1bb9be6:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9bf8:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9c19;}
L1bb9c07:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9c19:;
x0=MV(ebp-0x20u,0);
MV(esi,136)=x0;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9c45;}
L1bb9c33:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9c45:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9c66;}
L1bb9c54:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9c66:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9c87;}
L1bb9c75:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9c87:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9ca8;}
L1bb9c96:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9ca8:;
edx=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
edx=edx+0x2u;
{u32 t=(ebp-0x4u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x2u;
ecx=M32(esi,28);
M32(ebp-0xcu,0)=ebx;
eax=(edx+1);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa<=fb)){goto L1bb99c0;}
L1bb9ccf:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb9d07;}
L1bb9cd3:;
x0=MV(esi,136);
esp-=4;M32(esp,0)=ebx;
ecx=esi;
MV(ebp-0x30u,0)=x0;
MV(ebp-0x20u,0)=x0;
CP(0x1bb9cea)g_esp=esp;eax=f_1b8f460(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x30u,0);
edx=edi;
ecx=esi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x1bb9d04)g_esp=esp;eax=f_1b8f970(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1bb9d07:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb9d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bb9d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9f33;}
L1bb9d27:;
ecx=0;
ebx=0x1u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=ebx;


L1bb9d40:;
x0=v_q(M64(esi,136));
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_q(M64(esi,144));
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9d63;}
L1bb9d5f:;
M8(esi,24)=0x1u;
L1bb9d63:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9d8b;}
L1bb9d68:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9d93;
L1bb9d8b:;
eax=M32(esi,40);
eax=eax+0x20u;
eax=eax+ecx;
L1bb9d93:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x8u,0)=eax;
CP(0x1bb9d9e)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=(ebx-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9daa;}
L1bb9da6:;
M8(esi,24)=0x1u;
L1bb9daa:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb9dd2;}
L1bb9daf:;
x0=MV(0x2a103f8u,0);
ebx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
goto L1bb9dd8;
L1bb9dd2:;
ebx=M32(esi,40);
ebx=ebx+M32(ebp-0x4u,0);
L1bb9dd8:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bb9de0)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
x1=v_q(M64(ebp-0x18u,0));
x2=v_q(M64(ebp-0x20u,0));
x1=S_addsd(x1,v_q(M64(ebx,0)));
x2=S_addsd(x2,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bb9e85;}
L1bb9dfe:;
x0=v_q(M64(edi,8));
M8(edi,0)=0x1u;
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bb9e22;}
L1bb9e10:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9e22:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9e43;}
L1bb9e31:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9e43:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9e64;}
L1bb9e52:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9e64:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9e85;}
L1bb9e73:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9e85:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x2);
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bb9eb2;}
L1bb9ea0:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1bb9eb2:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edi,24);da=a;db=b;}
if((!(da>db))){goto L1bb9ed3;}
L1bb9ec1:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1bb9ed3:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bb9ef4;}
L1bb9ee2:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,16)=eax;
M32(edi,20)=ecx;
L1bb9ef4:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
if((!(da>db))){goto L1bb9f15;}
L1bb9f03:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edi,32)=eax;
M32(edi,36)=ecx;
L1bb9f15:;
ebx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
ebx=ebx+0x2u;
ecx=ecx+0x40u;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x4u,0)=ecx;
eax=(ebx+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bb9d40;}
L1bb9f33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bb9f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bb9f40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb9f75;}
L1bb9f64:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,28)=eax;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb9f79;}
L1bb9f6d:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,40);
goto L1bb9f9a;
L1bb9f75:;
M8(esi,24)=0x1u;
L1bb9f79:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
L1bb9f9a:;
edi=S_tt(MD(eax,0));
eax=M32(ebx,8);
{u32 b=M32(eax,0),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1bba098;}
L1bb9fa9:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bba098;}
L1bb9fb4:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bba098;}
L1bb9fda:;
{u32 a=M32(esi,100),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bba098;}
L1bb9fe4:;
x0=MV(esi,0);
MV(esi,48)=x0;
x0=v_q(M64(esi,16));
M64(esi,64)=v_lo64(x0);
ecx=M32(esi,100);
{u32 a=ecx,b=M32(esi,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bba01c;}
L1bb9ffd:;
x0=MV(esi,48);
eax=(ecx+1);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(esi,64);
M32(esi,100)=eax;
eax=M32(esi,112);
MV(eax+ecx,0)=x0;
MV(eax+ecx,16)=x1;
goto L1bba020;
L1bba01c:;
M8(esi,96)=0x1u;
L1bba020:;
ecx=M32(ebx,8);
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bba05c;}
L1bba02a:;
eax=M8(ecx,0);
edx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=M8(ecx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ecx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bba05c;}
L1bba04c:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1bba056)g_esp=esp;eax=f_1badd10(ecx,0);esp+=12;edx=RG(edx);
x1=MV(ebp-0x20u,0);
goto L1bba063;
L1bba05c:;
x1=MV(0x2a103f8u,0);
L1bba063:;
eax=M32(ebx,12);
M32(ebp-0x10u,0)=0x0u;
M8(ebp-0xcu,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
MV(esi,48)=x1;
M32(esi,72)=eax;
M64(esi,64)=v_lo64(x0);
M32(esi,76)=edi;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bba098:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bba0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bba0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,8);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bba0db)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,32);
CP(0x1bba0e3)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,32)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bba108)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,52)=0x0u;
esp=esp+0x2cu;
M32(esi,48)=0x0u;
M32(esi,56)=0x0u;
eax=M32(esi,104);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bba166;}
L1bba12a:;
ebx=0;

L1bba130:;
edi=M32(esi,108);
edi=edi+ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bba145)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,8)=0x0u;
ebx=ebx+0x1cu;
M32(edi,4)=0x0u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,12)=0x0u;
if((fa!=fb)){goto L1bba130;}
L1bba166:;
{u32 t=M32(esi,108);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bba176)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,104)=0x0u;
esp=esp+0x4u;
M32(esi,100)=0x0u;
M32(esi,108)=0x0u;
eax=M32(esi,116);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bba1d6;}
L1bba198:;
ebx=0;

L1bba1a0:;
edi=M32(esi,120);
edi=edi+ebx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1bba1b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,8)=0x0u;
ebx=ebx+0x1cu;
M32(edi,4)=0x0u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,12)=0x0u;
if((fa!=fb)){goto L1bba1a0;}
L1bba1d6:;
{u32 t=M32(esi,120);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1bba1e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,116)=0x0u;
M32(esi,112)=0x0u;
M32(esi,120)=0x0u;
ecx=M32(esi,0);
CP(0x1bba205)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bba220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bba220:;
{u8 a=M8(edx,81),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bba24b;}
L1bba226:;
{u8 a=M8(edx,82),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bba247;}
L1bba22c:;
eax=M32(edx,28);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(edx+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,84);
eax=eax+0x7u;
M8(edx,82)=0x1u;
eax=eax+M32(edx,88);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx,92)=eax;
L1bba247:;
M8(edx,81)=0x1u;
L1bba24b:;
ecx=M32(edx,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba25b;}
L1bba254:;
eax=eax-ecx;
M32(edx,28)=eax;
goto L1bba25f;
L1bba25b:;
M8(edx,24)=0x1u;
L1bba25f:;
ecx=M32(edx,28);
eax=ecx;
M32(edx,156)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba278;}
L1bba272:;
eax=eax-ecx;
M32(edx,28)=eax;
esp+=4;return eax;
L1bba278:;
M8(edx,24)=0x1u;
esp+=4;return eax;
}
u32 f_1bba280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bba280:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,28),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bba692;}
L1bba2aa:;
ecx=(ebp-0x28u);
CP(0x1bba2b2)g_esp=esp;f_1b8d7f0(ecx,0);esp+=4;
ecx=(ebp-0x20u);
CP(0x1bba2ba)g_esp=esp;f_1b8d7f0(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x20u,0));
edx=0;
x2=v_q(M64(ebp-0x28u,0));
L1bba2c6:;
eax=(edx+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba2d2;}
L1bba2ce:;
M8(esi,24)=0x1u;
L1bba2d2:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba2f4;}
L1bba2d7:;
eax=M32(0x2a103f8u,0);
edi=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba2fd;
L1bba2f4:;
edi=M32(esi,40);
edi=edi+0x8u;
edi=(edi+edx*8);
L1bba2fd:;
{u32 a=edx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba306;}
L1bba302:;
M8(esi,24)=0x1u;
L1bba306:;
{u32 a=edx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba328;}
L1bba30b:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba32e;
L1bba328:;
eax=M32(esi,40);
eax=(eax+edx*8);
L1bba32e:;
x2=S_addsd(x2,v_q(M64(eax,0)));
x1=S_addsd(x1,v_q(M64(edi,0)));
edx=edx+0x2u;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bba2c6;}
L1bba33e:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(esi,136);
MV(ebp-0x28u,0)=x0;
if((fa>fb)){goto L1bba353;}
L1bba34f:;
M8(esi,24)=0x1u;
L1bba353:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba376;}
L1bba359:;
eax=M32(0x2a103f8u,0);
edx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba37c;
L1bba376:;
edx=M32(esi,40);
edx=edx+0x8u;
L1bba37c:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba386;}
L1bba382:;
M8(esi,24)=0x1u;
L1bba386:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba3a9;}
L1bba38c:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba3ac;
L1bba3a9:;
eax=M32(esi,40);
L1bba3ac:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x4=v_q(M64(ebp-0x28u,0));
x3=v_q(M64(ebp-0x20u,0));
x4=S_addsd(x4,v_q(M64(eax,0)));
x3=S_addsd(x3,v_q(M64(edx,0)));
M64(ebp-0x28u,0)=v_lo64(x4);
M64(ebp-0x20u,0)=v_lo64(x3);
if((fa>fb)){goto L1bba3d2;}
L1bba3ce:;
M8(esi,24)=0x1u;
L1bba3d2:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba3f5;}
L1bba3d8:;
eax=M32(0x2a103f8u,0);
edx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba3fb;
L1bba3f5:;
edx=M32(esi,40);
edx=edx+0x18u;
L1bba3fb:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba405;}
L1bba401:;
M8(esi,24)=0x1u;
L1bba405:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba428;}
L1bba40b:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba42e;
L1bba428:;
eax=M32(esi,40);
eax=eax+0x10u;
L1bba42e:;
{u32 a=M32(esi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x4=S_addsd(x4,v_q(M64(eax,0)));
x3=S_addsd(x3,v_q(M64(edx,0)));
M64(ebp-0x48u,0)=v_lo64(x4);
M64(ebp-0x40u,0)=v_lo64(x3);
if((fa>fb)){goto L1bba44a;}
L1bba446:;
M8(esi,24)=0x1u;
L1bba44a:;
{u32 a=M32(esi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba46d;}
L1bba450:;
eax=M32(0x2a103f8u,0);
edx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba473;
L1bba46d:;
edx=M32(esi,40);
edx=edx+0x28u;
L1bba473:;
{u32 a=M32(esi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba47d;}
L1bba479:;
M8(esi,24)=0x1u;
L1bba47d:;
{u32 a=M32(esi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba4a0;}
L1bba483:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba4a6;
L1bba4a0:;
eax=M32(esi,40);
eax=eax+0x20u;
L1bba4a6:;
{u32 a=M32(esi,28),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x4=S_addsd(x4,v_q(M64(eax,0)));
x3=S_addsd(x3,v_q(M64(edx,0)));
M64(ebp-0x38u,0)=v_lo64(x4);
M64(ebp-0x30u,0)=v_lo64(x3);
if((fa>fb)){goto L1bba4c2;}
L1bba4be:;
M8(esi,24)=0x1u;
L1bba4c2:;
{u32 a=M32(esi,36),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba4e5;}
L1bba4c8:;
eax=M32(0x2a103f8u,0);
edx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba4eb;
L1bba4e5:;
edx=M32(esi,40);
edx=edx+0x38u;
L1bba4eb:;
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba4f5;}
L1bba4f1:;
M8(esi,24)=0x1u;
L1bba4f5:;
{u32 a=M32(esi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba518;}
L1bba4fb:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba51e;
L1bba518:;
eax=M32(esi,40);
eax=eax+0x30u;
L1bba51e:;
{u32 a=M32(esi,28),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x4=S_addsd(x4,v_q(M64(eax,0)));
x3=S_addsd(x3,v_q(M64(edx,0)));
M64(ebp-0x68u,0)=v_lo64(x4);
M64(ebp-0x60u,0)=v_lo64(x3);
if((fa>fb)){goto L1bba53a;}
L1bba536:;
M8(esi,24)=0x1u;
L1bba53a:;
{u32 a=M32(esi,36),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba55d;}
L1bba540:;
eax=M32(0x2a103f8u,0);
edx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba563;
L1bba55d:;
edx=M32(esi,40);
edx=edx+0x48u;
L1bba563:;
{u32 a=M32(esi,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba56d;}
L1bba569:;
M8(esi,24)=0x1u;
L1bba56d:;
{u32 a=M32(esi,36),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba590;}
L1bba573:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba596;
L1bba590:;
eax=M32(esi,40);
eax=eax+0x40u;
L1bba596:;
x4=S_addsd(x4,v_q(M64(eax,0)));
x3=S_addsd(x3,v_q(M64(edx,0)));
x2=S_andps(x2,MV(0x399a950u,0));
x1=S_andps(x1,MV(0x399a950u,0));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
M64(ebp-0x58u,0)=v_lo64(x4);
M64(ebp-0x50u,0)=v_lo64(x3);
if((!(da>db))){goto L1bba60c;}
L1bba5bc:;
{u32 a=M32(esi,28),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba5c6;}
L1bba5c2:;
M8(esi,24)=0x1u;
L1bba5c6:;
{u32 a=M32(esi,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba5e9;}
L1bba5cc:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba5ef;
L1bba5e9:;
eax=M32(esi,40);
eax=eax+0x50u;
L1bba5ef:;
x4=S_addsd(x4,v_q(M64(eax,0)));
eax=M32(esi,144);
ecx=M32(esi,148);
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=ecx;
M64(ebp-0x18u,0)=v_lo64(x4);
goto L1bba65a;
L1bba60c:;
{u32 a=M32(esi,28),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,136);
ecx=M32(esi,140);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
if((fa>fb)){goto L1bba628;}
L1bba624:;
M8(esi,24)=0x1u;
L1bba628:;
{u32 a=M32(esi,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba64b;}
L1bba62e:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bba651;
L1bba64b:;
eax=M32(esi,40);
eax=eax+0x50u;
L1bba651:;
x3=S_addsd(x3,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x3);
L1bba65a:;
edx=M32(ebp-0x4u,0);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1bba670)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1bba686)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bba692:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bba6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bba6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,28),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bba936;}
L1bba6b7:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
if((fa>fb)){goto L1bba6cc;}
L1bba6c8:;
M8(esi,24)=0x1u;
L1bba6cc:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
if((fa>fb)){goto L1bba6ef;}
L1bba6dd:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba6f5;
L1bba6ef:;
edx=M32(esi,40);
edx=edx+0x8u;
L1bba6f5:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba70a;}
L1bba6fb:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba70a:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba722;}
L1bba710:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba725;
L1bba722:;
edi=M32(esi,40);
L1bba725:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0x10u,0));
x1=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(edi,0)));
x1=S_addsd(x1,v_q(M64(edx,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x8u,0)=v_lo64(x1);
if((fa>fb)){goto L1bba756;}
L1bba747:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba756:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba76e;}
L1bba75c:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba774;
L1bba76e:;
edi=M32(esi,40);
edi=edi+0x18u;
L1bba774:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba789;}
L1bba77a:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba789:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba7a1;}
L1bba78f:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba7a7;
L1bba7a1:;
edx=M32(esi,40);
edx=edx+0x10u;
L1bba7a7:;
{u32 a=M32(esi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(edi,0)));
x0=S_addsd(x0,v_q(M64(edx,0)));
M64(ebp-0x38u,0)=v_lo64(x1);
M64(ebp-0x40u,0)=v_lo64(x0);
M64(ebp-0x28u,0)=v_lo64(x1);
if((fa>fb)){goto L1bba7d3;}
L1bba7c4:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba7d3:;
{u32 a=M32(esi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba7eb;}
L1bba7d9:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba7f1;
L1bba7eb:;
edx=M32(esi,40);
edx=edx+0x20u;
L1bba7f1:;
{u32 a=M32(esi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(edx,0)));
M64(ebp-0x58u,0)=v_lo64(x1);
M64(ebp-0x30u,0)=v_lo64(x0);
if((fa>fb)){goto L1bba814;}
L1bba805:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba814:;
{u32 a=M32(esi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba82c;}
L1bba81a:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba832;
L1bba82c:;
edx=M32(esi,40);
edx=edx+0x28u;
L1bba832:;
{u32 a=M32(esi,28),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(edx,0)));
M64(ebp-0x60u,0)=v_lo64(x0);
if((fa>fb)){goto L1bba850;}
L1bba841:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba850:;
{u32 a=M32(esi,36),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba868;}
L1bba856:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba86e;
L1bba868:;
edi=M32(esi,40);
edi=edi+0x38u;
L1bba86e:;
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba883;}
L1bba874:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba883:;
{u32 a=M32(esi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba89b;}
L1bba889:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba8a1;
L1bba89b:;
edx=M32(esi,40);
edx=edx+0x30u;
L1bba8a1:;
{u32 a=M32(esi,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(edx,0)));
x1=S_addsd(x1,v_q(M64(edi,0)));
M64(ebp-0x50u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x1);
if((fa>fb)){goto L1bba8c8;}
L1bba8b9:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba8c8:;
{u32 a=M32(esi,36),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba8e0;}
L1bba8ce:;
M32(0x3ef6f0cu,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f08u,0)=ecx;
goto L1bba8e6;
L1bba8e0:;
eax=M32(esi,40);
eax=eax+0x40u;
L1bba8e6:;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(esi,144);
edx=ebx;
ecx=M32(esi,148);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M64(ebp-0x20u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1bba916)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x1bba92c)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bba936:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bba950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bba950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,28),b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbac7e;}
L1bba967:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
if((fa>fb)){goto L1bba97c;}
L1bba978:;
M8(esi,24)=0x1u;
L1bba97c:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
if((fa>fb)){goto L1bba99f;}
L1bba98d:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba9a5;
L1bba99f:;
edx=M32(esi,40);
edx=edx+0x8u;
L1bba9a5:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba9ba;}
L1bba9ab:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bba9ba:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bba9d2;}
L1bba9c0:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bba9d5;
L1bba9d2:;
edi=M32(esi,40);
L1bba9d5:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=v_q(M64(ebp-0x10u,0));
x0=v_q(M64(ebp-0x8u,0));
x1=S_addsd(x1,v_q(M64(edi,0)));
x0=S_addsd(x0,v_q(M64(edx,0)));
M64(ebp-0x10u,0)=v_lo64(x1);
M64(ebp-0x8u,0)=v_lo64(x0);
if((fa>fb)){goto L1bbaa06;}
L1bba9f7:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbaa06:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaa1e;}
L1bbaa0c:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbaa24;
L1bbaa1e:;
edi=M32(esi,40);
edi=edi+0x18u;
L1bbaa24:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaa39;}
L1bbaa2a:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbaa39:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaa51;}
L1bbaa3f:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbaa57;
L1bbaa51:;
edx=M32(esi,40);
edx=edx+0x10u;
L1bbaa57:;
{u32 a=M32(esi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(edx,0)));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x30u,0)=v_lo64(x1);
M64(ebp-0x28u,0)=v_lo64(x0);
if((fa>fb)){goto L1bbaa7e;}
L1bbaa6f:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbaa7e:;
{u32 a=M32(esi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaa96;}
L1bbaa84:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbaa9c;
L1bbaa96:;
edi=M32(esi,40);
edi=edi+0x28u;
L1bbaa9c:;
{u32 a=M32(esi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaab1;}
L1bbaaa2:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbaab1:;
{u32 a=M32(esi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaac9;}
L1bbaab7:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbaacf;
L1bbaac9:;
edx=M32(esi,40);
edx=edx+0x20u;
L1bbaacf:;
{u32 a=M32(esi,28),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(edx,0)));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
M64(ebp-0x18u,0)=v_lo64(x0);
if((fa>fb)){goto L1bbaaf6;}
L1bbaae7:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbaaf6:;
{u32 a=M32(esi,36),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbab0e;}
L1bbaafc:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbab14;
L1bbab0e:;
edi=M32(esi,40);
edi=edi+0x38u;
L1bbab14:;
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbab29;}
L1bbab1a:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbab29:;
{u32 a=M32(esi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbab41;}
L1bbab2f:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbab47;
L1bbab41:;
edx=M32(esi,40);
edx=edx+0x30u;
L1bbab47:;
{u32 a=M32(esi,28),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(edx,0)));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x60u,0)=v_lo64(x1);
M64(ebp-0x58u,0)=v_lo64(x0);
if((fa>fb)){goto L1bbab6e;}
L1bbab5f:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbab6e:;
{u32 a=M32(esi,36),b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbab86;}
L1bbab74:;
M32(0x3ef6f08u,0)=ecx;
edi=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbab8c;
L1bbab86:;
edi=M32(esi,40);
edi=edi+0x48u;
L1bbab8c:;
{u32 a=M32(esi,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaba1;}
L1bbab92:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbaba1:;
{u32 a=M32(esi,36),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbabb9;}
L1bbaba7:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbabbf;
L1bbabb9:;
edx=M32(esi,40);
edx=edx+0x40u;
L1bbabbf:;
{u32 a=M32(esi,28),b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(edx,0)));
x0=S_addsd(x0,v_q(M64(edi,0)));
M64(ebp-0x50u,0)=v_lo64(x1);
M64(ebp-0x48u,0)=v_lo64(x0);
if((fa>fb)){goto L1bbabe6;}
L1bbabd7:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbabe6:;
{u32 a=M32(esi,36),b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbabfe;}
L1bbabec:;
M32(0x3ef6f08u,0)=ecx;
edx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=eax;
goto L1bbac04;
L1bbabfe:;
edx=M32(esi,40);
edx=edx+0x58u;
L1bbac04:;
{u32 a=M32(esi,28),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbac19;}
L1bbac0a:;
M8(esi,24)=0x1u;
eax=M32(0x2a103fcu,0);
ecx=M32(0x2a103f8u,0);
L1bbac19:;
{u32 a=M32(esi,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbac31;}
L1bbac1f:;
M32(0x3ef6f0cu,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f08u,0)=ecx;
goto L1bbac37;
L1bbac31:;
eax=M32(esi,40);
eax=eax+0x50u;
L1bbac37:;
x1=S_addsd(x1,v_q(M64(eax,0)));
x0=S_addsd(x0,v_q(M64(edx,0)));
eax=(ebp-0x20u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M64(ebp-0x40u,0)=v_lo64(x1);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x38u,0)=v_lo64(x0);
CP(0x1bbac5e)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x1bbac74)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bbac7e:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bbac90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,28),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbaec6;}
L1bbaca7:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
if((fa>fb)){goto L1bbacbc;}
L1bbacb8:;
M8(esi,24)=0x1u;
L1bbacbc:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
if((fa>fb)){goto L1bbace1;}
L1bbacce:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbace4;
L1bbace1:;
eax=M32(esi,40);
L1bbace4:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=v_q(M64(ebp-0x10u,0));
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x1);
x0=MV(ebp-0x10u,0);
MV(ebp-0x20u,0)=x0;
if((fa>fb)){goto L1bbad10;}
L1bbad00:;
M8(esi,24)=0x1u;
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbad10:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbad29;}
L1bbad16:;
M32(0x3ef6f08u,0)=edi;
ecx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbad2f;
L1bbad29:;
ecx=M32(esi,40);
ecx=ecx+0x10u;
L1bbad2f:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbad45;}
L1bbad35:;
M8(esi,24)=0x1u;
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbad45:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbad5e;}
L1bbad4b:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbad64;
L1bbad5e:;
eax=M32(esi,40);
eax=eax+0x8u;
L1bbad64:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(ecx,0)));
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x20u,0)=v_lo64(x1);
M64(ebp-0x38u,0)=v_lo64(x0);
if((fa>fb)){goto L1bbad96;}
L1bbad86:;
M8(esi,24)=0x1u;
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbad96:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbadaf;}
L1bbad9c:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbadb5;
L1bbadaf:;
eax=M32(esi,40);
eax=eax+0x18u;
L1bbadb5:;
{u32 a=M32(esi,28),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x58u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x1);
if((fa>fb)){goto L1bbadd9;}
L1bbadc9:;
M8(esi,24)=0x1u;
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbadd9:;
{u32 a=M32(esi,36),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbadf2;}
L1bbaddf:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbadf8;
L1bbadf2:;
eax=M32(esi,40);
eax=eax+0x20u;
L1bbadf8:;
{u32 a=M32(esi,28),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x60u,0)=v_lo64(x1);
if((fa>fb)){goto L1bbae17;}
L1bbae07:;
M8(esi,24)=0x1u;
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbae17:;
{u32 a=M32(esi,36),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbae30;}
L1bbae1d:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbae36;
L1bbae30:;
eax=M32(esi,40);
eax=eax+0x28u;
L1bbae36:;
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M64(ebp-0x30u,0)=v_lo64(x1);
x0=MV(ebp-0x30u,0);
MV(ebp-0x50u,0)=x0;
if((fa>fb)){goto L1bbae69;}
L1bbae59:;
M8(esi,24)=0x1u;
edx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbae69:;
{u32 a=M32(esi,36),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbae82;}
L1bbae6f:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edx;
goto L1bbae88;
L1bbae82:;
eax=M32(esi,40);
eax=eax+0x30u;
L1bbae88:;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=(ebp-0x40u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M64(ebp-0x50u,0)=v_lo64(x1);
esp-=4;M32(esp,0)=eax;
CP(0x1bbaea6)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
eax=(ebp-0x50u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x1bbaebc)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bbaec6:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bbaf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bbaf00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
ecx=M32(esi,28);
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb689;}
L1bbaf1f:;
x0=MV(esi,136);
MV(ebp-0x20u,0)=x0;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaf32;}
L1bbaf2e:;
M8(esi,24)=0x1u;
L1bbaf32:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=M32(esi,36),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaf56;}
L1bbaf43:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbaf59;
L1bbaf56:;
eax=M32(esi,40);
L1bbaf59:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=v_q(M64(ebp-0x20u,0));
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
x0=MV(ebp-0x20u,0);
MV(ebp-0x30u,0)=x0;
if((fa>fb)){goto L1bbaf85;}
L1bbaf75:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbaf85:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbaf9e;}
L1bbaf8b:;
M32(0x3ef6f08u,0)=edi;
ebx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbafa4;
L1bbaf9e:;
ebx=M32(esi,40);
ebx=ebx+0x10u;
L1bbafa4:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbafba;}
L1bbafaa:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbafba:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbafd3;}
L1bbafc0:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbafd9;
L1bbafd3:;
eax=M32(esi,40);
eax=eax+0x8u;
L1bbafd9:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x3=x1;
x3=S_addsd(x3,v_q(M64(eax,0)));
x2=v_q(M64(ebp-0x28u,0));
x2=S_addsd(x2,v_q(M64(ebx,0)));
x4=x3;
M64(ebp-0x30u,0)=v_lo64(x3);
M64(ebp-0x40u,0)=v_lo64(x4);
M64(ebp-0x28u,0)=v_lo64(x2);
if((fa>fb)){goto L1bbb011;}
L1bbb001:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb011:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbb02a;}
L1bbb017:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb030;
L1bbb02a:;
eax=M32(esi,40);
eax=eax+0x18u;
L1bbb030:;
x0=x2;
ebx=0x4u;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(esi,28);
M32(ebp-0x4u,0)=ebx;
M64(ebp-0x38u,0)=v_lo64(x0);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb62c;}
L1bbb050:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbb0e0;}
L1bbb059:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbb07d;}
L1bbb06b:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbb07d:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb09e;}
L1bbb08c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbb09e:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbb0bf;}
L1bbb0ad:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbb0bf:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb0e0;}
L1bbb0ce:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbb0e0:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbb0f7;}
L1bbb0f1:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbb0f7:;
{double a=v_g(x1),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb104;}
L1bbb0fe:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbb104:;
x0=v_q(M64(edx,16));
x1=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbb120;}
L1bbb11a:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbb120:;
{double a=v_g(x1),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb12d;}
L1bbb127:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbb12d:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbb144;}
L1bbb13e:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbb144:;
{double a=v_g(x3),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb151;}
L1bbb14b:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbb151:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbb168;}
L1bbb162:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbb168:;
{double a=v_g(x2),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb175;}
L1bbb16f:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbb175:;
x0=MV(ebp-0x40u,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbb1a1;}
L1bbb18f:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbb1a1:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb1c2;}
L1bbb1b0:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbb1c2:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbb1e3;}
L1bbb1d1:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbb1e3:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb204;}
L1bbb1f2:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbb204:;
x0=MV(esi,136);
MV(ebp-0x20u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb218;}
L1bbb214:;
M8(esi,24)=0x1u;
L1bbb218:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb23c;}
L1bbb229:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb242;
L1bbb23c:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb242:;
x2=v_q(M64(ebp-0x18u,0));
ebx=ebx+0x2u;
x2=S_addsd(x2,v_q(M64(eax,0)));
M64(ebp-0x18u,0)=v_lo64(x2);
x0=MV(ebp-0x20u,0);
MV(ebp-0x30u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb270;}
L1bbb260:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb270:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb28a;}
L1bbb275:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbb293;
L1bbb28a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0x8u,0)=eax;
L1bbb293:;
ebx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb2ac;}
L1bbb29c:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb2ac:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb2c4;}
L1bbb2b1:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb2ca;
L1bbb2c4:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb2ca:;
x4=v_q(M64(ebp-0x20u,0));
x3=v_q(M64(ebp-0x28u,0));
x1=x4;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0x4u,0);
x3=S_addsd(x3,v_q(M64(eax,0)));
eax=(ebx+3);
x5=x1;
M64(ebp-0x30u,0)=v_lo64(x5);
M64(ebp-0x28u,0)=v_lo64(x3);
M64(ebp-0x38u,0)=v_lo64(x3);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb30f;}
L1bbb2ff:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb30f:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb327;}
L1bbb314:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb330;
L1bbb327:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x18u;
L1bbb330:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x40u,0)=v_lo64(x1);
if((fa!=fb)){goto L1bbb3c9;}
L1bbb342:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbb366;}
L1bbb354:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbb366:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb387;}
L1bbb375:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbb387:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbb3a8;}
L1bbb396:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbb3a8:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb3c9;}
L1bbb3b7:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbb3c9:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbb3e0;}
L1bbb3da:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbb3e0:;
{double a=v_g(x4),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb3ed;}
L1bbb3e7:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbb3ed:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbb404;}
L1bbb3fe:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbb404:;
{double a=v_g(x2),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb411;}
L1bbb40b:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbb411:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbb428;}
L1bbb422:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbb428:;
{double a=v_g(x5),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb435;}
L1bbb42f:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbb435:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbb44c;}
L1bbb446:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbb44c:;
{double a=v_g(x3),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb459;}
L1bbb453:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbb459:;
x2=MV(ebp-0x40u,0);
MV(esi,136)=x2;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbb485;}
L1bbb473:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbb485:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb4a6;}
L1bbb494:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbb4a6:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbb4c7;}
L1bbb4b5:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbb4c7:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb4e8;}
L1bbb4d6:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbb4e8:;
ebx=ebx+0x4u;
MV(ebp-0x20u,0)=x2;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb4f8;}
L1bbb4f4:;
M8(esi,24)=0x1u;
L1bbb4f8:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb51c;}
L1bbb509:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb522;
L1bbb51c:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb522:;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
M64(ebp-0x20u,0)=v_lo64(x1);
ebx=(eax+6);
x3=x1;
x0=MV(ebp-0x20u,0);
MV(ebp-0x30u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb551;}
L1bbb541:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb551:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb56b;}
L1bbb556:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbb577;
L1bbb56b:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
L1bbb577:;
ebx=(eax+5);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb58f;}
L1bbb57f:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb58f:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb5a7;}
L1bbb594:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb5ad;
L1bbb5a7:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb5ad:;
x3=S_addsd(x3,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
x2=v_q(M64(ebp-0x28u,0));
ebx=M32(ebp-0x4u,0);
x2=S_addsd(x2,v_q(M64(eax,0)));
x4=x3;
M64(ebp-0x30u,0)=v_lo64(x3);
eax=(ebx+7);
M64(ebp-0x40u,0)=v_lo64(x4);
M64(ebp-0x28u,0)=v_lo64(x2);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb5ea;}
L1bbb5da:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb5ea:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb602;}
L1bbb5ef:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb60b;
L1bbb602:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x38u;
L1bbb60b:;
ebx=ebx+0x8u;
x0=x2;
x0=S_addsd(x0,v_q(M64(eax,0)));
M32(ebp-0x4u,0)=ebx;
eax=(ebx+8);
M64(ebp-0x38u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbb050;}
L1bbb629:;
eax=M32(esi,28);
L1bbb62c:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbb66c;}
L1bbb630:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb645;}
L1bbb635:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb645:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb65d;}
L1bbb64a:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb663;
L1bbb65d:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb663:;
x4=S_addsd(x4,v_q(M64(eax,0)));
M64(ebp-0x40u,0)=v_lo64(x4);
L1bbb66c:;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1bbb67f)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bbb689:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbbc99;}
L1bbb692:;
M32(ebp-0x8u,0)=0x8u;

L1bbb6a0:;
x3=v_q(M64(esi,144));
x1=v_q(M64(esi,136));
M64(ebp-0x28u,0)=v_lo64(x3);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb6be;}
L1bbb6ba:;
M8(esi,24)=0x1u;
L1bbb6be:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb6e2;}
L1bbb6cf:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb6e8;
L1bbb6e2:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb6e8:;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=(ebx+2);
M64(ebp-0x30u,0)=v_lo64(x1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb709;}
L1bbb6f9:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb709:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb723;}
L1bbb70e:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0xcu,0)=0x3ef6f08u;
goto L1bbb72f;
L1bbb723:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
L1bbb72f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb745;}
L1bbb735:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb745:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb75d;}
L1bbb74a:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb763;
L1bbb75d:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb763:;
ebx=M32(ebp-0x4u,0);
x6=x1;
x6=S_addsd(x6,v_q(M64(eax,0)));
eax=M32(ebp-0xcu,0);
x2=x3;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=(ebx+3);
M64(ebp-0x20u,0)=v_lo64(x6);
M64(ebp-0x18u,0)=v_lo64(x2);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb799;}
L1bbb789:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb799:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb7b1;}
L1bbb79e:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb7ba;
L1bbb7b1:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x18u;
L1bbb7ba:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=x2;
x5=S_addsd(x5,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbb851;}
L1bbb7ca:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbb7ee;}
L1bbb7dc:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbb7ee:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb80f;}
L1bbb7fd:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbb80f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbb830;}
L1bbb81e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbb830:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb851;}
L1bbb83f:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbb851:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbb868;}
L1bbb862:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbb868:;
{double a=v_g(x1),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb875;}
L1bbb86f:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbb875:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbb88c;}
L1bbb886:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbb88c:;
{double a=v_g(x3),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb899;}
L1bbb893:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbb899:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbb8b0;}
L1bbb8aa:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbb8b0:;
{double a=v_g(x6),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb8bd;}
L1bbb8b7:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbb8bd:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbb8d4;}
L1bbb8ce:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbb8d4:;
{double a=v_g(x2),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb8e1;}
L1bbb8db:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbb8e1:;
M64(esi,136)=v_lo64(x6);
M64(esi,144)=v_lo64(x5);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L1bbb90e;}
L1bbb8fc:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbb90e:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbb92f;}
L1bbb91d:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbb92f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbb950;}
L1bbb93e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbb950:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbb971;}
L1bbb95f:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbb971:;
ebx=ebx+0x4u;
M64(ebp-0x30u,0)=v_lo64(x6);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb982;}
L1bbb97e:;
M8(esi,24)=0x1u;
L1bbb982:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb9a6;}
L1bbb993:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbb9ac;
L1bbb9a6:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbb9ac:;
x5=S_addsd(x5,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
ebx=(eax+6);
M64(ebp-0x28u,0)=v_lo64(x5);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb9d0;}
L1bbb9c0:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbb9d0:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbb9ea;}
L1bbb9d5:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0xcu,0)=0x3ef6f08u;
goto L1bbb9f6;
L1bbb9ea:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x4u,0);
L1bbb9f6:;
ebx=(eax+5);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbba0e;}
L1bbb9fe:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbba0e:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbba26;}
L1bbba13:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbba2c;
L1bbba26:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbba2c:;
ebx=M32(ebp-0x4u,0);
x2=x6;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=M32(ebp-0xcu,0);
x4=x5;
x4=S_addsd(x4,v_q(M64(eax,0)));
eax=(ebx+7);
M64(ebp-0x20u,0)=v_lo64(x2);
x1=x4;
M64(ebp-0x18u,0)=v_lo64(x4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbba65;}
L1bbba55:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbba65:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbba7d;}
L1bbba6a:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbba86;
L1bbba7d:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x38u;
L1bbba86:;
x3=x2;
x3=S_addsd(x3,v_q(M64(eax,0)));
eax=M32(esi,28);
eax=eax-ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbbad7;}
L1bbba9a:;
{u8 a=M8(esi,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbbad7;}
L1bbbaa0:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbbab5;}
L1bbbaa5:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbbab5:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbbacd;}
L1bbbaba:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbbad3;
L1bbbacd:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbbad3:;
x1=S_addsd(x1,v_q(M64(eax,0)));
L1bbbad7:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbbb67;}
L1bbbae0:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbbb04;}
L1bbbaf2:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbbb04:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbb25;}
L1bbbb13:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbbb25:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbbb46;}
L1bbbb34:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbbb46:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbb67;}
L1bbbb55:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbbb67:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbbb7e;}
L1bbbb78:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbbb7e:;
{double a=v_g(x6),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbb8b;}
L1bbbb85:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbbb8b:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbbba2;}
L1bbbb9c:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbbba2:;
{double a=v_g(x5),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbbaf;}
L1bbbba9:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbbbaf:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbbbc6;}
L1bbbbc0:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbbbc6:;
{double a=v_g(x2),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbbd3;}
L1bbbbcd:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbbbd3:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbbbea;}
L1bbbbe4:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbbbea:;
{double a=v_g(x4),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbbf7;}
L1bbbbf1:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbbbf7:;
M64(esi,136)=v_lo64(x3);
M64(esi,144)=v_lo64(x1);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1bbbc24;}
L1bbbc12:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbbc24:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbc45;}
L1bbbc33:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbbc45:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbbc66;}
L1bbbc54:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbbc66:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbc87;}
L1bbbc75:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbbc87:;
eax=(ebx+8);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbb6a0;}
L1bbbc99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbbca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bbbca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
ecx=M32(esi,28);
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc430;}
L1bbbcbf:;
x0=MV(esi,136);
MV(ebp-0x20u,0)=x0;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbbcd2;}
L1bbbcce:;
M8(esi,24)=0x1u;
L1bbbcd2:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=M32(esi,36),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbbcf6;}
L1bbbce3:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbbcf9;
L1bbbcf6:;
eax=M32(esi,40);
L1bbbcf9:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=v_q(M64(ebp-0x18u,0));
x2=S_addsd(x2,v_q(M64(eax,0)));
M64(ebp-0x18u,0)=v_lo64(x2);
x0=MV(ebp-0x20u,0);
MV(ebp-0x30u,0)=x0;
if((fa>fb)){goto L1bbbd25;}
L1bbbd15:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbbd25:;
{u32 a=M32(esi,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbbd3e;}
L1bbbd2b:;
M32(0x3ef6f08u,0)=edi;
ebx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbbd44;
L1bbbd3e:;
ebx=M32(esi,40);
ebx=ebx+0x10u;
L1bbbd44:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbbd5a;}
L1bbbd4a:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbbd5a:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbbd73;}
L1bbbd60:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbbd79;
L1bbbd73:;
eax=M32(esi,40);
eax=eax+0x8u;
L1bbbd79:;
{u32 a=M32(esi,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x3=v_q(M64(ebp-0x28u,0));
x5=v_q(M64(ebp-0x20u,0));
x3=S_addsd(x3,v_q(M64(ebx,0)));
x1=x5;
x1=S_addsd(x1,v_q(M64(eax,0)));
x4=x3;
M64(ebp-0x28u,0)=v_lo64(x3);
M64(ebp-0x38u,0)=v_lo64(x4);
M64(ebp-0x30u,0)=v_lo64(x1);
if((fa>fb)){goto L1bbbdb6;}
L1bbbda6:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbbdb6:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbbdcf;}
L1bbbdbc:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbbdd5;
L1bbbdcf:;
eax=M32(esi,40);
eax=eax+0x18u;
L1bbbdd5:;
x0=x1;
ebx=0x4u;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=M32(esi,28);
M32(ebp-0x4u,0)=ebx;
M64(ebp-0x40u,0)=v_lo64(x0);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc3d3;}
L1bbbdf5:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbbe85;}
L1bbbdfe:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbbe22;}
L1bbbe10:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbbe22:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbe43;}
L1bbbe31:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbbe43:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbbe64;}
L1bbbe52:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbbe64:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbe85;}
L1bbbe73:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbbe85:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbbe9c;}
L1bbbe96:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbbe9c:;
{double a=v_g(x5),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbea9;}
L1bbbea3:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbbea9:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbbec0;}
L1bbbeba:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbbec0:;
{double a=v_g(x2),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbecd;}
L1bbbec7:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbbecd:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbbee4;}
L1bbbede:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbbee4:;
{double a=v_g(x1),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbef1;}
L1bbbeeb:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbbef1:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbbf08;}
L1bbbf02:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbbf08:;
{double a=v_g(x3),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbf15;}
L1bbbf0f:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbbf15:;
x0=MV(ebp-0x40u,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbbf41;}
L1bbbf2f:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbbf41:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbbf62;}
L1bbbf50:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbbf62:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbbf83;}
L1bbbf71:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbbf83:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbbfa4;}
L1bbbf92:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbbfa4:;
x0=MV(esi,136);
MV(ebp-0x20u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbbfb8;}
L1bbbfb4:;
M8(esi,24)=0x1u;
L1bbbfb8:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbbfdc;}
L1bbbfc9:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbbfe2;
L1bbbfdc:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbbfe2:;
x1=v_q(M64(ebp-0x20u,0));
ebx=ebx+0x2u;
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x20u,0)=v_lo64(x1);
x0=MV(ebp-0x20u,0);
MV(ebp-0x30u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc010;}
L1bbc000:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc010:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc02a;}
L1bbc015:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbc033;
L1bbc02a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0x8u,0)=eax;
L1bbc033:;
eax=M32(ebp-0x4u,0);
ebx=(eax+1);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc04e;}
L1bbc03e:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc04e:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc066;}
L1bbc053:;
M32(0x3ef6f08u,0)=edi;
ebx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc06f;
L1bbc066:;
eax=M32(esi,40);
ebx=(eax+ebx*8);
eax=M32(ebp-0x4u,0);
L1bbc06f:;
x2=v_q(M64(ebp-0x28u,0));
x3=x1;
x3=S_addsd(x3,v_q(M64(ebx,0)));
ebx=M32(ebp-0x8u,0);
x2=S_addsd(x2,v_q(M64(ebx,0)));
ebx=(eax+3);
M64(ebp-0x30u,0)=v_lo64(x3);
M64(ebp-0x40u,0)=v_lo64(x3);
x4=x2;
M64(ebp-0x28u,0)=v_lo64(x4);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc0ac;}
L1bbc09c:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc0ac:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc0c4;}
L1bbc0b1:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc0ca;
L1bbc0c4:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc0ca:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=S_addsd(x2,v_q(M64(eax,0)));
M64(ebp-0x38u,0)=v_lo64(x2);
if((fa!=fb)){goto L1bbc163;}
L1bbc0dc:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbc100;}
L1bbc0ee:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbc100:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc121;}
L1bbc10f:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbc121:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbc142;}
L1bbc130:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbc142:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc163;}
L1bbc151:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbc163:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbc17a;}
L1bbc174:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbc17a:;
{double a=v_g(x1),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc187;}
L1bbc181:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbc187:;
x0=v_q(M64(edx,16));
x1=v_q(M64(ebp-0x18u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbc1a3;}
L1bbc19d:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbc1a3:;
{double a=v_g(x1),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc1b0;}
L1bbc1aa:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbc1b0:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbc1c7;}
L1bbc1c1:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbc1c7:;
{double a=v_g(x3),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc1d4;}
L1bbc1ce:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbc1d4:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbc1eb;}
L1bbc1e5:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbc1eb:;
{double a=v_g(x4),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc1f8;}
L1bbc1f2:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbc1f8:;
x1=MV(ebp-0x40u,0);
MV(esi,136)=x1;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbc224;}
L1bbc212:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbc224:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc245;}
L1bbc233:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbc245:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbc266;}
L1bbc254:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbc266:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc287;}
L1bbc275:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbc287:;
ebx=M32(ebp-0x4u,0);
ebx=ebx+0x4u;
MV(ebp-0x20u,0)=x1;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc29a;}
L1bbc296:;
M8(esi,24)=0x1u;
L1bbc29a:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc2be;}
L1bbc2ab:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc2c4;
L1bbc2be:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc2c4:;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
M64(ebp-0x18u,0)=v_lo64(x2);
ebx=(eax+6);
x0=MV(ebp-0x20u,0);
MV(ebp-0x30u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc2f0;}
L1bbc2e0:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc2f0:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc30a;}
L1bbc2f5:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbc316;
L1bbc30a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
L1bbc316:;
ebx=(eax+5);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc32e;}
L1bbc31e:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc32e:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc346;}
L1bbc333:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc34c;
L1bbc346:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc34c:;
x5=v_q(M64(ebp-0x20u,0));
x3=v_q(M64(ebp-0x28u,0));
x1=x5;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0x4u,0);
x3=S_addsd(x3,v_q(M64(eax,0)));
eax=(ebx+7);
M64(ebp-0x30u,0)=v_lo64(x1);
x4=x3;
M64(ebp-0x28u,0)=v_lo64(x3);
M64(ebp-0x38u,0)=v_lo64(x4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc391;}
L1bbc381:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc391:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc3a9;}
L1bbc396:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc3b2;
L1bbc3a9:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x38u;
L1bbc3b2:;
ebx=ebx+0x8u;
x0=x1;
x0=S_addsd(x0,v_q(M64(eax,0)));
M32(ebp-0x4u,0)=ebx;
eax=(ebx+8);
M64(ebp-0x40u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbbdf5;}
L1bbc3d0:;
eax=M32(esi,28);
L1bbc3d3:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbc413;}
L1bbc3d7:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc3ec;}
L1bbc3dc:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc3ec:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc404;}
L1bbc3f1:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc40a;
L1bbc404:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc40a:;
x4=S_addsd(x4,v_q(M64(eax,0)));
M64(ebp-0x38u,0)=v_lo64(x4);
L1bbc413:;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1bbc426)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1bbc430:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbca39;}
L1bbc439:;
M32(ebp-0x8u,0)=0x8u;
L1bbc440:;
x3=v_q(M64(esi,136));
x1=v_q(M64(esi,144));
M64(ebp-0x30u,0)=v_lo64(x3);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc45e;}
L1bbc45a:;
M8(esi,24)=0x1u;
L1bbc45e:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc482;}
L1bbc46f:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc488;
L1bbc482:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc488:;
x1=S_addsd(x1,v_q(M64(eax,0)));
ebx=ebx+0x2u;
M64(ebp-0x28u,0)=v_lo64(x1);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc4a9;}
L1bbc499:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc4a9:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc4c3;}
L1bbc4ae:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0xcu,0)=0x3ef6f08u;
goto L1bbc4cc;
L1bbc4c3:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0xcu,0)=eax;
L1bbc4cc:;
ebx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc4e5;}
L1bbc4d5:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc4e5:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc4fd;}
L1bbc4ea:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc503;
L1bbc4fd:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc503:;
ebx=M32(ebp-0x4u,0);
x2=x3;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=M32(ebp-0xcu,0);
x6=x1;
x6=S_addsd(x6,v_q(M64(eax,0)));
eax=(ebx+3);
M64(ebp-0x20u,0)=v_lo64(x2);
M64(ebp-0x18u,0)=v_lo64(x6);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc539;}
L1bbc529:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc539:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc551;}
L1bbc53e:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc55a;
L1bbc551:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x18u;
L1bbc55a:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x4=x2;
x4=S_addsd(x4,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbc5f1;}
L1bbc56a:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbc58e;}
L1bbc57c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbc58e:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc5af;}
L1bbc59d:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbc5af:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbc5d0;}
L1bbc5be:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbc5d0:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc5f1;}
L1bbc5df:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbc5f1:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbc608;}
L1bbc602:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbc608:;
{double a=v_g(x3),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc615;}
L1bbc60f:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbc615:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbc62c;}
L1bbc626:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbc62c:;
{double a=v_g(x1),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc639;}
L1bbc633:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbc639:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbc650;}
L1bbc64a:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbc650:;
{double a=v_g(x2),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc65d;}
L1bbc657:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbc65d:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbc674;}
L1bbc66e:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbc674:;
{double a=v_g(x6),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc681;}
L1bbc67b:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbc681:;
M64(esi,136)=v_lo64(x4);
M64(esi,144)=v_lo64(x6);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L1bbc6ae;}
L1bbc69c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbc6ae:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc6cf;}
L1bbc6bd:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbc6cf:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbc6f0;}
L1bbc6de:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbc6f0:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc711;}
L1bbc6ff:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbc711:;
ebx=ebx+0x4u;
M64(ebp-0x28u,0)=v_lo64(x6);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc722;}
L1bbc71e:;
M8(esi,24)=0x1u;
L1bbc722:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc746;}
L1bbc733:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc74c;
L1bbc746:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc74c:;
ebx=M32(ebp-0x4u,0);
x4=S_addsd(x4,v_q(M64(eax,0)));
eax=(ebx+6);
M64(ebp-0x30u,0)=v_lo64(x4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc770;}
L1bbc760:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc770:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc78a;}
L1bbc775:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0xcu,0)=0x3ef6f08u;
goto L1bbc796;
L1bbc78a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x30u;
M32(ebp-0xcu,0)=eax;
L1bbc796:;
ebx=ebx+0x5u;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc7ae;}
L1bbc79e:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc7ae:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc7c6;}
L1bbc7b3:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc7cc;
L1bbc7c6:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc7cc:;
ebx=M32(ebp-0x4u,0);
x3=x4;
x3=S_addsd(x3,v_q(M64(eax,0)));
eax=M32(ebp-0xcu,0);
x2=x6;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=(ebx+7);
M64(ebp-0x20u,0)=v_lo64(x3);
x1=x3;
M64(ebp-0x18u,0)=v_lo64(x2);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc805;}
L1bbc7f5:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc805:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc81d;}
L1bbc80a:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc826;
L1bbc81d:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x38u;
L1bbc826:;
x5=x2;
x5=S_addsd(x5,v_q(M64(eax,0)));
eax=M32(esi,28);
eax=eax-ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbc877;}
L1bbc83a:;
{u8 a=M8(esi,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbc877;}
L1bbc840:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc855;}
L1bbc845:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbc855:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbc86d;}
L1bbc85a:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbc873;
L1bbc86d:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbc873:;
x1=S_addsd(x1,v_q(M64(eax,0)));
L1bbc877:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbc907;}
L1bbc880:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbc8a4;}
L1bbc892:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbc8a4:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc8c5;}
L1bbc8b3:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbc8c5:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbc8e6;}
L1bbc8d4:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbc8e6:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc907;}
L1bbc8f5:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbc907:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbc91e;}
L1bbc918:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbc91e:;
{double a=v_g(x4),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc92b;}
L1bbc925:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbc92b:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbc942;}
L1bbc93c:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbc942:;
{double a=v_g(x6),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc94f;}
L1bbc949:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbc94f:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbc966;}
L1bbc960:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbc966:;
{double a=v_g(x3),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc973;}
L1bbc96d:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbc973:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbc98a;}
L1bbc984:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbc98a:;
{double a=v_g(x2),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbc997;}
L1bbc991:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbc997:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x5);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bbc9c4;}
L1bbc9b2:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbc9c4:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbc9e5;}
L1bbc9d3:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbc9e5:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbca06;}
L1bbc9f4:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbca06:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbca27;}
L1bbca15:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbca27:;
eax=(ebx+8);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbc440;}
L1bbca39:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbca40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bbca40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u8 a=M8(esi,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
x1=v_q(M64(esi,144));
x2=v_q(M64(esi,136));
M64(ebp-0x8u,0)=v_lo64(x1);
if(((i8)fr==0)){goto L1bbcaa6;}
L1bbca68:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x1u;
if((fa>fb)){goto L1bbca77;}
L1bbca73:;
M8(esi,24)=0x1u;
L1bbca77:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbca9a;}
L1bbca7d:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbca9d;
L1bbca9a:;
eax=M32(esi,40);
L1bbca9d:;
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x8u,0)=v_lo64(x1);
L1bbcaa6:;
eax=(edi+4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbcd85;}
L1bbcab2:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1bbcab3:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcabf;}
L1bbcabb:;
M8(esi,24)=0x1u;
L1bbcabf:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcae1;}
L1bbcac4:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbcaea;
L1bbcae1:;
eax=M32(esi,40);
eax=(eax+edi*8);
eax=eax+0xfffffff8u;
L1bbcaea:;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=(edi+1);
M64(ebp-0x10u,0)=v_lo64(x2);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcaff;}
L1bbcafb:;
M8(esi,24)=0x1u;
L1bbcaff:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcb21;}
L1bbcb04:;
eax=M32(0x2a103f8u,0);
ebx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbcb2a;
L1bbcb21:;
ebx=M32(esi,40);
ebx=ebx+0x8u;
ebx=(ebx+edi*8);
L1bbcb2a:;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcb33;}
L1bbcb2f:;
M8(esi,24)=0x1u;
L1bbcb33:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcb55;}
L1bbcb38:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbcb5b;
L1bbcb55:;
eax=M32(esi,40);
eax=(eax+edi*8);
L1bbcb5b:;
x4=x2;
x5=x1;
x4=S_addsd(x4,v_q(M64(eax,0)));
x5=S_addsd(x5,v_q(M64(ebx,0)));
eax=(edi+2);
M64(ebp-0x20u,0)=v_lo64(x4);
M64(ebp-0x18u,0)=v_lo64(x5);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcb7f;}
L1bbcb7b:;
M8(esi,24)=0x1u;
L1bbcb7f:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcba1;}
L1bbcb84:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbcbaa;
L1bbcba1:;
eax=M32(esi,40);
eax=(eax+edi*8);
eax=eax+0x10u;
L1bbcbaa:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=x4;
x3=S_addsd(x3,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbcc41;}
L1bbcbba:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbcbde;}
L1bbcbcc:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbcbde:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbcbff;}
L1bbcbed:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbcbff:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbcc20;}
L1bbcc0e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbcc20:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbcc41;}
L1bbcc2f:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbcc41:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
if((!(da>db))){goto L1bbcc58;}
L1bbcc52:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbcc58:;
{double a=v_g(x2),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbcc65;}
L1bbcc5f:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbcc65:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
if((!(da>db))){goto L1bbcc7c;}
L1bbcc76:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbcc7c:;
{double a=v_g(x1),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbcc89;}
L1bbcc83:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbcc89:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbcca0;}
L1bbcc9a:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbcca0:;
{double a=v_g(x4),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbccad;}
L1bbcca7:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbccad:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbccc4;}
L1bbccbe:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbccc4:;
{double a=v_g(x5),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbccd1;}
L1bbcccb:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbccd1:;
M64(esi,136)=v_lo64(x3);
M64(esi,144)=v_lo64(x5);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1bbccfe;}
L1bbccec:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbccfe:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbcd1f;}
L1bbcd0d:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbcd1f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbcd40;}
L1bbcd2e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbcd40:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbcd61;}
L1bbcd4f:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbcd61:;
x1=v_q(M64(esi,144));
edi=edi+0x4u;
x2=v_q(M64(esi,136));
M64(ebp-0x8u,0)=v_lo64(x1);
eax=(edi+3);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbcab3;}
L1bbcd85:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbcd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1bbcd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u8 a=M8(esi,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
x1=v_q(M64(esi,136));
x2=v_q(M64(esi,144));
M64(ebp-0x10u,0)=v_lo64(x1);
if(((i8)fr==0)){goto L1bbcdf6;}
L1bbcdb8:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x1u;
if((fa>fb)){goto L1bbcdc7;}
L1bbcdc3:;
M8(esi,24)=0x1u;
L1bbcdc7:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbcdea;}
L1bbcdcd:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbcded;
L1bbcdea:;
eax=M32(esi,40);
L1bbcded:;
x1=S_addsd(x1,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x1);
L1bbcdf6:;
eax=(edi+4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbd0d5;}
L1bbce02:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1bbce03:;
eax=(edi-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbce0f;}
L1bbce0b:;
M8(esi,24)=0x1u;
L1bbce0f:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbce31;}
L1bbce14:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbce3a;
L1bbce31:;
eax=M32(esi,40);
eax=(eax+edi*8);
eax=eax+0xfffffff8u;
L1bbce3a:;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=(edi+1);
M64(ebp-0x8u,0)=v_lo64(x2);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbce4f;}
L1bbce4b:;
M8(esi,24)=0x1u;
L1bbce4f:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbce71;}
L1bbce54:;
eax=M32(0x2a103f8u,0);
ebx=0x3ef6f08u;
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbce7a;
L1bbce71:;
ebx=M32(esi,40);
ebx=ebx+0x8u;
ebx=(ebx+edi*8);
L1bbce7a:;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbce83;}
L1bbce7f:;
M8(esi,24)=0x1u;
L1bbce83:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcea5;}
L1bbce88:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbceab;
L1bbcea5:;
eax=M32(esi,40);
eax=(eax+edi*8);
L1bbceab:;
x3=x1;
x4=x2;
x3=S_addsd(x3,v_q(M64(eax,0)));
x4=S_addsd(x4,v_q(M64(ebx,0)));
eax=(edi+2);
M64(ebp-0x20u,0)=v_lo64(x3);
M64(ebp-0x18u,0)=v_lo64(x4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcecf;}
L1bbcecb:;
M8(esi,24)=0x1u;
L1bbcecf:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbcef1;}
L1bbced4:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbcefa;
L1bbcef1:;
eax=M32(esi,40);
eax=(eax+edi*8);
eax=eax+0x10u;
L1bbcefa:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=x4;
x5=S_addsd(x5,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbcf91;}
L1bbcf0a:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbcf2e;}
L1bbcf1c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbcf2e:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbcf4f;}
L1bbcf3d:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbcf4f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbcf70;}
L1bbcf5e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbcf70:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbcf91;}
L1bbcf7f:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbcf91:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
if((!(da>db))){goto L1bbcfa8;}
L1bbcfa2:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbcfa8:;
{double a=v_g(x1),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbcfb5;}
L1bbcfaf:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbcfb5:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
if((!(da>db))){goto L1bbcfcc;}
L1bbcfc6:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbcfcc:;
{double a=v_g(x2),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbcfd9;}
L1bbcfd3:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbcfd9:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbcff0;}
L1bbcfea:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbcff0:;
{double a=v_g(x3),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbcffd;}
L1bbcff7:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbcffd:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbd014;}
L1bbd00e:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbd014:;
{double a=v_g(x4),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd021;}
L1bbd01b:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbd021:;
M64(esi,136)=v_lo64(x3);
M64(esi,144)=v_lo64(x5);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1bbd04e;}
L1bbd03c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbd04e:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd06f;}
L1bbd05d:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbd06f:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbd090;}
L1bbd07e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbd090:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd0b1;}
L1bbd09f:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbd0b1:;
x1=v_q(M64(esi,136));
edi=edi+0x4u;
x2=v_q(M64(esi,144));
M64(ebp-0x10u,0)=v_lo64(x1);
eax=(edi+3);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbce03;}
L1bbd0d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbd0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bbd0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd497;}
L1bbd0f7:;
eax=eax+0xfffffffau;
ebx=0;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd2d1;}
L1bbd108:;
ecx=0x1u;
M32(ebp-0x8u,0)=ecx;
L1bbd110:;
x1=v_q(M64(esi,136));
x2=v_q(M64(esi,144));
{u32 a=ecx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd129;}
L1bbd125:;
M8(esi,24)=0x1u;
L1bbd129:;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
if((ca<cb)){goto L1bbd14f;}
L1bbd13a:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x4u,0)=0x3ef6f08u;
goto L1bbd15b;
L1bbd14f:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x8u;
M32(ebp-0x4u,0)=eax;
L1bbd15b:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd170;}
L1bbd160:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd170:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd188;}
L1bbd175:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd18e;
L1bbd188:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbd18e:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
x2=S_addsd(x2,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbd229;}
L1bbd1a2:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbd1c6;}
L1bbd1b4:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbd1c6:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd1e7;}
L1bbd1d5:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbd1e7:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbd208;}
L1bbd1f6:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbd208:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd229;}
L1bbd217:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbd229:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x2);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bbd256;}
L1bbd244:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbd256:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd277;}
L1bbd265:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbd277:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbd298;}
L1bbd286:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbd298:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd2b9;}
L1bbd2a7:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbd2b9:;
ecx=M32(ebp-0x8u,0);
ebx=ebx+0x2u;
ecx=ecx+0x2u;
M32(ebp-0x8u,0)=ecx;
eax=(ecx+1);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbd110;}
L1bbd2d1:;
x0=MV(esi,136);
eax=(ebx+1);
MV(ebp-0x20u,0)=x0;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd2e8;}
L1bbd2e4:;
M8(esi,24)=0x1u;
L1bbd2e8:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd30e;}
L1bbd2f9:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbd31a;
L1bbd30e:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x8u;
M32(ebp-0x8u,0)=eax;
L1bbd31a:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd32f;}
L1bbd31f:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd32f:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd347;}
L1bbd334:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd34d;
L1bbd347:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbd34d:;
x1=v_q(M64(ebp-0x20u,0));
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
x0=v_q(M64(ebp-0x18u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebx+3);
M64(ebp-0x20u,0)=v_lo64(x1);
M64(ebp-0x18u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd384;}
L1bbd374:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd384:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd39e;}
L1bbd389:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbd3aa;
L1bbd39e:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x18u;
M32(ebp-0x8u,0)=eax;
L1bbd3aa:;
eax=(ebx+2);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd3c2;}
L1bbd3b2:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd3c2:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd3da;}
L1bbd3c7:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd3e3;
L1bbd3da:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x10u;
L1bbd3e3:;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebx+5);
M64(ebp-0x40u,0)=v_lo64(x1);
M64(ebp-0x38u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd410;}
L1bbd400:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd410:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd42a;}
L1bbd415:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbd436;
L1bbd42a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x28u;
M32(ebp-0x8u,0)=eax;
L1bbd436:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd44e;}
L1bbd43e:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd44e:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd466;}
L1bbd453:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd46c;
L1bbd466:;
eax=M32(esi,40);
eax=(eax+ebx*8);
L1bbd46c:;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
ecx=esi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x30u);
M64(ebp-0x30u,0)=v_lo64(x1);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M64(ebp-0x28u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
CP(0x1bbd494)g_esp=esp;eax=f_1b8ebb0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
L1bbd497:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbd4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bbd4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd8ec;}
L1bbd4b7:;
eax=eax+0xfffffffeu;
ecx=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd848;}
L1bbd4cb:;
ebx=0x3u;
L1bbd4d0:;
x5=v_q(M64(esi,136));
eax=(ebx-0x2u);
x6=v_q(M64(esi,144));
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd4ec;}
L1bbd4e8:;
M8(esi,24)=0x1u;
L1bbd4ec:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd512;}
L1bbd4fd:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbd51e;
L1bbd512:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0xfffffff0u;
M32(ebp-0x8u,0)=eax;
L1bbd51e:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd536;}
L1bbd526:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd536:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd54e;}
L1bbd53b:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd557;
L1bbd54e:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0xffffffe8u;
L1bbd557:;
x5=S_addsd(x5,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
x6=S_addsd(x6,v_q(M64(eax,0)));
M64(ebp-0x20u,0)=v_lo64(x5);
M64(ebp-0x18u,0)=v_lo64(x6);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd581;}
L1bbd571:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd581:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd59b;}
L1bbd586:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbd5a4;
L1bbd59b:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0x8u,0)=eax;
L1bbd5a4:;
eax=(ebx-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd5bc;}
L1bbd5ac:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd5bc:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd5d4;}
L1bbd5c1:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd5dd;
L1bbd5d4:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0xfffffff8u;
L1bbd5dd:;
x2=x5;
x4=x6;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
x4=S_addsd(x4,v_q(M64(eax,0)));
eax=(ebx+2);
M64(ebp-0x30u,0)=v_lo64(x2);
M64(ebp-0x28u,0)=v_lo64(x4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd610;}
L1bbd600:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd610:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd62a;}
L1bbd615:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x8u,0)=0x3ef6f08u;
goto L1bbd636;
L1bbd62a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x10u;
M32(ebp-0x8u,0)=eax;
L1bbd636:;
eax=(ebx+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd64e;}
L1bbd63e:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd64e:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd666;}
L1bbd653:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd66f;
L1bbd666:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x8u;
L1bbd66f:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x8u,0);
x3=x4;
x3=S_addsd(x3,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbd710;}
L1bbd689:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbd6ad;}
L1bbd69b:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbd6ad:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd6ce;}
L1bbd6bc:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbd6ce:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbd6ef;}
L1bbd6dd:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbd6ef:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd710;}
L1bbd6fe:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbd710:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbd727;}
L1bbd721:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbd727:;
{double a=v_g(x5),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd734;}
L1bbd72e:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbd734:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbd74b;}
L1bbd745:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbd74b:;
{double a=v_g(x6),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd758;}
L1bbd752:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbd758:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
if((!(da>db))){goto L1bbd76f;}
L1bbd769:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbd76f:;
{double a=v_g(x2),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd77c;}
L1bbd776:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbd77c:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbd793;}
L1bbd78d:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbd793:;
{double a=v_g(x4),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd7a0;}
L1bbd79a:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbd7a0:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x3);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bbd7cd;}
L1bbd7bb:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbd7cd:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbd7ee;}
L1bbd7dc:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbd7ee:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbd80f;}
L1bbd7fd:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbd80f:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbd830;}
L1bbd81e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbd830:;
ecx=M32(ebp-0x4u,0);
ebx=ebx+0x6u;
ecx=ecx+0x6u;
M32(ebp-0x4u,0)=ecx;
eax=(ebx+3);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbd4d0;}
L1bbd848:;
x0=MV(esi,136);
ebx=(ecx+1);
MV(ebp-0x30u,0)=x0;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd85f;}
L1bbd85b:;
M8(esi,24)=0x1u;
L1bbd85f:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd883;}
L1bbd870:;
M32(0x3ef6f08u,0)=edi;
ebx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd889;
L1bbd883:;
eax=M32(esi,40);
ebx=(eax+ebx*8);
L1bbd889:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd8a1;}
L1bbd891:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd8a1:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd8b9;}
L1bbd8a6:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd8c2;
L1bbd8b9:;
eax=M32(esi,40);
ecx=M32(ebp-0x4u,0);
eax=(eax+ecx*8);
L1bbd8c2:;
x0=v_q(M64(ebp-0x30u,0));
ecx=esi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,v_q(M64(ebx,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x1bbd8e9)g_esp=esp;eax=f_1b8ea80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L1bbd8ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbd900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bbd900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,28),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdc8f;}
L1bbd915:;
ebx=0x3u;

L1bbd920:;
x5=v_q(M64(esi,136));
eax=(ebx-0x2u);
x6=v_q(M64(esi,144));
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd93c;}
L1bbd938:;
M8(esi,24)=0x1u;
L1bbd93c:;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd962;}
L1bbd94d:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x4u,0)=0x3ef6f08u;
goto L1bbd96e;
L1bbd962:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0xfffffff0u;
M32(ebp-0x4u,0)=eax;
L1bbd96e:;
eax=(ebx-0x3u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd986;}
L1bbd976:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd986:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd99e;}
L1bbd98b:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbd9a7;
L1bbd99e:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0xffffffe8u;
L1bbd9a7:;
x5=S_addsd(x5,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
x6=S_addsd(x6,v_q(M64(eax,0)));
M64(ebp-0x18u,0)=v_lo64(x5);
M64(ebp-0x10u,0)=v_lo64(x6);
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd9d1;}
L1bbd9c1:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbd9d1:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbd9eb;}
L1bbd9d6:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x4u,0)=0x3ef6f08u;
goto L1bbd9f4;
L1bbd9eb:;
eax=M32(esi,40);
eax=(eax+ebx*8);
M32(ebp-0x4u,0)=eax;
L1bbd9f4:;
eax=(ebx-0x1u);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbda0c;}
L1bbd9fc:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbda0c:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbda24;}
L1bbda11:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbda2d;
L1bbda24:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0xfffffff8u;
L1bbda2d:;
x2=x5;
x4=x6;
x2=S_addsd(x2,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
x4=S_addsd(x4,v_q(M64(eax,0)));
eax=(ebx+2);
M64(ebp-0x28u,0)=v_lo64(x2);
M64(ebp-0x20u,0)=v_lo64(x4);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbda60;}
L1bbda50:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbda60:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbda7a;}
L1bbda65:;
M32(0x3ef6f08u,0)=edi;
M32(0x3ef6f0cu,0)=ecx;
M32(ebp-0x4u,0)=0x3ef6f08u;
goto L1bbda86;
L1bbda7a:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x10u;
M32(ebp-0x4u,0)=eax;
L1bbda86:;
eax=(ebx+1);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbda9e;}
L1bbda8e:;
M8(esi,24)=0x1u;
ecx=M32(0x2a103fcu,0);
edi=M32(0x2a103f8u,0);
L1bbda9e:;
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdab6;}
L1bbdaa3:;
M32(0x3ef6f08u,0)=edi;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbdabf;
L1bbdab6:;
eax=M32(esi,40);
eax=(eax+ebx*8);
eax=eax+0x8u;
L1bbdabf:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
x1=S_addsd(x1,v_q(M64(eax,0)));
eax=M32(ebp-0x4u,0);
x3=x4;
x3=S_addsd(x3,v_q(M64(eax,0)));
if((fa!=fb)){goto L1bbdb60;}
L1bbdad9:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbdafd;}
L1bbdaeb:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbdafd:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdb1e;}
L1bbdb0c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbdb1e:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbdb3f;}
L1bbdb2d:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbdb3f:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdb60;}
L1bbdb4e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbdb60:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
if((!(da>db))){goto L1bbdb77;}
L1bbdb71:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbdb77:;
{double a=v_g(x5),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdb84;}
L1bbdb7e:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbdb84:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
if((!(da>db))){goto L1bbdb9b;}
L1bbdb95:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbdb9b:;
{double a=v_g(x6),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdba8;}
L1bbdba2:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbdba8:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
if((!(da>db))){goto L1bbdbbf;}
L1bbdbb9:;
M32(edx,8)=ecx;
M32(edx,12)=eax;
L1bbdbbf:;
{double a=v_g(x2),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdbcc;}
L1bbdbc6:;
M32(edx,24)=ecx;
M32(edx,28)=eax;
L1bbdbcc:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
if((!(da>db))){goto L1bbdbe3;}
L1bbdbdd:;
M32(edx,16)=ecx;
M32(edx,20)=eax;
L1bbdbe3:;
{double a=v_g(x4),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdbf0;}
L1bbdbea:;
M32(edx,32)=ecx;
M32(edx,36)=eax;
L1bbdbf0:;
M64(esi,136)=v_lo64(x1);
M64(esi,144)=v_lo64(x3);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1bbdc1d;}
L1bbdc0b:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbdc1d:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdc3e;}
L1bbdc2c:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbdc3e:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbdc5f;}
L1bbdc4d:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbdc5f:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdc80;}
L1bbdc6e:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbdc80:;
ebx=ebx+0x6u;
eax=(ebx+3);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbd920;}
L1bbdc8f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbdca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bbdca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
ecx=M32(esi,28);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdf9e;}
L1bbdcb9:;
ebx=(edi+1);

L1bbdcc0:;
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdcd4;}
L1bbdcd0:;
M8(esi,24)=0x1u;
L1bbdcd4:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdcf6;}
L1bbdcd9:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbdcfc;
L1bbdcf6:;
eax=M32(esi,40);
eax=(eax+edi*8);
L1bbdcfc:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bbdd9a;}
L1bbdd13:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbdd37;}
L1bbdd25:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbdd37:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdd58;}
L1bbdd46:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbdd58:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbdd79;}
L1bbdd67:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbdd79:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdd9a;}
L1bbdd88:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbdd9a:;
x0=MV(ebp-0x10u,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbddc6;}
L1bbddb4:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbddc6:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdde7;}
L1bbddd5:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbdde7:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbde08;}
L1bbddf6:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbde08:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbde29;}
L1bbde17:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbde29:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbde32;}
L1bbde2e:;
M8(esi,24)=0x1u;
L1bbde32:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbde54;}
L1bbde37:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbde5d;
L1bbde54:;
eax=M32(esi,40);
eax=(eax+edi*8);
eax=eax+0x8u;
L1bbde5d:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bbdefb;}
L1bbde74:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbde98;}
L1bbde86:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbde98:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdeb9;}
L1bbdea7:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbdeb9:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbdeda;}
L1bbdec8:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbdeda:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdefb;}
L1bbdee9:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbdefb:;
x0=MV(ebp-0x10u,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbdf27;}
L1bbdf15:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbdf27:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbdf48;}
L1bbdf36:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbdf48:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbdf69;}
L1bbdf57:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbdf69:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbdf8a;}
L1bbdf78:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbdf8a:;
ecx=M32(esi,28);
ebx=ebx+0x2u;
edi=edi+0x2u;
eax=(ebx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbdcc0;}
L1bbdf9e:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbdffa;}
L1bbdfa2:;
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdfb6;}
L1bbdfb2:;
M8(esi,24)=0x1u;
L1bbdfb6:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbdfd8;}
L1bbdfbb:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbdfde;
L1bbdfd8:;
eax=M32(esi,40);
eax=(eax+edi*8);
L1bbdfde:;
x0=v_q(M64(ebp-0x8u,0));
ecx=esi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x8u,0)=v_lo64(x0);
CP(0x1bbdff7)g_esp=esp;eax=f_1b8ea80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L1bbdffa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbe010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1bbe010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
ecx=M32(esi,28);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe30e;}
L1bbe029:;
ebx=(edi+1);

L1bbe030:;
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe044;}
L1bbe040:;
M8(esi,24)=0x1u;
L1bbe044:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe066;}
L1bbe049:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbe06c;
L1bbe066:;
eax=M32(esi,40);
eax=(eax+edi*8);
L1bbe06c:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bbe10a;}
L1bbe083:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbe0a7;}
L1bbe095:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbe0a7:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbe0c8;}
L1bbe0b6:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbe0c8:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbe0e9;}
L1bbe0d7:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbe0e9:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbe10a;}
L1bbe0f8:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbe10a:;
x0=MV(ebp-0x10u,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbe136;}
L1bbe124:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbe136:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbe157;}
L1bbe145:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbe157:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbe178;}
L1bbe166:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbe178:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbe199;}
L1bbe187:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbe199:;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe1a2;}
L1bbe19e:;
M8(esi,24)=0x1u;
L1bbe1a2:;
{u32 a=ebx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe1c4;}
L1bbe1a7:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbe1cd;
L1bbe1c4:;
eax=M32(esi,40);
eax=(eax+edi*8);
eax=eax+0x8u;
L1bbe1cd:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ebp-0x8u,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
if((fa!=fb)){goto L1bbe26b;}
L1bbe1e4:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbe208;}
L1bbe1f6:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbe208:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbe229;}
L1bbe217:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbe229:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbe24a;}
L1bbe238:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbe24a:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbe26b;}
L1bbe259:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbe26b:;
x0=MV(ebp-0x10u,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1bbe297;}
L1bbe285:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1bbe297:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1bbe2b8;}
L1bbe2a6:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1bbe2b8:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1bbe2d9;}
L1bbe2c7:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1bbe2d9:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1bbe2fa;}
L1bbe2e8:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1bbe2fa:;
ecx=M32(esi,28);
ebx=ebx+0x2u;
edi=edi+0x2u;
eax=(ebx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbe030;}
L1bbe30e:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe36a;}
L1bbe312:;
x0=MV(esi,136);
MV(ebp-0x10u,0)=x0;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe326;}
L1bbe322:;
M8(esi,24)=0x1u;
L1bbe326:;
{u32 a=edi,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe348;}
L1bbe32b:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
goto L1bbe34e;
L1bbe348:;
eax=M32(esi,40);
eax=(eax+edi*8);
L1bbe34e:;
x0=v_q(M64(ebp-0x10u,0));
ecx=esi;
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x0);
CP(0x1bbe367)g_esp=esp;eax=f_1b8ea80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L1bbe36a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bbe380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbe380:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbe38a;}
L1bbe386:;
M8(ecx,44)=0x1u;
L1bbe38a:;
eax=M32(ecx,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bbe3a2;}
L1bbe391:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,100)=eax;
{u32 a=eax,b=M32(ecx,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe3a6;}
L1bbe39a:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,112);
goto L1bbe3c7;
L1bbe3a2:;
M8(ecx,96)=0x1u;
L1bbe3a6:;
x0=MV(0x2a103f8u,0);
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
L1bbe3c7:;
x0=MV(eax,0);
MV(ecx,48)=x0;
x0=MV(eax,16);
MV(ecx,64)=x0;
x0=MV(ecx,48);
MV(ecx,0)=x0;
x0=v_q(M64(ecx,64));
M64(ecx,16)=v_lo64(x0);
esp+=4;return eax;
}
u32 f_1bbe3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbe3f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bbe425;}
L1bbe414:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe429;}
L1bbe41d:;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bbe444;
L1bbe425:;
M8(esi,24)=0x1u;
L1bbe429:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1bbe444:;
edi=S_tt(MD(eax,0));
edx=M32(ebx,8);
{u32 b=M32(edx,0),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1bbe51b;}
L1bbe453:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bbe51b;}
L1bbe45e:;
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe51b;}
L1bbe472:;
{u32 a=M32(esi,100),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe51b;}
L1bbe47c:;
x0=MV(esi,0);
MV(esi,48)=x0;
x0=v_q(M64(esi,16));
M64(esi,64)=v_lo64(x0);
ecx=M32(esi,100);
{u32 a=ecx,b=M32(esi,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe4b4;}
L1bbe495:;
x0=MV(esi,48);
eax=(ecx+1);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=MV(esi,64);
M32(esi,100)=eax;
eax=M32(esi,112);
MV(eax+ecx,0)=x0;
MV(eax+ecx,16)=x1;
goto L1bbe4b8;
L1bbe4b4:;
M8(esi,96)=0x1u;
L1bbe4b8:;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bbe4df;}
L1bbe4bf:;
eax=M8(ecx,0);
edx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe4df;}
L1bbe4cf:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1bbe4d9)g_esp=esp;eax=f_1baf4d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x1=MV(ebp-0x20u,0);
goto L1bbe4e6;
L1bbe4df:;
x1=MV(0x2a103f8u,0);
L1bbe4e6:;
eax=M32(ebx,12);
M32(ebp-0x10u,0)=0x0u;
M8(ebp-0xcu,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
MV(esi,48)=x1;
M32(esi,72)=eax;
M64(esi,64)=v_lo64(x0);
M32(esi,76)=edi;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbe51b:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bbe530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bbe530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbe5e2;}
L1bbe544:;
ecx=M32(edx,16);
esi=M32(edx,8);
eax=(ecx+4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbe5e2;}
L1bbe555:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe564;}
L1bbe559:;
M8(edx,20)=0x1u;
esi=0x2a103f8u;
goto L1bbe569;
L1bbe564:;
esi=M32(edx,4);
esi=esi+ecx;
L1bbe569:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
esi=M32(edi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe59d;}
L1bbe58f:;
eax=(esi+1);
M32(edi,4)=eax;
eax=M32(edi,16);
eax=(eax+esi*8);
goto L1bbe5a5;
L1bbe59d:;
M8(edi,0)=0x1u;
eax=0x3ef6f08u;
L1bbe5a5:;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x398fbd0u,0)));
M64(eax,0)=v_lo64(x0);
{u8 a=M8(edx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbe5d0;}
L1bbe5bf:;
eax=M32(edx,16);
ecx=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbe5d0;}
L1bbe5c9:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbe5d7;}
L1bbe5d0:;
eax=M32(edx,8);
M8(edx,20)=0x1u;
L1bbe5d7:;
edi=M32(esp,0);esp+=4;
M32(edx,16)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bbe5e2:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bbe5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bbe5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe60a;}
L1bbe5fc:;
eax=(esi+1);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ecx,4)=eax;
esi=esi+M32(ecx,16);
goto L1bbe62e;
L1bbe60a:;
M8(ecx,0)=0x1u;
esi=0x3ef6f08u;
x0=MV(0x2a103f8u,0);
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
L1bbe62e:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+16);
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
CP(0x1bbe646)g_esp=esp;eax=f_1baf860(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp,8));
x0=S_cvtdq2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bbe660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbe660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
ebx=ebx*esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
ebx=ebx+ecx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe874;}
L1bbe682:;
eax=(edx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*esi;
ebx=(ecx+esi);
eax=eax*esi;
M32(ebp-0xcu,0)=ebx;
edx=edx+M32(ebp-0x4u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=edx;
edi=edx;
M32(ebp-0x10u,0)=eax;
ecx=ebx;
eax=eax-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ebp,12);CP(0x1bbe6af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbe6be;}
L1bbe6b6:;
eax=M32(ebp-0x14u,0);
edi=ebx;
M32(ebp-0x18u,0)=eax;
L1bbe6be:;
ebx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);CP(0x1bbe6c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbe6df;}
L1bbe6cd:;
esp-=4;M32(esp,0)=ebx;
edi=ebx;
ebx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);CP(0x1bbe6d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=ebx;}
L1bbe6df:;
ecx=M32(ebp-0x10u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbe703;}
L1bbe6e6:;
ebx=(edi+esi);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe703;}
L1bbe6ed:;
edx=ecx;
edx=edx-edi;
L1bbe6f1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(edi,0)=(u8)eax;
M8(edx+edi,0)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe6f1;}
L1bbe700:;
ecx=M32(ebp-0x10u,0);
L1bbe703:;
edi=M32(ebp-0x4u,0);
ebx=ecx;
eax=edi;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x18u,0)=ecx;
edx=edi;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe80e;}
L1bbe71d:;

L1bbe720:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);CP(0x1bbe725)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bbe780;}
L1bbe72c:;
if(!((i32)fr==0)){goto L1bbe764;}
L1bbe72e:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe75f;}
L1bbe735:;
eax=(ecx+esi);
edx=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe75f;}
L1bbe741:;
esi=edi;
edi=eax;
esi=esi-ecx;
L1bbe747:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(esi+edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe747;}
L1bbe756:;
esi=M32(ebp,8);
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
L1bbe75f:;
ecx=ecx+esi;
M32(ebp-0x14u,0)=ecx;
L1bbe764:;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+esi;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe808;}
L1bbe774:;
ecx=M32(ebp-0x10u,0);
goto L1bbe720;
L1bbe780:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edi=ebx;
ebx=ebx-esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);CP(0x1bbe78b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bbe7bc;}
L1bbe792:;
ecx=M32(ebp-0x18u,0);
ecx=ecx-esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe7be;}
L1bbe79e:;
eax=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe7be;}
L1bbe7a4:;
esi=ecx;
esi=esi-ebx;
L1bbe7a8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
M8(eax,0)=(u8)ecx;
M8(esi+eax,0)=(u8)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe7a8;}
L1bbe7b7:;
esi=M32(ebp,8);
goto L1bbe7be;
L1bbe7bc:;
if(((i32)fr<0)){goto L1bbe7c5;}
L1bbe7be:;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe780;}
L1bbe7c3:;
goto L1bbe808;
L1bbe7c5:;
edi=M32(ebp-0x8u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe7f5;}
L1bbe7cc:;
edx=edi;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe7f5;}
L1bbe7d3:;
esi=ebx;
esi=esi-edi;
edi=M32(ebp-0xcu,0);

L1bbe7e0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(esi+edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe7e0;}
L1bbe7ef:;
esi=M32(ebp,8);
edi=M32(ebp-0x8u,0);
L1bbe7f5:;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+esi;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe720;}
L1bbe808:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x4u,0);
L1bbe80e:;
edi=ebx;
ecx=eax;
edi=edi-edx;
edx=edx-eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bbe81c)g_esp=esp;eax=f_1b7ff40(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x18u,0);
esi=M32(ebp-0x18u,0);
esi=esi-ebx;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=ebx;
CP(0x1bbe831)g_esp=esp;eax=f_1b7ff40(ecx,edx);esp+=4;
ecx=M32(ebp,8);
edx=0;
eax=edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bbe838);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x1bbe848)g_esp=esp;eax=f_1bbe660(ecx,edx);esp+=4;edx=RG(edx);
edx=0;
eax=esi;
esi=M32(ebp,8);
ecx=ebx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bbe851);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=ecx-M32(ebp-0x18u,0);
esp=esp+0x10u;
ecx=ecx+M32(ebp-0x1cu,0);
edx=eax;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
ebx=ebx*esi;
ebx=ebx+ecx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe682;}
L1bbe874:;
eax=(ecx+esi);
M32(ebp,8)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe8cc;}
L1bbe87e:;

L1bbe880:;
edi=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbe8c3;}
L1bbe886:;
ebx=edi;
ebx=ebx-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);CP(0x1bbe88f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbe8ba;}
L1bbe896:;
edx=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe8af;}
L1bbe89c:;

L1bbe8a0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(esi+edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe8a0;}
L1bbe8af:;
ecx=M32(ebp-0x4u,0);
edi=ebx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbe886;}
L1bbe8b8:;
goto L1bbe8bd;
L1bbe8ba:;
ecx=M32(ebp-0x4u,0);
L1bbe8bd:;
eax=M32(ebp,8);
ebx=M32(ebp-0x1cu,0);
L1bbe8c3:;
eax=eax+esi;
M32(ebp,8)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe880;}
L1bbe8cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bbe8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbe8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
edx=M32(ebp,16);
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+eax*2);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbeaea;}
L1bbe902:;
ecx=(eax-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi+ecx*2);
ebx=(esi+2);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=(esi+eax*2);
M32(ebp-0x8u,0)=ebx;
esi=eax;
M32(ebp-0x1cu,0)=eax;
edi=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1bbe925)g_esp=esp;eax=f_1b949c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbe931;}
L1bbe92c:;
edi=M32(ebp-0x1cu,0);
esi=ebx;
L1bbe931:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0xcu,0);
ebx=ebx+0xfffffffeu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1bbe941)g_esp=esp;eax=f_1b949c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbe95c;}
L1bbe948:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1bbe954)g_esp=esp;eax=f_1b949c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=edi;}
L1bbe95c:;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbe982;}
L1bbe963:;
edi=(esi+2);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe982;}
L1bbe96a:;
edx=eax;
edx=edx-esi;

L1bbe970:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esi,0)=(u8)eax;
M8(edx+esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe970;}
L1bbe97f:;
eax=M32(ebp-0xcu,0);
L1bbe982:;
ecx=M32(ebp-0x4u,0);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
esi=ecx;
M32(ebp-0x10u,0)=esi;
edx=ecx;
M32(ebp-0x14u,0)=edx;
edi=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbea90;}
L1bbe99e:;

L1bbe9a0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bbe9aa)g_esp=esp;eax=f_1b949c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bbea02;}
L1bbe9b1:;
if(!((i32)fr==0)){goto L1bbe9eb;}
L1bbe9b3:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe9e5;}
L1bbe9ba:;
eax=(ecx+2);
edx=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe9e5;}
L1bbe9c6:;
ebx=esi;
esi=eax;
ebx=ebx-ecx;

L1bbe9d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(ebx+edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe9d0;}
L1bbe9df:;
esi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
L1bbe9e5:;
ecx=ecx+0x2u;
M32(ebp-0x14u,0)=ecx;
L1bbe9eb:;
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x2u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbea87;}
L1bbe9fd:;
eax=M32(ebp-0xcu,0);
goto L1bbe9a0;
L1bbea02:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ebx=edi;
edi=edi-0x2u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1bbea13)g_esp=esp;eax=f_1b949c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bbea45;}
L1bbea1a:;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-0x2u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbea47;}
L1bbea27:;
eax=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbea47;}
L1bbea2d:;
esi=ecx;
esi=esi-edi;
L1bbea31:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
M8(eax,0)=(u8)ecx;
M8(esi+eax,0)=(u8)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbea31;}
L1bbea40:;
esi=M32(ebp-0x10u,0);
goto L1bbea47;
L1bbea45:;
if(((i32)fr<0)){goto L1bbea4d;}
L1bbea47:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbea02;}
L1bbea4b:;
goto L1bbea87;
L1bbea4d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbea72;}
L1bbea51:;
edx=esi;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbea72;}
L1bbea58:;
ebx=edi;
ebx=ebx-esi;
esi=M32(ebp-0x8u,0);

L1bbea60:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(ebx+edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbea60;}
L1bbea6f:;
esi=M32(ebp-0x10u,0);
L1bbea72:;
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x2u;
eax=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbe9a0;}
L1bbea87:;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
L1bbea90:;
esi=edi;
esi=esi-edx;
edx=edx-ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1bbea9c)g_esp=esp;eax=f_1b7ff40(ecx,edx);esp+=4;
eax=M32(ebp-0x18u,0);
edx=ebx;
eax=eax-ebx;
edx=edx-edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x20u,0)=edx;
CP(0x1bbeab0)g_esp=esp;eax=f_1b7ff40(ecx,edx);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1b949c0u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=0x2u;
edx=esi;
CP(0x1bbeac6)g_esp=esp;eax=f_1bbe8e0(ecx,edx);esp+=4;
eax=M32(ebp-0x20u,0);
esi=edi;
edx=M32(ebp,16);
esi=esi-ebx;
esi=esi+M32(ebp-0x18u,0);
esp=esp+0x14u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=esi;
ecx=(esi+eax*2);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbe902;}
L1bbeaea:;
edi=(esi+2);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbeb53;}
L1bbeaf4:;
eax=M32(ebp-0x4u,0);
L1bbeaf7:;
esi=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbeb46;}
L1bbeafd:;

L1bbeb00:;
esp-=4;M32(esp,0)=edx;
ebx=(esi-0x2u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbeb0b)g_esp=esp;eax=f_1b949c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbeb3d;}
L1bbeb12:;
edx=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbeb2f;}
L1bbeb18:;
edi=esi;
edi=edi-ebx;

L1bbeb20:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(edi+edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbeb20;}
L1bbeb2f:;
eax=M32(ebp-0x4u,0);
esi=ebx;
edx=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbeb00;}
L1bbeb3b:;
goto L1bbeb40;
L1bbeb3d:;
eax=M32(ebp-0x4u,0);
L1bbeb40:;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
L1bbeb46:;
edx=M32(ebp,16);
edi=edi+0x2u;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbeaf7;}
L1bbeb53:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bbeb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1bbeb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=ebx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if(((i32)(fa-fb)<0)){goto L1bbeba1;}
L1bbeb77:;
eax=M32(ebp,8);
edi=M32(eax,0);

L1bbeb80:;
eax=(edx+esi);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*8);
{u32 a=edi,b=M32(ebx+ecx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(ebx+ecx*4);
if((ca>=cb)){goto L1bbeb95;}
L1bbeb90:;
edx=(eax-0x1u);
goto L1bbeb9a;
L1bbeb95:;
if((fa<=fb)){goto L1bbebac;}
L1bbeb97:;
esi=(eax+1);
L1bbeb9a:;
ebx=M32(ebp-0x4u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bbeb80;}
L1bbeba1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1bbebac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1bbebc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbebc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bbebd4)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbecf7;}
L1bbebdc:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
ecx=edi;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(esi+2);
esp-=4;M32(esp,0)=eax;
CP(0x1bbebf9)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbecf7;}
L1bbec01:;
ecx=M8(esi,0);
ebx=0x0u;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bbecec;}
L1bbec1b:;
esi=esi+0x6u;
M32(ebp-0x4u,0)=0x3910ef0u;
L1bbec25:;
eax=M32(ebp,12);
ecx=(esi-0x4u);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbec54;}
L1bbec35:;
eax=M32(edi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbec54;}
L1bbec3c:;
eax=eax-ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbec54;}
L1bbec43:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbec54;}
L1bbec50:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1bbec56;
L1bbec54:;
edx=(edx&0xffffff00u)|(u8)(0);
L1bbec56:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
ecx=(esi-0x4u);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbec8c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbecf7;}
L1bbec93:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1bbec9e)g_esp=esp;eax=f_1bc4850(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbecf7;}
L1bbeca2:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbecdf;}
L1bbecbb:;
esp-=4;M32(esp,0)=ecx;
ecx=(u16)ecx;
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1bbecc8)g_esp=esp;eax=f_1b81ca0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbecdf;}
L1bbeccc:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbecd6)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbecf7;}
L1bbecda:;
M16(esi,0)=0x0u;
L1bbecdf:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x6u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbec25;}
L1bbecec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1bbecf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1bbed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbed10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbed41;}
L1bbed22:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbed41;}
L1bbed29:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbed41;}
L1bbed30:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbed41;}
L1bbed3d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbed43;
L1bbed41:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbed43:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbed78)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbedf4;}
L1bbed7f:;
ecx=M8(esi,0);
eax=0x100u;
ebx=M32(ebp,12);
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbedab;}
L1bbed9b:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbeda7)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbedf4;}
L1bbedab:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbedeb;}
L1bbedc4:;
eax=M32(ebp,16);
ecx=(u16)ecx;
ecx=ecx+ebx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1bbedd4)g_esp=esp;eax=f_1b81f80(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbedeb;}
L1bbedd8:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbede2)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbedf4;}
L1bbede6:;
M16(esi,0)=0x0u;
L1bbedeb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bbedf4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1bbee00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bbee00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x1bbee0e)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbee38;}
L1bbee12:;
edx=M8(esi,0);
eax=M8(esi,1);
ecx=M32(ebp,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(esi+2);
edx=edx+edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bbee2d)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbee38;}
L1bbee31:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bbee38:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bbee40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbee40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M8(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,1);
ebx=0;
esp-=4;M32(esp,0)=edi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(ecx+2);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x4u,0)=edi;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1bbeea4;}
L1bbee5e:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ebp,8)=eax;
L1bbee66:;
eax=(esi+ebx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*2);
edx=M8(edi+ecx*2,0);
edi=(edi+ecx*2);
ecx=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbee88;}
L1bbee83:;
esi=(eax-0x1u);
goto L1bbee9d;
L1bbee88:;
edx=M8(edi,2);
ecx=M8(edi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bbeeb0;}
L1bbee9a:;
ebx=(eax+1);
L1bbee9d:;
edi=M32(ebp-0x4u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bbee66;}
L1bbeea4:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbeeb0:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bbeec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbeec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bbeeda;}
L1bbeecf:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bbeed4);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbeef2;}
L1bbeeda:;
esi=esi*edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bbeee6)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbeef2;}
L1bbeeea:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bbeef2:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1bbef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbef00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbef31;}
L1bbef12:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbef31;}
L1bbef19:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbef31;}
L1bbef20:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbef31;}
L1bbef2d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbef33;
L1bbef31:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbef33:;
ebx=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
M32(ebp,8)=ebx;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbef6b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf086;}
L1bbef76:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbefaa;}
L1bbef99:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bbefa2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf086;}
L1bbefaa:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbf07d;}
L1bbefce:;
ebx=ebx+eax;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbeff4;}
L1bbefd5:;
eax=M32(edi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbeff4;}
L1bbefdc:;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbeff4;}
L1bbefe3:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbeff4;}
L1bbeff0:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbeff6;
L1bbeff4:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbeff6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(ebx+4);
edx=0x37da5a8u;
if(((i8)fr==0)){edx=M32(ebp,8);}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf029)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf069;}
L1bbf030:;
edx=M8(ebx,2);
eax=M8(ebx,3);
ecx=M8(ebx,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,1);
ecx=ecx+eax;
edx=edx*ecx;
{u32 a=edx,b=0x2aaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bbf069;}
L1bbf054:;
eax=(edx+edx*2);
ecx=edi;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
CP(0x1bbf065)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbf07d;}
L1bbf069:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf073)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf086;}
L1bbf077:;
M32(esi,0)=0x0u;
L1bbf07d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbf086:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bbf090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf0c4;}
L1bbf0a5:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf0c4;}
L1bbf0ac:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf0c4;}
L1bbf0b3:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf0c4;}
L1bbf0c0:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf0c6;
L1bbf0c4:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf0c6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf0fb)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf1ff;}
L1bbf106:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbf13a;}
L1bbf129:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bbf132)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf1ff;}
L1bbf13a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=eax;
if(((i32)fr==0)){goto L1bbf1f4;}
L1bbf161:;
ebx=ebx+eax;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bbf16b)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf1e0;}
L1bbf16f:;
ecx=M8(ebx,0);
edx=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x4u,0)=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0x1bbf18d)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf1e0;}
L1bbf191:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bbf1f4;}
L1bbf1a7:;
eax=M32(ebp-0x4u,0);

L1bbf1b0:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp,12);
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1bbf1c2)g_esp=esp;eax=f_1bd3650(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf1e0;}
L1bbf1c6:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf1b0;}
L1bbf1d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf1e0:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf1ea)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf1ff;}
L1bbf1ee:;
M32(esi,0)=0x0u;
L1bbf1f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf1ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbf210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf244;}
L1bbf225:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf244;}
L1bbf22c:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf244;}
L1bbf233:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf244;}
L1bbf240:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf246;
L1bbf244:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf246:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf27b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf3a4;}
L1bbf286:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbf2ba;}
L1bbf2a9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bbf2b2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf3a4;}
L1bbf2ba:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=eax;
if(((i32)fr==0)){goto L1bbf399;}
L1bbf2e1:;
ebx=ebx+eax;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bbf2eb)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf385;}
L1bbf2f3:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbf385;}
L1bbf30b:;
eax=(ebx+4);
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1bbf316)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf385;}
L1bbf31a:;
eax=M8(ebx,4);
ecx=M8(ebx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
ecx=edi;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(ebx+6);
esp-=4;M32(esp,0)=eax;
CP(0x1bbf338)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf385;}
L1bbf33c:;
ecx=M8(ebx,4);
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=0x0u;
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bbf399;}
L1bbf355:;
ebx=ebx+0x6u;
L1bbf358:;
eax=M32(ebp-0x4u,0);
ecx=ebx;
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bbf367)g_esp=esp;eax=f_1b82ac0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf385;}
L1bbf36b:;
eax=M32(ebp,8);
ebx=ebx+0x6u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf358;}
L1bbf37a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbf385:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf38f)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf3a4;}
L1bbf393:;
M32(esi,0)=0x0u;
L1bbf399:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbf3a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bbf3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf3e1;}
L1bbf3c2:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf3e1;}
L1bbf3c9:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf3e1;}
L1bbf3d0:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf3e1;}
L1bbf3dd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf3e3;
L1bbf3e1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf3e3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf418)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf491;}
L1bbf41f:;
ecx=M8(esi,0);
eax=0x100u;
ebx=M32(ebp,12);
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf44b;}
L1bbf43b:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbf447)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf491;}
L1bbf44b:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf488;}
L1bbf464:;
eax=(u16)ecx;
ecx=edi;
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bbf471)g_esp=esp;eax=f_1bc6900(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbf488;}
L1bbf475:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf47f)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf491;}
L1bbf483:;
M16(esi,0)=0x0u;
L1bbf488:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf491:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbf4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bbf4b4)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf610;}
L1bbf4bc:;
ecx=M8(ebx,0);
esi=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf4d6)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf610;}
L1bbf4de:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=0x0u;
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bbf605;}
L1bbf4fa:;
M32(ebp-0x4u,0)=0x3910ef0u;
L1bbf501:;
eax=M32(ebp,12);
edx=M32(edi,4);
ebx=M32(eax,0);
M32(ebp-0x8u,0)=ebx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf52f;}
L1bbf510:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf52f;}
L1bbf517:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf52f;}
L1bbf51e:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf52f;}
L1bbf52b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf531;
L1bbf52f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf531:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf562)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf610;}
L1bbf56d:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf596;}
L1bbf586:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbf592)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf610;}
L1bbf596:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf5f2;}
L1bbf5af:;
ebx=(u16)ecx;
ebx=ebx+M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bbf5bd)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf5df;}
L1bbf5c1:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ebx+2);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1bbf5db)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbf5f2;}
L1bbf5df:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf5e9)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf610;}
L1bbf5ed:;
M16(esi,0)=0x0u;
L1bbf5f2:;
eax=M32(ebp,8);
esi=esi+0x2u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf501;}
L1bbf605:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf610:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbf620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf651;}
L1bbf632:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf651;}
L1bbf639:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf651;}
L1bbf640:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf651;}
L1bbf64d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf653;
L1bbf651:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf653:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf688)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf6ff;}
L1bbf68f:;
ecx=M8(esi,0);
eax=0x100u;
ebx=M32(ebp,12);
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf6bb;}
L1bbf6ab:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbf6b7)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf6ff;}
L1bbf6bb:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf6f6;}
L1bbf6d4:;
ecx=(u16)ecx;
esp-=4;M32(esp,0)=edi;
ecx=ecx+ebx;
CP(0x1bbf6df)g_esp=esp;eax=f_1b82fc0(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbf6f6;}
L1bbf6e3:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf6ed)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf6ff;}
L1bbf6f1:;
M16(esi,0)=0x0u;
L1bbf6f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf6ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbf710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bbf724)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf857;}
L1bbf72c:;
ecx=M8(ebx,0);
esi=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf746)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf857;}
L1bbf74e:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bbf84c;}
L1bbf768:;
M32(ebp-0x4u,0)=0x3910ef0u;

L1bbf770:;
eax=M32(ebp,12);
edx=M32(edi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf79e;}
L1bbf77f:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf79e;}
L1bbf786:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf79e;}
L1bbf78d:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf79e;}
L1bbf79a:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf7a0;
L1bbf79e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf7a0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf7d1)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf857;}
L1bbf7d8:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf803;}
L1bbf7f1:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bbf7ff)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf857;}
L1bbf803:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf83f;}
L1bbf81c:;
ecx=(u16)ecx;
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1bbf828)g_esp=esp;eax=f_1b83170(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbf83f;}
L1bbf82c:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf836)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf857;}
L1bbf83a:;
M16(esi,0)=0x0u;
L1bbf83f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf770;}
L1bbf84c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf857:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbf870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bbf884)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf9c2;}
L1bbf88c:;
ecx=M8(ebx,0);
esi=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf8a6)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf9c2;}
L1bbf8ae:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bbf9b7;}
L1bbf8c8:;
M32(ebp-0x4u,0)=0x3910ef0u;

L1bbf8d0:;
eax=M32(ebp,12);
edx=M32(edi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf8fe;}
L1bbf8df:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbf8fe;}
L1bbf8e6:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf8fe;}
L1bbf8ed:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbf8fe;}
L1bbf8fa:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbf900;
L1bbf8fe:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbf900:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbf931)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf9c2;}
L1bbf93c:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf967;}
L1bbf955:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bbf963)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf9c2;}
L1bbf967:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbf9aa;}
L1bbf980:;
eax=(ebp+8);
ecx=(u16)ecx;
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=ecx;
CP(0x1bbf993)g_esp=esp;eax=f_1bbf710(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbf9aa;}
L1bbf997:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbf9a1)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbf9c2;}
L1bbf9a5:;
M16(esi,0)=0x0u;
L1bbf9aa:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbf8d0;}
L1bbf9b7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbf9c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbf9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbf9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bbf9e4)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfb3b;}
L1bbf9ec:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(esi+2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1bbfa07)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfb3b;}
L1bbfa0f:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bbfb30;}
L1bbfa2b:;
esi=esi+0x3u;
M32(ebp-0x8u,0)=0x3910ef0u;
L1bbfa35:;
eax=M32(ebp,12);
ecx=(esi-0x1u);
edx=M32(edi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfa66;}
L1bbfa47:;
eax=M32(edi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfa66;}
L1bbfa4e:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbfa66;}
L1bbfa55:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbfa66;}
L1bbfa62:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbfa68;
L1bbfa66:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbfa68:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ebx=(esi-0x1u);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x8u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+3);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbfa9c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfb3b;}
L1bbfaa7:;
ecx=M8(ebx,0);
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbfad5;}
L1bbfac6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1bbfad1)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfb3b;}
L1bbfad5:;
ecx=M8(ebx,0);
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbfb1d;}
L1bbfaf4:;
eax=eax+M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bbfaff)g_esp=esp;eax=f_1bc6900(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbfb1d;}
L1bbfb03:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bbfb0d)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfb3b;}
L1bbfb11:;
M8(ebx,0)=0x0u;
M16(esi,0)=0x0u;
M8(esi,2)=0x0u;
L1bbfb1d:;
eax=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbfa35;}
L1bbfb30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbfb3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbfb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbfb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfb81;}
L1bbfb62:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfb81;}
L1bbfb69:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbfb81;}
L1bbfb70:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbfb81;}
L1bbfb7d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbfb83;
L1bbfb81:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbfb83:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbfbb8)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfc2f;}
L1bbfbbf:;
ecx=M8(esi,0);
eax=0x100u;
ebx=M32(ebp,12);
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbfbeb;}
L1bbfbdb:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbfbe7)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfc2f;}
L1bbfbeb:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbfc26;}
L1bbfc04:;
ecx=(u16)ecx;
esp-=4;M32(esp,0)=edi;
ecx=ecx+ebx;
CP(0x1bbfc0f)g_esp=esp;eax=f_1b825a0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbfc26;}
L1bbfc13:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbfc1d)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfc2f;}
L1bbfc21:;
M16(esi,0)=0x0u;
L1bbfc26:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbfc2f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bbfc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbfc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfc71;}
L1bbfc52:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfc71;}
L1bbfc59:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbfc71;}
L1bbfc60:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbfc71;}
L1bbfc6d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbfc73;
L1bbfc71:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbfc73:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbfca8)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfd29;}
L1bbfcaf:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbfcdf;}
L1bbfcd2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bbfcdb)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfd29;}
L1bbfcdf:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbfd20;}
L1bbfcff:;
esp-=4;M32(esp,0)=edi;
ecx=(eax+ebx);
CP(0x1bbfd08)g_esp=esp;eax=f_1b829a0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbfd20;}
L1bbfd0c:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbfd16)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfd29;}
L1bbfd1a:;
M32(esi,0)=0x0u;
L1bbfd20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bbfd29:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bbfd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bbfd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x1bbfd4e)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfd79;}
L1bbfd52:;
edx=M8(esi,0);
eax=M8(esi,1);
ecx=M32(ebp,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(esi+2);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bbfd6e)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfd79;}
L1bbfd72:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bbfd79:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bbfd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbfd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esi=ecx;
CP(0x1bbfd91)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfdea;}
L1bbfd95:;
ecx=M8(esi,0);
edi=(esi+2);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bbfdaf)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfdea;}
L1bbfdb3:;
ebx=M8(esi,0);
eax=M8(esi,1);
esi=0x0u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bbfde1;}
L1bbfdc6:;
eax=M32(ebp,12);
ecx=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bbfdd5)g_esp=esp;eax=f_1bbf3b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbfdea;}
L1bbfdd9:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x2u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbfdc6;}
L1bbfde1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbfdea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bbfe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bbfe00:;
esp-=4;M32(esp,0)=esi;
esi=M8(edx,0);
eax=0x100u;
esi=esi*eax;
eax=M8(edx,1);
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bbfe21;}
L1bbfe1a:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bbfe21:;
eax=(u16)esi;
eax=eax+M32(ecx,0);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bbfe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bbfe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfe61;}
L1bbfe42:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bbfe61;}
L1bbfe49:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bbfe61;}
L1bbfe50:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bbfe61;}
L1bbfe5d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bbfe63;
L1bbfe61:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bbfe63:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bbfe98)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbff0f;}
L1bbfe9f:;
ecx=M8(esi,0);
eax=0x100u;
ebx=M32(ebp,12);
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbfecb;}
L1bbfebb:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1bbfec7)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbff0f;}
L1bbfecb:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bbff06;}
L1bbfee4:;
ecx=(u16)ecx;
esp-=4;M32(esp,0)=edi;
ecx=ecx+ebx;
CP(0x1bbfeef)g_esp=esp;eax=f_1b86830(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bbff06;}
L1bbfef3:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bbfefd)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bbff0f;}
L1bbff01:;
M16(esi,0)=0x0u;
L1bbff06:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bbff0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
