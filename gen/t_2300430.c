#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_70f940(u32,u32);
u32 f_710bb0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_72f470(u32,u32);
u32 f_730c20(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_a53e30(u32,u32);
u32 f_a54f10(u32,u32);
u32 f_a553a0(u32,u32);
u32 f_a57e80(u32,u32);
u32 f_be0680(u32,u32);
u32 f_228d260(u32,u32);
u32 f_228d960(u32,u32);
u32 f_228eb40(u32,u32);
u32 f_2290ae0(u32,u32);
u32 f_2290bf0(u32,u32);
u32 f_22f8950(u32,u32);
u32 f_22fe870(u32,u32);
u32 f_22feb10(u32,u32);
u32 f_2301590(u32,u32);
u32 f_2301610(u32,u32);
u32 f_2302690(u32,u32);
u32 f_23029d0(u32,u32);
u32 f_2302a20(u32,u32);
u32 f_2302ba0(u32,u32);
u32 f_2303090(u32,u32);
u32 f_23033a0(u32,u32);
u32 f_2303580(u32,u32);
u32 f_23037e0(u32,u32);
u32 f_2303950(u32,u32);
u32 f_2303a70(u32,u32);
u32 f_2303bf0(u32,u32);
u32 f_2303db0(u32,u32);
u32 f_2304700(u32,u32);
u32 f_2304900(u32,u32);
u32 f_2304ac0(u32,u32);
u32 f_2304b80(u32,u32);
u32 f_2304df0(u32,u32);
u32 f_23055d0(u32,u32);
u32 f_2305750(u32,u32);
u32 f_23061e0(u32,u32);
u32 f_2306250(u32,u32);
u32 f_23062c0(u32,u32);
u32 f_2306300(u32,u32);
u32 f_2306330(u32,u32);
u32 f_2306e40(u32,u32);
u32 f_2306f70(u32,u32);
u32 f_2307230(u32,u32);
u32 f_23072d0(u32,u32);
u32 f_2307350(u32,u32);
u32 f_2307530(u32,u32);
u32 f_2307620(u32,u32);
u32 f_23078d0(u32,u32);
u32 f_2308150(u32,u32);
u32 f_2308dc0(u32,u32);
u32 f_23091f0(u32,u32);
u32 f_2309290(u32,u32);
u32 f_2309380(u32,u32);
u32 f_2309630(u32,u32);
u32 f_230a980(u32,u32);
u32 f_230aab0(u32,u32);
u32 f_230ba60(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_2300430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2300430:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x178u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
CP(0x2300458)g_esp=esp;eax=f_2301590(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,4);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=esi,b=M32(edi,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2300497;}
L230046e:;
eax=M32(edi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2300480;}
L2300475:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230047d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2300480:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2300490;}
L2300484:;
ecx=esi;
CP(0x230048b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,88)=eax;
goto L2300497;
L2300490:;
M32(edi,88)=0x0u;
L2300497:;
ecx=M32(ebp-0x10u,0);
M32(edi,92)=esi;
{u32 a=ecx,b=M32(edi,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23004cf;}
L23004a2:;
eax=M32(edi,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23004b7;}
L23004a9:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x23004b1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
L23004b7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23004c8;}
L23004bb:;
CP(0x23004c0)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(edi,96)=eax;
goto L23004cf;
L23004c8:;
M32(edi,96)=0x0u;
L23004cf:;
edx=M32(ebp-0x4u,0);
M32(edi,100)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230096c;}
L23004dd:;
eax=(edx-0x1u);
esi=eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L230096c;}
L23004f0:;
ecx=ecx-edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;

L2300500:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230063d;}
L2300508:;
edx=M32(edi,4);
eax=edx;
ecx=M32(edi,0);
eax=eax*esi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x2cu,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xb4u,0)=esi;
M32(ebp-0x94u,0)=edx;
eax=(ecx+eax*8);
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x40u,0)=eax;
x0=MV(ebp-0x40u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0xb8u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x18u,0);
MV(ebp-0xacu,0)=x0;
M32(ebp-0x88u,0)=edx;
x0=v_q(M64(ebp-0x30u,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
M32(ebp-0x10cu,0)=edx;
M32(ebp-0xd4u,0)=edx;
eax=(ecx+eax*8);
ecx=(ebp-0xdcu);
M32(ebp-0x114u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0xf8u,0)=ecx;
ecx=(ebp-0x114u);
M32(ebp-0xf4u,0)=ecx;
ecx=(ebp-0x1du);
M32(ebp-0xf0u,0)=ecx;
ecx=(ebp-0xb8u);
M32(ebp-0xecu,0)=ecx;
ecx=esi;
M32(ebp-0xdcu,0)=eax;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23005cd;}
L23005c0:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L23005cd:;
eax=ecx;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23005da;}
L23005d7:;
eax=eax+0x1u;
L23005da:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xf8u);
M32(ebp-0xcu,0)=eax;
CP(0x23005f0)g_esp=esp;eax=f_2302ba0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300629;}
L23005fa:;

L2300600:;
eax=M32(ebp-0xdcu,0);
ecx=M32(ebp-0x114u,0);
x0=MV(eax+esi*8,0);
x1=MV(ecx+esi*8,0);
MV(ecx+esi*8,0)=x0;
eax=M32(ebp-0xdcu,0);
MV(eax+esi*8,0)=x1;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300600;}
L2300629:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xf8u);
CP(0x2300637)g_esp=esp;eax=f_2302ba0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x4u;
L230063d:;
eax=M32(ebp-0x14u,0);
ecx=(esi*8);
edi=M32(edi,0);
edi=edi+ecx;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
esi=M32(eax,8);
edx=M32(eax,4);
M32(ebp-0x30u,0)=ecx;
ecx=edx;
M32(ebp-0x38u,0)=esi;
esi=esi-M32(ebp-0x1cu,0);
ecx=ecx*esi;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x40u,0)=edi;
x0=MV(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x1u;
MV(ebp-0x74u,0)=x0;
M32(ebp-0x54u,0)=esi;
x0=v_q(M64(ebp-0x30u,0));
eax=(edi+ecx*8);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x78u,0)=eax;
eax=(edx+ecx);
eax=(edi+eax*8);
M64(ebp-0x64u,0)=v_lo64(x0);
x0=MV(ebp-0x80u,0);
edi=M32(ebp-0x14u,0);
ecx=(ebp-0x80u);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0xc8u,0)=eax;
eax=(ebp-0x128u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,88);
eax=eax+M32(ebp-0x4u,0);
MV(ebp-0xc4u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebp-0x70u,0);
eax=(ebp-0xd0u);
M32(ebp-0x50u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0xb4u,0)=x0;
M32(ebp-0x94u,0)=0x1u;
x0=MV(ebp-0x60u,0);
M32(ebp-0x8cu,0)=0x1u;
M32(ebp-0x88u,0)=0x1u;
MV(ebp-0xa4u,0)=x0;
CP(0x2300715)g_esp=esp;eax=f_2302690(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x18u,0);
eax=eax*M32(edi,4);
esi=M32(ebp-0x8u,0);
ecx=M32(edi,0);
x0=v_q(M64(ebp-0x128u,0));
eax=eax+esi;
M64(ecx+eax*8,0)=v_lo64(x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230081f;}
L2300738:;
edi=M32(edi,8);
edx=edi;
ecx=M32(ebp-0x14u,0);
edx=edx-M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x68u,0)=edi;
esi=M32(ecx,4);
eax=esi;
ecx=M32(ecx,0);
eax=eax*edx;
edx=M32(ebp-0x10u,0);
edi=edi-edx;
M32(ebp-0x94u,0)=edi;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0xb8u,0)=edx;
M32(ebp-0x9cu,0)=0x1u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=esi;
eax=(ecx+eax*8);
M32(ebp-0x140u,0)=0x1u;
ecx=ecx+M32(ebp-0x4u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x60u,0)=eax;
eax=edi;
edi=M32(ebp-0x14u,0);
eax=eax*esi;
M32(ebp-0x70u,0)=ecx;
x0=MV(ebp-0x70u,0);
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
MV(ebp-0xb4u,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
eax=(ecx+eax*8);
M64(ebp-0xa4u,0)=v_lo64(x0);
M32(ebp-0xc0u,0)=eax;
ecx=(ebp-0x40u);
x0=MV(ebp-0xc0u,0);
eax=M32(edi,88);
eax=eax+M32(ebp-0x4u,0);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0xb0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x160u,0)=x0;
eax=(ebp-0x170u);
x0=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x150u,0)=x0;
CP(0x230081c)g_esp=esp;eax=f_2301610(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x8u,0);
L230081f:;
eax=M32(ebp-0x18u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2300960;}
L230082a:;
edx=M32(edi,4);
eax=edx;
ecx=M32(edi,0);
eax=eax*esi;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x5cu,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xb4u,0)=esi;
M32(ebp-0x94u,0)=edx;
eax=(ecx+eax*8);
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x70u,0)=eax;
x0=MV(ebp-0x70u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0xb8u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x18u,0);
MV(ebp-0xacu,0)=x0;
M32(ebp-0x88u,0)=edx;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
M32(ebp-0x118u,0)=edx;
M32(ebp-0xe0u,0)=edx;
eax=(ecx+eax*8);
ecx=(ebp-0xe8u);
M32(ebp-0x120u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x108u,0)=ecx;
ecx=(ebp-0x120u);
M32(ebp-0x104u,0)=ecx;
ecx=(ebp-0x1eu);
M32(ebp-0x100u,0)=ecx;
ecx=(ebp-0xb8u);
M32(ebp-0xfcu,0)=ecx;
ecx=esi;
M32(ebp-0xe8u,0)=eax;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23008ef;}
L23008e2:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L23008ef:;
eax=ecx;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23008fc;}
L23008f9:;
eax=eax+0x1u;
L23008fc:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x108u);
M32(ebp-0xcu,0)=eax;
CP(0x2300912)g_esp=esp;eax=f_2302ba0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300949;}
L230091c:;

L2300920:;
eax=M32(ebp-0xe8u,0);
ecx=M32(ebp-0x120u,0);
x0=MV(eax+esi*8,0);
x1=MV(ecx+esi*8,0);
MV(ecx+esi*8,0)=x0;
eax=M32(ebp-0xe8u,0);
MV(eax+esi*8,0)=x1;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300920;}
L2300949:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x108u);
CP(0x2300957)g_esp=esp;eax=f_2302ba0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x4u;
eax=M32(ebp-0x18u,0);
L2300960:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=esi;
if(!((i32)(fa-fb)<0)){goto L2300500;}
L230096c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2300980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2300980:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x178u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2300b89;}
L23009b2:;
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,v_q(M64(eax,0)));
eax=M32(esi,0);
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x20u,0)=ecx;
x1=S_unpcklpd(x1,x1);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x24u,0)=edi;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L2300a2e;}
L23009d7:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2300f03;}
L23009e1:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2300a0b;}
L23009e7:;

L23009f0:;
x0=x1;
eax=(eax+8);
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax-0x8u,0)=v_lo64(x0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23009f0;}
L2300a08:;
eax=M32(ebp-0xcu,0);
L2300a0b:;
esi=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(esi*8);
esi=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23009e1;}
L2300a23:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2300a2e:;
esi=edi;
{u32 b=0x80000001u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L2300a3d;}
L2300a38:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
L2300a3d:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi&0x1u;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x28u,0)=esi;
if(((i32)fr==0)){edx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2300f03;}
L2300a58:;
eax=(edi*8);
ecx=0;
edi=M32(ebp-0xcu,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x8u,0)=ecx;
eax=(edi+16);
M32(ebp-0x4u,0)=eax;
eax=0x1u;
L2300a75:;
esi=eax;
eax=0;
esi=esi-edx;
M32(ebp-0x10u,0)=eax;
esi=esi&0xfffffffeu;
esi=esi+edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300ac6;}
L2300a88:;
eax=M32(ebp-0x4u,0);
ecx=(edx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xcu,0);

L2300aa0:;
eax=(eax+32);
x0=MV(eax-0x30u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
x0=MV(eax-0x20u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2300aa0;}
L2300ac0:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
L2300ac6:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300ae9;}
L2300aca:;
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(ebp-0x10u,0);
eax=(edi+eax*8);
L2300ad4:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2300ad4;}
L2300ae9:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300b17;}
L2300aed:;
eax=M32(ebp-0x8u,0);
ecx=esi;
ecx=ecx-edx;
eax=eax+edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
x2=x1;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x2=S_unpcklpd(x2,x2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+eax*8);
L2300b04:;
x0=MV(eax,0);
eax=(eax+16);
x0=S_mulpd(x0,x2);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2300b04;}
L2300b17:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300b45;}
L2300b1c:;
eax=M32(ebp-0x8u,0);
ecx=0x1u;
eax=eax+esi;
ecx=ecx-esi;
eax=(edi+eax*8);

L2300b30:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2300b30;}
L2300b45:;
edx=edx+M32(ebp-0x28u,0);
{u32 b=0x80000001u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L2300b55;}
L2300b50:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
L2300b55:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if(((i32)fa>(i32)fb)){edx=eax;}
eax=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x24u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L2300a75;}
L2300b7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2300b89:;
x0=v_q(M64(eax,0));
x1=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2300f03;}
L2300b9e:;
eax=M32(esi,0);
x0=MV(esi,0);
eax=eax+0x8u;
edi=M32(esi,8);
ecx=M32(ebx,16);
M32(ebp-0xb0u,0)=eax;
eax=(edx-0x1u);
M32(ebp-0xacu,0)=eax;
eax=M32(esi,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x80u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0xa8u,0)=edi;
M32(ebp-0x88u,0)=0x1u;
M32(ebp-0x84u,0)=0x0u;
M64(ebp-0xc0u,0)=v_lo64(x1);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x38u,0)=edi;
x2=MV(eax,0);
x3=MV(eax,16);
x4=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x2du);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x5cu,0)=eax;
eax=edi;
MV(ebp-0xa4u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x94u,0)=v_lo64(x0);
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2300c52;}
L2300c45:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
L2300c52:;
eax=eax-edi;
ecx=(ebp-0x68u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=(edi+eax*2);
M32(ebp-0x2cu,0)=eax;
CP(0x2300c6a)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300c9a;}
L2300c74:;


L2300c80:;
x0=v_q(M64(ebp-0xc0u,0));
eax=M32(ebp-0x40u,0);
x0=S_unpcklpd(x0,x0);
MV(eax+edi*8,0)=x0;
edi=edi+0x2u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300c80;}
L2300c9a:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x68u);
CP(0x2300ca7)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
x0=v_q(M64(0x3990480u,0));
edx=(ebp-0x170u);
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x100u);
M64(ebp-0x40u,0)=v_lo64(x0);
esp=esp+0x4u;
x0=MV(ebp-0xb0u,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x140u,0)=eax;
eax=(ebp-0x40u);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x160u,0)=x0;
eax=(ebp-0x50u);
x0=MV(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x100u,0)=x2;
MV(ebp-0xf0u,0)=x3;
MV(ebp-0xe0u,0)=x4;
MV(ebp-0x150u,0)=x0;
CP(0x2300d21)g_esp=esp;eax=f_23061e0(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esi,0);
esp=esp+0x8u;
edi=M32(ebp-0x48u,0);
edx=0;
eax=M32(esi,24);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x24u,0)=edi;
MV(ebp-0xf0u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xe0u,0)=v_lo64(x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300dfd;}
L2300d5d:;
esi=M32(ebp-0xcu,0);
edi=eax;
edx=M32(ebp-0x10u,0);
eax=(eax+eax*2);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x54u,0)=edi;
eax=(esi+eax*8);
M32(ebp-0x28u,0)=eax;
eax=edx;
edx=(esi+edx*8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=edx;
eax=eax+esi;
edx=M32(ebp-0x24u,0);
edx=edx+0xfffffffcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x28u,0);

L2300da0:;
x0=v_q(M64(esi,0));
x0=S_addsd(x0,v_q(M64(ecx-0x10u,0)));
edi=M32(ebp-0x4u,0);
M64(ecx-0x10u,0)=v_lo64(x0);
x0=v_q(M64(edi,0));
x0=S_addsd(x0,v_q(M64(ecx-0x8u,0)));
edi=M32(ebp-0x54u,0);
esi=esi+edi;
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(ecx-0x8u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=eax+edi;
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
x0=S_addsd(x0,v_q(M64(edx,0)));
edx=edx+edi;
M64(ecx,8)=v_lo64(x0);
ecx=ecx+0x20u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2300da0;}
L2300dee:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x38u,0);
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x10u,0);
L2300dfd:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300e36;}
L2300e01:;
esi=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x10u,0);
eax=(esi+eax*8);
esi=M32(ebp-0x8u,0);

L2300e20:;
x0=v_q(M64(ecx+edx*8,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=eax+M32(ebp-0x38u,0);
M64(ecx+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300e20;}
L2300e36:;
eax=M32(ebx,12);
ecx=0;
x0=MV(esi,0);
edx=M32(esi,8);
edi=M32(ebp-0x50u,0);
x2=v_q(M64(eax,0));
eax=M32(esi,24);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,0);
MV(ebp-0xf0u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xe0u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2300e8b;}
L2300e68:;
esi=M32(ebp-0x38u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L2300e70:;
x0=v_q(M64(eax,0));
x1=x2;
x1=S_mulsd(x1,v_q(M64(edi+ecx*8,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_subsd(x0,x1);
M64(eax,0)=v_lo64(x0);
eax=eax+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2300e70;}
L2300e8b:;
ecx=M32(ebx,8);
edx=(ebp-0x130u);
eax=M32(ebx,12);
esp=esp-0x8u;
x0=v_q(M64(eax,0));
eax=M32(ecx,4);
M64(ebp-0x118u,0)=v_lo64(x0);
x0=MV(ecx,0);
M32(ebp-0x124u,0)=eax;
eax=M32(ecx,48);
MV(ebp-0x110u,0)=x0;
M32(ebp-0xe0u,0)=eax;
x0=MV(ecx,16);
eax=M32(ebp-0x48u,0);
M32(ebp-0xd0u,0)=eax;
eax=(ebp-0xd8u);
MV(ebp-0x100u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,32);
ecx=(ebp-0xb0u);
MV(ebp-0xf0u,0)=x0;
x0=v_q(M64(ebp-0x50u,0));
M64(ebp-0xd8u,0)=v_lo64(x0);
CP(0x2300f00)g_esp=esp;eax=f_2303580(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L2300f03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2300f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2300f10:;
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
esp-=4;M32(esp,0)=0x283dbcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2a0u;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=esi;
if(((i32)(fa-fb)<0)){goto L2301572;}
L2300f59:;
edi=0;
M32(ebp-0x14u,0)=edi;

L2300f60:;
ecx=M32(edx,4);
eax=ecx;
eax=eax-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2301543;}
L2300f73:;
esi=M32(edx,8);
edx=M32(edx,24);
esi=esi-edi;
edi=ecx;
M32(ebp-0x5cu,0)=esi;
ecx=M32(ebp-0x2cu,0);
edi=edi-eax;
eax=edx;
M32(ebp-0xdcu,0)=0x0u;
eax=eax*esi;
esi=M32(ebp-0x18u,0);
ecx=M32(ecx,0);
M32(ebp-0xd8u,0)=esi;
M32(ebp-0x154u,0)=edi;
eax=eax+edi;
M32(ebp-0x60u,0)=edi;
edx=edx*esi;
eax=(ecx+eax*8);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x2cu,0);
x0=MV(eax,0);
MV(ebp-0x7cu,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(eax,24);
M64(ebp-0x6cu,0)=v_lo64(x0);
M32(ebp-0x64u,0)=eax;
eax=(ecx+edx*8);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x104u,0)=eax;
eax=(eax+edi*8);
M32(ebp-0x194u,0)=eax;
eax=M32(ebx,8);
x0=MV(edx,0);
ecx=M32(edx,4);
M32(ebp-0x100u,0)=ecx;
ecx=M32(edx,24);
eax=M32(eax,0);
MV(ebp-0xf8u,0)=x0;
M32(ebp-0xe0u,0)=ecx;
x0=v_q(M64(edx,16));
edx=M32(ebp-0x24u,0);
M64(ebp-0xe8u,0)=v_lo64(x0);
x0=MV(ebp-0x104u,0);
M32(ebp-0x190u,0)=edx;
edi=M32(ebp-0x1cu,0);
MV(ebp-0x188u,0)=x0;
M32(ebp-0x158u,0)=ecx;
x0=MV(ebp-0xf4u,0);
M32(ebp-0x250u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
MV(ebp-0x178u,0)=x0;
M32(ebp-0x2a4u,0)=edx;
x0=MV(ebp-0xe4u,0);
edx=M32(edi,8);
MV(ebp-0x168u,0)=x0;
x0=v_q(M64(eax+esi*8,0));
x0=S_xorps(x0,MV(0x399a990u,0));
M64(ebp-0x2a0u,0)=v_lo64(x0);
x0=MV(ebp-0x194u,0);
eax=M32(ecx,24);
ecx=edx;
M32(ebp-0x218u,0)=eax;
MV(ebp-0x298u,0)=x0;
x0=MV(ebp-0x184u,0);
MV(ebp-0x288u,0)=x0;
x0=MV(ebp-0x174u,0);
MV(ebp-0x278u,0)=x0;
x0=MV(ebp-0x164u,0);
MV(ebp-0x268u,0)=x0;
x0=v_q(M64(ebp-0x154u,0));
M64(ebp-0x258u,0)=v_lo64(x0);
x0=MV(ebp-0x88u,0);
MV(ebp-0x248u,0)=x0;
x0=MV(ebp-0x78u,0);
MV(ebp-0x238u,0)=x0;
x0=MV(ebp-0x68u,0);
MV(ebp-0x228u,0)=x0;
eax=M32(edi,0);
ecx=ecx*esi;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x44u,0)=esi;
esi=edi;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x140u,0)=edi;
M32(ebp-0x124u,0)=edx;
eax=(eax+ecx*8);
M32(ebp-0x118u,0)=edx;
ecx=edx;
M32(ebp-0x54u,0)=eax;
x0=MV(ebp-0x54u,0);
ecx=ecx-edi;
M32(ebp-0xbcu,0)=edx;
M32(ebp-0x11cu,0)=ecx;
MV(ebp-0x13cu,0)=x0;
x0=v_q(M64(ebp-0x44u,0));
eax=(eax+ecx*8);
M64(ebp-0x12cu,0)=v_lo64(x0);
ecx=(ebp-0xc4u);
M32(ebp-0xa8u,0)=ecx;
ecx=(ebp-0x1b0u);
M32(ebp-0xa4u,0)=ecx;
ecx=(ebp-0x2du);
M32(ebp-0xa0u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x148u,0)=eax;
ecx=(ebp-0x148u);
M64(ebp-0x1b0u,0)=v_lo64(x0);
M32(ebp-0xc4u,0)=eax;
M32(ebp-0x9cu,0)=ecx;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23011ad;}
L23011a0:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L23011ad:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23011ba;}
L23011b7:;
eax=eax+0x1u;
L23011ba:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa8u);
M32(ebp-0x24u,0)=eax;
CP(0x23011d0)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23011fd;}
L23011da:;

L23011e0:;
eax=M32(ebp-0xc4u,0);
x0=v_q(M64(ebp-0x1b0u,0));
x0=S_unpcklpd(x0,x0);
MV(eax+esi*8,0)=x0;
esi=esi+0x2u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23011e0;}
L23011fd:;
edx=ecx;
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=edi;
CP(0x230120b)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x28u);
esp=esp+0x4u;
M64(ebp-0x28u,0)=v_lo64(x0);
edx=(ebp-0x2b0u);
ecx=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x248u);
esp-=4;M32(esp,0)=eax;
CP(0x2301237)g_esp=esp;eax=f_2304ac0(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x11cu,0)=0x0u;
eax=M32(edx,8);
esi=eax;
ecx=M32(edx,4);
esi=esi-edi;
edx=M32(edx,0);
ecx=ecx-edi;
M32(ebp-0x24u,0)=eax;
eax=ecx;
eax=eax*M32(ebp-0x24u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x128u,0)=edi;
M32(ebp-0xd8u,0)=0x0u;
eax=eax+esi;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x150u,0)=esi;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x38u,0)=0x0u;
eax=(edx+eax*8);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=eax;
eax=edi;
eax=eax*M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x124u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x120u,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x174u,0)=edi;
M32(ebp-0x80u,0)=edi;
ecx=(edx+eax*8);
eax=eax+esi;
M32(ebp-0x130u,0)=ecx;
x0=MV(ebp-0x130u,0);
M32(ebp-0xecu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(edx+eax*8);
edx=M32(ebp-0x24u,0);
MV(ebp-0x170u,0)=x0;
M32(ebp-0xe0u,0)=ecx;
x0=v_q(M64(ebp-0x120u,0));
ecx=M32(ebp-0x18u,0);
M64(ebp-0x160u,0)=v_lo64(x0);
M32(ebp-0xe4u,0)=edx;
x0=MV(ebp-0xecu,0);
M32(ebp-0xdcu,0)=ecx;
M32(ebp-0x17cu,0)=eax;
MV(ebp-0x7cu,0)=x0;
M32(ebp-0x158u,0)=edx;
x0=v_q(M64(ebp-0xdcu,0));
M32(ebp-0x88u,0)=eax;
M64(ebp-0x6cu,0)=v_lo64(x0);
M32(ebp-0x64u,0)=edx;
M32(ebp-0x58u,0)=edx;
eax=0x7fffffffu;
M32(ebp-0x4u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2301350);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301585;}
L230135b:;
ecx=edi;
CP(0x2301362)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x34u,0)=edi;
eax=(ebp-0x90u);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x114u,0)=eax;
x0=(V){0,0,0,0};
eax=(ebp-0x1c0u);
M64(ebp-0x1c0u,0)=v_lo64(x0);
M32(ebp-0x110u,0)=eax;
eax=(ebp-0x2eu);
M32(ebp-0x10cu,0)=eax;
eax=(ebp-0x38u);
M32(ebp-0x108u,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x90u,0)=ecx;
edx=eax;
eax=0;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23013d4;}
L23013b5:;
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23013d4;}
L23013c4:;
x0=v_q(M64(ebp-0x1c0u,0));
ecx=M32(ebp-0x90u,0);
goto L23013b5;
L23013d4:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x114u);
CP(0x23013e0)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x38u);
M64(ebp-0x1a0u,0)=v_lo64(x0);
edx=(ebp-0x210u);
x0=MV(ebp-0x17cu,0);
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x1dcu);
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(ebp-0x210u,0)=x0;
M32(ebp-0x1e0u,0)=eax;
x0=MV(ebp-0x16cu,0);
M32(ebp-0x1c4u,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x200u,0)=x0;
eax=(ebp-0x14u);
x0=MV(ebp-0x15cu,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x1f0u,0)=x0;
x0=MV(ebp-0x54u,0);
MV(ebp-0x1dcu,0)=x0;
x0=v_q(M64(ebp-0x44u,0));
M64(ebp-0x1ccu,0)=v_lo64(x0);
CP(0x2301466)g_esp=esp;eax=f_230a980(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x88u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xc8u,0)=eax;
eax=(ebp-0xd0u);
M32(ebp-0xb8u,0)=eax;
eax=(ebp-0x98u);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0x2fu);
M32(ebp-0xb0u,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x80u,0);
esi=eax;
M32(ebp-0xd0u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23014d5;}
L23014c8:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
L23014d5:;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23014e0;}
L23014dd:;
eax=eax+0x1u;
L23014e0:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb8u);
M32(ebp-0x14u,0)=eax;
CP(0x23014f6)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230151b;}
L2301500:;
eax=M32(ebp-0x98u,0);
x0=MV(eax+esi*8,0);
eax=M32(ebp-0xd0u,0);
MV(eax+esi*8,0)=x0;
esi=esi+0x2u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301500;}
L230151b:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0xb8u);
CP(0x230152b)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2301540;}
L2301535:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x230153d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2301540:;
esi=M32(ebp-0x18u,0);
L2301543:;
eax=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
ecx=M32(eax,0);
eax=M32(ebp-0x1cu,0);
x0=v_q(M64(ecx+esi*8,0));
edx=M32(eax,0);
eax=M32(eax,8);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x18u,0)=esi;
M64(edx+eax*8,0)=v_lo64(x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2301572;}
L230156a:;
edx=M32(ebp-0x2cu,0);
goto L2300f60;
L2301572:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2301585:;
CP(0x230158a)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230158a);
}
u32 f_2301590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2301590:;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(edx,61),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23015a2;}
L230159b:;
x1=v_q(M64(edx,64));
goto L23015bc;
L23015a2:;
ecx=M32(edx,4);
{u32 a=M32(edx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(edx,8);}
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,v_q(M64(0x398f900u,0)));
L23015bc:;
x0=v_q(M64(edx,72));
g_x0=x0;CP(0x23015c6)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
edi=M32(edx,80);
x2=x0;
esi=0;
x2=S_mulsd(x2,x1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23015fd;}
L23015d6:;
eax=M32(edx,4);
ebx=(eax*8+8);
eax=M32(edx,0);
L23015e2:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x23015eb)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
ecx=0;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+ebx;
esi=esi+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23015e2;}
L23015fd:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2301610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2301610:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x1a8u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2301793;}
L2301640:;
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,v_q(M64(eax,0)));
eax=M32(esi,0);
ecx=M32(esi,24);
edx=M32(esi,4);
M32(ebp-0x24u,0)=eax;
x1=S_unpcklpd(x1,x1);
M32(ebp-0x20u,0)=ecx;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L23016ae;}
L2301662:;
edi=0;
L2301664:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230168b;}
L230166a:;

L2301670:;
x0=x1;
eax=(eax+8);
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax-0x8u,0)=v_lo64(x0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301670;}
L2301688:;
eax=M32(ebp-0x24u,0);
L230168b:;
esi=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(esi*8);
esi=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301664;}
L23016a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L23016ae:;
ecx=M32(ebp-0x24u,0);
edi=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=(ecx+16);
esi=esi-edi;
esi=esi&0xfffffffeu;
M32(ebp-0x2cu,0)=esi;
esi=esi+edi;
M32(ebp-0x20u,0)=esi;
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301713;}
L23016dc:;
esi=(edi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi*4);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x24u,0);
L23016f0:;
eax=(eax+32);
x0=MV(eax-0x30u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
x0=MV(eax-0x20u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23016f0;}
L2301710:;
esi=M32(ebp-0x8u,0);
L2301713:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301735;}
L2301717:;
eax=(ecx+esi*8);
esi=edi;
esi=esi-M32(ebp-0x8u,0);

L2301720:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2301720;}
L2301735:;
esi=M32(ebp-0x20u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301766;}
L230173c:;
esi=M32(ebp-0x2cu,0);
eax=(ecx+edi*8);
{u32 a=esi;u32 r=a-1;esi=r;}
x2=x1;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x2=S_unpcklpd(x2,x2);
{u32 a=esi;u32 r=a+1;esi=r;}

L2301750:;
x0=MV(eax,0);
eax=(eax+16);
x0=S_mulpd(x0,x2);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2301750;}
L2301763:;
esi=M32(ebp-0x20u,0);
L2301766:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301b57;}
L230176e:;
eax=(ecx+esi*8);
edx=edx-esi;
L2301773:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2301773;}
L2301788:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2301793:;
x0=v_q(M64(eax,0));
x1=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2301b57;}
L23017a8:;
ecx=M32(esi,24);
eax=M32(esi,0);
x0=MV(esi,0);
edi=M32(esi,4);
edx=M32(ebx,16);
eax=(eax+ecx*8);
M32(ebp-0x60u,0)=edx;
M32(ebp-0x130u,0)=eax;
eax=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=edi;
M32(ebp-0x128u,0)=eax;
eax=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10cu,0)=eax;
M32(ebp-0x100u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x12cu,0)=edi;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x1u;
M64(ebp-0x40u,0)=v_lo64(x1);
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x64u,0)=edi;
x2=MV(eax,0);
x3=MV(eax,16);
x4=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x6cu);
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x1u);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x44u,0)=eax;
eax=edi;
MV(ebp-0x124u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x114u,0)=v_lo64(x0);
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230185c;}
L230184f:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
L230185c:;
eax=eax-edi;
ecx=(ebp-0x50u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=(edi+eax*2);
M32(ebp-0x2cu,0)=eax;
CP(0x2301874)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301897;}
L230187e:;

L2301880:;
x0=v_q(M64(ebp-0x40u,0));
eax=M32(ebp-0x6cu,0);
x0=S_unpcklpd(x0,x0);
MV(eax+edi*8,0)=x0;
edi=edi+0x2u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301880;}
L2301897:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x50u);
CP(0x23018a4)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
x0=v_q(M64(0x3990480u,0));
edx=(ebp-0xb0u);
eax=M32(ebp-0x20u,0);
ecx=(ebp-0xf0u);
M64(ebp-0x30u,0)=v_lo64(x0);
esp=esp+0x4u;
x0=MV(ebp-0x130u,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x30u);
MV(ebp-0xf0u,0)=x0;
x0=MV(ebp-0x120u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xe0u,0)=x0;
eax=(ebp-0x60u);
x0=MV(ebp-0x110u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xb0u,0)=x2;
MV(ebp-0xa0u,0)=x3;
MV(ebp-0x90u,0)=x4;
CP(0x230191b)g_esp=esp;eax=f_2307230(ecx,edx);esp+=4;
x0=MV(esi,0);
eax=M32(esi,0);
edx=(ebp-0x6cu);
ecx=M32(esi,24);
esp=esp+0x8u;
M32(ebp-0x40u,0)=edx;
edx=(ebp-0x4cu);
M32(ebp-0x3cu,0)=edx;
edx=(ebp-0x1u);
MV(ebp-0xa4u,0)=x0;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x60u,0);
x0=v_q(M64(esi,16));
M32(ebp-0x38u,0)=edx;
edx=(ebp-0x60u);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x5cu,0);
edi=ecx;
M64(ebp-0x94u,0)=v_lo64(x0);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x34u,0)=edx;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230197a;}
L230196d:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
L230197a:;
ecx=ecx-edi;
eax=ecx;
ecx=(ebp-0x40u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=(edi+eax*2);
M32(ebp-0x2cu,0)=eax;
CP(0x2301994)g_esp=esp;eax=f_23037e0(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23019ba;}
L230199e:;

L23019a0:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x6cu,0);
x1=MV(eax+edi*8,0);
x1=S_addpd(x1,MV(ecx+edi*8,0));
MV(ecx+edi*8,0)=x1;
edi=edi+0x2u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23019a0;}
L23019ba:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x23019c5)g_esp=esp;eax=f_23037e0(ecx,edx);esp+=4;
eax=M32(ebx,12);
esp=esp+0x4u;
x0=MV(esi,0);
edx=M32(esi,0);
ecx=M32(esi,24);
x1=v_q(M64(eax,0));
eax=M32(ebp-0x60u,0);
edi=M32(esi,4);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0xc0u,0)=eax;
eax=(ebp-0x4cu);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0xe0u);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x1u);
M32(ebp-0x38u,0)=eax;
eax=(ebp-0xb0u);
M32(ebp-0xb0u,0)=edx;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0xacu,0)=edi;
M32(ebp-0x8cu,0)=ecx;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=ecx;
M64(ebp-0xd8u,0)=v_lo64(x1);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x34u,0)=eax;
MV(ebp-0xa4u,0)=x0;
x0=v_q(M64(esi,16));
esi=edi;
M64(ebp-0x94u,0)=v_lo64(x0);
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2301a6c;}
L2301a5f:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L2301a6c:;
eax=edi;
ecx=(ebp-0x40u);
eax=eax-esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*2);
CP(0x2301a83)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301ac0;}
L2301a8a:;

L2301a90:;
eax=M32(ebp-0xc8u,0);
x0=v_q(M64(ebp-0xd8u,0));
ecx=M32(ebp-0x4cu,0);
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
x2=MV(ecx+esi*8,0);
x1=S_mulpd(x1,x0);
x2=S_subpd(x2,x1);
MV(ecx+esi*8,0)=x2;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301a90;}
L2301ac0:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x40u);
CP(0x2301acd)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
ecx=(ebp-0xf0u);
esp=esp+0x4u;
x0=v_q(M64(eax,0));
eax=M32(ebp-0x5cu,0);
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebx,8);
M64(ebp-0xd8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0xd0u,0)=v_lo64(x0);
x0=MV(eax,0);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xa0u,0)=x0;
x0=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x90u,0)=x0;
CP(0x2301b40)g_esp=esp;eax=f_23029d0(ecx,0);esp+=12;
esp=esp-0x8u;
edx=eax;
ecx=(eax+56);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x130u);
CP(0x2301b54)g_esp=esp;eax=f_2304b80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L2301b57:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2301b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2301b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
x0=MV(ecx,0);
edx=M32(ecx,4);
M32(esp,152)=0x1u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
MV(esp,104)=x0;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,48);
M32(esp,156)=edi;
eax=(esi+8);
M32(esp,96)=eax;
eax=(edx-0x1u);
M32(esp,100)=eax;
x0=MV(ecx,16);
MV(esp,124)=x0;
x0=MV(ecx,32);
MV(esp,140)=x0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2301bcd;}
L2301bc8:;
x3=(V){0,0,0,0};
goto L2301c42;
L2301bcd:;
x0=MV(esp,96);
eax=(esi+8);
M32(esp,264)=edi;
M32(esp,68)=eax;
ecx=(esp+64);
MV(esp,192)=x0;
eax=(esp+188);
M32(esp,76)=edi;
x0=MV(esp,112);
M32(esp,80)=eax;
MV(esp,208)=x0;
x0=MV(esp,128);
MV(esp,224)=x0;
x0=MV(esp,144);
MV(esp,240)=x0;
x0=v_q(M64(esp,160));
M64(esp,256)=v_lo64(x0);
CP(0x2301c3f)g_esp=esp;eax=f_2304700(ecx,0);esp+=4;x0=g_x0;
x3=x0;
L2301c42:;
x1=v_q(M64(0x398f6f8u,0));
x0=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
x2=v_q(M64(esi,0));
M64(esp,24)=v_lo64(x2);
if((!(da>=db))){goto L2301d13;}
L2301c61:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
M64(esp,64)=v_lo64(x0);
M32(esp,48)=ecx;
M64(eax,0)=v_lo64(x0);
eax=M32(ebp,16);
edx=M32(ecx,0);
M32(esp,52)=edx;
M64(eax,0)=v_lo64(x2);
eax=M32(ecx,72);
M32(esp,60)=eax;
eax=(esp+52);
M32(esp,36)=eax;
eax=(esp+64);
M32(esp,40)=eax;
eax=(esp+23);
M32(esp,44)=eax;
eax=M32(ecx,4);
esi=eax;
M32(esp,24)=eax;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2301cbc;}
L2301caf:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L2301cbc:;
eax=eax-esi;
ecx=(esp+36);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*2);
CP(0x2301cd2)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301cf9;}
L2301cd9:;

L2301ce0:;
x0=v_q(M64(esp,64));
eax=M32(esp,52);
x0=S_unpcklpd(x0,x0);
MV(eax+esi*8,0)=x0;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301ce0;}
L2301cf9:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(esp+40);
CP(0x2301d08)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L2301d13:;
x0=x2;
x1=(V){0,0,0,0};
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L2301d2d;}
L2301d27:;
x0=S_sqrtsd(x0,x0);
goto L2301d32;
L2301d2d:;
g_x0=x0;CP(0x2301d32)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2301d32:;
eax=M32(ebp,16);
x1=x0;
x2=v_q(M64(esp,24));
{double a=v_g(x2),b=MD(0x398f6f0u,0);da=a;db=b;}
M64(eax,0)=v_lo64(x1);
if((!(da>=db))){goto L2301d57;}
L2301d4c:;
x1=S_xorps(x1,MV(0x399a990u,0));
M64(eax,0)=v_lo64(x1);
L2301d57:;
ecx=M32(ebp,8);
x0=x2;
eax=M32(esp,96);
x0=S_subsd(x0,x1);
M32(esp,68)=eax;
M32(esp,76)=edi;
eax=M32(ecx,72);
edx=M32(ecx,0);
M32(esp,60)=eax;
eax=(esp+52);
M32(esp,36)=eax;
eax=(esp+64);
M32(esp,40)=eax;
eax=(esp+23);
M64(esp,80)=v_lo64(x0);
M32(esp,52)=edx;
M32(esp,44)=eax;
eax=M32(ecx,4);
esi=eax;
M32(esp,48)=ecx;
M32(esp,24)=eax;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2301db7;}
L2301daa:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L2301db7:;
eax=eax-esi;
ecx=(esp+36);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*2);
CP(0x2301dcd)g_esp=esp;eax=f_2307530(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2301e05;}
L2301dd4:;


L2301de0:;
eax=M32(esp,68);
x0=v_q(M64(esp,80));
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
eax=M32(esp,52);
x1=S_divpd(x1,x0);
MV(eax+esi*8,0)=x1;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301de0;}
L2301e05:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(esp+40);
CP(0x2301e14)g_esp=esp;eax=f_2307530(ecx,edx);esp+=4;
eax=M32(ebp,16);
esp=esp+0x4u;
x1=v_q(M64(eax,0));
x1=S_subsd(x1,x2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_divsd(x1,v_q(M64(eax,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_2301e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2301e40:;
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
esp-=4;M32(esp,0)=0x283dc26u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x198u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x20u,0)=edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
ecx=M32(edx,4);
eax=(ecx+edi);
eax=eax+M32(esi,8);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23023d9;}
L2301e91:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23023d9;}
L2301e99:;
eax=M32(ebp-0x20u,0);
ecx=(ebp-0x198u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x1a0u,0)=eax;
CP(0x2301eae)g_esp=esp;eax=f_22feb10(ecx,edx);esp+=8;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1a0u,0);
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0xa4u);
M32(ebp-0x80u,0)=eax;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
eax=(ebp-0x11u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x198u);
ecx=(ebp-0xa4u);
CP(0x2301f01)g_esp=esp;eax=f_2306250(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=(ebp-0x98u);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2301f15)g_esp=esp;eax=f_a553a0(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x2301f27)g_esp=esp;eax=f_a553a0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1a0u,0);
eax=M32(ecx,8);
M32(ebp-0x88u,0)=eax;
M8(ebp-0x4u,0)=0x3u;
edi=M32(ecx,4);
ecx=M32(ebp-0x190u,0);
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2301f4d;}
L2301f48:;
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2301f72;}
L2301f4d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2301f65;}
L2301f51:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2301f65;}
L2301f55:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2301f5b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L230246b;}
L2301f65:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2301f72)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L2301f72:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0x2301f7b)g_esp=esp;eax=f_a553a0(ecx,0);esp+=8;edx=RG(edx);
ecx=esi;
M8(ebp-0x4u,0)=0x4u;
CP(0x2301f86)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
edi=eax;
ecx=esi;
eax=M32(esi,8);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x20u,0)=eax;
CP(0x2301f98)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2301fa4;}
L2301f9f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2301fa4:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=0;
eax=eax&0x1u;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x84u,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23023b0;}
L2301fc0:;
eax=M32(ebp-0x48u,0);
esi=M32(ebp-0x4cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x40u,0)=edx;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x54u,0)=esi;
L2301fd2:;
ecx=edi;
eax=0;
ecx=ecx-edx;
M32(ebp-0x7cu,0)=eax;
ecx=ecx&0xfffffffeu;
ecx=ecx+edx;
M32(ebp-0x34u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2302177;}
L2301feb:;
edi=esi;
M32(ebp-0x1cu,0)=esi;
L2301ff0:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc4u);
CP(0x2302002)g_esp=esp;eax=f_228d960(ecx,0);esp+=12;
x0=MV(ebp-0xc4u,0);
esi=M32(ebp-0xacu,0);
eax=(ebp-0xa4u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x68u,0)=x0;
ecx=(ebp-0xe0u);
x0=v_q(M64(ebp-0xb4u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x2302035)g_esp=esp;eax=f_2304900(ecx,0);esp+=12;
x0=MV(ebp-0x68u,0);
eax=M32(ebp-0xc8u,0);
ecx=(ebp-0x120u);
M32(ebp-0x104u,0)=esi;
MV(ebp-0x11cu,0)=x0;
M32(ebp-0xe8u,0)=eax;
x0=v_q(M64(ebp-0x28u,0));
M64(ebp-0x10cu,0)=v_lo64(x0);
x0=MV(ebp-0xe0u,0);
MV(ebp-0x100u,0)=x0;
x0=v_q(M64(ebp-0xd0u,0));
M64(ebp-0xf0u,0)=v_lo64(x0);
CP(0x2302088)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2302094;}
L230208c:;
x1=(V){0,0,0,0};
goto L2302155;
L2302094:;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x23020a3)g_esp=esp;eax=f_2306300(ecx,0);esp+=8;
eax=(ebp-0x120u);
M32(ebp-0x5cu,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x78u);
M8(ebp-0x4u,0)=0x6u;
CP(0x23020bc)g_esp=esp;eax=f_23062c0(ecx,0);esp+=12;x0=g_x0;
ecx=M32(ebp-0x5cu,0);
esi=0x1u;
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x23020ce)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23020f4;}
L23020d2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x78u);
CP(0x23020dd)g_esp=esp;eax=f_23062c0(ecx,0);esp+=12;x0=g_x0;
x0=S_addsd(x0,v_q(M64(ebp-0x28u,0)));
ecx=M32(ebp-0x5cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x23020f0)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23020d2;}
L23020f4:;
ecx=M32(ebp-0x5cu,0);
edi=0x1u;
CP(0x2302101)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302141;}
L2302105:;
ecx=M32(ebp-0x5cu,0);
esi=0;
CP(0x230210f)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2302134;}
L2302113:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x78u);
CP(0x230211d)g_esp=esp;eax=f_23062c0(ecx,0);esp+=12;x0=g_x0;
x0=S_addsd(x0,v_q(M64(ebp-0x28u,0)));
ecx=M32(ebp-0x5cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x2302130)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302113;}
L2302134:;
ecx=M32(ebp-0x5cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x230213d)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302105;}
L2302141:;
ecx=(ebp-0x78u);
M8(ebp-0x4u,0)=0x4u;
CP(0x230214d)g_esp=esp;f_6e2e70(0,0);esp+=4;
x1=v_q(M64(ebp-0x28u,0));
edi=M32(ebp-0x1cu,0);
L2302155:;
eax=M32(ebp-0x7cu,0);
edx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M64(edi,0)=v_lo64(x1);
edi=edi+0x8u;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2301ff0;}
L2302171:;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
L2302177:;
esi=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23021c0;}
L230217d:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x4cu,0);
eax=eax+edx;
edi=(ecx+eax*8);

L2302190:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0x23021a6)g_esp=esp;eax=f_23072d0(ecx,0);esp+=16;
ecx=M32(ebp-0x34u,0);
edi=(edi+16);
esi=esi+0x2u;
x0=MV(eax,0);
MV(edi-0x10u,0)=x0;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302190;}
L23021ba:;
edx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x38u,0);
L23021c0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2302376;}
L23021c8:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x4cu,0);
eax=eax+ecx;
edi=(edx+eax*8);
M32(ebp-0x1cu,0)=edi;

L23021e0:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe0u);
CP(0x23021f2)g_esp=esp;eax=f_228d960(ecx,0);esp+=12;
x0=MV(ebp-0xe0u,0);
esi=M32(ebp-0xc8u,0);
eax=(ebp-0xa4u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x68u,0)=x0;
ecx=(ebp-0xc4u);
x0=v_q(M64(ebp-0xd0u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x2302225)g_esp=esp;eax=f_2304900(ecx,0);esp+=12;
x0=MV(ebp-0x68u,0);
eax=M32(ebp-0xacu,0);
ecx=(ebp-0x120u);
M32(ebp-0x104u,0)=esi;
MV(ebp-0x11cu,0)=x0;
M32(ebp-0xe8u,0)=eax;
x0=v_q(M64(ebp-0x28u,0));
M64(ebp-0x10cu,0)=v_lo64(x0);
x0=MV(ebp-0xc4u,0);
MV(ebp-0x100u,0)=x0;
x0=v_q(M64(ebp-0xb4u,0));
M64(ebp-0xf0u,0)=v_lo64(x0);
CP(0x2302278)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2302284;}
L230227c:;
x0=(V){0,0,0,0};
goto L2302356;
L2302284:;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x2302293)g_esp=esp;eax=f_2306300(ecx,0);esp+=8;
eax=(ebp-0x120u);
M32(ebp-0x5cu,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x78u);
M8(ebp-0x4u,0)=0x7u;
CP(0x23022ac)g_esp=esp;eax=f_23062c0(ecx,0);esp+=12;x0=g_x0;
ecx=M32(ebp-0x5cu,0);
esi=0x1u;
M64(ebp-0x28u,0)=v_lo64(x0);
CP(0x23022be)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23022e8;}
L23022c2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x78u);
CP(0x23022cd)g_esp=esp;eax=f_23062c0(ecx,0);esp+=12;x0=g_x0;
x1=v_q(M64(ebp-0x28u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x5cu,0);
x1=S_addsd(x1,x0);
M64(ebp-0x28u,0)=v_lo64(x1);
CP(0x23022e4)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23022c2;}
L23022e8:;
ecx=M32(ebp-0x5cu,0);
edi=0x1u;
CP(0x23022f5)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302342;}
L23022f9:;

L2302300:;
ecx=M32(ebp-0x5cu,0);
esi=0;
CP(0x230230a)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2302335;}
L230230e:;

L2302310:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x78u);
CP(0x230231a)g_esp=esp;eax=f_23062c0(ecx,0);esp+=12;x0=g_x0;
x1=v_q(M64(ebp-0x28u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x5cu,0);
x1=S_addsd(x1,x0);
M64(ebp-0x28u,0)=v_lo64(x1);
CP(0x2302331)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302310;}
L2302335:;
ecx=M32(ebp-0x5cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x230233e)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302300;}
L2302342:;
ecx=(ebp-0x78u);
M8(ebp-0x4u,0)=0x4u;
CP(0x230234e)g_esp=esp;f_6e2e70(0,0);esp+=4;
x0=v_q(M64(ebp-0x28u,0));
edi=M32(ebp-0x1cu,0);
L2302356:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(edi,0)=v_lo64(x0);
edi=edi+0x8u;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23021e0;}
L2302370:;
edx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x38u,0);
L2302376:;
edx=edx+M32(ebp-0x84u,0);
{u32 b=0x80000001u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L2302389;}
L2302384:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
L2302389:;
esi=M32(ebp-0x18u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x80u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x54u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x54u,0);
M32(ebp-0x3cu,0)=edx;
if(((i32)fa<(i32)fb)){goto L2301fd2;}
L23023b0:;
ecx=(ebp-0xa4u);
CP(0x23023bb)g_esp=esp;eax=f_a54f10(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x198u);
CP(0x23023c6)g_esp=esp;eax=f_22fe870(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L23023d9:;
ecx=M32(esi,0);
eax=(ebp-0x4cu);
M32(ebp-0x30u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x48u,0)=edi;
eax=(ebp-0x68u);
edi=edi*M32(esi,8);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x28u,0)=eax;
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=ecx;
eax=edi;
M32(ebp-0x24u,0)=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
eax=0;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230242b;}
L2302412:;
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230242b;}
L2302421:;
x0=v_q(M64(ebp-0x68u,0));
ecx=M32(ebp-0x4cu,0);
goto L2302412;
L230242b:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
CP(0x2302434)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x50u);
edx=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=esi;
M64(ebp-0x50u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2302455)g_esp=esp;eax=f_2302a20(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L230246b:;
ecx=(ebp-0x50u);
CP(0x2302473)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x2302481)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2302481);
}
u32 f_2302490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2302490:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,8);
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
edx=(eax*4);
{u32 b=esi,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23025d6;}
L23024d9:;
x1=MV(ecx,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302515;}
L23024e1:;
x2=MV(ecx,16);
eax=0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302502;}
L23024ee:;

L23024f0:;
x1=S_maxpd(x1,MV(ecx+eax*8,0));
x2=S_maxpd(x2,MV(ecx+eax*8,16));
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23024f0;}
L2302502:;
x1=S_maxpd(x1,x2);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302515;}
L230250a:;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_maxpd(x1,MV(eax+ecx,0));
L2302515:;
x0=x1;
x0=S_unpckhpd(x0,x1);
x1=S_maxsd(x1,x0);
x0=x1;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230267f;}
L230252b:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23025a5;}
L2302534:;
eax=(edi-0x3u);

L2302540:;
x0=v_q(M64(ecx+esi*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302551;}
L230254b:;
x1=v_sd(x1,x1);
goto L2302555;
L2302551:;
x1=v_sd(x1,x0);
L2302555:;
x0=v_q(M64(ecx+esi*8,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302567;}
L2302561:;
x1=v_sd(x1,x1);
goto L230256b;
L2302567:;
x1=v_sd(x1,x0);
L230256b:;
x0=v_q(M64(ecx+esi*8,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L230257d;}
L2302577:;
x1=v_sd(x1,x1);
goto L2302581;
L230257d:;
x1=v_sd(x1,x0);
L2302581:;
x0=v_q(M64(ecx+esi*8,24));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302593;}
L230258d:;
x0=v_sd(x0,x1);
goto L2302597;
L2302593:;
x0=v_sd(x0,x0);
L2302597:;
esi=esi+0x4u;
x1=x0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302540;}
L23025a1:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23025b0;}
L23025a5:;
x0=x1;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230267f;}
L23025b0:;
x0=v_q(M64(ecx+esi*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L23025c1;}
L23025bb:;
x0=v_sd(x0,x1);
goto L23025c5;
L23025c1:;
x0=v_sd(x0,x0);
L23025c5:;
{u32 a=esi;u32 r=a+1;esi=r;}
x1=x0;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23025b0;}
L23025cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L23025d6:;
x1=v_q(M64(ecx,0));
edx=0x1u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230267c;}
L23025e7:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302652;}
L23025ec:;
eax=(edi-0x3u);

L23025f0:;
x0=v_q(M64(ecx+edx*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302601;}
L23025fb:;
x1=v_sd(x1,x1);
goto L2302605;
L2302601:;
x1=v_sd(x1,x0);
L2302605:;
x0=v_q(M64(ecx+edx*8,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302617;}
L2302611:;
x1=v_sd(x1,x1);
goto L230261b;
L2302617:;
x1=v_sd(x1,x0);
L230261b:;
x0=v_q(M64(ecx+edx*8,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L230262d;}
L2302627:;
x1=v_sd(x1,x1);
goto L2302631;
L230262d:;
x1=v_sd(x1,x0);
L2302631:;
x0=v_q(M64(ecx+edx*8,24));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302643;}
L230263d:;
x1=v_sd(x1,x1);
goto L2302647;
L2302643:;
x1=v_sd(x1,x0);
L2302647:;
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23025f0;}
L230264e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302656;}
L2302652:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230267c;}
L2302656:;
eax=(ecx+edx*8);
edi=edi-edx;

L2302660:;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2302670;}
L230266a:;
x1=v_sd(x1,x1);
goto L2302674;
L2302670:;
x1=v_sd(x1,x0);
L2302674:;
eax=(eax+8);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2302660;}
L230267c:;
x0=x1;
L230267f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_2302690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2302690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xd0u;
eax=M32(ecx,24);
edx=M32(ecx,0);
x0=MV(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
MV(esp,56)=x0;
M32(esp,28)=edx;
x0=MV(ecx,16);
esi=(edx+eax*8);
M32(esp,112)=0x1u;
eax=M32(ecx,8);
M32(esp,44)=esi;
MV(esp,72)=x0;
esp-=4;M32(esp,0)=edi;
edx=(eax-0x1u);
M32(esp,24)=edx;
M32(esp,56)=edx;
x0=MV(ecx,32);
ecx=M32(ecx,48);
M32(esp,108)=ecx;
MV(esp,92)=x0;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23026f5;}
L23026ed:;
x2=(V){0,0,0,0};
goto L2302833;
L23026f5:;
x0=MV(esp,48);
M32(esp,208)=ecx;
eax=0x1u;
ecx=M32(esp,84);
M32(esp,8)=eax;
MV(esp,136)=x0;
x0=MV(esp,64);
MV(esp,152)=x0;
x0=MV(esp,80);
MV(esp,168)=x0;
x0=MV(esp,96);
MV(esp,184)=x0;
x0=v_q(M64(esp,112));
M64(esp,200)=v_lo64(x0);
x2=v_q(M64(esi,0));
ecx=M32(ecx,4);
M32(esp,28)=ecx;
x2=S_mulsd(x2,x2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302833;}
L2302763:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302807;}
L230276c:;
eax=(esi+ecx*8);
edi=ecx;
M32(esp,20)=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(esi+edi);
M32(esp,44)=eax;
eax=(ecx+ecx*2);
eax=(esi+eax*8);
M32(esp,12)=eax;
eax=ecx;
ecx=M32(esp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esi=(edx-0x5u);
edx=M32(esp,44);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,16)=esi;
esi=(esi*4+1);
M32(esp,8)=esi;

L23027b0:;
x0=v_q(M64(ecx,0));
ecx=ecx+edi;
x1=v_q(M64(eax,0));
eax=eax+edi;
esi=M32(esp,12);
x0=S_mulsd(x0,x0);
x1=S_mulsd(x1,x1);
x0=S_addsd(x0,x2);
x2=v_q(M64(edx,0));
x2=S_mulsd(x2,x2);
edx=edx+edi;
x1=S_addsd(x1,x0);
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,x0);
esi=esi+edi;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,12)=esi;
esi=M32(esp,48);
x0=S_addsd(x0,x1);
x2=S_addsd(x2,x0);
if((fa!=fb)){goto L23027b0;}
L23027fb:;
edx=M32(esp,24);
ecx=M32(esp,28);
eax=M32(esp,8);
L2302807:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2302833;}
L230280b:;
edi=(ecx*8);
ecx=ecx*eax;
edx=edx-M32(esp,8);
eax=(esi+ecx*8);

L2302820:;
x0=v_q(M64(eax,0));
eax=eax+edi;
x0=S_mulsd(x0,x0);
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2302820;}
L2302833:;
eax=M32(esp,32);
x1=(V){0,0,0,0};
x0=v_q(M64(0x398f6f8u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x3=v_q(M64(eax,0));
M64(esp,32)=v_lo64(x3);
if((!(da>=db))){goto L2302929;}
L2302856:;
eax=M32(ebp,12);
esi=0;
ecx=M32(ebp,8);
M64(eax,0)=v_lo64(x1);
eax=M32(ebp,16);
edi=M32(ecx,0);
M32(esp,20)=edi;
M64(eax,0)=v_lo64(x3);
eax=M32(ecx,36);
ecx=M32(ecx,8);
M32(esp,12)=ecx;
eax=M32(eax,4);
M32(esp,8)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23028ff;}
L2302885:;
edx=eax;
esi=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(eax+eax*2);
M32(esp,32)=edx;
edi=(edi+eax*8);
edx=M32(esp,8);
ecx=esi;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
edx=(ecx+edx*8);
M32(esp,28)=edx;
edx=M32(esp,12);
ecx=M32(esp,28);
edx=(edx-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,16)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,24)=edx;
edx=M32(esp,32);

L23028d0:;
M64(esi,0)=v_lo64(x1);
esi=esi+edx;
M64(ecx,0)=v_lo64(x1);
ecx=ecx+edx;
M64(eax,0)=v_lo64(x1);
eax=eax+edx;
M64(edi,0)=v_lo64(x1);
edi=edi+edx;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23028d0;}
L23028ef:;
ecx=M32(esp,12);
eax=M32(esp,8);
esi=M32(esp,24);
edi=M32(esp,20);
L23028ff:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23029c0;}
L2302907:;
edx=(eax*8);
eax=eax*esi;
ecx=ecx-esi;
eax=(edi+eax*8);
L2302916:;
M64(eax,0)=v_lo64(x1);
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2302916;}
L2302921:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2302929:;
x0=x3;
x0=S_mulsd(x0,x3);
x0=S_addsd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L2302940;}
L230293a:;
x0=S_sqrtsd(x0,x0);
goto L2302945;
L2302940:;
g_x0=x0;CP(0x2302945)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2302945:;
eax=M32(ebp,16);
x2=v_q(M64(esp,32));
{double a=v_g(x2),b=MD(0x398f6f0u,0);da=a;db=b;}
M64(eax,0)=v_lo64(x0);
if((!(da>=db))){goto L2302967;}
L230295c:;
x0=S_xorps(x0,MV(0x399a990u,0));
M64(eax,0)=v_lo64(x0);
L2302967:;
eax=M32(esp,84);
x1=x2;
ecx=M32(ebp,8);
x1=S_subsd(x1,x0);
edi=M32(eax,4);
eax=M32(ecx,36);
edx=M32(ecx,0);
eax=M32(eax,4);
M32(esp,32)=eax;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23029aa;}
L230298b:;
ecx=M32(esp,32);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L2302995:;
x0=v_q(M64(esi,0));
esi=esi+edi;
x0=S_divsd(x0,x1);
M64(edx,0)=v_lo64(x0);
edx=edx+ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2302995;}
L23029aa:;
eax=M32(ebp,16);
x1=v_q(M64(eax,0));
x1=S_subsd(x1,x2);
x1=S_divsd(x1,v_q(M64(eax,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x1);
L23029c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_23029d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L23029d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ecx,12);
M32(edx,12)=eax;
x0=v_q(M64(ecx,24));
M64(edx,24)=v_lo64(x0);
x0=v_q(M64(ecx,32));
M64(edx,32)=v_lo64(x0);
eax=M32(ecx,40);
ecx=M32(ebp,12);
M32(edx,40)=eax;
eax=edx;
x0=MV(ecx,0);
MV(edx,56)=x0;
x0=MV(ecx,16);
MV(edx,72)=x0;
x0=MV(ecx,32);
MV(edx,88)=x0;
ecx=M32(ecx,48);
M32(edx,104)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_2302a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2302a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283dc5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2302b85;}
L2302a4d:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2302b85;}
L2302a57:;
ebx=M32(ebp,8);
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302b85;}
L2302a65:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302a98;}
L2302a88:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2302a8e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2302b96;}
L2302a98:;
M32(ebp-0x14u,0)=ecx;
ecx=ecx*esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302aaa;}
L2302aa2:;
CP(0x2302aa7)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x28u,0)=eax;
L2302aaa:;
eax=M32(ebp-0x14u,0);
edx=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=eax;
CP(0x2302abe)g_esp=esp;eax=f_2306250(ecx,edx);esp+=4;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x1u;
edx=M32(edi,8);
x0=v_q(M64(eax,0));
eax=M32(esi,4);
ecx=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x34u);
M32(ebp-0x34u,0)=edx;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x18u,0)=v_lo64(x0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
CP(0x2302b03)g_esp=esp;eax=f_23033a0(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
x0=v_q(M64(ebp-0x18u,0));
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,4);
edx=M32(ebx,8);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,0)=v_lo64(x0);
if((fa==fb)){edx=M32(ebp-0x20u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x2302b4c)g_esp=esp;eax=f_2303090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302b61;}
L2302b56:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2302b5e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2302b61:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302b73;}
L2302b68:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2302b70)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2302b73:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302b85;}
L2302b7a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2302b82)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2302b85:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2302b96:;
CP(0x2302b9b)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2302b9b);
}
u32 f_2302ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L2302ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2302c59;}
L2302bb2:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
ecx=M32(eax,0);
eax=M32(edi,0);
eax=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L2302c40;}
L2302bc8:;
edi=(esi-0x3u);

L2302bd0:;
x0=v_q(M64(ecx+edx*8,0));
x1=v_q(M64(eax+edx*8,0));
M64(eax+edx*8,0)=v_lo64(x0);
x0=v_q(M64(ecx+edx*8,8));
M64(ecx+edx*8,0)=v_lo64(x1);
x1=v_q(M64(eax+edx*8,8));
M64(eax+edx*8,8)=v_lo64(x0);
x0=v_q(M64(ecx+edx*8,16));
M64(ecx+edx*8,8)=v_lo64(x1);
x1=v_q(M64(eax+edx*8,16));
M64(eax+edx*8,16)=v_lo64(x0);
x0=v_q(M64(ecx+edx*8,24));
M64(ecx+edx*8,16)=v_lo64(x1);
x1=v_q(M64(eax+edx*8,24));
M64(eax+edx*8,24)=v_lo64(x0);
M64(ecx+edx*8,24)=v_lo64(x1);
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302bd0;}
L2302c33:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2302c59;}
L2302c37:;

L2302c40:;
x0=v_q(M64(ecx+edx*8,0));
x1=v_q(M64(eax+edx*8,0));
M64(eax+edx*8,0)=v_lo64(x0);
M64(ecx+edx*8,0)=v_lo64(x1);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302c40;}
L2302c59:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2302c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2302c60:;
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
esp-=4;M32(esp,0)=0x283d4ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc0u;
eax=M32(ebx,8);
M32(ebp-0x18u,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,32);
x0=v_q(M64(edx,24));
edi=M32(edx,36);
M32(ebp-0x68u,0)=eax;
eax=M32(edx,56);
M64(ebp-0x78u,0)=v_lo64(x0);
M32(ebp-0x60u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2302e4e;}
L2302ccb:;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x38u,0)=eax;
edx=0;
eax=(ebp-0x80u);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
L2302ce8:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0x2302cf1)g_esp=esp;eax=f_2309290(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esi=0;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=esi;
ecx=M32(eax,8);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2302e29;}
L2302d0a:;
ecx=(ebp-0x34u);
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x78u);
M32(ebp-0x50u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x4cu,0)=ecx;
ecx=(ebp-0xccu);
M32(ebp-0x48u,0)=ecx;
L2302d25:;
ecx=M32(ebp-0x40u,0);
x1=v_q(M64(ecx+esi*8,0));
ecx=M32(eax,48);
eax=M32(eax,0);
ecx=ecx*esi;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x8cu,0)=0x0u;
M64(ebp-0x70u,0)=v_lo64(x1);
edx=(eax+ecx*8);
eax=M32(ebp-0x18u,0);
M32(ebp-0xccu,0)=edx;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,48);
edi=M32(eax,4);
esi=edi;
M32(ebp-0xc8u,0)=edi;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
x0=MV(eax,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x20u,0);
M32(ebp-0x60u,0)=eax;
MV(ebp-0xa0u,0)=x0;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2302dae;}
L2302da1:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L2302dae:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2302dbb;}
L2302db8:;
eax=eax+0x1u;
L2302dbb:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x54u);
M32(ebp-0x44u,0)=eax;
CP(0x2302dce)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2302e0a;}
L2302dd8:;

L2302de0:;
eax=M32(ebp-0x60u,0);
x0=v_q(M64(ebp-0x70u,0));
ecx=M32(ebp-0x34u,0);
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
x2=MV(ecx+esi*8,0);
x1=S_mulpd(x1,x0);
x2=S_subpd(x2,x1);
MV(ecx+esi*8,0)=x2;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302de0;}
L2302e0a:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x54u);
CP(0x2302e13)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x3cu,0);
esp=esp+0x4u;
eax=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302d25;}
L2302e29:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2302e3b;}
L2302e30:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2302e38)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2302e3b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2302e4e:;
ecx=edi;
CP(0x2302e55)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x1cu,0)=edi;
eax=(ebp-0x28u);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x38u,0)=eax;
ecx=0;
eax=(ebp-0x80u);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2302ce8;}
L2302e8c:;

L2302e90:;
eax=M32(ebp-0x68u,0);
x0=v_q(M64(ebp-0x78u,0));
x0=S_unpcklpd(x0,x0);
x1=MV(eax+ecx*8,0);
x1=S_mulpd(x1,x0);
MV(esi+ecx*8,0)=x1;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2302ce8;}
L2302eb3:;
esi=M32(ebp-0x28u,0);
goto L2302e90;
}
u32 f_2302ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2302ec0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ecx,16);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x8u,0)=edi;
esi=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
edx=(eax*4);
M32(ebp-0x4u,0)=edx;
{u32 b=esi,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2303004;}
L2302f10:;
x4=MV(ecx,0);
x4=S_mulpd(x4,x4);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302f81;}
L2302f1c:;
x1=MV(ecx,16);
x1=S_mulpd(x1,x1);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302f6a;}
L2302f29:;
eax=M32(ebp-0x4u,0);
edx=(ecx+32);
eax=eax+0xfffffffbu;
edi=(ecx+48);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L2302f40:;
x0=MV(edx,0);
edx=edx+0x20u;
x0=S_mulpd(x0,x0);
x4=S_addpd(x4,x0);
x0=MV(edi,0);
edi=edi+0x20u;
x0=S_mulpd(x0,x0);
x1=S_addpd(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2302f40;}
L2302f61:;
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
L2302f6a:;
x4=S_addpd(x4,x1);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2302f81;}
L2302f72:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+ecx,0);
x0=S_mulpd(x0,x0);
x4=S_addpd(x4,x0);
L2302f81:;
x0=x4;
x0=S_unpckhpd(x0,x4);
x4=S_addsd(x4,x0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303084;}
L2302f94:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302fe6;}
L2302f9d:;
eax=(edi-0x3u);
L2302fa0:;
x3=v_q(M64(ecx+esi*8,0));
x0=v_q(M64(ecx+esi*8,8));
x1=v_q(M64(ecx+esi*8,16));
x2=v_q(M64(ecx+esi*8,24));
esi=esi+0x4u;
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_mulsd(x1,x1);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x3);
x4=S_addsd(x4,x0);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302fa0;}
L2302fde:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303084;}
L2302fe6:;
x0=v_q(M64(ecx+esi*8,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2302fe6;}
L2302ff8:;
x0=x4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L2303004:;
x4=v_q(M64(ecx,0));
edx=0x1u;
x4=S_mulsd(x4,x4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2303084;}
L2303015:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2303062;}
L230301a:;
eax=(edi-0x3u);

L2303020:;
x3=v_q(M64(ecx+edx*8,0));
x0=v_q(M64(ecx+edx*8,8));
x1=v_q(M64(ecx+edx*8,16));
x2=v_q(M64(ecx+edx*8,24));
edx=edx+0x4u;
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_mulsd(x1,x1);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x3);
x4=S_addsd(x4,x0);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303020;}
L230305e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303084;}
L2303062:;
eax=(ecx+edx*8);
edi=edi-edx;

L2303070:;
x0=v_q(M64(eax,0));
eax=eax+0x8u;
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2303070;}
L2303084:;
edi=M32(esp,0);esp+=4;
x0=x4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_2303090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2303090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d505u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,36);
ebx=ecx;
esi=edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=esi;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
edx=M32(edi,16);
if(((i32)fa<(i32)fb)){ebx=M32(edi,8);}
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=ebx;
if(((i32)fa<(i32)fb)){ecx=M32(edi,12);}
M32(ebp-0x28u,0)=ecx;
ebx=ebx*edx;
ecx=ecx*edx;
M32(ebp-0x24u,0)=edx;
M32(ebp,36)=ecx;
{u32 a=ebx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2303383;}
L23030ec:;
edx=M32(edi,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2303139;}
L23030f5:;
eax=(ebx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2303114;}
L2303103:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L2303133;
L2303114:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230311d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2303388;}
L2303128:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L2303133:;
ecx=M32(ebp,36);
M32(ebp-0x18u,0)=edx;
L2303139:;
eax=0;
M32(ebp-0x7cu,0)=ebx;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x50u,0)=eax;
M32(ebp-0x80u,0)=eax;
eax=(ebx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x78u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230338d;}
L230316c:;
eax=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23031ba;}
L2303176:;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2303195;}
L2303184:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
eax=(esp+15);
eax=eax&0xfffffff0u;
goto L23031b4;
L2303195:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x230319e)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2303392;}
L23031ab:;
eax=eax&0xfffffff0u;
eax=eax+0x10u;
M32(eax-0x4u,0)=ecx;
L23031b4:;
ecx=M32(ebp,36);
M32(ebp-0x1cu,0)=eax;
L23031ba:;
ebx=0;
M32(ebp-0x70u,0)=ecx;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=eax;}
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=ebx;
M32(ebp-0x74u,0)=ebx;
M8(ebp-0x6cu,0)=((fa>fb)?1:0);
eax=M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23031fa;}
L23031ec:;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23031fa;}
L23031f1:;
M8(ebp,39)=0x1u;
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23031fe;}
L23031fa:;
M8(ebp,39)=0x0u;
L23031fe:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230333f;}
L230320b:;
esi=M32(ebp-0x18u,0);

L2303210:;
edi=edi+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edi;
ebx=edi;
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=0;
ebx=ebx-edx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303329;}
L230322e:;
ecx=M32(ebp,16);
M32(ebp-0x54u,0)=ecx;
L2303234:;
edi=M32(ebp-0x24u,0);
edi=edi+eax;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x44u,0)=edi;
if(((i32)fa<(i32)fb)){ecx=M32(ebp,8);}
esp=esp-0x8u;
ecx=ecx-eax;
eax=eax*M32(ebp,16);
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
edx=M32(ebp,12);
eax=(edx+eax*8);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2303268)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
eax=M32(ebp-0x30u,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303312;}
L2303275:;
ebx=M32(ebp-0x28u,0);
ebx=ebx+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi-edi;
{u8 a=M8(ebp,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2303290;}
L2303289:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23032bd;}
L2303290:;
ecx=M32(ebp,24);
eax=edi;
edx=M32(ebp,20);
esp=esp-0x8u;
eax=eax*ecx;
M32(ebp-0x5cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x38u,0);
eax=(edx+eax*8);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x23032ba)g_esp=esp;eax=f_2303bf0(0,0);esp+=28;
eax=M32(ebp-0x20u,0);
L23032bd:;
x0=v_q(M64(ebp,44));
esp=esp-0x8u;
ecx=M32(ebp,32);
edi=edi*ecx;
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0x11u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edi=edi+eax;
eax=M32(ebp,28);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*8);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x23032ff)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
eax=M32(ebp-0x30u,0);
edi=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303275;}
L230330c:;
esi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x34u,0);
L2303312:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp,8);
edx=M32(ebp-0x20u,0);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303234;}
L2303326:;
edi=M32(ebp-0x48u,0);
L2303329:;
eax=M32(ebp-0x3cu,0);
edx=edi;
edi=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303210;}
L230333c:;
ebx=M32(ebp-0x4cu,0);
L230333f:;
{u8 a=M8(ebp-0x6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2303354;}
L2303345:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2303354;}
L2303349:;
{u32 t=M32(ebx-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2303351)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2303354:;
{u8 a=M8(ebp-0x78u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L230336c;}
L230335a:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230336c;}
L2303361:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2303369)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230336c:;
esp=(ebp-0x8cu);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2303383:;
CP(0x2303388)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2303388);
L2303388:;
CP(0x230338d)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230338d);
L230338d:;
CP(0x2303392)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2303392);
L2303392:;
CP(0x2303397)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2303397);
}
u32 f_23033a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L23033a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x14u);
ebx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0xcu,0)=ebx;
esi=ecx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
SG(ebx);CP(0x23033c2)g_esp=esp;eax=f_a53e30(0,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp,8);
esp=esp+0x8u;
edx=M32(ebx,0);
ebx=M32(esi,0);
M32(ebp-0x10u,0)=ebx;
eax=M32(eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303570;}
L23033e6:;
ecx=M32(ebp-0x4u,0);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ebx;
ecx=(ecx-0x40u);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
esi=esi&0xfffffff8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2303440;}
L2303411:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2303414);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2303420;}
L230341c:;
edi=esi;
goto L230343b;
L2303420:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2303423);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*8+8);
eax=esi;
eax=eax-edi;
edi=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2303434);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
L230343b:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=edi;
L2303440:;
ebx=M32(ebp-0xcu,0);
ecx=edi;
edx=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=M32(ebx,0);
eax=ebx;
eax=eax*edi;
eax=(eax*8+64);
edx=edx-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230346e;}
L230345f:;
eax=edx;
ecx=(edi*8);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x230346a);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L230347a;
L230346e:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=0x480000u;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2303478);eax=(u32)(n/d);edx=(u32)(n%d);}
L230347a:;
M32(ebp-0x8u,0)=eax;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0;
eax=0x180000u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2303489);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
eax=M32(ebp,8);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x8u,0);}
ecx=M32(eax,0);
esi=esi&0xfffffffcu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23034cf;}
L23034a0:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23034a3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23034c3;}
L23034ab:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23034ae);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*4+4);
eax=esi;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23034bc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
L23034c3:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L23034cf:;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230356f;}
L23034d8:;
ecx=ecx*edi;
edx=0x180000u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23034f3;}
L23034eb:;
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=ebx;
goto L2303517;
L23034f3:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
if((fa==fb)){goto L2303517;}
L23034fc:;
M32(ebp-0x4u,0)=ebx;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2303517;}
L2303507:;
edx=M32(ebp-0x18u,0);
eax=0x240u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
M32(ebp-0x4u,0)=eax;
L2303517:;
ecx=(edi+edi*2);
eax=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2303521);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x4u,0);}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2303544;}
L2303531:;
ecx=esi;
{u32 b=0x80000001u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2303540;}
L230353b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2303540:;
esi=esi-ecx;
goto L2303548;
L2303544:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230356f;}
L2303548:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x230354b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230356a;}
L2303553:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2303556);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*2+2);
eax=esi;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2303564);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+eax;
esi=esi-eax;
L230356a:;
eax=M32(ebp-0xcu,0);
M32(eax,0)=esi;
L230356f:;
edi=M32(esp,0);esp+=4;
L2303570:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2303580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2303580:;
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
esp-=4;M32(esp,0)=0x283d4ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc0u;
eax=M32(ebx,8);
M32(ebp-0x18u,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,32);
x0=v_q(M64(edx,24));
edi=M32(edx,36);
M32(ebp-0x68u,0)=eax;
eax=M32(edx,80);
M64(ebp-0x78u,0)=v_lo64(x0);
M32(ebp-0x60u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230376e;}
L23035eb:;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x38u,0)=eax;
edx=0;
eax=(ebp-0x80u);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
L2303608:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0x2303611)g_esp=esp;eax=f_2309290(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esi=0;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=esi;
ecx=M32(eax,8);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303749;}
L230362a:;
ecx=(ebp-0x34u);
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x78u);
M32(ebp-0x50u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x4cu,0)=ecx;
ecx=(ebp-0xccu);
M32(ebp-0x48u,0)=ecx;
L2303645:;
ecx=M32(ebp-0x40u,0);
x1=v_q(M64(ecx+esi*8,0));
ecx=M32(eax,48);
eax=M32(eax,0);
ecx=ecx*esi;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x8cu,0)=0x0u;
M64(ebp-0x70u,0)=v_lo64(x1);
edx=(eax+ecx*8);
eax=M32(ebp-0x18u,0);
M32(ebp-0xccu,0)=edx;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,48);
edi=M32(eax,4);
esi=edi;
M32(ebp-0xc8u,0)=edi;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
x0=MV(eax,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x20u,0);
M32(ebp-0x60u,0)=eax;
MV(ebp-0xa0u,0)=x0;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23036ce;}
L23036c1:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L23036ce:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23036db;}
L23036d8:;
eax=eax+0x1u;
L23036db:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x54u);
M32(ebp-0x44u,0)=eax;
CP(0x23036ee)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230372a;}
L23036f8:;

L2303700:;
eax=M32(ebp-0x60u,0);
x0=v_q(M64(ebp-0x70u,0));
ecx=M32(ebp-0x34u,0);
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
x2=MV(ecx+esi*8,0);
x1=S_mulpd(x1,x0);
x2=S_subpd(x2,x1);
MV(ecx+esi*8,0)=x2;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303700;}
L230372a:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x54u);
CP(0x2303733)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x3cu,0);
esp=esp+0x4u;
eax=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303645;}
L2303749:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230375b;}
L2303750:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2303758)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230375b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L230376e:;
ecx=edi;
CP(0x2303775)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x1cu,0)=edi;
eax=(ebp-0x28u);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x38u,0)=eax;
ecx=0;
eax=(ebp-0x80u);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303608;}
L23037ac:;

L23037b0:;
eax=M32(ebp-0x68u,0);
x0=v_q(M64(ebp-0x78u,0));
x0=S_unpcklpd(x0,x0);
x1=MV(eax+ecx*8,0);
x1=S_mulpd(x1,x0);
MV(esi+ecx*8,0)=x1;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303608;}
L23037d3:;
esi=M32(ebp-0x28u,0);
goto L23037b0;
}
u32 f_23037e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23037e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=ebx-edx;
M32(ebp-0x4u,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303944;}
L23037fd:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23038c1;}
L2303806:;
eax=M32(edi,0);
edi=M32(eax,0);
eax=ecx;
eax=M32(eax,4);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
ecx=(eax+edx*8);
eax=(eax+esi*8);
M32(ebp,8)=ecx;
ecx=(edi+edx*8);
eax=eax+0xfffffff8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2303836;}
L2303827:;
eax=(esi-0x1u);
eax=(edi+eax*8);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23038be;}
L2303836:;
{u32 b=0x80000007u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L2303843;}
L230383e:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffff8u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L2303843:;
ecx=M32(ebp-0x8u,0);
eax=esi;
eax=eax-ebx;
M32(ebp,8)=eax;
eax=(edx*8+32);
ebx=M32(ebp,8);

L2303860:;
x0=MV(eax+edi-0x20u,0);
edx=edx+0x8u;
x1=MV(eax+ecx-0x20u,0);
x1=S_addpd(x1,x0);
MV(eax+edi-0x20u,0)=x1;
x0=MV(eax+edi-0x10u,0);
x1=MV(eax+ecx-0x10u,0);
x1=S_addpd(x1,x0);
MV(eax+edi-0x10u,0)=x1;
x0=MV(eax+edi,0);
x1=MV(eax+ecx,0);
x1=S_addpd(x1,x0);
MV(eax+edi,0)=x1;
x0=MV(eax+edi,16);
x1=MV(eax+ecx,16);
x1=S_addpd(x1,x0);
MV(eax+edi,16)=x1;
eax=eax+0x40u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303860;}
L23038b3:;
M32(ebp,8)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303944;}
L23038be:;
edi=M32(ebp-0x4u,0);
L23038c1:;
eax=M32(edi,0);
ecx=M32(eax,0);
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
eax=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L2303930;}
L23038d3:;
edi=(esi-0x3u);

L23038e0:;
x0=v_q(M64(eax+edx*8,0));
x0=S_addsd(x0,v_q(M64(ecx+edx*8,0)));
M64(ecx+edx*8,0)=v_lo64(x0);
x0=v_q(M64(eax+edx*8,8));
x0=S_addsd(x0,v_q(M64(ecx+edx*8,8)));
M64(ecx+edx*8,8)=v_lo64(x0);
x0=v_q(M64(eax+edx*8,16));
x0=S_addsd(x0,v_q(M64(ecx+edx*8,16)));
M64(ecx+edx*8,16)=v_lo64(x0);
x0=v_q(M64(eax+edx*8,24));
x0=S_addsd(x0,v_q(M64(ecx+edx*8,24)));
M64(ecx+edx*8,24)=v_lo64(x0);
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23038e0;}
L230392c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303944;}
L2303930:;
x0=v_q(M64(eax+edx*8,0));
x0=S_addsd(x0,v_q(M64(ecx+edx*8,0)));
M64(ecx+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303930;}
L2303944:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2303950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L2303950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303a5d;}
L2303964:;
esi=M32(ecx,4);
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
ecx=M32(eax,0);
eax=M32(esi,24);
if(((i32)fa<(i32)fb)){goto L2303a40;}
L230397b:;
ebx=(edx*8+16);
M32(ebp-0x8u,0)=0x8u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x10u,0)=ebx;
ebx=ebx+eax;
M32(ebp-0x4u,0)=0xfffffff0u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
edx=(edx+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x10u,0);
L23039b1:;
x1=v_q(M64(ebx-0x10u,0));
x1=S_mulsd(x1,v_q(M64(esi,8)));
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
x0=v_q(M64(eax+ecx,0));
x0=S_subsd(x0,x1);
M64(eax+ecx,0)=v_lo64(x0);
x1=v_q(M64(ebx-0x8u,0));
x1=S_mulsd(x1,v_q(M64(esi,8)));
x0=v_q(M64(eax+ecx,8));
x0=S_subsd(x0,x1);
M64(eax+ecx,8)=v_lo64(x0);
x1=v_q(M64(ebx,0));
x1=S_mulsd(x1,v_q(M64(esi,8)));
eax=M32(ebp-0x8u,0);
x0=v_q(M64(edx+ecx,0));
eax=eax+ebx;
x0=S_subsd(x0,x1);
M64(edx+ecx,0)=v_lo64(x0);
edx=edx+0x20u;
x1=v_q(M64(ebx,8));
ebx=ebx+0x20u;
x1=S_mulsd(x1,v_q(M64(esi,8)));
x0=v_q(M64(eax+ecx,0));
x0=S_subsd(x0,x1);
M64(eax+ecx,0)=v_lo64(x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23039b1;}
L2303a27:;
edx=M32(ebp-0x14u,0);
edi=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303a5d;}
L2303a31:;
eax=M32(esi,24);


L2303a40:;
x1=v_q(M64(eax+edx*8,0));
x1=S_mulsd(x1,v_q(M64(esi,8)));
x0=v_q(M64(ecx+edx*8,0));
x0=S_subsd(x0,x1);
M64(ecx+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303a40;}
L2303a5d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2303a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2303a70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebx,20);
ecx=0;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=eax-edx;
eax=eax&0xfffffffeu;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303aed;}
L2303aa5:;
eax=M32(ebx,16);
L2303aa8:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303ae5;}
L2303aae:;
esi=M32(ebx,8);
esi=(esi+ecx*8);
ecx=(ecx+eax*2);
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,12);
M32(ebp-0x4u,0)=ecx;
L2303ac0:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edi;
x0=MV(eax+ecx*8,0);
eax=M32(ebp-0xcu,0);
MV(eax,0)=x0;
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303ac0;}
L2303ae2:;
ecx=M32(ebp-0x4u,0);
L2303ae5:;
edi=edi+0x2u;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303aa8;}
L2303aed:;
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303be5;}
L2303af6:;
eax=M32(ebx,16);

L2303b00:;
edx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303ba9;}
L2303b0b:;
eax=eax+0xfffffffdu;
M32(ebp-0xcu,0)=0x2u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,8);
eax=(eax+ecx*8);
eax=eax+0x10u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;
L2303b34:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
edx=edx+0x4u;
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M64(eax-0x10u,0)=v_lo64(x0);
ecx=ecx*M32(esi,4);
eax=M32(esi,0);
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0x8u,0);
M64(eax-0x8u,0)=v_lo64(x0);
ecx=M32(esi,4);
ecx=ecx*M32(ebp-0xcu,0);
eax=M32(esi,0);
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax,0)=v_lo64(x0);
ecx=ecx*M32(esi,4);
eax=M32(esi,0);
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
eax=M32(ebp-0x8u,0);
M64(eax,8)=v_lo64(x0);
eax=eax+0x20u;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303b34;}
L2303ba6:;
eax=M32(ebx,16);
L2303ba9:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303bd8;}
L2303bad:;

L2303bb0:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edi;
x0=v_q(M64(eax+ecx*8,0));
ecx=M32(ebp-0x4u,0);
eax=M32(ebx,8);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,16);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303bb0;}
L2303bd6:;
goto L2303bdb;
L2303bd8:;
ecx=M32(ebp-0x4u,0);
L2303bdb:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303b00;}
L2303be5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_2303bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2303bf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebx,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=(edx+eax);
esi=esi&0xfffffffcu;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303cfd;}
L2303c25:;
eax=0x2u;
M32(ebp-0x4u,0)=eax;

L2303c30:;
ecx=M32(ebx,12);
edx=(eax-0x1u);
esi=(eax-0x2u);
eax=M32(ebx,12);
ecx=M32(ecx,4);
eax=M32(eax,0);
edx=edx*ecx;
esi=esi*ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x4u,0);
edx=edx*ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx*ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edx;
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2303ce1;}
L2303c72:;
esi=esi-M32(ebp-0x14u,0);
ecx=M32(ebx,8);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x14u,0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(ecx+edi*8);
edi=(edi+edx*4);
ecx=ecx+0x10u;
{u32 t=(ebp-0x10u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x8u,0);

L2303ca0:;
x0=v_q(M64(eax+edx,0));
ecx=(ecx+32);
M64(ecx-0x30u,0)=v_lo64(x0);
eax=(eax+8);
x0=v_q(M64(eax-0x8u,0));
M64(ecx-0x28u,0)=v_lo64(x0);
x0=v_q(M64(eax+edi-0x8u,0));
edi=M32(ebp-0x10u,0);
M64(ecx-0x20u,0)=v_lo64(x0);
x0=v_q(M64(eax+edi-0x8u,0));
edi=M32(ebp-0x8u,0);
M64(ecx-0x18u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2303ca0;}
L2303cdb:;
edi=M32(ebp-0x14u,0);
edx=M32(ebx,16);
L2303ce1:;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0x4u,0)=eax;
eax=eax+0xfffffffeu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L2303c30;}
L2303cfb:;
goto L2303d00;
L2303cfd:;
edx=M32(ebx,16);
L2303d00:;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303da4;}
L2303d09:;

L2303d10:;
eax=M32(ebx,12);
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*esi;
eax=(eax+ecx*8);
ecx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303d7d;}
L2303d25:;
ecx=M32(ebx,16);
esi=(eax+16);
edx=M32(ebx,8);
ecx=ecx+0xfffffffcu;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+0x10u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(edx+edi*8);
edi=edi+ecx;
L2303d43:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+32);
x0=v_q(M64(esi-0x10u,0));
esi=(esi+32);
M64(edx-0x30u,0)=v_lo64(x0);
x0=v_q(M64(esi-0x28u,0));
M64(edx-0x28u,0)=v_lo64(x0);
x0=v_q(M64(esi-0x20u,0));
M64(edx-0x20u,0)=v_lo64(x0);
x0=v_q(M64(esi-0x18u,0));
M64(edx-0x18u,0)=v_lo64(x0);
if((fa!=fb)){goto L2303d43;}
L2303d77:;
edx=M32(ebx,16);
esi=M32(ebp-0xcu,0);
L2303d7d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2303d97;}
L2303d81:;
esi=M32(ebx,8);
L2303d84:;
x0=v_q(M64(eax+ecx*8,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(esi+edi*8,0)=v_lo64(x0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303d84;}
L2303d94:;
esi=M32(ebp-0xcu,0);
L2303d97:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303d10;}
L2303da4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_2303db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2303db0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,32),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,28);
x2=v_q(M64(ebx,48));
esi=M32(ebx,24);
ecx=esi;
if((fa!=fb)){ecx=M32(ebx,32);}
{u32 a=M32(ebx,36),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u32)((i32)eax>>31);
M32(ebp-0x20u,0)=ecx;
ecx=esi;
if((fa!=fb)){ecx=M32(ebx,36);}
edx=edx&0x3u;
eax=eax+edx;
M32(ebp-0x28u,0)=ecx;
eax=eax&0xfffffffcu;
M64(ebp-0x68u,0)=v_lo64(x2);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,20);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=esi;
ecx=eax;
edx=edx&0xfffffff8u;
ecx=ecx&0xfffffffeu;
M32(ebp-0x1cu,0)=edx;
eax=0;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
edi=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230443a;}
L2303e2a:;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,12);
M32(ebp-0x10u,0)=ecx;

L2303e40:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,8);
if(((i32)fa<=(i32)fb)){goto L23042af;}
L2303e4d:;
eax=M32(ebp-0x28u,0);
x4=x2;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,44);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,16);
x4=S_unpcklpd(x4,x4);
MV(ebp-0xb0u,0)=x0;
M32(ebp-0xcu,0)=0x2u;
MV(ebp-0xa0u,0)=x4;
M32(ebp-0x4u,0)=eax;
L2303e81:;
edx=M32(edi,0);
x7=x0;
eax=M32(ebp-0x10u,0);
x3=x0;
esi=M32(ebp-0x14u,0);
x6=x0;
MV(ebp-0x50u,0)=x0;
MV(ebp-0x90u,0)=x7;

eax=M32(edi,4);
edi=M32(ebp-0xcu,0);
edi=edi+0xfffffffeu;
MV(ebp-0x80u,0)=x0;
edi=edi*eax;
edi=edi+esi;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi*eax;
edi=edi+esi;
M32(ebp-0x58u,0)=edi;
edi=M32(ebp-0xcu,0);
edi=edi*eax;
edi=edi+esi;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi*eax;
eax=M32(ebp-0x58u,0);

edi=edi+esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x5cu,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x54u,0);

eax=M32(ebp-0x38u,0);


eax=esi;

esi=M32(ebx,24);
if(((i32)fa<=(i32)fb)){goto L23041a6;}
L2303f0d:;
edi=eax;
edi=edi+0x50u;
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;


L2303f30:;
x1=MV(ecx,0);
x0=S_pshufd(x0,MV(esi-0x40u,0),238);
x2=S_pshufd(x2,MV(eax,0),68);
x4=S_pshufd(x4,MV(eax,0),238);
x5=S_pshufd(x5,MV(esi-0x40u,0),68);
x0=S_mulpd(x0,x1);
x4=S_mulpd(x4,x1);
x0=S_addpd(x0,x6);
x6=S_pshufd(x6,MV(esi-0x30u,0),238);
x2=S_mulpd(x2,x1);
x5=S_mulpd(x5,x1);
x1=MV(ecx,16);
x5=S_addpd(x5,MV(ebp-0x80u,0));
MV(ebp-0x50u,0)=x0;
x0=S_pshufd(x0,MV(esi-0x20u,0),238);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x3);
x0=S_addpd(x0,MV(ebp-0x50u,0));
x3=S_pshufd(x3,MV(esi-0x30u,0),68);
x4=S_addpd(x4,x7);
x7=S_pshufd(x7,MV(esi-0x20u,0),68);
x3=S_mulpd(x3,x1);
x6=S_mulpd(x6,x1);
x7=S_mulpd(x7,x1);
x1=MV(ecx,32);
MV(ebp-0x50u,0)=x0;
x0=S_pshufd(x0,MV(esi,0),238);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x2);
x0=S_addpd(x0,MV(ebp-0x50u,0));
x2=S_pshufd(x2,MV(esi-0x10u,0),68);
x6=S_addpd(x6,x4);
x4=S_pshufd(x4,MV(esi-0x10u,0),238);
x7=S_addpd(x7,x5);
x5=S_pshufd(x5,MV(esi,0),68);
x2=S_mulpd(x2,x1);
x4=S_mulpd(x4,x1);
x5=S_mulpd(x5,x1);
x1=MV(ecx,48);
x2=S_addpd(x2,x3);
x3=S_pshufd(x3,MV(esi,32),68);
MV(ebp-0x50u,0)=x0;
x0=S_pshufd(x0,MV(esi,32),238);
x3=S_mulpd(x3,x1);
x4=S_addpd(x4,x6);
x6=S_pshufd(x6,MV(esi,16),68);
x5=S_addpd(x5,x7);
x7=S_pshufd(x7,MV(esi,16),238);
x0=S_mulpd(x0,x1);
x7=S_mulpd(x7,x1);
x0=S_addpd(x0,MV(ebp-0x50u,0));
x3=S_addpd(x3,x5);
x5=S_pshufd(x5,MV(esi,48),238);
x6=S_mulpd(x6,x1);
x1=S_pshufd(x1,MV(esi,64),68);
x7=S_addpd(x7,x4);
x4=MV(ecx,64);
MV(ebp-0x80u,0)=x3;
x3=S_pshufd(x3,MV(esi,48),68);
x6=S_addpd(x6,x2);
MV(ebp-0x50u,0)=x0;
x2=x4;
x0=S_pshufd(x0,MV(esi,64),238);
x3=S_mulpd(x3,x4);
x5=S_mulpd(x5,x4);
x4=S_mulpd(x4,x0);

x4=S_addpd(x4,MV(ebp-0x50u,0));

x0=S_pshufd(x0,MV(esi,96),238);
MV(ebp-0x50u,0)=x4;
x4=S_pshufd(x4,MV(esi,80),68);
x5=S_addpd(x5,x7);
x7=MV(ecx,80);
x2=S_mulpd(x2,x1);
x1=S_pshufd(x1,MV(esi,96),68);
x2=S_addpd(x2,MV(ebp-0x80u,0));
x4=S_mulpd(x4,x7);
x3=S_addpd(x3,x6);
x6=S_pshufd(x6,MV(esi,80),238);
x4=S_addpd(x4,x3);
x6=S_mulpd(x6,x7);
eax=eax+0x100u;
x3=x7;
x3=S_mulpd(x3,x1);
x7=S_mulpd(x7,x0);
x0=MV(esi,128);
x7=S_addpd(x7,MV(ebp-0x50u,0));
x6=S_addpd(x6,x5);
x5=S_pshufd(x5,MV(esi,112),68);
x3=S_addpd(x3,x2);
x2=MV(ecx,96);
x5=S_mulpd(x5,x2);
MV(ebp-0x50u,0)=x2;
x5=S_addpd(x5,x4);
x4=MV(ebp-0x50u,0);
MV(ebp-0x80u,0)=x7;
x2=x4;
x7=S_pshufd(x7,MV(esi,112),238);
x1=S_pshufd(x1,x0,68);
x7=S_mulpd(x7,x4);
x2=S_mulpd(x2,x1);
x0=S_pshufd(x0,x0,238);
x4=S_mulpd(x4,x0);
x0=MV(esi,144);
x7=S_addpd(x7,x6);
x6=MV(ecx,112);
ecx=ecx-0xffffff80u;
x2=S_addpd(x2,x3);
x3=S_pshufd(x3,x0,68);
x3=S_mulpd(x3,x6);
x0=S_pshufd(x0,x0,238);
x3=S_addpd(x3,x5);
MV(ebp-0x90u,0)=x0;
x5=MV(ebp-0x90u,0);
x0=MV(esi,160);
esi=esi+0x100u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x5=S_mulpd(x5,x6);
x4=S_addpd(x4,MV(ebp-0x80u,0));
x5=S_addpd(x5,x7);
x1=S_pshufd(x1,x0,68);
MV(ebp-0x90u,0)=x5;
x5=x6;
x7=MV(ebp-0x90u,0);
x5=S_mulpd(x5,x1);
x0=S_pshufd(x0,x0,238);
x6=S_mulpd(x6,x0);
x5=S_addpd(x5,x2);
x6=S_addpd(x6,x4);
MV(ebp-0x80u,0)=x5;
if((fa!=fb)){goto L2303f30;}
L2304198:;
x4=MV(ebp-0xa0u,0);
esi=M32(ebx,24);
MV(ebp-0x50u,0)=x3;
L23041a6:;
edi=M32(ebx,8);
x7=MV(ebp-0x50u,0);
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2304222;}
L23041b2:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=esi;
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebx,8);

L23041c0:;
x5=MV(ecx,0);
ecx=ecx+0x10u;
x3=S_pshufd(x3,MV(eax,0),238);
x0=MV(ebp-0x90u,0);
x2=S_pshufd(x2,MV(eax,16),68);
x1=S_pshufd(x1,MV(eax,0),68);
x4=S_pshufd(x4,MV(eax,16),238);
eax=eax+0x20u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x3=S_mulpd(x3,x5);
x1=S_mulpd(x1,x5);
x0=S_addpd(x0,x3);
x7=S_addpd(x7,x1);
MV(ebp-0x90u,0)=x0;
x0=x5;
x0=S_mulpd(x0,x2);
x5=S_mulpd(x5,x4);
x0=S_addpd(x0,MV(ebp-0x80u,0));
x6=S_addpd(x6,x5);
MV(ebp-0x80u,0)=x0;
if((fa!=fb)){goto L23041c0;}
L230421b:;
x4=MV(ebp-0xa0u,0);
L2304222:;
ecx=M32(ebp-0x58u,0);
x2=x4;
x2=S_mulpd(x2,MV(ebp-0x90u,0));
eax=M32(ebp-0x54u,0);
x0=MV(edx+ecx*8,0);
x1=MV(edx+eax*8,0);
x2=S_addpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,x7);
x0=S_addpd(x0,x1);
MV(edx+eax*8,0)=x0;
eax=M32(ebp-0x5cu,0);
MV(edx+ecx*8,0)=x2;
ecx=M32(ebp-0x38u,0);
x2=x4;
x1=MV(edx+eax*8,0);
x0=MV(edx+ecx*8,0);
x2=S_mulpd(x2,x6);
x2=S_addpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(ebp-0x80u,0));
x0=S_addpd(x0,x1);
MV(edx+eax*8,0)=x0;
eax=M32(ebp-0xcu,0);
x0=MV(ebp-0xb0u,0);
eax=eax+0x4u;
MV(edx+ecx*8,0)=x2;
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
eax=eax+0xfffffffeu;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303e81;}
L23042a4:;
x2=v_q(M64(ebp-0x68u,0));
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
L23042af:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
esi=M32(ebx,24);
if(((i32)fa>=(i32)fb)){goto L230441d;}
L23042c1:;
eax=M32(ebp-0x28u,0);
x3=x2;
eax=eax*M32(ebp-0x18u,0);
x4=(V){0,0,0,0};
esi=M32(ebx,16);
x3=S_unpcklpd(x3,x3);
eax=eax+M32(ebx,44);
eax=(esi+eax*8);
esi=M32(ebx,24);
M32(ebp-0x8u,0)=eax;
L23042e1:;

eax=ecx;
ecx=M32(edi,0);
x2=x4;
M32(ebp-0x30u,0)=ecx;
ecx=M32(edi,4);
ecx=ecx*M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23043b0;}
L2304306:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L2304310:;
x1=v_q(M64(ecx,0));
x1=S_unpcklpd(x1,x1);
x1=S_mulpd(x1,MV(eax,0));
x1=S_addpd(x1,x2);
x2=v_q(M64(ecx,8));
x2=S_unpcklpd(x2,x2);
x2=S_mulpd(x2,MV(eax,16));
x2=S_addpd(x2,x1);
x1=v_q(M64(ecx,16));
x1=S_unpcklpd(x1,x1);
x1=S_mulpd(x1,MV(eax,32));
x1=S_addpd(x1,x2);
x2=v_q(M64(ecx,24));
x2=S_unpcklpd(x2,x2);
x2=S_mulpd(x2,MV(eax,48));
x2=S_addpd(x2,x1);
x1=v_q(M64(ecx,32));
x1=S_unpcklpd(x1,x1);
x1=S_mulpd(x1,MV(eax,64));
x1=S_addpd(x1,x2);
x2=v_q(M64(ecx,40));
x2=S_unpcklpd(x2,x2);
x2=S_mulpd(x2,MV(eax,80));
x2=S_addpd(x2,x1);
x1=v_q(M64(ecx,48));
x1=S_unpcklpd(x1,x1);
x1=S_mulpd(x1,MV(eax,96));
x1=S_addpd(x1,x2);
x2=v_q(M64(ecx,56));
ecx=ecx+0x40u;
x2=S_unpcklpd(x2,x2);
x2=S_mulpd(x2,MV(eax,112));
eax=eax-0xffffff80u;
x2=S_addpd(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2304310;}
L23043ad:;
edx=M32(ebp-0x1cu,0);
L23043b0:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23043de;}
L23043b4:;
edx=esi;
edx=edx-M32(ebp-0x1cu,0);

L23043c0:;
x1=v_q(M64(ecx,0));
ecx=ecx+0x8u;
x1=S_unpcklpd(x1,x1);
x1=S_mulpd(x1,MV(eax,0));
eax=eax+0x10u;
x2=S_addpd(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23043c0;}
L23043db:;
edx=M32(ebp-0x1cu,0);
L23043de:;
eax=M32(ebp-0x24u,0);
x1=x3;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x28u,0);
x1=S_mulpd(x1,x2);
x0=MV(ecx+eax*8,0);
x1=S_addpd(x1,x0);
MV(ecx+eax*8,0)=x1;
eax=M32(ebp-0x4u,0);
ecx=(edi*8);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebx,8);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23042e1;}
L230441a:;
eax=M32(ebp-0x14u,0);
L230441d:;
ecx=ecx+M32(ebp-0x34u,0);
eax=eax+0x2u;
x2=v_q(M64(ebp-0x68u,0));
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2303e40;}
L2304437:;
ecx=M32(ebp-0x2cu,0);
L230443a:;
{u32 a=ecx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23046d4;}
L2304443:;
eax=M32(ebp-0x18u,0);
x7=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2304598;}
L2304451:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x28u,0);
edx=edx*ecx;
ecx=M32(ebx,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,44);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,16);
M32(ebp-0xcu,0)=0x2u;
ecx=(ecx+edx*8);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x24u,0)=ecx;

L2304480:;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=edx;
edx=ecx;
L2304488:;

ecx=0;
x3=x7;
x4=x7;
x5=x7;
x6=x7;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23044e5;}
L230449d:;

L23044a0:;
x2=v_q(M64(edx+ecx*8,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,8));
x0=S_mulsd(x0,x2);
x1=S_mulsd(x1,x2);
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,x2);
x4=S_addsd(x4,x1);
x1=v_q(M64(eax,24));
x1=S_mulsd(x1,x2);
eax=eax+0x20u;
x5=S_addsd(x5,x0);
x6=S_addsd(x6,x1);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23044a0;}
L23044e0:;
x2=v_q(M64(ebp-0x68u,0));
L23044e5:;
eax=M32(ebp-0xcu,0);
ecx=M32(edi,0);
eax=eax+0xfffffffeu;
eax=eax*M32(edi,4);
x3=S_mulsd(x3,x2);
esi=M32(ebp-0x20u,0);
x4=S_mulsd(x4,x2);
eax=eax+M32(ebp-0x10u,0);
x5=S_mulsd(x5,x2);
x6=S_mulsd(x6,x2);
x3=S_addsd(x3,v_q(M64(ecx+eax*8,0)));
M64(ecx+eax*8,0)=v_lo64(x3);
eax=M32(ebp-0xcu,0);
ecx=M32(edi,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(edi,4);
eax=eax+M32(ebp-0x10u,0);
x4=S_addsd(x4,v_q(M64(ecx+eax*8,0)));
M64(ecx+eax*8,0)=v_lo64(x4);
eax=M32(edi,4);
eax=eax*M32(ebp-0xcu,0);
ecx=M32(edi,0);
eax=eax+M32(ebp-0x10u,0);
x5=S_addsd(x5,v_q(M64(ecx+eax*8,0)));
M64(ecx+eax*8,0)=v_lo64(x5);
eax=M32(ebp-0xcu,0);
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(edi,4);
eax=eax+M32(ebp-0x10u,0);
x6=S_addsd(x6,v_q(M64(ecx+eax*8,0)));
M64(ecx+eax*8,0)=v_lo64(x6);
ecx=(esi*8);
eax=M32(ebp-0x10u,0);
edx=edx+ecx;
esi=M32(ebx,24);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L2304488;}
L2304574:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x34u,0);
ecx=ecx+0x4u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0xcu,0)=ecx;
eax=(ecx-0x2u);
ecx=M32(ebp-0x24u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L2304480;}
L2304595:;
eax=M32(ebp-0x18u,0);
L2304598:;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23046d4;}
L23045a1:;
edx=M32(ebp-0x20u,0);
ecx=(edx*8);
edx=edx*M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebx,12);
edx=(ecx+edx*8);
ecx=M32(ebp-0x28u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx*eax;
eax=M32(ebx,16);
M32(ebp-0x38u,0)=edx;
ecx=ecx+M32(ebx,44);
ecx=(eax+ecx*8);
M32(ebp-0x14u,0)=ecx;
L23045d6:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;

L23045e0:;

eax=0;
M32(ebp-0x20u,0)=eax;
x1=x7;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230465f;}
L23045f0:;
edi=M32(ebp-0x14u,0);
ecx=(edx+24);
edx=edx-edi;
M32(ebp-0x34u,0)=edx;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edi+8);
edi=(edx*4);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x34u,0);
L2304612:;
x0=v_q(M64(ecx-0x18u,0));
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
x0=S_addsd(x0,x1);
x1=v_q(M64(edi+eax,0));
x1=S_mulsd(x1,v_q(M64(eax,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx-0x8u,0));
x0=S_mulsd(x0,v_q(M64(eax,8)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx,0));
x1=S_mulsd(x1,v_q(M64(eax,16)));
ecx=ecx+0x20u;
eax=eax+0x20u;
x1=S_addsd(x1,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2304612;}
L2304653:;
edi=M32(ebx,8);
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
L230465f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2304688;}
L2304663:;
eax=(ecx+eax*8);
edx=edx-ecx;
ecx=esi;
ecx=ecx-M32(ebp-0x20u,0);

L2304670:;
x0=v_q(M64(edx+eax,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
x1=S_addsd(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2304670;}
L2304685:;
edx=M32(ebp-0x8u,0);
L2304688:;
eax=M32(edi,4);
eax=eax*M32(ebp-0x18u,0);
ecx=M32(edi,0);
edx=edx+M32(ebp-0x24u,0);
x1=S_mulsd(x1,x2);
M32(ebp-0x8u,0)=edx;
eax=eax+M32(ebp-0x4u,0);
x1=S_addsd(x1,v_q(M64(ecx+eax*8,0)));
M64(ecx+eax*8,0)=v_lo64(x1);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23045e0;}
L23046bb:;
eax=M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23045d6;}
L23046d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=52;return eax;
}
u32 f_2304700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2304700:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ecx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,8);
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x8u,0)=esi;
edi=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
edx=(eax*4);
M32(ebp-0x4u,0)=edx;
edx=M32(ecx,4);
{u32 b=edi,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2304860;}
L2304750:;
x1=MV(edx,0);
x1=S_mulpd(x1,x1);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23047c1;}
L230475c:;
x2=MV(edx,16);
ecx=(eax*4);
x2=S_mulpd(x2,x2);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23047aa;}
L2304770:;
eax=M32(ebp-0x4u,0);
ecx=(edx+32);
eax=eax+0xfffffffbu;
esi=(edx+48);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L2304780:;
x0=MV(ecx,0);
ecx=ecx+0x20u;
x0=S_mulpd(x0,x0);
x1=S_addpd(x1,x0);
x0=MV(esi,0);
esi=esi+0x20u;
x0=S_mulpd(x0,x0);
x2=S_addpd(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2304780;}
L23047a1:;
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
L23047aa:;
x1=S_addpd(x1,x2);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23047c1;}
L23047b2:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+edx,0);
x0=S_mulpd(x0,x0);
x1=S_addpd(x1,x0);
L23047c1:;
x0=x1;
x0=S_unpckhpd(x0,x1);
x1=S_addsd(x1,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23048e8;}
L23047d4:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2304834;}
L23047dd:;
eax=esi;
ecx=(edx+16);
eax=eax-edi;
ecx=(ecx+edi*8);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(edi+eax*4);
L23047f1:;
x0=v_q(M64(ecx-0x10u,0));
x2=v_q(M64(ecx,0));
x0=S_mulsd(x0,x0);
x2=S_mulsd(x2,x2);
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x1=S_mulsd(x1,x1);
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx,8));
x0=S_mulsd(x0,x0);
ecx=ecx+0x20u;
x1=S_addsd(x1,x2);
x1=S_addsd(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23047f1;}
L230482c:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23048e8;}
L2304834:;
eax=(edx+edi*8);
esi=esi-edi;

L2304840:;
x0=v_q(M64(eax,0));
eax=eax+0x8u;
x0=S_mulsd(x0,x0);
x1=S_addsd(x1,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2304840;}
L2304854:;
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L2304860:;
x1=v_q(M64(edx,0));
edi=0x1u;
x1=S_mulsd(x1,x1);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23048e8;}
L2304871:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23048cf;}
L2304876:;
eax=(esi-0x5u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edx+24);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(eax*4+1);

L2304890:;
x0=v_q(M64(ecx-0x10u,0));
x0=S_mulsd(x0,x0);
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x1=S_mulsd(x1,x1);
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx,0));
x0=S_mulsd(x0,x0);
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx,8));
x1=S_mulsd(x1,x1);
ecx=ecx+0x20u;
x1=S_addsd(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2304890;}
L23048cb:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23048e8;}
L23048cf:;
eax=(edx+edi*8);
esi=esi-edi;
L23048d4:;
x0=v_q(M64(eax,0));
eax=eax+0x8u;
x0=S_mulsd(x0,x0);
x1=S_addsd(x1,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23048d4;}
L23048e8:;
edi=M32(esp,0);esp+=4;
x0=x1;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_2304900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2304900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=M32(ecx,4);
edx=esi;
eax=M32(ecx,0);
edx=edx*edi;
M32(ebx,4)=esi;
M32(ebx,12)=ecx;
eax=(eax+edx*8);
M32(ebx,0)=eax;
M32(ebx,16)=0x0u;
M32(ebx,20)=edi;
eax=M32(ecx,4);
edi=M32(esp,0);esp+=4;
M32(ebx,24)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_2304940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2304940:;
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
esp-=4;M32(esp,0)=0x283dc7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(eax,0));
edi=ecx;
ecx=M32(edx,4);
eax=M32(edx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(esi,8);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x44u,0)=edx;
edx=(ebp-0x44u);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
CP(0x23049c9)g_esp=esp;eax=f_2307350(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
eax=ecx;
eax=eax*M32(ebp-0x44u,0);
ecx=ecx*M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
edx=M32(ebp-0x24u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x2304a0b)g_esp=esp;eax=f_2304df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2304a20;}
L2304a15:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2304a1d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2304a20:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2304a32;}
L2304a27:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2304a2f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2304a32:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2304a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2304a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=MV(ecx,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,24);
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x14u,0)=eax;
x0=v_q(M64(ecx,16));
ecx=(ebp-0x60u);
eax=M32(edx,48);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=MV(edx,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x60u,0)=x0;
x0=MV(edx,16);
MV(ebp-0x50u,0)=x0;
x0=MV(edx,32);
edx=(ebp-0x2cu);
MV(ebp-0x40u,0)=x0;
CP(0x2304aae)g_esp=esp;eax=f_23055d0(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2304ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2304ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd0u;
x0=MV(ecx,0);
eax=M32(ecx,48);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x34u,0)=x0;
M32(ebp-0x4u,0)=eax;
x0=MV(ecx,16);
eax=M32(edx,12);
M32(ebp-0xc4u,0)=eax;
MV(ebp-0x24u,0)=x0;
eax=M32(edx,96);
x0=MV(ecx,32);
M32(ebp-0x70u,0)=eax;
ecx=(ebp-0x68u);
eax=M32(ebp,8);
MV(ebp-0x14u,0)=x0;
x0=v_q(M64(edx,16));
M64(ebp-0xc0u,0)=v_lo64(x0);
x0=MV(edx,24);
MV(ebp-0xb8u,0)=x0;
x0=MV(edx,40);
MV(ebp-0xa8u,0)=x0;
x0=MV(edx,56);
MV(ebp-0x98u,0)=x0;
x0=MV(edx,72);
MV(ebp-0x88u,0)=x0;
x0=v_q(M64(edx,88));
edx=(ebp-0xd0u);
M64(ebp-0x78u,0)=v_lo64(x0);
x0=MV(eax,0);
MV(ebp-0x68u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x58u,0)=x0;
x0=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x48u,0)=x0;
CP(0x2304b6d)g_esp=esp;eax=f_2306e40(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2304b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2304b80:;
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
esp-=4;M32(esp,0)=0x283dc9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc0u;
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(eax,24);
M32(ebp-0x18u,0)=ecx;
ecx=0;
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,32);
x0=v_q(M64(edx,24));
M32(ebp-0x68u,0)=eax;
eax=M32(edx,36);
edi=eax;
M64(ebp-0x78u,0)=v_lo64(x0);
M32(ebp-0x60u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2304d84;}
L2304bf3:;
eax=(ebp-0x30u);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x40u,0)=eax;
edx=0;
eax=(ebp-0x80u);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x34u,0)=eax;
L2304c10:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x40u);
CP(0x2304c19)g_esp=esp;eax=f_2309290(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esi=0;
esp=esp+0x4u;
M32(ebp-0x44u,0)=esi;
ecx=M32(eax,8);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2304d5f;}
L2304c32:;
ecx=(ebp-0x3cu);
M32(ebp-0x58u,0)=ecx;
ecx=(ebp-0x78u);
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x50u,0)=ecx;
ecx=(ebp-0xccu);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
L2304c56:;
ecx=M32(ebp-0x18u,0);
x1=v_q(M64(ecx,0));
ecx=M32(eax,48);
eax=M32(eax,0);
ecx=ecx*esi;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x8cu,0)=0x0u;
M64(ebp-0x70u,0)=v_lo64(x1);
edx=(eax+ecx*8);
eax=M32(ebp-0x1cu,0);
M32(ebp-0xccu,0)=edx;
M32(ebp-0x3cu,0)=edx;
ecx=M32(eax,48);
edi=M32(eax,4);
esi=edi;
M32(ebp-0xc8u,0)=edi;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x34u,0)=ecx;
x0=MV(eax,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x28u,0);
M32(ebp-0x60u,0)=eax;
MV(ebp-0xa0u,0)=x0;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2304cde;}
L2304cd1:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L2304cde:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2304ceb;}
L2304ce8:;
eax=eax+0x1u;
L2304ceb:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x58u);
M32(ebp-0x20u,0)=eax;
CP(0x2304cfe)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x20u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2304d3a;}
L2304d08:;

L2304d10:;
eax=M32(ebp-0x60u,0);
x0=v_q(M64(ebp-0x70u,0));
ecx=M32(ebp-0x3cu,0);
x0=S_unpcklpd(x0,x0);
x1=MV(eax+esi*8,0);
x2=MV(ecx+esi*8,0);
x1=S_mulpd(x1,x0);
x2=S_subpd(x2,x1);
MV(ecx+esi*8,0)=x2;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2304d10;}
L2304d3a:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0x2304d43)g_esp=esp;eax=f_2303950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x44u,0);
esp=esp+0x4u;
eax=M32(ebp-0x48u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x44u,0)=esi;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2304c56;}
L2304d5f:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2304d71;}
L2304d66:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2304d6e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2304d71:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2304d84:;
ecx=edi;
CP(0x2304d8b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x24u,0)=edi;
eax=(ebp-0x30u);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x40u,0)=eax;
ecx=0;
eax=(ebp-0x80u);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x34u,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2304c10;}
L2304dc2:;
eax=M32(ebp-0x68u,0);
x0=v_q(M64(ebp-0x78u,0));
x0=S_unpcklpd(x0,x0);
x1=MV(eax+ecx*8,0);
x1=S_mulpd(x1,x0);
MV(esi+ecx*8,0)=x1;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2304c10;}
L2304de5:;
esi=M32(ebp-0x30u,0);
goto L2304dc2;
}
u32 f_2304df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2304df0:;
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
esp-=4;M32(esp,0)=0x283dccbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2c8u;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x60u,0)=ecx;
if(((i32)fa<(i32)fb)){esi=M32(ebx,8);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,40);
M32(ebp-0x54u,0)=esi;
esi=ecx;
M32(ebp-0x58u,0)=0x8u;
M32(ebp-0x4cu,0)=edx;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x30u);
eax=M32(edi,16);
if(((i32)fa<(i32)fb)){esi=M32(edi,8);}
M32(ebp-0x50u,0)=eax;
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x5cu);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x74u,0)=esi;
eax=(ebp-0x58u);
esi=M32(ebp-0x50u,0);
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x50u,0);
esi=esi*M32(ebp-0x74u,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x40u,0)=ecx;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23055b1;}
L2304e8e:;
edx=M32(edi,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2304edb;}
L2304e97:;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2304eb6;}
L2304ea5:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L2304ed5;
L2304eb6:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2304ebf)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23055b6;}
L2304eca:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L2304ed5:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=edx;
L2304edb:;
eax=0;
M32(ebp-0xbcu,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xc0u,0)=eax;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xb8u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23055bb;}
L2304f14:;
esi=M32(edi,4);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2304f62;}
L2304f1e:;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2304f3d;}
L2304f2c:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
esi=(esp+15);
esi=esi&0xfffffff0u;
goto L2304f5c;
L2304f3d:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2304f46)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23055c0;}
L2304f51:;
esi=eax;
esi=esi&0xfffffff0u;
esi=esi+0x10u;
M32(esi-0x4u,0)=eax;
L2304f5c:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=esi;
L2304f62:;
eax=0;
M32(ebp-0xb0u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
M32(ebp-0xb4u,0)=eax;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xacu,0)=((fa>fb)?1:0);
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
x0=(V){0,0,0,0};
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=0x8u;
M64(ebp-0x88u,0)=v_lo64(x0);
CP(0x2304fae)g_esp=esp;eax=f_2309630(ecx,0);esp+=16;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x2304fbd)g_esp=esp;eax=f_230ba60(ecx,0);esp+=8;
eax=(ebp-0x2d0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
CP(0x2304fcc)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x7cu,0);
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,32)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,48)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,64)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,80)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,96)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,112)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,128)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,144)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,160)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,176)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,192)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,208)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,224)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,240)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,256)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,272)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,288)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,304)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,320)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,336)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,352)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,368)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,384)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,400)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,416)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,432)=x0;
x0=v_q(M64(ebp-0x28u,0));
edx=M32(ebp-0x54u,0);
x0=S_unpcklpd(x0,x0);
MV(eax,448)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,464)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,480)=x0;
x0=v_q(M64(ebp-0x28u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,496)=x0;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x2d0u,0)=v_lo64(x0);
M64(ebp-0x288u,0)=v_lo64(x0);
M64(ebp-0x240u,0)=v_lo64(x0);
M64(ebp-0x1f8u,0)=v_lo64(x0);
M64(ebp-0x1b0u,0)=v_lo64(x0);
M64(ebp-0x168u,0)=v_lo64(x0);
M64(ebp-0x120u,0)=v_lo64(x0);
M64(ebp-0xd8u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2305582;}
L2305209:;
eax=M32(ebx,24);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x50u,0);
L2305215:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
edi=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebx,20);
esp=esp-0x8u;
M32(ebp-0x38u,0)=ecx;
edi=edi-ecx;
M32(ebp-0x34u,0)=edi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*8);
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2305246)g_esp=esp;eax=f_2303bf0(0,0);esp+=28;
edx=M32(ebp-0x38u,0);
esi=0;
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23054c0;}
L2305256:;
esi=M32(ebp-0x6cu,0);
eax=(ebp-0x2d0u);
ecx=edi;
M32(ebp-0xa0u,0)=eax;
ecx=ecx*M32(ebx,16);
esi=esi*M32(ebx,16);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x9cu,0)=0x8u;
M32(ebp-0x40u,0)=ecx;
ecx=edx;
M32(ebp-0x90u,0)=esi;
esi=M32(ebx,28);
M32(ebp-0x30u,0)=ecx;
edi=(esi+edi*8);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x70u,0)=edi;
L2305296:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ecx;
if(((i32)fa<(i32)fb)){edi=eax;}
eax=edx;
eax=eax-esi;
M32(ebp-0x8cu,0)=edi;
eax=eax-edi;
M32(ebp-0x5cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23053b7;}
L23052b4:;
ecx=M32(ebp-0x40u,0);
eax=0;
M32(ebp-0x44u,0)=ecx;
ecx=(edi-0x1u);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x68u,0)=ecx;
esi=(eax+1);
M32(ebp-0x58u,0)=edi;

L23052d0:;
edx=esi;
M32(ebp-0x64u,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2305399;}
L23052dd:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230535d;}
L23052e2:;
edx=M32(ebx,12);
ecx=(ebp-0x2c8u);
eax=eax+esi;
edx=edx+0x10u;
ecx=(ecx+eax*8);
eax=M32(ebp-0x44u,0);
eax=eax+esi;
eax=eax+M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x34u,0);
eax=(edx+eax*8);
edx=edi;
edx=edx-esi;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(esi+edx*4);
M32(ebp-0x64u,0)=edi;
edi=M32(ebp-0x8cu,0);

L2305320:;
x0=v_q(M64(eax-0x10u,0));
eax=(eax+32);
M64(ecx-0x8u,0)=v_lo64(x0);
ecx=(ecx+32);
x0=v_q(M64(eax-0x28u,0));
M64(ecx-0x20u,0)=v_lo64(x0);
x0=v_q(M64(eax-0x20u,0));
M64(ecx-0x18u,0)=v_lo64(x0);
x0=v_q(M64(eax-0x18u,0));
M64(ecx-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305320;}
L2305353:;
edx=M32(ebp-0x64u,0);
eax=M32(ebp-0x48u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2305396;}
L230535d:;
eax=eax+edx;
ecx=(ebp-0x2d0u);
ecx=(ecx+eax*8);
eax=M32(ebp-0x44u,0);
eax=eax+edx;
edx=M32(ebx,12);
eax=eax+M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x34u,0);
eax=(edx+eax*8);
edx=edi;
edx=edx-M32(ebp-0x64u,0);

L2305380:;
x0=v_q(M64(eax,0));
eax=(eax+8);
M64(ecx,0)=v_lo64(x0);
ecx=(ecx+8);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305380;}
L2305393:;
eax=M32(ebp-0x48u,0);
L2305396:;
ecx=M32(ebp-0x68u,0);
L2305399:;
edx=M32(ebx,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(ebp-0x44u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x68u,0)=ecx;
{u32 t=(ebp-0x58u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto L23052d0;}
L23053b4:;
esi=M32(ebp-0x2cu,0);
L23053b7:;
esp=esp-0x8u;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x23053cb)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
eax=M32(ebp-0x70u,0);
ecx=(ebp-0x11u);
esp=esp-0x8u;
M32(ebp-0xa8u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0xa8u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230540d)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230548f;}
L2305414:;
eax=M32(ebp-0x2cu,0);
esi=esi+edi;
eax=eax+M32(ebp-0x34u,0);
esp=esp-0x8u;
eax=eax*M32(ebx,16);
esi=esi+M32(ebp-0x34u,0);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=eax+esi;
eax=(ecx+eax*8);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0xc4u,0)=eax;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x230544e)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
ecx=M32(ebx,28);
esp=esp-0x8u;
eax=(ecx+esi*8);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=eax;
ecx=(ebp-0x11u);
eax=M32(ebx,32);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0x20u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x230548f)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
L230548f:;
eax=M32(ebp-0x6cu,0);
esi=esi+eax;
ecx=M32(ebp-0x30u,0);
ecx=ecx-eax;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=ecx;
edx=(eax*8);
{u32 t=(ebp-0x70u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x90u,0);
{u32 t=(ebp-0x40u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x38u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2305296;}
L23054bd:;
edi=M32(ebp-0x34u,0);
L23054c0:;
esi=M32(ebp-0x54u,0);
eax=esi;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230556c;}
L23054d1:;
ecx=M32(ebx,16);
edi=edi*ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x60u,0);
M32(ebp-0x34u,0)=edi;
L23054e0:;
edi=M32(ebp-0x74u,0);
edi=edi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebx,12);
esi=esi-eax;
esp=esp-0x8u;
eax=eax+M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*8);
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x230550b)g_esp=esp;eax=f_2303a70(0,0);esp+=28;
ecx=M32(ebp-0x30u,0);
esp=esp-0x8u;
edx=M32(ebx,28);
eax=(edx+ecx*8);
M32(ebp-0x88u,0)=eax;
ecx=(ebp-0x11u);
eax=M32(ebx,32);
M32(ebp-0x84u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0x88u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2305557)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
ecx=M32(ebp-0x60u,0);
eax=edi;
edx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23054e0;}
L230556a:;
goto L230556f;
L230556c:;
esi=M32(ebp-0x3cu,0);
L230556f:;
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x50u,0);
edx=edx-eax;
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2305215;}
L2305582:;
ecx=(ebp-0xb4u);
CP(0x230558d)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xc0u);
CP(0x2305598)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
esp=(ebp-0x2e0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L23055b1:;
CP(0x23055b6)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x23055b6);
L23055b6:;
CP(0x23055bb)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x23055bb);
L23055bb:;
CP(0x23055c0)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x23055c0);
L23055c0:;
CP(0x23055c5)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x23055c5);
}
u32 f_23055d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23055d0:;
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
esp-=4;M32(esp,0)=0x283dcedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
x0=MV(ecx,0);
eax=M32(ecx,48);
x1=MV(edx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,12);
MV(ebp-0x84u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=MV(ecx,16);
esp-=4;M32(esp,0)=edi;
MV(ebp-0x50u,0)=x1;
MV(ebp-0x74u,0)=x0;
x0=MV(ecx,32);
x1=S_psrldq(x1,4);
MV(ebp-0x64u,0)=x0;
x0=v_q(M64(edx,16));
edx=x1[0];
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230573d;}
L2305656:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2305661;}
L230565d:;
ecx=eax;
goto L23056a7;
L2305661:;
eax=(edx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2305680;}
L230566f:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L230569f;
L2305680:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2305689)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230573d;}
L2305694:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L230569f:;
x0=v_q(M64(ebp-0x28u,0));
edx=M32(ebp-0x14u,0);
L23056a7:;
esi=(edx*8);
M32(ebp-0x30u,0)=edx;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
edi=0;
{u32 a=M32(ebp-0x50u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x2cu,0)=(u8)eax;
if((fa==fb)){edi=ecx;}
M32(ebp-0x34u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x8u;
eax=M32(ebp-0x84u,0);
edx=M32(ebp-0x80u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,8);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x7cu,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x230570a)g_esp=esp;eax=f_2306330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2305724;}
L2305715:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2305724;}
L2305719:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2305721)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2305724:;
esp=(ebp-0x90u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L230573d:;
CP(0x2305742)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2305742);
}
u32 f_2305750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2305750:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x108u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x50u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
edx=esi;
eax=M32(eax,4);
ecx=edi;
{u32 b=0x7u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x8u,0)=ecx;
if(!((i32)fr==0)){goto L23057a5;}
L230578e:;
eax=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ebp-0x38u,0);
M32(ebp-0x10u,0)=edx;
goto L23057a8;
L23057a5:;
M32(ebp-0x10u,0)=esi;
L23057a8:;
ecx=esi;
ecx=ecx-edx;
ecx=ecx&0xfffffffeu;
ecx=ecx+edx;
M32(ebp-0x1cu,0)=ecx;
edi=(ecx-0x5u);
M32(ebp-0x5cu,0)=edi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23057c6;}
L23057c1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23057c6:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x38u,0)=eax;
if(!((i32)fr==0)){goto L23057d9;}
L23057d0:;
M32(ebp-0x3cu,0)=0x0u;
goto L23057e0;
L23057d9:;
eax=eax^0x1u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
L23057e0:;
eax=M32(ebx,8);
edi=M32(ebx,16);
eax=M32(eax,0);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23058d3;}
L23057f0:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
M32(ebp-0x4u,0)=eax;
eax=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x4u,0);}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L23058d3;}
L230580f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23058d3;}
L2305817:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23058d3;}
L2305821:;
esi=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=0x0u;

L2305830:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L230583c;}
L2305837:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L230583c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2305873;}
L2305840:;
eax=M32(ebp-0x4u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+esi;
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,16);
M32(ebp-0x4u,0)=eax;
if(((i32)fa<(i32)fb)){goto L2305830;}
L2305854:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2305873;}
L2305862:;
eax=0x3u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x3cu,0)=eax;
goto L2305883;
L2305873:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x50u,0);}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x3cu,0);
L2305883:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230589f;}
L2305888:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230589f;}
L230588c:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=0x3u;
M32(ebp-0x60u,0)=0xffffffffu;
goto L2305900;
L230589f:;
edi=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebx,16);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23058ef;}
L23058b0:;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x54u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23058f2;}
L23058ca:;
M32(ebp-0x60u,0)=0xffffffffu;
goto L2305900;
L23058d3:;
ecx=0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x3cu,0)=0x3u;
M32(ebp-0x14u,0)=ecx;
goto L23058f2;
L23058ef:;
ecx=M32(ebp-0x14u,0);
L23058f2:;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x60u,0)=0x1u;
L2305900:;
esi=M32(ebp-0x50u,0);
eax=esi;
x2=v_q(M64(ebx,24));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ecx+eax*4);
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2305f5a;}
L2305923:;
esi=(ecx+2);
M32(ebp-0x58u,0)=esi;

L2305930:;
edx=M32(ebx,12);
eax=(esi-0x2u);
x6=x2;
x7=x2;
x0=x2;
ecx=M32(edx,4);
edx=M32(edx,0);
eax=eax*ecx;
x6=S_mulsd(x6,v_q(M64(edx+eax*8,0)));
eax=M32(ebp-0x54u,0);
eax=eax+0xfffffffeu;
eax=eax+esi;
eax=eax*ecx;
x1=x6;
M64(ebp-0x88u,0)=v_lo64(x6);
x1=S_unpcklpd(x1,x1);
MV(ebp-0x70u,0)=x1;
x7=S_mulsd(x7,v_q(M64(edx+eax*8,0)));
eax=esi;
eax=eax*ecx;
x3=x7;
M64(ebp-0x90u,0)=v_lo64(x7);
x3=S_unpcklpd(x3,x3);
MV(ebp-0xa0u,0)=x3;
x0=S_mulsd(x0,v_q(M64(edx+eax*8,0)));
eax=M32(ebp-0x60u,0);
eax=eax+esi;
M32(ebp-0x28u,0)=eax;
eax=eax*ecx;
ecx=M32(ebp-0x58u,0);
x4=x0;
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=ecx+0xfffffffeu;
x0=x2;
x4=S_unpcklpd(x4,x4);
MV(ebp-0xb0u,0)=x4;
x0=S_mulsd(x0,v_q(M64(edx+eax*8,0)));
eax=M32(ebx,8);
esi=M32(eax,0);
x5=x0;
edi=M32(eax,4);
eax=edi;
eax=eax*ecx;
ecx=M32(ebp-0x54u,0);
ecx=ecx+0xfffffffeu;
x5=S_unpcklpd(x5,x5);
ecx=ecx+M32(ebp-0x58u,0);
M64(ebp-0x80u,0)=v_lo64(x0);
MV(ebp-0xe0u,0)=x5;
edx=(esi+eax*8);
eax=edi;
eax=eax*ecx;
M32(ebp-0x44u,0)=edx;
ecx=(esi+eax*8);
eax=edi;
eax=eax*M32(ebp-0x58u,0);
edi=edi*M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=ecx;
eax=(esi+eax*8);
esi=(esi+edi*8);
M32(ebp-0x40u,0)=eax;
edi=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2305ab1;}
L2305a16:;
x3=v_q(M64(ebp-0x78u,0));
eax=eax-ecx;
M32(ebp-0x28u,0)=eax;
esi=esi-ecx;
M32(ebp-0xcu,0)=edx;
eax=ecx;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edi;
eax=eax-M32(ebx,16);
x4=x0;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebx,16);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x28u,0);
L2305a41:;
edi=M32(ebp-0x4u,0);
x0=x6;
edi=edi+esi;
x1=x7;
x2=x3;
x0=S_mulsd(x0,v_q(M64(edi+ecx,0)));
ecx=M32(ebp-0x24u,0);
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(esi,0)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(edi,0)));
x1=S_addsd(x1,x0);
x0=x4;
M64(esi,0)=v_lo64(x1);
x2=S_mulsd(x2,v_q(M64(edi+eax,0)));
x2=S_addsd(x2,x1);
M64(esi,0)=v_lo64(x2);
x0=S_mulsd(x0,v_q(M64(edi+ecx,0)));
ecx=M32(ebp-0xcu,0);
x0=S_addsd(x0,x2);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305a41;}
L2305a93:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x48u,0);
x1=MV(ebp-0x70u,0);
x3=MV(ebp-0xa0u,0);
x4=MV(ebp-0xb0u,0);
edx=M32(ebp-0x44u,0);
edi=M32(ebp-0x10u,0);
L2305ab1:;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2305ead;}
L2305aba:;
esi=M32(ebp-0x3cu,0);
M32(ebp-0xcu,0)=esi;
{u32 t=(ebp-0xcu);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa==fb)){goto L2305e1b;}
L2305acd:;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L2305d97;}
L2305ad7:;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L2305b69;}
L2305ae1:;
edi=(eax+edi*8);
M32(ebp-0x8u,0)=edi;
edi=esi;
esi=ecx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,16);
ecx=edx;
M32(ebp-0xcu,0)=esi;
ecx=ecx-eax;
esi=M32(ebp-0x1cu,0);
edi=edi-eax;
esi=esi-M32(ebp-0x10u,0);
edx=edi;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x8u,0);
M32(ebp-0x28u,0)=edi;

L2305b20:;
edi=M32(ebp-0x2cu,0);
x0=MV(eax+esi,0);
x2=MV(edi+esi,0);
x0=S_mulpd(x0,x3);
x2=S_mulpd(x2,x1);
x1=MV(ecx+esi,0);
x2=S_addpd(x2,x0);
x0=MV(esi,0);
x1=S_mulpd(x1,x5);
x0=S_mulpd(x0,x4);
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x1=MV(ebp-0x70u,0);
x2=S_addpd(x2,MV(edx+esi,0));
MV(edx+esi,0)=x2;
esi=esi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305b20;}
L2305b64:;
goto L2305ea4;
L2305b69:;
x0=MV(eax+edi*8-0x10u,0);
x2=MV(ecx+edi*8-0x8u,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(esi+edi*8-0x18u,0);
M32(ebp-0x24u,0)=edi;
MV(ebp-0xd0u,0)=x0;
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2305d0a;}
L2305b92:;
eax=M32(ebp-0x20u,0);
esi=(edx+edi*8);
eax=eax+0x8u;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x10u,0);
eax=(eax+edi*8);
edi=edi+0x3u;
M32(ebp-0x28u,0)=eax;
eax=(ecx+edi*8);
edi=M32(ebx,16);
ecx=(esi+2);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x40u,0);
ecx=(edi+ecx*8);
M32(ebp-0x2cu,0)=ecx;
ecx=edx;
ecx=ecx-edi;
M32(ebp-0x30u,0)=ecx;
ecx=eax;
ecx=ecx-edi;
eax=eax-edx;
edi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x2cu,0);
edi=edi-esi;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x18u,0)=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=edi;
ecx=(esi+edi*4);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x48u,0);
goto L2305bf4;
L2305bf0:;
x1=MV(ebp-0x70u,0);
L2305bf4:;
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x4u,0);
x4=MV(eax+edx,0);
x4=S_mulpd(x4,x1);
x0=MV(esi-0x10u,0);
esi=M32(ebp-0x34u,0);
x2=S_movhlps(x2,x2);
x2=S_movlhps(x2,x0);
x0=S_movhlps(x0,x0);
x3=x2;
x6=MV(esi+edi,0);
esi=M32(ebp-0xcu,0);
x3=S_mulpd(x3,MV(ebp-0xa0u,0));
edi=M32(ebp-0x28u,0);
{u32 t=(ebp-0xcu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=MV(esi,0);
esi=M32(ebp-0x18u,0);
x0=S_movlhps(x0,x1);
x2=MV(ebp-0xc0u,0);
x2=S_mulpd(x2,MV(ebp-0xb0u,0));
MV(ebp-0xf0u,0)=x0;
x0=MV(esi+edx,0);
esi=M32(ebp-0x4u,0);
MV(ebp-0x100u,0)=x1;
x7=MV(edi-0x10u,0);
MV(ebp-0xc0u,0)=x0;
x1=MV(esi,0);
esi=esi+0x20u;
x1=S_mulpd(x1,MV(ebp-0x70u,0));
M32(ebp-0x4u,0)=esi;
x0=MV(ebp-0xd0u,0);
x1=S_addpd(x1,MV(edx-0x10u,0));
x0=S_mulpd(x0,MV(ebp-0xe0u,0));
x1=S_addpd(x1,x3);
x3=MV(ebp-0xa0u,0);
x1=S_addpd(x1,x2);
x5=MV(ebp-0xe0u,0);
x1=S_addpd(x1,x0);
x2=MV(ebp-0x100u,0);
MV(edx-0x10u,0)=x1;
x0=MV(edi,0);
edi=edi+0x20u;
x4=S_addpd(x4,MV(edx,0));
M32(ebp-0x28u,0)=edi;
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0xf0u,0);
x0=S_mulpd(x0,x3);
x7=S_mulpd(x7,x5);
x0=S_addpd(x0,x4);
x4=MV(ebp-0xb0u,0);
x6=S_mulpd(x6,x4);
x0=S_addpd(x0,x6);
x0=S_addpd(x0,x7);
MV(edx,0)=x0;
edx=edx+0x20u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305bf0;}
L2305cf4:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x44u,0);
x6=v_q(M64(ebp-0x88u,0));
x7=v_q(M64(ebp-0x90u,0));
L2305d0a:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2305ead;}
L2305d16:;
esi=edi;
ecx=ecx-eax;
edi=M32(ebx,16);
edx=edx-eax;
edi=edi-eax;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
edx=edi;
esi=(eax+esi*8);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x1cu,0);
esi=esi-M32(ebp-0x24u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x30u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x18u,0);
L2305d51:;
edi=M32(ebp-0x2cu,0);
x0=MV(esi+eax,0);
x1=MV(esi+ecx,0);
x2=MV(esi+edi,0);
x2=S_mulpd(x2,MV(ebp-0x70u,0));
x0=S_mulpd(x0,x3);
x1=S_mulpd(x1,x5);
x2=S_addpd(x2,x0);
x0=MV(esi,0);
x0=S_mulpd(x0,x4);
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x2=S_addpd(x2,MV(esi+edx,0));
MV(esi+edx,0)=x2;
esi=esi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305d51;}
L2305d92:;
goto L2305ea4;
L2305d97:;
edi=(eax+edi*8);
M32(ebp-0x18u,0)=edi;
edi=esi;
esi=ecx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
edi=M32(ebx,16);
ecx=edx;
M32(ebp-0x2cu,0)=esi;
ecx=ecx-eax;
esi=M32(ebp-0x1cu,0);
edi=edi-eax;
esi=esi-M32(ebp-0x10u,0);
edx=edi;
eax=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=edi;
L2305dd2:;
edi=M32(ebp-0x28u,0);
x0=MV(eax+esi,0);
x2=MV(edi+esi,0);
x2=S_mulpd(x2,x1);
x1=MV(ecx+esi,0);
x0=S_mulpd(x0,x3);
x1=S_mulpd(x1,x5);
x2=S_addpd(x2,x0);
x0=MV(esi,0);
x0=S_mulpd(x0,x4);
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x1=MV(ebp-0x70u,0);
x2=S_addpd(x2,MV(edx+esi,0));
MV(edx+esi,0)=x2;
esi=esi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305dd2;}
L2305e16:;
goto L2305ea4;
L2305e1b:;
edi=(eax+edi*8);
M32(ebp-0x18u,0)=edi;
edi=esi;
esi=ecx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
edi=M32(ebx,16);
ecx=edx;
M32(ebp-0x2cu,0)=esi;
ecx=ecx-eax;
esi=M32(ebp-0x1cu,0);
edi=edi-eax;
esi=esi-M32(ebp-0x10u,0);
edx=edi;
eax=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=edi;

L2305e60:;
edi=M32(ebp-0x28u,0);
x0=MV(eax+esi,0);
x0=S_mulpd(x0,x3);
x2=MV(edi+esi,0);
x2=S_mulpd(x2,x1);
x1=MV(ecx+esi,0);
x2=S_addpd(x2,x0);
x0=MV(esi,0);
x1=S_mulpd(x1,x5);
x0=S_mulpd(x0,x4);
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x1=MV(ebp-0x70u,0);
x2=S_addpd(x2,MV(edx+esi,0));
MV(edx+esi,0)=x2;
esi=esi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305e60;}
L2305ea4:;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x40u,0);
L2305ead:;
edi=M32(ebp-0x4cu,0);
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,16);
if(((i32)fa>=(i32)fb)){goto L2305f38;}
L2305ebc:;
esi=M32(ebp-0x1cu,0);
edx=edx-ecx;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
x3=v_q(M64(ebp-0x78u,0));
ecx=ecx-edi;
esi=(edi+esi*8);
edi=M32(ebp-0x4cu,0);
edi=edi-M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=edi;
edi=esi;
M32(ebp-0x24u,0)=esi;

L2305ee0:;
esi=M32(ebp-0x24u,0);
edi=edi+ecx;
x0=x6;
x1=x7;
x2=x3;
x0=S_mulsd(x0,v_q(M64(edi+edx,0)));
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(esi,0)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(edi,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x80u,0));
M64(esi,0)=v_lo64(x1);
x2=S_mulsd(x2,v_q(M64(edi+eax,0)));
x2=S_addsd(x2,x1);
M64(esi,0)=v_lo64(x2);
esi=M32(ebp-0x20u,0);
x0=S_mulsd(x0,v_q(M64(edi+esi,0)));
edi=M32(ebp-0x24u,0);
x0=S_addsd(x0,x2);
M64(edi,0)=v_lo64(x0);
edi=edi+0x8u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edi;
if((fa!=fb)){goto L2305ee0;}
L2305f38:;
esi=M32(ebp-0x58u,0);
edx=M32(ebp-0x38u,0);
esi=esi+0x4u;
x2=v_q(M64(ebx,24));
M32(ebp-0x58u,0)=esi;
eax=(esi-0x2u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2305930;}
L2305f54:;
edi=M32(ebx,16);
esi=M32(ebp-0x50u,0);
L2305f5a:;
eax=M32(ebp-0x14u,0);

L2305f60:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23061b3;}
L2305f68:;
esi=M32(ebp-0x10u,0);
eax=(esi*8);
M32(ebp-0x34u,0)=eax;
L2305f75:;
eax=M32(ebx,12);
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*edx;
x2=S_mulsd(x2,v_q(M64(eax+ecx*8,0)));
eax=M32(ebx,8);
ecx=M32(eax,4);
x3=x2;
eax=M32(eax,0);
ecx=ecx*edx;
x3=S_unpcklpd(x3,x3);
eax=(eax+ecx*8);
ecx=0;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306029;}
L2305fab:;
esi=eax;
ecx=(edi+8);
esi=esi-edi;
edx=(eax+24);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0xfffffffcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(esi*4);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x18u,0);

L2305fd0:;
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx-0x18u,0)));
x0=S_addsd(x0,v_q(M64(ecx-0x8u,0)));
M64(ecx-0x8u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edi+ecx,0)));
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx-0x8u,0)));
x0=S_addsd(x0,v_q(M64(ecx,8)));
M64(ecx,8)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx,0)));
edx=edx+0x20u;
x0=S_addsd(x0,v_q(M64(ecx,16)));
M64(ecx,16)=v_lo64(x0);
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2305fd0;}
L2306020:;
edi=M32(ebx,16);
esi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
L2306029:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306058;}
L230602d:;
edx=eax;
ecx=(edi+ecx*8);
edx=edx-edi;
M32(ebp-0x18u,0)=edx;
edx=esi;
edx=edx-M32(ebp-0x4u,0);
esi=M32(ebp-0x18u,0);

L2306040:;
x0=x2;
x0=S_mulsd(x0,v_q(M64(ecx+esi,0)));
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
ecx=ecx+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306040;}
L2306058:;
edx=M32(ebp-0x34u,0);
ecx=eax;
esi=M32(ebp-0x1cu,0);
ecx=ecx-edx;
ecx=ecx&0xfu;
{u32 a=M32(ebp-0x10u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23060cb;}
L230606a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(edx+edi);
edx=eax;
if(!((i32)fr==0)){goto L23060a0;}
L2306073:;
edx=edx-edi;
M32(ebp-0x18u,0)=edx;
edx=esi;
edx=edx-M32(ebp-0x10u,0);
esi=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
L2306084:;
x1=MV(ecx+esi,0);
x1=S_mulpd(x1,x3);
x1=S_addpd(x1,MV(ecx,0));
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306084;}
L230609b:;
esi=M32(ebp-0x1cu,0);
goto L23060cb;
L23060a0:;
edx=edx-edi;
M32(ebp-0x18u,0)=edx;
edx=esi;
edx=edx-M32(ebp-0x10u,0);
edi=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
L23060b1:;
x1=MV(ecx+edi,0);
x1=S_mulpd(x1,x3);
x1=S_addpd(x1,MV(ecx,0));
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23060b1;}
L23060c8:;
edi=M32(ebx,16);
L23060cb:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306198;}
L23060d9:;
ecx=ecx-esi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230616d;}
L23060e4:;
edx=(esi+3);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(eax+edx*8);
ecx=(edi+esi*8);
esi=eax;
esi=esi-edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x4cu,0);
esi=esi-edi;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edi+esi*4);
edi=M32(ebx,16);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x18u,0);
L2306110:;
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx-0x18u,0)));
x0=S_addsd(x0,v_q(M64(ecx-0x8u,0)));
M64(ecx-0x8u,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(ecx+eax,0)));
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx-0x8u,0)));
x0=S_addsd(x0,v_q(M64(ecx,8)));
M64(ecx,8)=v_lo64(x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(edx,0)));
edx=edx+0x20u;
x0=S_addsd(x0,v_q(M64(ecx,16)));
M64(ecx,16)=v_lo64(x0);
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306110;}
L2306160:;
esi=M32(ebp-0x4u,0);
eax=M32(ebp-0x30u,0);
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306198;}
L230616b:;
goto L2306170;
L230616d:;
esi=M32(ebp-0x4u,0);
L2306170:;
edx=M32(ebp-0x4cu,0);
ecx=(edi+esi*8);
eax=eax-edi;
edx=edx-esi;

L2306180:;
x0=x2;
x0=S_mulsd(x0,v_q(M64(ecx+eax,0)));
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
ecx=ecx+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306180;}
L2306198:;
edx=M32(ebp-0x38u,0);
x2=v_q(M64(ebx,24));
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2305f75;}
L23061b0:;
eax=M32(ebp-0x14u,0);
L23061b3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23061d0;}
L23061b7:;
x2=v_q(M64(ebx,24));
edx=0;
esi=eax;
M32(ebp-0x38u,0)=edx;
eax=0;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x14u,0)=eax;
goto L2305f60;
L23061d0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_23061e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L23061e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=MV(ecx,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,48);
MV(ebp-0x44u,0)=x0;
M32(ebp-0x14u,0)=eax;
x0=MV(ecx,16);
eax=M32(edx,48);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x10u);
MV(ebp-0x34u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,32);
ecx=(ebp-0x78u);
MV(ebp-0x24u,0)=x0;
x0=MV(edx,0);
MV(ebp-0x78u,0)=x0;
x0=MV(edx,16);
MV(ebp-0x68u,0)=x0;
x0=MV(edx,32);
edx=(ebp-0x44u);
MV(ebp-0x58u,0)=x0;
CP(0x2306244)g_esp=esp;eax=f_2306f70(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2306250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2306250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x8u,0)=eax;
esi=M32(eax,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=esi;
edi=M32(eax,8);
{u32 a=M32(ebx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2306276;}
L2306271:;
{u32 a=M32(ebx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2306298;}
L2306276:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230628a;}
L230627a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230628a;}
L230627e:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2306284);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23062ab;}
L230628a:;
esp-=4;M32(esp,0)=esi;
esi=esi*edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2306295)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x8u,0);
L2306298:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x23062a4)g_esp=esp;eax=f_230aab0(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L23062ab:;
CP(0x23062b0)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x23062b0);
}
u32 f_23062c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L23062c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
edi=edi*M32(ebp,12);
ecx=M32(ebx,24);
ecx=ecx*M32(ebp,8);
edx=M32(ebx,4);
eax=M32(ebx,16);
edi=edi+M32(ebp,8);
ecx=ecx+M32(ebp,12);
x0=v_q(M64(edx+edi*8,0));
edi=M32(esp,0);esp+=4;
x0=S_mulsd(x0,v_q(M64(eax+ecx*8,0)));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x0=x0;return eax;
}
u32 f_2306300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2306300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,16);
eax=M32(eax,4);
M32(ecx,8)=eax;
eax=M32(edx,32);
M32(ecx,16)=eax;
eax=M32(edx,56);
M32(ecx,24)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_2306330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2306330:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x118u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
eax=M32(ebx,12);
M32(ebp-0x5cu,0)=edx;
eax=M32(eax,0);
ecx=eax;
{u32 b=0x7u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x48u,0)=ecx;
if(((i32)fr==0)){goto L2306371;}
L230636c:;
ecx=ecx|0xffffffffu;
goto L2306383;
L2306371:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x38u,0);
L2306383:;
edi=edx;
M32(ebp-0xcu,0)=ecx;
edi=edi-ecx;
edi=edi&0xfffffffeu;
edi=edi+ecx;
M32(ebp-0x14u,0)=edi;
ecx=(edi-0x5u);
M32(ebp-0x74u,0)=ecx;
{u32 b=0x80000001u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L23063a5;}
L23063a0:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
L23063a5:;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(ebp-0x64u,0)=esi;
if(!((i32)fr==0)){goto L23063b8;}
L23063af:;
M32(ebp-0x44u,0)=0x0u;
goto L23063c1;
L23063b8:;
ecx=esi;
ecx=ecx^0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
L23063c1:;
ecx=M32(ebx,8);
ecx=M32(ecx,0);
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23063d0;}
L23063cb:;
esi=esi|0xffffffffu;
goto L23063df;
L23063d0:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
L23063df:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23063ea;}
L23063e5:;
eax=eax|0xffffffffu;
goto L23063ff;
L23063ea:;
ecx=M32(ebp-0x3cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x38u,0)=ecx;
eax=ecx;
L23063ff:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L23064bb;}
L2306411:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23064bb;}
L2306419:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L23064bb;}
L2306421:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23064bb;}
L230642a:;
edx=M32(ebp-0x64u,0);
M32(ebp-0x18u,0)=0x0u;
L2306434:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2306442;}
L230643d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2306442:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2306467;}
L2306446:;
eax=M32(ebp-0x18u,0);
esi=esi+edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306434;}
L2306454:;
esi=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230646a;}
L230645b:;
eax=0x3u;
esi=0;
M32(ebp-0x44u,0)=eax;
goto L2306474;
L2306467:;
esi=M32(ebp-0x18u,0);
L230646a:;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x3cu,0);}
L2306474:;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2306490;}
L230647c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2306490;}
L2306480:;
M32(ebp-0x34u,0)=0x3u;
M32(ebp-0x70u,0)=0x1u;
goto L23064da;
L2306490:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23064cc;}
L230649b:;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x34u,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23064cc;}
L23064b2:;
M32(ebp-0x70u,0)=0x1u;
goto L23064da;
L23064bb:;
edi=0;
M32(ebp-0x44u,0)=0x3u;
M32(ebp-0x14u,0)=edi;
esi=0;
M32(ebp-0xcu,0)=edi;
L23064cc:;
M32(ebp-0x70u,0)=0x3u;
M32(ebp-0x34u,0)=0x1u;
L23064da:;
ecx=M32(ebp-0x3cu,0);
eax=ecx;
x4=v_q(M64(ebx,24));
eax=eax-esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=M32(ebp-0x18u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(esi+eax*4);
M32(ebp-0x68u,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306bc0;}
L2306500:;
esi=M32(ebx,20);
ecx=(edx+2);
edi=M32(ebx,16);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x60u,0)=eax;
eax=edx;
eax=eax*esi;
M32(ebp-0x6cu,0)=ecx;
eax=(edi+eax*8);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=eax+edx;
edx=M32(ebp-0x34u,0);
eax=eax*esi;
eax=(edi+eax*8);
M32(ebp-0x38u,0)=eax;
eax=ecx;
eax=eax*esi;
eax=(edi+eax*8);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+edx;
eax=eax*esi;
eax=(edi+eax*8);
M32(ebp-0x50u,0)=eax;

L2306550:;
eax=M32(ebx,8);
edx=edx+0xfffffffeu;
x0=(V){0,0,0,0};
x5=(V){0,0,0,0};
x6=(V){0,0,0,0};
M64(ebp-0xa0u,0)=v_lo64(x5);
x2=(V){0,0,0,0};
M64(ebp-0xa8u,0)=v_lo64(x6);
edi=M32(eax,4);
x3=(V){0,0,0,0};
esi=M32(eax,0);
x4=(V){0,0,0,0};
eax=(ecx-0x2u);
M64(ebp-0x80u,0)=v_lo64(x0);
ecx=ecx+edx;
eax=eax*edi;
ecx=ecx*edi;
x7=(V){0,0,0,0};
M64(ebp-0x88u,0)=v_lo64(x0);
MV(ebp-0xf0u,0)=x2;
MV(ebp-0xc0u,0)=x3;
MV(ebp-0xd0u,0)=x4;
eax=(esi+eax*8);
edx=(esi+ecx*8);
M32(ebp-0x28u,0)=eax;
ecx=M32(ebp-0x6cu,0);
eax=M32(ebp-0x70u,0);
ecx=ecx*edi;
eax=eax+0xfffffffeu;
M32(ebp-0x20u,0)=edx;
ecx=(esi+ecx*8);
esi=M32(ebp-0x6cu,0);
esi=esi+eax;
M32(ebp-0x54u,0)=ecx;
eax=M32(ebx,8);
esi=esi*edi;
edi=M32(eax,0);
eax=M32(ebp-0x28u,0);
esi=(edi+esi*8);
edi=M32(ebp-0xcu,0);
M32(ebp-0x58u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2306688;}
L23065ec:;
edi=M32(ebx,12);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x40u,0)=ecx;
x4=x0;
x3=x0;
edi=M32(edi,0);
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x8u,0)=esi;
L2306614:;
x1=v_q(M64(edi+eax,0));
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
x5=S_addsd(x5,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(edx+eax,0)));
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(ecx+eax,0)));
x1=S_mulsd(x1,v_q(M64(esi+eax,0)));
eax=eax+0x8u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=S_addsd(x4,x0);
x3=S_addsd(x3,x1);
if((fa!=fb)){goto L2306614;}
L230664e:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x20u,0);
esi=M32(ebp-0x58u,0);
edi=M32(ebp-0xcu,0);
M64(ebp-0x88u,0)=v_lo64(x3);
x3=MV(ebp-0xc0u,0);
M64(ebp-0x80u,0)=v_lo64(x4);
x4=MV(ebp-0xd0u,0);
M64(ebp-0xa8u,0)=v_lo64(x6);
M64(ebp-0xa0u,0)=v_lo64(x5);
L2306688:;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2306ad3;}
L2306691:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x8u,0)=eax;
{u32 t=(ebp-0x8u);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((fa==fb)){goto L23069f7;}
L23066a4:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L2306964;}
L23066ae:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L2306747;}
L23066b8:;
edx=(eax+edi*8);
M32(ebp-0x10u,0)=edx;
edx=M32(ebx,12);
edx=M32(edx,0);
edx=edx-eax;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=edx;
edx=ecx;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-eax;
ecx=esi;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
eax=eax-M32(ebp-0xcu,0);
esi=M32(ebp-0x2cu,0);
edi=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x10u,0);

L2306700:;
x1=MV(edi+edx,0);
x0=MV(edi,0);
eax=M32(ebp-0x40u,0);
x0=S_mulpd(x0,x1);
x7=S_addpd(x7,x0);
x0=MV(edi+ecx,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(edi+esi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(edi+eax,0);
eax=M32(ebp-0x28u,0);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L2306700;}
L2306742:;
goto L2306a82;
L2306747:;
x5=MV(esi+edi*8-0x18u,0);
x0=MV(edx+edi*8-0x8u,0);
x1=MV(ecx+edi*8-0x10u,0);
M32(ebp-0x4u,0)=edi;
MV(ebp-0xe0u,0)=x5;
{u32 a=edi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23068cf;}
L2306769:;
eax=M32(ebx,12);
edi=M32(eax,0);
eax=M32(ebp-0xcu,0);
edx=(ecx+eax*8);
M32(ebp-0x1cu,0)=edx;
edx=(eax-0x1u);
edx=(esi+edx*8);
M32(ebp-0x40u,0)=edx;
esi=(eax+2);
edx=M32(ebp-0x20u,0);
esi=(edi+esi*8);
edx=edx+0x18u;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x58u,0);
eax=(edx+eax*8);
M32(ebp-0x8u,0)=eax;
eax=ecx;
eax=eax-edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x28u,0);
edx=eax;
eax=eax-ecx;
edx=edx-edi;
edi=M32(ebp-0xcu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x74u,0);
eax=eax-edi;
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=(edi+eax*4);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=eax;

L23067d0:;
eax=M32(ebp-0x8u,0);
x6=MV(edx-0x10u,0);
ecx=M32(ebp-0x1cu,0);
x3=x6;
x0=S_movhlps(x0,x0);
x5=MV(eax-0x10u,0);
eax=M32(ebp-0x30u,0);
x0=S_movlhps(x0,x5);
x0=S_mulpd(x0,x6);
x2=MV(ecx+eax,0);
eax=M32(ebp-0x8u,0);
x4=x0;
ecx=M32(ebp-0x10u,0);
x4=S_addpd(x4,MV(ebp-0xf0u,0));
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(eax,0);
eax=M32(ebp-0x40u,0);
MV(ebp-0x100u,0)=x0;
x5=S_movhlps(x5,x5);
x5=S_movlhps(x5,x0);
x0=MV(edx+ecx,0);
ecx=M32(ebp-0x40u,0);
MV(ebp-0x110u,0)=x0;
x0=MV(eax,16);
eax=M32(ebp-0x24u,0);
x3=S_mulpd(x3,x1);
{u32 t=(ebp-0x40u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=MV(edx,0);
x3=S_addpd(x3,MV(ebp-0xc0u,0));
x2=S_mulpd(x2,x6);
x6=S_mulpd(x6,MV(ebp-0xe0u,0));
x5=S_mulpd(x5,x1);
x6=S_addpd(x6,MV(ebp-0xd0u,0));
MV(ebp-0xe0u,0)=x0;
x0=MV(edx+eax,0);
edx=edx+0x20u;
eax=M32(ebp-0x1cu,0);
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x5);
x7=S_addpd(x7,x2);
x2=x4;
x4=MV(ecx,0);
x7=S_addpd(x7,x0);
x0=MV(eax,0);
eax=eax+0x20u;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
MV(ebp-0xf0u,0)=x2;
x0=S_mulpd(x0,x1);
x4=S_mulpd(x4,x1);
x1=MV(ebp-0x110u,0);
x3=S_addpd(x3,x0);
x0=MV(ebp-0x100u,0);
MV(ebp-0xc0u,0)=x3;
x4=S_addpd(x4,x6);
MV(ebp-0xd0u,0)=x4;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23067d0;}
L23068c9:;
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x20u,0);
L23068cf:;
edi=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306a88;}
L23068db:;
edi=M32(ebp-0x4u,0);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x4cu,0)=edx;
esi=esi-eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=esi;
ecx=edx;
edi=(eax+edi*8);
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,12);
edi=M32(edi,0);
edi=edi-eax;
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x14u,0);
edi=edi-M32(ebp-0x4u,0);
eax=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x24u,0);

L2306920:;
x1=MV(eax+edi,0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
x7=S_addpd(x7,x0);
x0=MV(ecx+edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(esi+edi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L2306920;}
L230695c:;
eax=M32(ebp-0x28u,0);
goto L2306a82;
L2306964:;
edx=(eax+edi*8);
edi=ecx;
M32(ebp-0x24u,0)=edx;
edi=edi-eax;
edx=M32(ebx,12);
ecx=esi;
ecx=ecx-eax;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
edx=M32(edx,0);
edx=edx-eax;
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x30u,0);
edx=edx-eax;
eax=M32(ebp-0x14u,0);
esi=edx;
eax=eax-M32(ebp-0xcu,0);
edi=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x24u,0);

L23069b0:;
x1=MV(ecx+edi,0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
eax=M32(ebp-0x1cu,0);
x7=S_addpd(x7,x0);
x0=MV(esi+edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(edx+edi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(eax+edi,0);
eax=M32(ebp-0x28u,0);
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L23069b0;}
L23069f2:;
goto L2306a82;
L23069f7:;
edx=(eax+edi*8);
edi=ecx;
M32(ebp-0x24u,0)=edx;
edi=edi-eax;
edx=M32(ebx,12);
ecx=esi;
ecx=ecx-eax;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
edx=M32(edx,0);
edx=edx-eax;
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x30u,0);
edx=edx-eax;
eax=M32(ebp-0x14u,0);
esi=edx;
eax=eax-M32(ebp-0xcu,0);
edi=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x24u,0);

L2306a40:;
x1=MV(ecx+edi,0);
x0=MV(edi,0);
x0=S_mulpd(x0,x1);
eax=M32(ebp-0x1cu,0);
x7=S_addpd(x7,x0);
x0=MV(esi+edi,0);
x0=S_mulpd(x0,x1);
x2=S_addpd(x2,x0);
x0=MV(edx+edi,0);
x0=S_mulpd(x0,x1);
x3=S_addpd(x3,x0);
x0=MV(eax+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
x0=S_mulpd(x0,x1);
x4=S_addpd(x4,x0);
if((fa!=fb)){goto L2306a40;}
L2306a82:;
esi=M32(ebp-0x58u,0);
ecx=M32(ebp-0x54u,0);
L2306a88:;
x6=x2;
x5=x7;
x6=S_unpckhpd(x6,x2);
x6=S_addsd(x6,x2);
x5=S_unpckhpd(x5,x7);
x2=x3;
x5=S_addsd(x5,x7);
x2=S_unpckhpd(x2,x3);
x2=S_addsd(x2,x3);
x3=x4;
x3=S_unpckhpd(x3,x4);
x6=S_addsd(x6,v_q(M64(ebp-0xa8u,0)));
x5=S_addsd(x5,v_q(M64(ebp-0xa0u,0)));
x3=S_addsd(x3,x4);
x2=S_addsd(x2,v_q(M64(ebp-0x80u,0)));
x3=S_addsd(x3,v_q(M64(ebp-0x88u,0)));
goto L2306ae0;
L2306ad3:;
x2=v_q(M64(ebp-0x80u,0));
x3=v_q(M64(ebp-0x88u,0));
L2306ae0:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306b4d;}
L2306ae8:;
edx=(eax+edi*8);
ecx=ecx-eax;
M32(ebp-0x24u,0)=edx;
esi=esi-eax;
edx=M32(ebx,12);
edx=M32(edx,0);
edx=edx-eax;
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x20u,0);
edx=edx-eax;
eax=M32(ebp-0x5cu,0);
eax=eax-edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x24u,0);

L2306b10:;
x1=v_q(M64(eax+edi,0));
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax,0)));
x5=S_addsd(x5,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax+edx,0)));
x6=S_addsd(x6,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax+ecx,0)));
x1=S_mulsd(x1,v_q(M64(eax+esi,0)));
eax=eax+0x8u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addsd(x2,x0);
x3=S_addsd(x3,x1);
if((fa!=fb)){goto L2306b10;}
L2306b4a:;
edi=M32(ebp-0x14u,0);
L2306b4d:;
x4=v_q(M64(ebx,24));
ecx=M32(ebp-0x64u,0);
eax=M32(ebp-0x50u,0);
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x38u,0);
x5=S_mulsd(x5,x4);
x6=S_mulsd(x6,x4);
x2=S_mulsd(x2,x4);
x5=S_addsd(x5,v_q(M64(ecx,0)));
x3=S_mulsd(x3,x4);
M64(ecx,0)=v_lo64(x5);
x6=S_addsd(x6,v_q(M64(eax,0)));
M64(eax,0)=v_lo64(x6);
x2=S_addsd(x2,v_q(M64(esi,0)));
eax=M32(ebp-0x60u,0);
ecx=ecx+eax;
{u32 t=(ebp-0x50u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x6cu,0);
M64(esi,0)=v_lo64(x2);
ecx=ecx+0x4u;
x3=S_addsd(x3,v_q(M64(edx,0)));
esi=esi+eax;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x68u,0);
M64(edx,0)=v_lo64(x3);
edx=edx+eax;
eax=(ecx-0x2u);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x34u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306550;}
L2306bbd:;
ecx=M32(ebp-0x3cu,0);
L2306bc0:;
eax=M32(ebp-0x18u,0);
x5=(V){0,0,0,0};
L2306bc6:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306e16;}
L2306bce:;
ecx=M32(ebx,16);
eax=esi;
eax=eax*M32(ebx,20);
eax=(ecx+eax*8);
M32(ebp-0x48u,0)=eax;

L2306be0:;
eax=M32(ebx,8);
x2=x5;
x3=(V){0,0,0,0};
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*esi;
esi=M32(ebp-0xcu,0);
eax=(eax+ecx*8);
ecx=0;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306c81;}
L2306c08:;
ecx=M32(ebx,12);
edi=M32(ecx,0);
esi=edi;
esi=esi-eax;
ecx=(eax+8);
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0xcu,0);
esi=esi+0xfffffffcu;
edx=(edi+24);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x60u,0);
L2306c31:;
x1=v_q(M64(ecx-0x8u,0));
x1=S_mulsd(x1,v_q(M64(edx-0x18u,0)));
x0=v_q(M64(eax+ecx,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(ecx,8));
x0=S_mulsd(x0,v_q(M64(edx-0x8u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(ecx,16));
x0=S_mulsd(x0,v_q(M64(edx,0)));
ecx=ecx+0x20u;
edx=edx+0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306c31;}
L2306c72:;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x38u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306c8a;}
L2306c7f:;
goto L2306ca9;
L2306c81:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2306cac;}
L2306c85:;
edx=M32(ebx,12);
edi=M32(edx,0);
L2306c8a:;
edx=esi;
ecx=(eax+ecx*8);
edi=edi-eax;
edx=edx-M32(ebp-0x50u,0);
L2306c94:;
x0=v_q(M64(edi+ecx,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx+0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306c94;}
L2306ca9:;
edi=M32(ebp-0x14u,0);
L2306cac:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2306d1a;}
L2306cb0:;
ecx=M32(ebx,12);
edx=(esi*8);
esi=M32(ecx,0);
ecx=eax;
ecx=ecx-edx;
esi=esi-eax;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2306ce9;}
L2306cc7:;
ecx=(eax+edx);
edx=edi;
edx=edx-M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
L2306cd3:;
x1=MV(esi+ecx,0);
x1=S_mulpd(x1,MV(ecx,0));
ecx=ecx+0x10u;
x3=S_addpd(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306cd3;}
L2306ce7:;
goto L2306d0b;
L2306ce9:;
ecx=edi;
edx=edx+eax;
ecx=ecx-M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2306cf4:;
x0=MV(edx,0);
x1=MV(esi+edx,0);
edx=edx+0x10u;
x1=S_mulpd(x1,x0);
x3=S_addpd(x3,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306cf4;}
L2306d0b:;
x0=x3;
x0=S_unpckhpd(x0,x3);
x3=S_addsd(x3,x0);
x2=S_addsd(x2,x3);
L2306d1a:;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306de5;}
L2306d28:;
edx=M32(ebx,12);
ecx=ecx-edi;
esi=M32(edx,0);
M32(ebp-0x24u,0)=esi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306e2e;}
L2306d3b:;
edx=(edi+3);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(eax+edx*8);
ecx=(esi+edi*8);
edi=eax;
edi=edi-esi;
esi=M32(ebp-0x5cu,0);
M32(ebp-0x60u,0)=edi;
edi=M32(ebp-0x14u,0);
esi=esi-edi;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edi+esi*4);
edi=M32(ebp-0x60u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x38u,0);

L2306d70:;
x1=v_q(M64(ecx-0x8u,0));
x1=S_mulsd(x1,v_q(M64(edx-0x18u,0)));
x0=v_q(M64(edi+ecx,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(ecx,8));
x0=S_mulsd(x0,v_q(M64(edx-0x8u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(ecx,16));
x0=S_mulsd(x0,v_q(M64(edx,0)));
ecx=ecx+0x20u;
edx=edx+0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306d70;}
L2306db1:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x5cu,0);
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2306de5;}
L2306dbe:;
esi=M32(ebp-0x24u,0);
L2306dc1:;
eax=eax-esi;
ecx=(esi+ecx*8);
edx=edx-M32(ebp-0x34u,0);

L2306dd0:;
x0=v_q(M64(ecx+eax,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx+0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2306dd0;}
L2306de5:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebx,20);
esi=M32(ebp-0x68u,0);
x2=S_mulsd(x2,x4);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x68u,0)=esi;
eax=(ecx*8);
x2=S_addsd(x2,v_q(M64(edx,0)));
M64(edx,0)=v_lo64(x2);
edx=edx+eax;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2306be0;}
L2306e13:;
eax=M32(ebp-0x18u,0);
L2306e16:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2306e36;}
L2306e1a:;
esi=0;
M32(ebp-0x3cu,0)=eax;
ecx=eax;
M32(ebp-0x68u,0)=esi;
eax=0;
M32(ebp-0x18u,0)=eax;
goto L2306bc6;
L2306e2e:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x5cu,0);
goto L2306dc1;
L2306e36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2306e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2306e40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
x0=MV(ecx,0);
eax=M32(ecx,48);
x1=MV(edx,24);
M32(ebp-0x4u,0)=eax;
MV(ebp-0x44u,0)=x0;
eax=M32(ebx,12);
x0=MV(ecx,16);
esp-=4;M32(esp,0)=esi;
MV(ebp-0x98u,0)=x1;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x34u,0)=x0;
x0=MV(ecx,32);
x1=S_psrldq(x1,4);
MV(ebp-0x24u,0)=x0;
x0=MV(edx,40);
MV(ebp-0x88u,0)=x0;
x0=MV(edx,56);
MV(ebp-0x78u,0)=x0;
x0=MV(edx,72);
MV(ebp-0x68u,0)=x0;
x0=v_q(M64(edx,88));
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(edx,16));
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=x1[0];
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2306f6a;}
L2306ed3:;
edi=M32(ebp-0x98u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2306ee1;}
L2306edd:;
ecx=edi;
goto L2306f17;
L2306ee1:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2306efc;}
L2306eeb:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L2306f17;
L2306efc:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2306f05)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2306f6a;}
L2306f0c:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L2306f17:;
edx=M32(ebp-0x40u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esi=0;
esp-=4;M32(esp,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){esi=ecx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x3cu,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x2306f3c)g_esp=esp;eax=f_2307620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x1cu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2306f5b;}
L2306f4c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2306f5b;}
L2306f50:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2306f58)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2306f5b:;
esp=(ebp-0xa0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L2306f6a:;
CP(0x2306f6f)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2306f6f);
}
u32 f_2306f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2306f70:;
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
esp-=4;M32(esp,0)=0x283d57du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
x0=MV(ecx,0);
eax=M32(ecx,48);
x1=MV(edx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,12);
MV(ebp-0x98u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=MV(ecx,16);
esp-=4;M32(esp,0)=edi;
MV(ebp-0x64u,0)=x1;
MV(ebp-0x88u,0)=x0;
x0=MV(ecx,32);
x1=S_psrldq(x1,4);
MV(ebp-0x78u,0)=x0;
x0=MV(edx,16);
MV(ebp-0x54u,0)=x0;
x0=MV(edx,32);
edx=x1[0];
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,0));
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23070ef;}
L2307002:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230700d;}
L2307009:;
ecx=eax;
goto L2307053;
L230700d:;
eax=(edx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230702c;}
L230701b:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L230704b;
L230702c:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2307035)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23070ef;}
L2307040:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L230704b:;
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x14u,0);
L2307053:;
esi=(edx*8);
M32(ebp-0x2cu,0)=edx;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
edi=0;
{u32 a=M32(ebp-0x64u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x28u,0)=(u8)eax;
if((fa==fb)){edi=ecx;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x8u;
eax=M32(ebp-0x98u,0);
edx=M32(ebp-0x94u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,8);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x90u,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x23070bc)g_esp=esp;eax=f_2306330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L23070d6;}
L23070c7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23070d6;}
L23070cb:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x23070d3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23070d6:;
esp=(ebp-0xa0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L23070ef:;
CP(0x23070f4)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x23070f4);
}
u32 f_2307100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2307100:;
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
esp-=4;M32(esp,0)=0x283dd0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
eax=M32(edx,24);
x0=v_q(M64(edx,16));
x1=MV(edx,0);
M32(ebp-0x1cu,0)=eax;
edx=(ebp-0x54u);
eax=M32(ebx,12);
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=esi;
x0=v_q(M64(eax,0));
esi=M32(ebx,8);
M64(ebp-0x30u,0)=v_lo64(x0);
x0=x1;
x0=S_psrldq(x0,8);
ecx=x0[0];
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4cu,0)=eax;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x40u,0)=x1;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x14u,0)=edi;
CP(0x23071aa)g_esp=esp;eax=f_2307350(ecx,edx);esp+=4;
eax=M32(ebp-0x4cu,0);
eax=eax*M32(ebp-0x54u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x50u,0);
eax=eax*M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=eax;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
edx=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x40u,0);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x23071ee)g_esp=esp;eax=f_23078d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x5cu,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2307203;}
L23071f8:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2307200)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2307203:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2307215;}
L230720a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2307212)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2307215:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2307230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2307230:;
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
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
x1=MV(edx,16);
esp=esp-0x8u;
x0=MV(edx,32);
x2=MV(edx,0);
edx=M32(ecx,8);
x1=S_psrldq(x1,8);
eax=x1[0];
MV(ebp-0x34u,0)=x0;
eax=M32(eax,4);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,48);
ecx=M32(ecx,4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=x2[0];
x0=v_q(M64(eax,0));
eax=M32(ebx,8);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x23072b6)g_esp=esp;eax=f_2305750(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x18u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_23072d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23072d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
esi=M32(eax,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230733d;}
L23072fa:;
edi=M32(eax,20);
ecx=M32(eax,28);
eax=M32(eax,24);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx*M32(ebx,16);
edx=(eax+ecx*8);
ecx=M32(ebp-0x4u,0);
eax=M32(ebx,12);
ecx=M32(ecx,16);
eax=(ecx+eax*8);

L2307320:;
x1=MV(eax,0);
eax=eax+edi;
x0=v_q(M64(edx,0));
edx=edx+0x8u;
x0=S_unpcklpd(x0,x0);
x1=S_mulpd(x1,x0);
x2=S_addpd(x2,x1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2307320;}
L230733d:;
eax=M32(ebx,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_2307350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2307350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x14u);
ebx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0xcu,0)=ebx;
esi=ecx;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
SG(ebx);CP(0x2307372)g_esp=esp;eax=f_a53e30(0,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp,8);
esp=esp+0x8u;
edx=M32(ebx,0);
ebx=M32(esi,0);
M32(ebp-0x10u,0)=ebx;
eax=M32(eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2307520;}
L2307396:;
ecx=M32(ebp-0x4u,0);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ebx;
ecx=(ecx-0x40u);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
esi=esi&0xfffffff8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23073f0;}
L23073c1:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23073c4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23073d0;}
L23073cc:;
edi=esi;
goto L23073eb;
L23073d0:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23073d3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*8+8);
eax=esi;
eax=eax-edi;
edi=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23073e4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
L23073eb:;
eax=M32(ebp-0x8u,0);
M32(eax,0)=edi;
L23073f0:;
ebx=M32(ebp-0xcu,0);
ecx=edi;
edx=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=M32(ebx,0);
eax=ebx;
eax=eax*edi;
eax=(eax*8+64);
edx=edx-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L230741e;}
L230740f:;
eax=edx;
ecx=(edi*8);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x230741a);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L230742a;
L230741e:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=0x480000u;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2307428);eax=(u32)(n/d);edx=(u32)(n%d);}
L230742a:;
M32(ebp-0x8u,0)=eax;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0;
eax=0x180000u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2307439);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
eax=M32(ebp,8);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x8u,0);}
ecx=M32(eax,0);
esi=esi&0xfffffffcu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L230747f;}
L2307450:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2307453);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2307473;}
L230745b:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x230745e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*4+4);
eax=esi;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x230746c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
L2307473:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L230747f:;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230751f;}
L2307488:;
ecx=ecx*edi;
edx=0x180000u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23074a3;}
L230749b:;
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=ebx;
goto L23074c7;
L23074a3:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
if((fa==fb)){goto L23074c7;}
L23074ac:;
M32(ebp-0x4u,0)=ebx;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L23074c7;}
L23074b7:;
edx=M32(ebp-0x18u,0);
eax=0x240u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
M32(ebp-0x4u,0)=eax;
L23074c7:;
ecx=(edi+edi*2);
eax=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23074d1);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x4u,0);}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23074f4;}
L23074e1:;
ecx=esi;
{u32 b=0x80000001u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23074f0;}
L23074eb:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23074f0:;
esi=esi-ecx;
goto L23074f8;
L23074f4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230751f;}
L23074f8:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23074fb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230751a;}
L2307503:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2307506);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax*2+2);
eax=esi;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2307514);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+eax;
esi=esi-eax;
L230751a:;
eax=M32(ebp-0xcu,0);
M32(eax,0)=esi;
L230751f:;
edi=M32(esp,0);esp+=4;
L2307520:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2307530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L2307530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2307607;}
L230754b:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
edi=M32(ecx,4);
if(((i32)fa<(i32)fb)){goto L230760e;}
L2307560:;
eax=M32(eax,0);
edx=(ebx+3);
M32(ebp-0x8u,0)=eax;
edx=(edi+edx*8);
edi=edi-M32(ebp-0x8u,0);
eax=(eax+ebx*8);
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x8u;
ebx=ebx-esi;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(esi+ebx*4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);

L2307590:;
x0=v_q(M64(edx-0x18u,0));
eax=(eax+32);
edx=(edx+32);
x0=S_divsd(x0,v_q(M64(ecx,16)));
M64(eax-0x28u,0)=v_lo64(x0);
x0=v_q(M64(edi+eax-0x20u,0));
x0=S_divsd(x0,v_q(M64(ecx,16)));
M64(eax-0x20u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x28u,0));
x0=S_divsd(x0,v_q(M64(ecx,16)));
M64(eax-0x18u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x20u,0));
x0=S_divsd(x0,v_q(M64(ecx,16)));
M64(eax-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2307590;}
L23075d8:;
ebx=M32(ebp-0x4u,0);
edi=M32(ecx,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2307607;}
L23075e2:;
edx=M32(ebp-0x8u,0);
L23075e5:;
edi=edi-edx;
eax=(edx+ebx*8);
esi=esi-ebx;

L23075f0:;
x0=v_q(M64(eax+edi,0));
eax=(eax+8);
x0=S_divsd(x0,v_q(M64(ecx,16)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23075f0;}
L2307607:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L230760e:;
edx=M32(eax,0);
goto L23075e5;
}
u32 f_2307620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2307620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x180u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xe0u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
M32(ebp-0x60u,0)=ebx;
if(((i32)fa<(i32)fb)){ecx=edi;}
M32(ebp-0x5cu,0)=edi;
esi=0;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0xdcu,0)=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23078be;}
L230765e:;
edx=M32(ebp,12);
M32(ebp-0x20u,0)=esi;
esi=M32(ebp,28);
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(edx*8);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x14u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp,8);
M32(ebp-0x24u,0)=edx;
edx=(ebx+8);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp,24);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=ecx;
L2307692:;
ebx=0x8u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
M32(ebp-0x30u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2307835;}
L23076a7:;
eax=M32(ebp-0x24u,0);
ecx=(esi+1);
esi=edx;
M32(ebp-0x8u,0)=ecx;
edx=0xfffffff8u;
M32(ebp-0x28u,0)=eax;
edx=edx-M32(ebp,16);
edi=(ebx-0x1u);
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=edx;

L23076d0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23077eb;}
L23076d8:;
edx=M32(ebp-0x34u,0);
M32(ebp-0x180u,0)=eax;
edx=edx+0x8u;
x0=v_q(M64(ebp-0x180u,0));
eax=eax+edx;
edx=M32(ebp,12);
eax=eax+ebx;
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xacu,0)=eax;
eax=(ecx-0x1u);
M32(ebp-0xa0u,0)=eax;
eax=(ebp-0xccu);
M64(ebp-0xc0u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xe0u,0));
M32(ebp-0x90u,0)=ecx;
ecx=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xc4u,0)=edi;
M64(ebp-0xb4u,0)=v_lo64(x0);
M32(ebp-0xa8u,0)=edx;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=edx;
M32(ebp-0x8cu,0)=edx;
M32(ebp-0x88u,0)=ebx;
M32(ebp-0x84u,0)=edi;
CP(0x230776f)g_esp=esp;eax=f_22f8950(ecx,0);esp+=8;
eax=M32(ebp-0x80u,0);
x0=v_q(M64(ebp-0x88u,0));
ecx=M32(ebp-0xcu,0);
M32(ebp-0x104u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xf8u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xf0u,0)=eax;
eax=M32(ebp-0x150u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x110u,0);
M64(ebp-0x10cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x60u,0));
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x154u);
M32(ebp-0xe8u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
ecx=(ebp-0x80u);
M64(ebp-0x100u,0)=v_lo64(x0);
M32(ebp-0x70u,0)=ebx;
M32(ebp-0x64u,0)=eax;
CP(0x23077d9)g_esp=esp;eax=f_2309380(ecx,0);esp+=4;x0=g_x0;
eax=M32(ebp,32);
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=M32(ebp-0x28u,0);
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(esi,0)=v_lo64(x0);
L23077eb:;
edx=M32(ebp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
x0=v_q(M64(ebx-0x8u,0));
ebx=ebx+0x8u;
ecx=M32(ebp,28);
eax=eax+M32(ebp-0x10u,0);
x0=S_mulsd(x0,v_q(M64(edx,0)));
M32(ebp-0x28u,0)=eax;
edx=(ecx*8);
ecx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
x0=S_addsd(x0,v_q(M64(esi,0)));
M64(esi,0)=v_lo64(x0);
esi=esi+edx;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23076d0;}
L2307826:;
ebx=M32(ebp-0x30u,0);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x18u,0);
L2307835:;
edx=edi;
edx=edx-ebx;
edx=edx-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2307893;}
L230783f:;
eax=M32(ebp,16);
ecx=(ebx+esi);
esp=esp-0x8u;
M32(ebp-0x44u,0)=0x1u;
eax=(eax+ecx*8);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
ecx=M32(ebp,8);
eax=(ecx+eax*8);
ecx=ebx;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,32);
x0=v_q(M64(eax,0));
eax=(ebp-0x48u);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x230788a)g_esp=esp;eax=f_2308150(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x18u;
ecx=M32(ebp-0x18u,0);
L2307893:;
edx=M32(ebp-0x38u,0);
esi=esi+0x8u;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-0x8u;
edx=M32(ebp,24);
edx=edx+M32(ebp-0x3cu,0);
{u32 t=(ebp-0x1cu),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ecx;
M32(ebp,24)=edx;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2307692;}
L23078be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_23078d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23078d0:;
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
esp-=4;M32(esp,0)=0x283d5cbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2e8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=edx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x60u);
if(((i32)fa<(i32)fb)){ecx=M32(ebx,8);}
edi=M32(ebx,40);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x5cu,0)=0x8u;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,16);
if(((i32)fa<(i32)fb)){ecx=M32(edi,8);}
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x4cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x34u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x60u,0)=esi;
eax=(ebp-0x5cu);
M32(ebp-0x58u,0)=esi;
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x58u,0);
esi=esi*M32(ebp-0x4cu,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x40u,0)=ecx;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2308139;}
L2307967:;
edx=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23079b4;}
L2307970:;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L230798f;}
L230797e:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L23079ae;
L230798f:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2307998)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230813e;}
L23079a3:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L23079ae:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=edx;
L23079b4:;
eax=0;
M32(ebp-0xd8u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xdcu,0)=eax;
eax=(esi*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xd4u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2308143;}
L23079ed:;
edx=M32(edi,4);
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2307a3b;}
L23079f7:;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2307a16;}
L2307a05:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L2307a35;
L2307a16:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x2307a1f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2308148;}
L2307a2a:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L2307a35:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=edx;
L2307a3b:;
eax=0;
M32(ebp-0xccu,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xd0u,0)=eax;
eax=(ecx*8);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xc8u,0)=((fa>fb)?1:0);
eax=(ebp-0x98u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
x0=(V){0,0,0,0};
ecx=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x8u;
M64(ebp-0x98u,0)=v_lo64(x0);
CP(0x2307a87)g_esp=esp;eax=f_2309630(ecx,0);esp+=16;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x2307a96)g_esp=esp;eax=f_230ba60(ecx,0);esp+=8;
eax=(ebp-0x2f0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0x2307aa8)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x8cu,0);
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,32)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,48)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,64)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,80)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,96)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,112)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,128)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,144)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,160)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,176)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,192)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,208)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,224)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,240)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,256)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,272)=x0;
x0=v_q(M64(ebp-0x30u,0));
edx=0;
x0=S_unpcklpd(x0,x0);
MV(eax,288)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,304)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,320)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,336)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,352)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,368)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,384)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,400)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,416)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,432)=x0;
x0=v_q(M64(ebp-0x30u,0));
edi=M32(ebx,8);
x0=S_unpcklpd(x0,x0);
MV(eax,448)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,464)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,480)=x0;
x0=v_q(M64(ebp-0x30u,0));
x0=S_unpcklpd(x0,x0);
MV(eax,496)=x0;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x2f0u,0)=v_lo64(x0);
M64(ebp-0x2a8u,0)=v_lo64(x0);
M64(ebp-0x260u,0)=v_lo64(x0);
M64(ebp-0x218u,0)=v_lo64(x0);
M64(ebp-0x1d0u,0)=v_lo64(x0);
M64(ebp-0x188u,0)=v_lo64(x0);
M64(ebp-0x140u,0)=v_lo64(x0);
M64(ebp-0xf8u,0)=v_lo64(x0);
M32(ebp-0x40u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230810a;}
L2307ced:;
eax=M32(ebx,24);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x58u,0);

L2307d00:;
ecx=edx;
M32(ebp-0x50u,0)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=edx;
edi=edi+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x38u,0)=edi;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2307d32;}
L2307d18:;
eax=(edi+edx);
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2307d32;}
L2307d20:;
edi=M32(ebp-0x48u,0);
edi=edi+ecx;
eax=edi;
M32(ebp-0x38u,0)=edi;
eax=eax-M32(ebp-0x58u,0);
edx=edx+eax;
M32(ebp-0x40u,0)=edx;
L2307d32:;
eax=M32(ebx,20);
esp=esp-0x8u;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*8);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2307d54)g_esp=esp;eax=f_2303bf0(0,0);esp+=28;
ecx=M32(ebp-0x48u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230803a;}
L2307d5f:;
M32(ebp-0x60u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230803a;}
L2307d6e:;
edx=edi;
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x7cu,0);
eax=(ebp-0x2f0u);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x18u,0)=eax;
ecx=(edi*8);
M32(ebp-0xb8u,0)=0x8u;
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebx,28);
esi=(ecx+esi*8);
ecx=M32(ebp-0x18u,0);
M32(ebp-0xa0u,0)=esi;
M32(ebp-0x78u,0)=esi;
esi=(eax+2);
eax=M32(ebx,16);
esi=esi*eax;
M32(ebp-0x74u,0)=esi;
esi=M32(ebp-0x50u,0);
esi=esi+0x3u;
esi=esi*eax;
M32(ebp-0x70u,0)=esi;
esi=edi;
esi=esi*eax;
M32(ebp-0xa4u,0)=esi;
goto L2307dd6;
L2307dd3:;
eax=M32(ebx,16);
L2307dd6:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i32)fa<(i32)fb)){esi=edi;}
edi=0;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x44u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2307f36;}
L2307ded:;
edx=(ebp-0x2b0u);
M32(ebp-0x6cu,0)=edx;
goto L2307dfe;
L2307df8:;
eax=M32(ebx,16);
ecx=M32(ebp-0x18u,0);
L2307dfe:;
edx=0;
M32(ebp-0x68u,0)=edx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2307eda;}
L2307e0c:;
esi=eax;
edx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx*eax;
eax=M32(ebx,12);
M32(ebp-0x9cu,0)=esi;
esi=M32(ebx,12);
ecx=ecx+edi;
edi=(eax+ecx*8);
eax=M32(ebp-0x44u,0);
eax=eax+M32(ebp-0x70u,0);
eax=eax+M32(ebp-0x18u,0);
eax=(esi+eax*8);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax+M32(ebp-0x74u,0);
eax=eax+M32(ebp-0x18u,0);
eax=(esi+eax*8);
M32(ebp-0xacu,0)=eax;
eax=M32(ebx,16);
eax=eax+ecx;
ecx=esi;
eax=(ecx+eax*8);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x84u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0xa8u,0);

L2307e80:;
x0=v_q(M64(edi,0));
edx=(edx+256);
esi=M32(ebp-0x64u,0);
M64(edx-0x140u,0)=v_lo64(x0);
x0=v_q(M64(esi,0));
esi=M32(ebp-0x9cu,0);
edi=edi+esi;
{u32 t=(ebp-0x64u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(edx-0x100u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
ecx=ecx+esi;
M64(edx-0xc0u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=eax+esi;
{u32 t=(ebp-0x84u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M64(edx-0x80u,0)=v_lo64(x0);
if((fa!=fb)){goto L2307e80;}
L2307ece:;
edi=M32(ebp-0x44u,0);
edx=M32(ebp-0x68u,0);
eax=M32(ebx,16);
esi=M32(ebp-0x5cu,0);
L2307eda:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2307f26;}
L2307ede:;
esi=(eax*8);
eax=(edi+edx*8);
ecx=(ebp-0x2f0u);
ecx=(ecx+eax*8);
eax=M32(ebp-0x18u,0);
eax=eax+edx;
edx=M32(ebx,12);
eax=eax*M32(ebx,16);
eax=eax+edi;
eax=eax+M32(ebp-0x18u,0);
eax=(edx+eax*8);
edx=edi;
edx=edx-M32(ebp-0x68u,0);

L2307f10:;
x0=v_q(M64(eax,0));
ecx=(ecx+64);
eax=eax+esi;
M64(ecx-0x40u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2307f10;}
L2307f23:;
esi=M32(ebp-0x5cu,0);
L2307f26:;
{u32 t=(ebp-0x6cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2307df8;}
L2307f36:;
esp=esp-0x8u;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2307f4a)g_esp=esp;eax=f_2308dc0(0,0);esp+=28;
eax=M32(ebp-0x78u,0);
ecx=(ebp-0x11u);
edi=M32(ebp-0x60u,0);
esp=esp-0x8u;
M32(ebp-0xc4u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0xc4u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2307f8f)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2308001;}
L2307f93:;
ecx=M32(ebx,16);
esp=esp-0x8u;
eax=M32(ebp-0x50u,0);
edx=M32(ebx,12);
eax=eax*ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xe4u,0)=ecx;
eax=eax+M32(ebp-0x18u,0);
eax=(edx+eax*8);
M32(ebp-0xe8u,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2307fc5)g_esp=esp;eax=f_2308dc0(0,0);esp+=28;
eax=M32(ebp-0xa0u,0);
ecx=(ebp-0x11u);
esp=esp-0x8u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0x28u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2308001)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
L2308001:;
eax=M32(ebp-0x7cu,0);
edi=edi+eax;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
ecx=ecx+eax;
M32(ebp-0x60u,0)=edi;
eax=M32(ebp-0xa4u,0);
{u32 t=(ebp-0x70u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x74u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x80u,0);
{u32 t=(ebp-0x78u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x7cu,0);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x18u,0)=ecx;
if(((i32)fa<(i32)fb)){goto L2307dd3;}
L2308037:;
ecx=M32(ebp-0x48u,0);
L230803a:;
edx=M32(ebp-0x50u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
eax=0;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23080f4;}
L2308052:;
ecx=M32(ebx,16);
M32(ebp-0x88u,0)=ecx;

L2308060:;
edi=M32(ebp-0x4cu,0);
edi=edi+eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=edx;}
esp=esp-0x8u;
esi=esi-eax;
eax=eax*ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x50u,0);
eax=(ecx+eax*8);
M32(ebp-0x8cu,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2308096)g_esp=esp;eax=f_2308dc0(0,0);esp+=28;
ecx=M32(ebp-0x34u,0);
esp=esp-0x8u;
edx=M32(ebx,28);
eax=(edx+ecx*8);
M32(ebp-0x98u,0)=eax;
ecx=(ebp-0x11u);
eax=M32(ebx,32);
M32(ebp-0x94u,0)=eax;
eax=M32(ebx,36);
x0=v_q(M64(eax,0));
eax=(ebp-0x98u);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23080e1)g_esp=esp;eax=f_2303db0(0,0);esp+=52;
edx=M32(ebp-0x80u,0);
eax=edi;
ecx=M32(ebx,16);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2308060;}
L23080f4:;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x58u,0);
edx=edx+eax;
edi=M32(ebx,8);
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2307d00;}
L230810a:;
ecx=(ebp-0xd0u);
CP(0x2308115)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xdcu);
CP(0x2308120)g_esp=esp;eax=f_a57e80(ecx,edx);esp+=4;edx=RG(edx);
esp=(ebp-0x300u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2308139:;
CP(0x230813e)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230813e);
L230813e:;
CP(0x2308143)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2308143);
L2308143:;
CP(0x2308148)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2308148);
L2308148:;
CP(0x230814d)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230814d);
}
