#include "web.h"
u32 f_6f1bd0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7393a0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_9087e0(u32,u32);
u32 f_908880(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_1053cd0(u32,u32);
u32 f_10561d0(u32,u32);
u32 f_1056260(u32,u32);
u32 f_1063c80(u32,u32);
u32 f_106a030(u32,u32);
u32 f_106a100(u32,u32);
u32 f_106a150(u32,u32);
u32 f_106a200(u32,u32);
u32 f_106b200(u32,u32);
u32 f_107b640(u32,u32);
u32 f_107c9c0(u32,u32);
u32 f_107e770(u32,u32);
u32 f_107ee50(u32,u32);
u32 f_107ff70(u32,u32);
u32 f_1080600(u32,u32);
u32 f_1080650(u32,u32);
u32 f_10807c0(u32,u32);
u32 f_10808a0(u32,u32);
u32 f_1080a10(u32,u32);
u32 f_1080c60(u32,u32);
u32 f_1080e00(u32,u32);
u32 f_1080fa0(u32,u32);
u32 f_1081130(u32,u32);
u32 f_1081980(u32,u32);
u32 f_1081a20(u32,u32);
u32 f_1081ac0(u32,u32);
u32 f_1081be0(u32,u32);
u32 f_1081c40(u32,u32);
u32 f_1089000(u32,u32);
u32 f_108ea50(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_1080068(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080068:;
ecx=M32(ebp,32);
M32(ebp-0x10u,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080075)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,32);
esi=0x2u;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10800a5;}
L1080085:;
edx=(eax+1);
ecx=esi;
eax=eax+eax;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108009d;}
L1080097:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080097;}
L108009d:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x10800a5)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L10800a5:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebx,28);
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(edi,8);
eax=M32(eax+ecx*4-0x4u,0);
eax=eax+M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10800ee;}
L10800cc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10800e6;}
L10800db:;

L10800e0:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10800e0;}
L10800e6:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x10800ee)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10800ee:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(ebp-0x10u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,16);
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
{u32 t=(eax),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1080100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1080100:;
{u32 a=ebx;u32 r=a+1;ebx=r;{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
{u32 t=(ebx+0x15ff44du),c=cf?1:0;u8 b=(u8)ecx,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
{u32 t=(esi+91),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1080110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1080110:;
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
esp-=4;M32(esp,0)=0x275c3e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
esi=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x24u,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,32);
SG(ebx);CP(0x1080157)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
ecx=M32(esi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1080164)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,36);
SG(ebx);CP(0x108016f)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,48);
SG(ebx);CP(0x108017a)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,44);
SG(ebx);CP(0x1080185)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebx,12);
M32(ebp-0x48u,0)=ecx;
eax=(ecx+60);
M32(ebp-0x3cu,0)=eax;
esi=(ecx+20);
edi=(ecx+40);
M32(ebp-0x44u,0)=esi;
eax=(ecx+100);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x38u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10801bc)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebx,20);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x10801c9)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,20);
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10801d6)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,12);
ecx=(esi+60);
SG(ebx);CP(0x10801e4)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,20);
ecx=(esi+100);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10801f2)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(edi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
edx=M32(esi,28);
M32(ebp-0x18u,0)=edx;
eax=M32(edx,8);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108026a;}
L108023d:;
edi=M32(ebp-0x18u,0);
edx=(eax+1);
eax=eax+eax;
ecx=0x2u;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108025e;}
L1080258:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080258;}
L108025e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x1080267)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x18u,0);
L108026a:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
ecx=M32(edx,4);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(eax+ecx*4,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x48u);
CP(0x1080296)g_esp=esp;eax=f_10808a0(ecx,edx);esp+=4;
edx=M32(esi,36);
eax=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,24)=eax;
eax=eax-M32(esi,20);
M32(esi,20)=eax;
eax=eax-M32(esi,16);
M32(esi,16)=eax;
eax=eax-M32(esi,12);
M32(esi,12)=eax;
eax=eax-M32(esi,8);
M32(esi,8)=eax;
M32(esi,4)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,40);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10802d0)g_esp=esp;eax=f_1081c40(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,24);
eax=(ebp-0x24u);
esp=esp+0x20u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,20);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10802ec)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,40);
eax=M32(ebp-0x34u,0);
M32(edi,0)=eax;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108056e;}
L10802fe:;
eax=M32(ebx,12);
esi=(eax+80);
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
eax=eax+0x78u;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
edx=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x108032f)g_esp=esp;eax=f_107e770(ecx,edx);esp+=4;
eax=M32(edi,4);
esp=esp+0x24u;
edi=M32(edi,8);
ecx=edi;
M32(ebp-0x1cu,0)=eax;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1080345)g_esp=esp;eax=f_107ee50(ecx,0);esp+=8;
ecx=M32(ebp-0x1cu,0);
edx=0;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108040b;}
L1080359:;
esi=0;

L1080360:;
eax=M32(ecx,0);
M32(ebp-0x58u,0)=edx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x60u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ecx,52);
M32(ebp-0x50u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10803b6;}
L1080393:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10803ae;}
L10803a8:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10803a8;}
L10803ae:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x10803b6)g_esp=esp;eax=f_107ee50(ecx,0);esp+=8;
L10803b6:;
eax=M32(edi,4);
x0=MV(ebp-0x64u,0);
edx=M32(ebp-0x28u,0);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi,0);
MV(eax+ecx*4,0)=x0;
x0=v_q(M64(ebp-0x54u,0));
M64(eax+ecx*4,16)=v_lo64(x0);
M32(eax+ecx*4,24)=edx;
ecx=M32(ebp-0x1cu,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x20u,0);
eax=M32(ecx,0);
ecx=M32(ebp-0x18u,0);
eax=M32(eax+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+M32(eax,16);
edx=edx+M32(eax,52);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080360;}
L1080408:;
esi=M32(ebp-0x24u,0);
L108040b:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x14u,0);
edi=M32(eax,4);
ecx=M32(ecx,16);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x108041d)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,12);
SG(ebx);CP(0x1080429)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,44);
SG(ebx);CP(0x1080435)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
eax=(ecx+eax*4);
M32(ebp-0x30u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1080551;}
L1080452:;
esi=M32(ebp-0x14u,0);
L1080455:;
edi=M32(ecx,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x2cu,0)=edi;
ecx=(edi*8);
eax=M32(eax,0);
eax=eax+ecx;
M32(ebp-0x20u,0)=ecx;
ecx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1080474)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x40u,0);
eax=M32(ecx,0);
eax=eax+edi;
edi=M32(esi,12);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10804ae;}
L1080489:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10804a6;}
L108049e:;

L10804a0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10804a0;}
L10804a6:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x10804ae)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L10804ae:;
eax=M32(ebp-0x28u,0);
edx=M32(edi,4);
ecx=M32(edi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esi,44);
eax=M32(eax,0);
eax=eax+M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10804fe;}
L10804d4:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10804f6;}
L10804e9:;

L10804f0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10804f0;}
L10804f6:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x10804fe)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
L10804fe:;
edx=M32(edi,4);
ecx=M32(edi,0);
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
M32(ecx+edx*8,0)=eax;
eax=M32(ebp-0x20u,0);
eax=M32(eax,4);
M32(ecx+edx*8,4)=eax;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x1cu,0);
eax=M32(eax,0);
ecx=M32(eax+edx*4,0);
eax=M32(esi,24);
eax=M32(eax,0);
M32(eax+ecx*4,0)=edi;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=ecx;
eax=M32(eax,0);
eax=M8(eax+edx,0);
edi=edi+eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080455;}
L108054e:;
esi=M32(ebp-0x24u,0);
L1080551:;
eax=M32(ebp-0x14u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,20);
SG(ebx);CP(0x1080564)g_esp=esp;eax=f_1081c40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(esi,4)=0x0u;
L108056e:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
eax=M32(ebp-0x3cu,0);
M32(eax,4)=0x0u;
eax=M32(ebp-0x40u,0);
M32(eax,4)=0x0u;
eax=M32(ebp-0x44u,0);
M32(eax,4)=0x0u;
eax=M32(ebp-0x48u,0);
M32(eax,4)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1080600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080632;}
L1080610:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108062a;}
L1080624:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080624;}
L108062a:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1080632)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
L1080632:;
esi=M32(edi,4);
edx=M32(edi,0);
ecx=M32(ebp,8);
eax=M32(ecx,0);
M32(edx+esi*8,0)=eax;
eax=M32(ecx,4);
M32(edx+esi*8,4)=eax;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1080650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108079c;}
L108067f:;
ecx=(eax*8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1080698;}
L1080691:;
ebx=0;
M32(ebp-0x10u,0)=ebx;
goto L10806a5;
L1080698:;
edx=M32(esi,16);
SG(ebx);CP(0x10806a0)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
M32(ebp-0x10u,0)=eax;
L10806a5:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108079c;}
L10806b4:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
edi=M32(esi,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=edi;
if((fa==fb)){goto L10806de;}
L10806c5:;
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x10806d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1080780;
L10806de:;
edx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108074c;}
L10806e5:;
ecx=(eax+20);
edx=ebx;
edx=edx-eax;
edi=(ebx+8);
eax=M32(ebp-0x14u,0);
eax=eax+0xfffffffcu;
M32(ebp-0x24u,0)=edx;
ebx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
edx=(eax*4);
L1080707:;
eax=M32(ecx-0x14u,0);
ecx=(ecx+32);
M32(edi-0x8u,0)=eax;
edi=(edi+32);
eax=M32(ecx-0x30u,0);
M32(edi-0x24u,0)=eax;
eax=M32(ecx-0x2cu,0);
M32(edi-0x20u,0)=eax;
eax=M32(ecx-0x28u,0);
M32(edi-0x1cu,0)=eax;
eax=M32(ecx-0x24u,0);
M32(edi-0x18u,0)=eax;
eax=M32(ecx-0x20u,0);
M32(ebx+ecx-0x20u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(edi-0x10u,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edi-0xcu,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1080707;}
L1080743:;
esi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
L108074c:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080780;}
L1080750:;
esi=M32(ebp-0x18u,0);
ecx=(edx*8+4);
ecx=ecx+ebx;
eax=esi;
eax=eax-ebx;
M32(ebp-0x24u,0)=eax;
ebx=eax;
L1080765:;
eax=M32(esi+edx*8,0);
ecx=(ecx+8);
M32(ecx-0xcu,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebx+ecx-0x8u,0);
M32(ecx-0x8u,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080765;}
L108077a:;
esi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x10u,0);
L1080780:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1080794;}
L1080786:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1080794)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1080794:;
eax=M32(ebp,8);
M32(esi,0)=ebx;
M32(esi,8)=eax;
L108079c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_10807c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10807c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edx;
eax=(ebp+16);
M32(ebp-0x4u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=M32(edi,36);
SG(ebx);CP(0x10807dd)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(edi,32);
esi=0x2u;
ebx=M32(edi,8);
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108080e;}
L10807ed:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(ebx+ebx);
ecx=esi;
edx=(ebx+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080806;}
L10807fe:;

L1080800:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080800;}
L1080806:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x108080e)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L108080e:;
eax=M32(edi,4);
ecx=M32(edi,0);
ebx=M32(ebp-0x4u,0);
edx=M32(ebp,12);
M8(ecx+eax,0)=(u8)edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebx,28);
ecx=M32(edi,4);
eax=M32(edi,0);
eax=M32(eax+ecx*4-0x4u,0);
eax=eax+edx;
edx=M32(edi,8);
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080854;}
L1080837:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108084c;}
L1080846:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080846;}
L108084c:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x1080854)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080854:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(ebp-0x4u,0);
M32(eax+ecx*4,0)=edx;
ecx=(ebx+48);
eax=M32(ebp,8);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_d(M32(eax,40));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,44));
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
SG(ebx);CP(0x1080888)g_esp=esp;eax=f_1080600(ecx,0);esp+=8;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_10808a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10808a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esi=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(esp,36)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
CP(0x10808cf)g_esp=esp;eax=f_1080a10(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x1cu;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x10808e9)g_esp=esp;eax=f_1080c60(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0x1cu;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1080903)g_esp=esp;eax=f_1080e00(ecx,0);esp+=4;ecx=RG(ecx);
eax=M32(ebp,16);
esp=esp+0x1cu;
ebx=M32(ebx,12);
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10809e2;}
L1080915:;
eax=M32(ebp,20);
eax=M32(eax,0);
eax=M32(eax+ebx*4,0);
M32(esp,36)=eax;
eax=M32(ebp,24);
eax=M32(eax,0);
edx=M32(eax+ebx*8,0);
esi=edx;
ecx=M32(eax+ebx*8,4);
edi=esi;
eax=M32(ebp,28);
edi=edi+edi;
M32(esp,32)=edx;
M32(esp,24)=esi;
M32(esp,20)=ecx;
edx=M32(eax,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
esi=eax;
eax=M32(edx+edi*8,4);
{u32 a=eax,b=M32(esi+edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,28);
if((ca<cb)){goto L1080977;}
L108095d:;
if((fa>fb)){goto L108096b;}
L108095f:;
eax=M32(edx+edi*8,0);
edi=M32(esp,16);
{u32 a=eax,b=M32(edi+edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1080977;}
L108096b:;
M32(esp,24)=ecx;
ecx=M32(esp,32);
M32(esp,20)=ecx;
L1080977:;
esi=M32(esi,44);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10809a4;}
L1080982:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+edi);
eax=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108099c;}
L1080996:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080996;}
L108099c:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x10809a4)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10809a4:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esi,4);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(edi,0);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,56);
ecx=esi;
CP(0x10809d2)g_esp=esp;eax=f_107ff70(ecx,0);esp+=4;ecx=RG(ecx);
eax=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x1cu;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080915;}
L10809e2:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x10809f9)g_esp=esp;eax=f_1080fa0(ecx,0);esp+=4;
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1080a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080a10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,20);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080c4c;}
L1080a42:;
eax=M32(ebx,24);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,28);
eax=M32(eax,0);
edx=M32(eax+ecx*8,0);
ecx=M32(eax+ecx*8,4);
edi=ecx;
eax=M32(ebx,32);
edi=edi+edi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=edx;
edx=edx+edx;
M32(ebp-0x1cu,0)=ecx;
esi=M32(eax,0);
eax=M32(esi+edx*8,4);
{u32 a=eax,b=M32(esi+edi*8,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080a8a;}
L1080a77:;
if((fa>fb)){goto L1080a81;}
L1080a79:;
eax=M32(esi+edx*8,0);
{u32 a=eax,b=M32(esi+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1080a8a;}
L1080a81:;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=ecx;
L1080a8a:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,44);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080abe;}
L1080a98:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080ab6;}
L1080aac:;

L1080ab0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080ab0;}
L1080ab6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080abe)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080abe:;
edx=M32(esi,4);
ecx=M32(esi,0);
edi=M32(ebx,16);
eax=M32(edi,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebx,12);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=ecx;
if((fa==fb)){goto L1080b00;}
L1080ae3:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=edi;
esp-=4;M32(esp,0)=esi;
eax=M8(ecx,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
SG(ebx);CP(0x1080af8)g_esp=esp;eax=f_10807c0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1080c39;
L1080b00:;
edx=M32(ebp-0x8u,0);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edx,25))<<8);
eax=(eax&0xffffff00u)|(u8)(M8(edx,24));
M8(ebp-0x1u,0)=(u8)(eax>>8);
{u8 b=(u8)(eax>>8),a=(u8)eax;u8 r=a-b;eax=(eax&0xffffff00u)|(u8)(r);fa=a;fb=b;}
if((fa==fb)){goto L1080b2a;}
L1080b10:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=edi;
SG(ebx);CP(0x1080b21)g_esp=esp;eax=f_10807c0(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x10u;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1u,0))<<8);
L1080b2a:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1080c39;}
L1080b32:;
esi=M32(ebp-0xcu,0);
eax=M32(edx,16);
M32(ebp-0x20u,0)=eax;
eax=M32(edx,20);
esi=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080b6e;}
L1080b4c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080b66;}
L1080b60:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080b60;}
L1080b66:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1080b6e)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1080b6e:;
eax=M32(esi,4);
ecx=M32(esi,0);
edx=M32(ebp-0x20u,0);
M32(ecx+eax*8,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ecx+eax*8,4)=edx;
eax=M32(ebp-0xcu,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(eax,0);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080bb2;}
L1080b90:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080baa;}
L1080ba4:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080ba4;}
L1080baa:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080bb2)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080bb2:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=edx;
eax=(ebp-0x28u);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(esi,12);
SG(ebx);CP(0x1080bcf)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,8);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080bfe;}
L1080bda:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080bf6;}
L1080bee:;

L1080bf0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080bf0;}
L1080bf6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080bfe)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1080bfe:;
eax=M32(esi,4);
ecx=M32(esi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx+eax,0)=(u8)edx;
eax=M32(ebp-0x8u,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0xcu,0);
x0=v_d(M32(eax,40));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,44));
ecx=(esi+16);
eax=(ebp-0x30u);
M32(ebp-0x2cu,0)=x0[0];
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1080c32)g_esp=esp;eax=f_1080600(ecx,0);esp+=8;
eax=M8(ebp-0x1u,0);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1080c39:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebx,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080a42;}
L1080c4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1080c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080df3;}
L1080c80:;
eax=M32(ebp,24);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,28);
eax=M32(eax,0);
ecx=M32(eax+edx*8,0);
ebx=M32(eax+edx*8,4);
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
edx=eax;
ecx=M32(ebp,32);
edi=ebx;
edx=edx+edx;
M32(ebp-0xcu,0)=eax;
edi=edi+edi;
ecx=M32(ecx,0);
eax=M32(ecx+edx*8,4);
{u32 a=eax,b=M32(ecx+edi*8,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080cc6;}
L1080cb6:;
if((fa>fb)){goto L1080cc0;}
L1080cb8:;
eax=M32(ecx+edx*8,0);
{u32 a=eax,b=M32(ecx+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1080cc6;}
L1080cc0:;
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x1cu,0);
L1080cc6:;
esi=M32(esi,44);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080cf3;}
L1080cd1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080ceb;}
L1080ce5:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080ce5;}
L1080ceb:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080cf3)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080cf3:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(ebp,16);
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,36);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
M8(ebp-0x5u,0)=(u8)eax;
eax=(u8)eax;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1080d2a)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,32);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080d5e;}
L1080d35:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080d56;}
L1080d49:;

L1080d50:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080d50;}
L1080d56:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080d5e)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1080d5e:;
eax=M32(esi,4);
ecx=M32(esi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,28);
ecx=M32(esi,4);
eax=M32(esi,0);
edi=M32(esi,8);
ebx=M32(eax+ecx*4-0x4u,0);
ebx=ebx+M32(ebp-0xcu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080da4;}
L1080d82:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080d9c;}
L1080d96:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080d96;}
L1080d9c:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080da4)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080da4:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=ebx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(esi+48);
x0=v_d(M32(eax,40));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(eax,44));
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=x0[0];
SG(ebx);CP(0x1080dd8)g_esp=esp;eax=f_1080600(ecx,0);esp+=8;
ecx=M32(ebp,16);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080c80;}
L1080df3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1080e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080f93;}
L1080e20:;
eax=M32(ebp,24);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,28);
eax=M32(eax,0);
ecx=M32(eax+edx*8,0);
ebx=M32(eax+edx*8,4);
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
edx=eax;
ecx=M32(ebp,32);
edi=ebx;
edx=edx+edx;
M32(ebp-0xcu,0)=eax;
edi=edi+edi;
ecx=M32(ecx,0);
eax=M32(ecx+edx*8,4);
{u32 a=eax,b=M32(ecx+edi*8,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080e66;}
L1080e56:;
if((fa>fb)){goto L1080e60;}
L1080e58:;
eax=M32(ecx+edx*8,0);
{u32 a=eax,b=M32(ecx+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1080e66;}
L1080e60:;
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x1cu,0);
L1080e66:;
esi=M32(esi,44);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080e93;}
L1080e71:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080e8b;}
L1080e85:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080e85;}
L1080e8b:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080e93)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080e93:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(ebp,16);
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,36);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
M8(ebp-0x5u,0)=(u8)eax;
eax=(u8)eax;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1080eca)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,32);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080efe;}
L1080ed5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080ef6;}
L1080ee9:;

L1080ef0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080ef0;}
L1080ef6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080efe)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1080efe:;
eax=M32(esi,4);
ecx=M32(esi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,28);
ecx=M32(esi,4);
eax=M32(esi,0);
edi=M32(esi,8);
ebx=M32(eax+ecx*4-0x4u,0);
ebx=ebx+M32(ebp-0xcu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080f44;}
L1080f22:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1080f3c;}
L1080f36:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080f36;}
L1080f3c:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1080f44)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080f44:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=ebx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(esi+48);
x0=v_d(M32(eax,40));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(eax,44));
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=x0[0];
SG(ebx);CP(0x1080f78)g_esp=esp;eax=f_1080600(ecx,0);esp+=8;
ecx=M32(ebp,16);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080e20;}
L1080f93:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1080fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1080fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
edx=M32(eax,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(eax,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108111a;}
L1080fc0:;
eax=M32(ebp,24);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,28);
eax=M32(eax,0);
ecx=M32(eax+edx*8,0);
edx=M32(eax+edx*8,4);
eax=ecx;
M32(ebp-0x18u,0)=ecx;
esi=eax;
ecx=M32(ebp,32);
edi=edx;
esi=esi+esi;
M32(ebp-0xcu,0)=eax;
edi=edi+edi;
M32(ebp-0x10u,0)=edx;
ecx=M32(ecx,0);
eax=M32(ecx+esi*8,4);
{u32 a=eax,b=M32(ecx+edi*8,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108100c;}
L1080ff9:;
if((fa>fb)){goto L1081003;}
L1080ffb:;
eax=M32(ecx+esi*8,0);
{u32 a=eax,b=M32(ecx+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108100c;}
L1081003:;
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=edx;
L108100c:;
esi=M32(ebx,44);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108103e;}
L1081017:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1081036;}
L108102b:;

L1081030:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081030;}
L1081036:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x108103e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L108103e:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,36);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
M8(ebp-0x5u,0)=(u8)eax;
eax=(u8)eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1081075)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,32);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10810a2;}
L1081080:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108109a;}
L1081094:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081094;}
L108109a:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x10810a2)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L10810a2:;
eax=M32(esi,4);
ecx=M32(esi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,28);
ecx=M32(esi,4);
eax=M32(esi,0);
edi=M32(esi,8);
ebx=M32(eax+ecx*4-0x4u,0);
ebx=ebx+M32(ebp-0x10u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10810ee;}
L10810c6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10810e6;}
L10810da:;

L10810e0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10810e0;}
L10810e6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x10810ee)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10810ee:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
M32(eax+ecx*4,0)=ebx;
ebx=M32(ebp-0x20u,0);
ecx=M32(ebp,16);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x10u,0);
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
{u32 a=edx,b=M32(eax,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080fc0;}
L108111a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1081130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1081130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
M32(esp,76)=edx;
edx=M32(ebp,28);
M32(esp,72)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,56)=ecx;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L10818a1;}
L1081158:;
eax=M32(ebp,24);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
L1081165:;
eax=M32(edx,0);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10811ce;}
L108116e:;
SG(ebx);CP(0x1081173)g_esp=esp;eax=f_1053cd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10811ce;}
L1081177:;
{u32 a=esi,b=M32(0x41bd32cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10811ce;}
L108117f:;
ecx=M32(ebp,36);
esp=esp-0x28u;
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esp;
M32(eax,8)=ecx;
ecx=esi;
M32(eax,4)=esi;
if((fa==fb)){goto L10811b3;}
L1081198:;
M32(eax,0)=0x380e7ecu;
M32(eax,36)=eax;
CP(0x10811a6)g_esp=esp;eax=f_10561d0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esi,16);
eax=M32(esi,20);
M8(esp,76)=0x1u;
goto L10811f0;
L10811b3:;
M32(eax,0)=0x380e7d0u;
M32(eax,36)=eax;
CP(0x10811c1)g_esp=esp;eax=f_1056260(ecx,edx);esp+=44;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esi,16);
eax=M32(esi,20);
M8(esp,76)=0x1u;
goto L10811f0;
L10811ce:;
M8(esp,76)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10811df;}
L10811d7:;
edi=M32(esi,16);
eax=M32(esi,20);
goto L10811f0;
L10811df:;
x0=(V){0,0,0,0};
M64(esp,24)=v_lo64(x0);
eax=M32(esp,28);
edi=M32(esp,24);
L10811f0:;
M32(esp,36)=eax;
M32(esp,92)=eax;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
M32(esp,92)=edi;
CP(0x1081206)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
eax=(esp+368);
esp-=4;M32(esp,0)=eax;
CP(0x108121c)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
eax=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1081229;}
L1081226:;
ecx=M32(eax,4);
L1081229:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10813d5;}
L1081231:;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1081394;}
L108123a:;
edx=M32(ebp,32);
{u8 a=M8(edx,317),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1081394;}
L108124a:;
x0=v_q(M64(ecx,64));
x1=v_d(M32(ecx,60));
x2=v_q(M64(ecx,52));
M64(esp,168)=v_lo64(x0);
x0=v_q(M64(ecx,76));
eax=M32(ecx,72);
M64(esp,180)=v_lo64(x0);
x0=v_q(M64(ecx,88));
M64(esp,96)=v_lo64(x0);
x0=v_q(M64(ecx,100));
x2=S_movlhps(x2,x1);
x1=v_d(M32(ecx,48));
M64(esp,108)=v_lo64(x0);
x0=v_d(M32(esi,364));
MV(esp,304)=x2;
x2=v_q(M64(ecx,40));
x2=S_movlhps(x2,x1);
x1=v_d(M32(ecx,36));
M32(esp,40)=x0[0];
x0=v_d(M32(esi,380));
M32(esp,52)=x0[0];
x0=v_d(M32(esi,396));
MV(esp,288)=x2;
x2=v_q(M64(ecx,28));
x2=S_movlhps(x2,x1);
x1=v_d(M32(ecx,24));
M32(esp,24)=x0[0];
x0=v_d(M32(esi,368));
M32(esp,44)=x0[0];
x0=v_d(M32(esi,372));
MV(esp,336)=x2;
x2=v_q(M64(ecx,16));
M32(esp,176)=eax;
eax=M32(ecx,84);
x2=S_movlhps(x2,x1);
x1=(V){0,0,0,0};
M32(esp,48)=x0[0];
x0=v_d(M32(esi,384));
M32(esp,188)=eax;
eax=M32(ecx,96);
MV(esp,320)=x2;
x2=v_d(M32(esi,400));
M32(esp,20)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,104)=eax;
eax=M32(ecx,108);
M32(esp,116)=eax;
M32(esp,16)=x2[0];
M32(esp,12)=x1[0];
if((!(da>db))){goto L1081496;}
L1081369:;
x1=v_d(M32(edx,276));
x0=S_cvtps2pd(x0,x2);
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x108137c)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x1=S_divss(x1,v_d(M32(esp,16)));
M32(esp,12)=x1[0];
goto L1081496;
L1081394:;
eax=M32(esi,8);
x0=v_q(M64(eax,216));
ecx=M32(eax,224);
x1=v_q(M64(eax,228));
eax=M32(eax,236);
M64(esp,168)=v_lo64(x0);
M32(esp,176)=ecx;
M64(esp,180)=v_lo64(x1);
M32(esp,188)=eax;
goto L1081416;
L10813d5:;
x0=(V){0,0,0,0};
M32(esp,184)=0x0u;
MV(esp,168)=x0;
ecx=M32(esp,176);
x1=v_q(M64(esp,180));
x0=v_q(M64(esp,168));
M32(esp,188)=0x0u;
eax=M32(esp,188);
L1081416:;
M64(esp,96)=v_lo64(x0);
x2=(V){0,0,0,0};
M64(esp,108)=v_lo64(x1);
x1=(V){0,0,0,0};
M32(esp,104)=ecx;
x3=(V){0,0,0,0};
M32(esp,116)=eax;
x4=(V){0,0,0,0};
MV(esp,288)=x2;
x5=(V){0,0,0,0};
MV(esp,304)=x2;
x6=(V){0,0,0,0};
MV(esp,320)=x2;
x7=(V){0,0,0,0};
MV(esp,336)=x2;
x0=(V){0,0,0,0};
M32(esp,40)=x3[0];
M32(esp,52)=x4[0];
M32(esp,24)=x5[0];
M32(esp,44)=x6[0];
M32(esp,48)=x7[0];
M32(esp,20)=x0[0];
M32(esp,16)=x2[0];
M32(esp,12)=x1[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10814e4;}
L1081496:;
x0=MV(esi,72);
eax=M32(esi,104);
M32(esp,152)=eax;
eax=M32(esi,116);
M32(esp,164)=eax;
eax=M32(esp,36);
MV(esp,120)=x0;
M32(esp,68)=eax;
x0=MV(esi,88);
eax=M32(esi,8);
MV(esp,136)=x0;
x0=v_q(M64(esi,108));
eax=M32(eax,56);
M64(esp,156)=v_lo64(x0);
M32(esp,72)=eax;
goto L1081572;
L10814e4:;
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
M32(esp,152)=eax;
eax=M32(esp,36);
MV(esp,120)=x0;
M32(esp,156)=0x0u;
x0=MV(0x29a4de4u,0);
M32(esp,160)=0x0u;
M32(esp,164)=0x0u;
MV(esp,136)=x0;
M32(esp,72)=0x0u;
x0=v_d(M32(esp,20));
M32(esp,68)=eax;
M32(esp,16)=x2[0];
M32(esp,12)=x1[0];
M32(esp,20)=x0[0];
M32(esp,48)=x7[0];
M32(esp,44)=x6[0];
M32(esp,24)=x5[0];
M32(esp,52)=x4[0];
M32(esp,40)=x3[0];
L1081572:;
M32(esp,64)=edi;
edi=M32(esp,80);
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10815a4;}
L1081582:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108159c;}
L1081596:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081596;}
L108159c:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x10815a4)g_esp=esp;eax=f_1081980(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
L10815a4:;
eax=M32(edi,4);
x0=MV(esp,96);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
MV(eax,0)=x0;
x0=MV(esp,112);
MV(eax,16)=x0;
x0=MV(esp,128);
MV(eax,32)=x0;
x0=MV(esp,144);
MV(eax,48)=x0;
x0=MV(esp,160);
MV(eax,64)=x0;
x0=MV(esp,176);
MV(eax,80)=x0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,84);
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1081621;}
L10815ff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1081619;}
L1081613:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081613;}
L1081619:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1081621)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1081621:;
eax=M32(edi,4);
x0=MV(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
x1=v_d(M32(esp,12));
x3=v_d(M32(esp,40));
x2=v_d(M32(esp,16));
MV(eax,0)=x0;
eax=M32(ebp,32);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=x1;
M32(esp,200)=x3[0];
edi=M32(ebp,8);
x1=S_mulss(x1,v_d(M32(eax,280)));
M32(esp,208)=0x0u;
x0=S_mulss(x0,x2);
esi=M32(edi,8);
x3=S_mulss(x3,x1);
M32(esp,212)=0x0u;
M32(esp,196)=x0[0];
M32(esp,244)=x0[0];
M32(esp,204)=x3[0];
x3=v_d(M32(esp,44));
M32(esp,216)=x3[0];
x3=S_mulss(x3,x1);
M32(esp,224)=0x0u;
M32(esp,276)=x0[0];
x0=v_d(M32(esp,24));
M32(esp,220)=x3[0];
x3=v_d(M32(esp,48));
M32(esp,232)=x3[0];
x3=S_mulss(x3,x1);
M32(esp,228)=0x0u;
M32(esp,280)=x0[0];
x0=S_mulss(x0,x1);
M32(esp,256)=0x0u;
M32(esp,236)=x3[0];
x3=v_d(M32(esp,52));
M32(esp,248)=x3[0];
x3=S_mulss(x3,x1);
M32(esp,260)=0x0u;
M32(esp,192)=x2[0];
M32(esp,240)=x2[0];
M32(esp,252)=x3[0];
x3=v_d(M32(esp,20));
M32(esp,264)=x3[0];
x3=S_mulss(x3,x1);
M32(esp,272)=x2[0];
M32(esp,284)=x0[0];
M32(esp,268)=x3[0];
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108179f;}
L108177d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1081797;}
L1081791:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081791;}
L1081797:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108179f)g_esp=esp;eax=f_1081ac0(ecx,0);esp+=8;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108179f:;
eax=M32(edi,4);
x0=MV(esp,192);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
MV(eax,0)=x0;
x0=MV(esp,208);
MV(eax,16)=x0;
x0=MV(esp,224);
MV(eax,32)=x0;
x0=MV(esp,240);
MV(eax,48)=x0;
x0=MV(esp,256);
MV(eax,64)=x0;
x0=MV(esp,272);
MV(eax,80)=x0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp,12);
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1081821;}
L10817ff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1081819;}
L1081813:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081813;}
L1081819:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1081821)g_esp=esp;eax=f_9087e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1081821:;
ecx=M32(edi,4);
eax=M32(edi,0);
x3=MV(esp,288);
edx=M32(esp,60);
x2=x3;
x5=MV(esp,304);
x4=MV(esp,320);
x6=MV(esp,336);
x1=x4;
M32(eax+ecx*4,0)=0x0u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,16);
ecx=M32(esp,56);
x2=S_unpcklps(x2,x5);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_unpcklps(x1,x6);
x0=x2;
eax=M32(eax,0);
x3=S_unpckhps(x3,x5);
x4=S_unpckhps(x4,x6);
x0=S_unpcklps(x0,x1);
MV(eax+edx,0)=x0;
x2=S_unpckhps(x2,x1);
MV(eax+edx,16)=x2;
x3=S_unpcklps(x3,x4);
MV(eax+edx,32)=x3;
edx=edx+0x30u;
M32(esp,60)=edx;
edx=M32(ebp,28);
M32(esp,56)=ecx;
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1081165;}
L10818a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_10818b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L10818b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
eax=ecx;
ecx=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,12)=eax;
esi=M32(esi,4);
esi=esi+M32(ecx,4);
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x10818d7)g_esp=esp;eax=f_1081980(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x10818df)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x10818e8)g_esp=esp;eax=f_1081ac0(ecx,0);esp+=8;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
CP(0x10818f1)g_esp=esp;eax=f_9087e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,36));
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1081919)g_esp=esp;eax=f_108ea50(ecx,edx);esp+=4;
esp=esp+0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ecx=esi;
SG(ebx);CP(0x1081927)g_esp=esp;eax=f_106a200(ecx,0);esp+=8;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,4);
ecx=M32(esi,0);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1081952;}
L1081938:;
x0=(V){0,0,0,0};

L1081940:;
MV(ecx,0)=x0;
MV(ecx,32)=x0;
MV(ecx,16)=x0;
ecx=ecx+0x30u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1081940;}
L1081952:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
edx=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1081976)g_esp=esp;eax=f_1081130(ecx,edx);esp+=4;
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1081980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1081980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10819ff;}
L10819a6:;
ecx=(ebx+ebx*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L10819bb;}
L10819b7:;
edi=0;
goto L10819c5;
L10819bb:;
edx=M32(esi,16);
SG(ebx);CP(0x10819c3)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L10819c5:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10819ff;}
L10819d0:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x10819e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10819fa;}
L10819ec:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x10819fa)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10819fa:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L10819ff:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x5=x5;g_x7=x7;return eax;
}
u32 f_1081a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1081a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1081a9b;}
L1081a46:;
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1081a5a;}
L1081a56:;
edi=0;
goto L1081a64;
L1081a5a:;
edx=M32(esi,16);
SG(ebx);CP(0x1081a62)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L1081a64:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1081a9b;}
L1081a6f:;
eax=M32(esi,4);
ecx=M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1081a7f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1081a96;}
L1081a88:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1081a96)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1081a96:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L1081a9b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1081ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1081ac0:;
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
esp=esp-0x8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1081bbe;}
L1081b02:;
ecx=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1081b17;}
L1081b13:;
edi=0;
goto L1081b21;
L1081b17:;
edx=M32(esi,16);
SG(ebx);CP(0x1081b1f)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L1081b21:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1081bbe;}
L1081b30:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
edx=M32(esi,4);
if((fa==fb)){goto L1081b4e;}
L1081b3b:;
eax=(edx+edx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1081b49)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1081ba2;
L1081b4e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1081ba2;}
L1081b52:;
eax=(ecx+48);
ecx=ecx-edi;
M32(ebp-0x14u,0)=eax;
eax=(edi+16);
esi=M32(ebp-0x14u,0);
L1081b60:;
esi=(esi+96);
eax=(eax+96);
x0=MV(esi-0x90u,0);
MV(eax-0x70u,0)=x0;
x0=MV(ecx+eax-0x60u,0);
MV(eax-0x60u,0)=x0;
x0=MV(esi-0x70u,0);
MV(eax-0x50u,0)=x0;
x0=MV(esi-0x60u,0);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1081b60;}
L1081b9f:;
esi=M32(ebp-0x18u,0);
L1081ba2:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1081bb6;}
L1081ba8:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1081bb6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1081bb6:;
eax=M32(ebx,8);
M32(esi,0)=edi;
M32(esi,8)=eax;
L1081bbe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1081be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1081be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,0);
eax=M32(ebp,8);
ecx=M32(ecx,8);
edx=edx+M32(ebp,12);
M32(eax,0)=edx;
edx=(ecx+edx*4);
ecx=M32(edx,0);
M32(eax,4)=ecx;
ecx=M32(edx,4);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1081c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1081c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
edx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1081c36;}
L1081c21:;
edx=edx-eax;
L1081c23:;
x0=MV(edx+eax,0);
x0=S_addpd(x0,MV(eax,0));
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1081c23;}
L1081c36:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1081c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1081c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
M32(ebp-0x8u,0)=esi;
SG(ebx);CP(0x1081c58)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ebx=0;
{u32 a=M32(eax,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1081cd7;}
L1081c62:;
eax=M32(eax,0);
M8(ebp-0x1u,0)=0x0u;
{u8 a=M8(ebx+eax,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1081cce;}
L1081c6e:;

L1081c70:;
eax=M32(esi,0);
esi=M32(edi,8);
eax=(eax+ebx*8);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1081ca5;}
L1081c80:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(esi+esi);
eax=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1081c9a;}
L1081c94:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081c94;}
L1081c9a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x1081ca2)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
L1081ca5:;
esi=M32(eax,4);
edx=M32(eax,0);
eax=M32(edi,4);
ecx=M32(edi,0);
M32(ecx+eax*8,4)=esi;
esi=M32(ebp-0x8u,0);
M32(ecx+eax*8,0)=edx;
eax=M32(ebp,8);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=M32(eax,0);
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=M8(ebx+eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081c70;}
L1081cce:;
eax=M32(ebp,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081c62;}
L1081cd7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1081ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1081ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
eax=M32(edi,4);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=eax;
SG(ebx);CP(0x1081cfc)g_esp=esp;eax=f_106a150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(edi,0);
edx=M32(esi,0);
M32(esp,24)=ecx;
eax=M32(eax,0);
M32(esp,28)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(esp,16)=eax;
eax=0;
M32(esp,12)=eax;
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1081e2e;}
L1081d26:;
esi=(edx+48);
ecx=ecx+0x10u;
edx=edx-M32(esp,24);
L1081d30:;
edi=M32(esp,28);
x4=MV(ecx-0x10u,0);
x5=MV(ecx,0);
x0=x4;
x7=MV(ecx,16);
eax=M32(edi+eax*8,0);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,16);
x0=S_mulps(x0,MV(eax,0));
x3=MV(eax,16);
x6=MV(eax,32);
x1=x3;
x2=MV(eax,64);
x1=S_mulps(x1,x5);
x3=S_mulps(x3,x4);
x1=S_addps(x1,x0);
x0=x6;
x0=S_mulps(x0,x7);
x6=S_mulps(x6,x4);
x4=MV(ecx,48);
x1=S_addps(x1,x0);
x0=x2;
x0=S_mulps(x0,x7);
x7=S_mulps(x7,MV(eax,80));
MV(esi-0x30u,0)=x1;
x1=x5;
x1=S_mulps(x1,MV(eax,48));
eax=M32(esp,12);
x2=S_mulps(x2,x5);
x5=MV(ecx,32);
eax=M32(edi+eax*8,4);
x1=S_addps(x1,x3);
x6=S_addps(x6,x2);
eax=(eax+eax*2);
x1=S_addps(x1,x0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,16);
x6=S_addps(x6,x7);
x7=MV(ecx,64);
x2=MV(eax,16);
x3=MV(eax,64);
x0=x2;
MV(edx+ecx,0)=x1;
x1=x5;
x1=S_mulps(x1,MV(eax,0));
ecx=ecx+0x60u;
x0=S_mulps(x0,x4);
MV(esi-0x10u,0)=x6;
x6=MV(eax,32);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x0=x6;
x0=S_mulps(x0,x7);
x6=S_mulps(x6,x5);
x1=S_addps(x1,x0);
x0=x3;
x3=S_mulps(x3,x4);
x0=S_mulps(x0,x7);
x7=S_mulps(x7,MV(eax,80));
MV(esi,0)=x1;
x3=S_addps(x3,x6);
x1=x4;
x1=S_mulps(x1,MV(eax,48));
eax=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=S_addps(x3,x7);
M32(esp,12)=eax;
x1=S_addps(x1,x2);
MV(esi,32)=x3;
x1=S_addps(x1,x0);
MV(esi,16)=x1;
esi=esi+0x60u;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081d30;}
L1081e2e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1081e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1081e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
ecx=M32(edx,0);
eax=M32(eax,0);
M32(esp,20)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
edx=0;
M32(esp,28)=edi;
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1081ee8;}
L1081e6e:;
ecx=ecx+0x50u;
L1081e71:;
eax=M32(eax+edx*8,0);
ecx=(ecx+96);
edi=M32(esp,24);
esi=(esi+96);
x2=v_d(M32(edi+eax*4,0));
eax=M32(esp,20);
x2=S_shufps(x2,x2,0);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(ecx-0xb0u,0));
eax=M32(eax+edx*8,4);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulps(x0,MV(ecx-0xa0u,0));
x2=S_mulps(x2,MV(ecx-0x90u,0));
x3=v_d(M32(edi+eax*4,0));
eax=M32(esp,20);
MV(esi-0x60u,0)=x1;
MV(esi-0x50u,0)=x0;
x3=S_shufps(x3,x3,0);
x1=x3;
x0=x3;
MV(esi-0x40u,0)=x2;
x1=S_mulps(x1,MV(ecx-0x80u,0));
x0=S_mulps(x0,MV(ecx-0x70u,0));
x3=S_mulps(x3,MV(ecx-0x60u,0));
MV(esi-0x30u,0)=x1;
MV(esi-0x20u,0)=x0;
MV(esi-0x10u,0)=x3;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081e71;}
L1081ee8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1081ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1081ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
M32(esp,8)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(esp,24)=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,4);
esi=M32(edx,0);
M32(esp,12)=ecx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1081fde;}
L1081f19:;
eax=M32(ebp,8);
x4=v_d(M32(0x398fe6cu,0));
eax=eax+0x4u;
M32(esp,20)=eax;

L1081f30:;
edi=(esi+ecx);
x3=x4;
esi=M32(edx,8);
x2=x4;
x1=(V){0,0,0,0};
eax=M32(esi+edi*4,0);
M32(esp,24)=eax;
eax=M32(esp,16);
eax=M32(eax,0);
x0=v_d(M32(eax+edi*8,0));
ecx=(eax+edi*8);
eax=M32(ebp,8);
edx=eax;
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
edx=(ecx+4);
if((da>db)){eax=ecx;}
ecx=M32(esp,20);
x0=v_d(M32(eax,0));
eax=ecx;
x0=S_addss(x0,x4);
x3=S_divss(x3,x0);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
ecx=M32(esp,24);
if((da>db)){eax=edx;}
edx=M32(esi+edi*4,4);
x0=v_d(M32(eax,0));
x0=S_addss(x0,x4);
x2=S_divss(x2,x0);
x0=(V){0,0,0,0};
x3=S_unpcklps(x3,x0);
x2=S_unpcklps(x2,x1);
x3=S_unpcklps(x3,x2);
x0=S_cvtps2pd(x0,x3);
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1081fc3;}
L1081fa5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L1081fb0:;
eax=M32(esp,28);
ecx=(ecx+16);
eax=M32(eax,0);
MV(eax+ecx-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1081fb0;}
L1081fc3:;
edx=M32(ebp,12);
ecx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=ecx;
eax=M32(edx,4);
esi=M32(edx,0);
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1081f30;}
L1081fde:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1081ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1081ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ecx=edi;
eax=M32(esi,4);
esp-=4;M32(esp,0)=eax;
M32(esp,20)=eax;
SG(ebx);CP(0x108200e)g_esp=esp;eax=f_106a150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
esi=M32(edi,0);
M32(esp,12)=eax;
eax=M32(ebp,8);
M32(esp,8)=0x0u;
eax=M32(eax,0);
M32(esp,24)=eax;
eax=M32(ebp,12);
edi=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(eax,0);
if((fa==fb)){goto L1082180;}
L108203c:;
eax=M32(esp,12);
x5=MV(0x399a9d0u,0);
eax=eax+0x20u;
M32(esp,12)=eax;
eax=(ecx+32);
M32(esp,20)=eax;
ecx=ecx-edi;
eax=(edi+64);
M32(esp,28)=ecx;
edi=M32(esp,20);
L1082062:;
x0=MV(ecx+eax,0);
x3=x5;
x0=S_mulps(x0,MV(eax,0));
edx=M32(esp,24);
x2=MV(edi,16);
x2=S_mulps(x2,MV(eax-0x10u,0));
x1=MV(eax-0x40u,0);
x1=S_mulps(x1,MV(edi-0x20u,0));
x2=S_addps(x2,x0);
x0=MV(ecx+eax,16);
x0=S_mulps(x0,MV(eax,16));
ecx=M32(esp,8);
x2=S_addps(x2,x0);
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,MV(edi-0x10u,0));
x1=S_addps(x1,x0);
x0=MV(eax-0x20u,0);
x0=S_mulps(x0,MV(edi,0));
edi=edi+0x60u;
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(0x399a180u,0);
x4=x2;
x4=S_shufps(x4,x2,78);
x4=S_addps(x4,x2);
x2=S_rcpps(x2,x4);
x5=S_andnps(x5,x4);
x5=S_cmpps(x5,MV(0x399a8f0u,0),0);
x0=x2;
x0=S_mulps(x0,x4);
x1=S_subps(x1,x0);
x0=MV(0x399a9d0u,0);
x0=S_andps(x0,x4);
x1=S_mulps(x1,x2);
x3=S_andnps(x3,x1);
x1=S_xorps(x1,x2);
x3=S_cmpps(x3,MV(0x399a8f0u,0),1);
x3=S_andps(x3,x1);
x1=v_q(M64(edx+ecx*8,0));
x3=S_xorps(x3,x2);
x1=S_movlhps(x1,x1);
x0=S_xorps(x0,x3);
edx=M32(esp,12);
x5=S_andps(x5,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x5=S_xorps(x5,x3);
M32(esp,8)=ecx;
x5=S_mulps(x5,x1);
x2=x5;
x1=x5;
x2=S_mulps(x2,MV(eax-0x40u,0));
x0=x5;
x0=S_mulps(x0,MV(eax-0x20u,0));
x1=S_mulps(x1,MV(eax-0x30u,0));
MV(esi,0)=x2;
x2=x5;
MV(esi,16)=x1;
MV(esi,32)=x0;
x2=S_mulps(x2,MV(eax-0x10u,0));
x1=x5;
x1=S_mulps(x1,MV(eax,0));
x0=x5;
x0=S_mulps(x0,MV(eax,16));
eax=eax+0x60u;
MV(esi,48)=x2;
MV(esi,64)=x1;
MV(esi,80)=x0;
esi=esi+0x60u;
x0=S_cvtps2pd(x0,x5);
x5=MV(0x399a9d0u,0);
x0=S_mulpd(x0,MV(edx,0));
MV(edx,0)=x0;
edx=edx+0x40u;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
M32(esp,12)=edx;
if((ca<cb)){goto L1082062;}
L1082180:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1082190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,32)=edx;
esi=M32(esi,4);
M32(esp,40)=esi;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10821c0;}
L10821b0:;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10821c0;}
L10821b5:;
esp-=4;M32(esp,0)=esi;
CP(0x10821bb)g_esp=esp;eax=f_106b200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10821c3;}
L10821c0:;
M32(edi,4)=esi;
L10821c3:;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x10821cd)g_esp=esp;eax=f_106a150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10821ea;}
L10821d5:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10821ea;}
L10821da:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x10821e2)g_esp=esp;eax=f_106b200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10821ed;}
L10821ea:;
M32(eax,4)=esi;
L10821ed:;
eax=M32(eax,0);
ecx=M32(edi,0);
M32(esp,20)=eax;
eax=M32(ebp,12);
M32(esp,24)=ecx;
ecx=M32(esp,32);
edi=M32(ecx,0);
ecx=M32(eax,0);
eax=M32(ebp,16);
eax=M32(eax,0);
M32(esp,36)=eax;
eax=M32(ebp,20);
edx=M32(eax,0);
eax=M32(ebp,24);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1082362;}
L108221f:;
x7=MV(0x399a9d0u,0);
esi=(edx+4);
M32(esp,32)=esi;
esi=M32(esp,36);
esi=esi+0x50u;
M32(esp,28)=ecx;
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,36)=esi;
esi=eax;
esi=esi-edx;
eax=eax-ecx;
edx=M32(esp,24);
edx=edx-M32(esp,20);
M32(esp,44)=esi;
M32(esp,24)=edx;
goto L1082264;
L1082260:;
esi=M32(esp,44);
L1082264:;
edx=M32(esp,32);
x3=x7;
x4=v_d(M32(eax+ecx,0));
x5=x7;
x1=MV(0x399a180u,0);
{u32 t=(esp+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esi+edx,0));
x6=v_q(M64(edx-0x4u,0));
x4=S_unpcklps(x4,x0);
x6=S_movlhps(x6,x6);
x4=S_movlhps(x4,x4);
x4=S_addps(x4,x6);
esi=M32(esp,28);
x2=S_rcpps(x2,x4);
x5=S_andps(x5,x4);
x0=x2;
x0=S_mulps(x0,x4);
x1=S_subps(x1,x0);
x0=x7;
x0=S_andnps(x0,x4);
x0=S_cmpps(x0,MV(0x399a8f0u,0),0);
x1=S_mulps(x1,x2);
x3=S_andnps(x3,x1);
x1=S_xorps(x1,x2);
x3=S_cmpps(x3,MV(0x399a8f0u,0),1);
x3=S_andps(x3,x1);
x3=S_xorps(x3,x2);
x2=v_d(M32(esi+edx,0));
esi=M32(esp,20);
x5=S_xorps(x5,x3);
edx=M32(esp,24);
x5=S_andps(x5,x0);
x5=S_xorps(x5,x3);
{u32 t=(esp+20),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=v_d(M32(ecx,0));
ecx=ecx+0x8u;
x3=S_unpcklps(x3,x2);
x2=x5;
x0=S_cvtps2pd(x0,x5);
x1=S_cvtps2pd(x1,x3);
x1=S_mulpd(x1,x0);
x0=x5;
MV(edx+esi,0)=x1;
x1=x5;
edx=M32(esp,36);
x2=S_mulps(x2,MV(edx-0x50u,0));
x1=S_mulps(x1,MV(edx-0x40u,0));
x0=S_mulps(x0,MV(edx-0x30u,0));
MV(edi,0)=x2;
MV(edi,16)=x1;
MV(edi,32)=x0;
x2=x5;
x1=x5;
x2=S_mulps(x2,MV(edx-0x20u,0));
x0=x5;
x1=S_mulps(x1,MV(edx-0x10u,0));
x0=S_mulps(x0,MV(edx,0));
edx=edx+0x60u;
M32(esp,36)=edx;
MV(edi,48)=x2;
x5=S_mulps(x5,x6);
MV(edi,64)=x1;
MV(edi,80)=x0;
edi=edi+0x60u;
{u32 t=(esp+40);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_cvtps2pd(x0,x5);
MV(esi,0)=x0;
if((fa!=fb)){goto L1082260;}
L1082362:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1082370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=eax;
esi=M32(eax,4);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108239b;}
L108238b:;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108239b;}
L1082390:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1082396)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108239e;}
L108239b:;
M32(edi,4)=esi;
L108239e:;
eax=M32(esp,12);
edx=M32(edi,0);
ecx=M32(eax,0);
eax=M32(ebp,8);
M32(esp,12)=ecx;
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1082426;}
L10823b3:;
eax=M32(esp,12);
ecx=(edi+48);
eax=eax+0x50u;
edi=edi-M32(esp,12);
L10823c1:;
x2=MV(eax-0x50u,0);
x2=S_mulps(x2,MV(ecx-0x30u,0));
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,MV(ecx-0x20u,0));
x1=MV(eax-0x10u,0);
x1=S_mulps(x1,MV(ecx,16));
x2=S_addps(x2,x0);
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,MV(ecx-0x10u,0));
x2=S_addps(x2,x0);
x0=MV(eax-0x20u,0);
x0=S_mulps(x0,MV(ecx,0));
ecx=ecx+0x60u;
x1=S_addps(x1,x0);
x0=MV(edi+eax,0);
x0=S_mulps(x0,MV(eax,0));
eax=eax+0x60u;
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=x2;
x1=S_shufps(x1,x2,78);
x1=S_addps(x1,x2);
x0=x1;
x1=S_shufps(x1,x1,85);
M32(edx,0)=x0[0];
M32(edx,4)=x1[0];
edx=edx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L10823c1;}
L1082426:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1082430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=eax;
esi=M32(eax,4);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108245c;}
L108244c:;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108245c;}
L1082451:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1082457)g_esp=esp;eax=f_1080650(ecx,edx);esp+=8;ecx=RG(ecx);
{u32 a=M32(ebx,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108245f;}
L108245c:;
M32(ebx,4)=esi;
L108245f:;
esi=M32(ebp,8);
ecx=0;
edx=0;
M32(esp,16)=ecx;
M32(esp,36)=edx;
eax=M32(esi,4);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1082652;}
L108247d:;
eax=M32(ebp,12);
x4=v_d(M32(0x398fe6cu,0));
edi=M32(eax,0);
eax=M32(ebp,16);
eax=eax+0x4u;
M32(esp,20)=edi;
M32(esp,32)=eax;
eax=(edi+4);
M32(esp,24)=eax;

L10824a0:;
eax=M32(esi,0);
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=(V){0,0,0,0};
esi=M8(eax+edx,0);
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1082659;}
L10824ba:;
eax=M32(esp,28);
edi=M32(eax,0);
eax=(edi+20);
eax=(eax+ecx*8);
ecx=(esi-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ecx*4);


L10824e0:;
x2=S_addss(x2,v_d(M32(eax-0x14u,0)));
x3=S_addss(x3,v_d(M32(eax-0x10u,0)));
x0=S_addss(x0,x4);
x2=S_addss(x2,v_d(M32(eax-0xcu,0)));
x3=S_addss(x3,v_d(M32(eax-0x8u,0)));
x0=S_addss(x0,x4);
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x3=S_addss(x3,v_d(M32(eax,0)));
x0=S_addss(x0,x4);
x2=S_addss(x2,v_d(M32(eax,4)));
x3=S_addss(x3,v_d(M32(eax,8)));
eax=eax+0x20u;
x0=S_addss(x0,x4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10824e0;}
L108251f:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1082546;}
L1082523:;
ecx=M32(esp,16);
L1082527:;
eax=(edx+ecx);
ecx=esi;
eax=(edi+eax*8);
ecx=ecx-edx;
L1082531:;
x2=S_addss(x2,v_d(M32(eax,0)));
x3=S_addss(x3,v_d(M32(eax,4)));
eax=eax+0x8u;
x0=S_addss(x0,x4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1082531;}
L1082546:;
edi=M32(esp,20);
L108254a:;
edx=M32(ebp,16);
x1=x4;
x1=S_divss(x1,x0);
eax=edx;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
edx=M32(esp,24);
x0=v_d(M32(edx,0));
if((da>db)){eax=edi;}
x2=S_mulss(x2,v_d(M32(eax,0)));
eax=M32(esp,32);
ecx=eax;
x2=S_mulss(x2,x1);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
ecx=M32(esp,16);
if((da>db)){eax=edx;}
x3=S_mulss(x3,v_d(M32(eax,0)));
eax=0;
x3=S_mulss(x3,x1);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10825f8;}
L108258f:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=(ecx*8);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx*4);
M32(esp,40)=eax;

L10825b0:;
eax=M32(ebx,0);
edi=(edi+32);
M32(eax+edi-0x20u,0)=x2[0];
M32(eax+edi-0x1cu,0)=x3[0];
eax=M32(ebx,0);
M32(eax+edi-0x18u,0)=x2[0];
M32(eax+edi-0x14u,0)=x3[0];
eax=M32(ebx,0);
M32(eax+edi-0x10u,0)=x2[0];
M32(eax+edi-0xcu,0)=x3[0];
eax=M32(ebx,0);
M32(eax+edi-0x8u,0)=x2[0];
M32(eax+edi-0x4u,0)=x3[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10825b0;}
L10825f0:;
eax=M32(esp,40);
edi=M32(esp,20);
L10825f8:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1082626;}
L10825fc:;
ecx=M32(esp,16);
edx=esi;
ecx=ecx+eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-eax;

L1082610:;
eax=M32(ebx,0);
ecx=(ecx+8);
M32(eax+ecx-0x8u,0)=x2[0];
M32(eax+ecx-0x4u,0)=x3[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1082610;}
L1082626:;
edx=M32(esp,36);
edi=edi+0x8u;
ecx=M32(esp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+24),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+esi;
esi=M32(ebp,8);
M32(esp,16)=ecx;
M32(esp,36)=edx;
M32(esp,20)=edi;
{u32 a=edx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10824a0;}
L1082652:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1082659:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108254a;}
L1082661:;
eax=M32(esp,28);
edi=M32(eax,0);
goto L1082527;
}
u32 f_1082670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1082670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108271e;}
L108268c:;
edx=edx+0x50u;

L1082690:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=(ebp+8),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax+esi*8,4);
x3=S_cvtpd2ps(x3,MV(edi,0));
ecx=(eax+eax*2);
eax=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,12);
eax=M32(eax+esi*8,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x3=S_movlhps(x3,x3);
x2=x3;
x1=x3;
x1=S_mulps(x1,MV(edx-0x40u,0));
x0=x3;
eax=(eax+eax*2);
x0=S_mulps(x0,MV(edx-0x30u,0));
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=S_mulps(x2,MV(edx-0x50u,0));
eax=eax+M32(esp,12);
x1=S_addps(x1,MV(eax,16));
x0=S_addps(x0,MV(eax,32));
x2=S_addps(x2,MV(eax,0));
MV(eax,0)=x2;
MV(eax,16)=x1;
MV(eax,32)=x0;
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(edx-0x20u,0));
x0=S_mulps(x0,MV(edx-0x10u,0));
x3=S_mulps(x3,MV(edx,0));
edx=edx+0x60u;
x1=S_addps(x1,MV(ecx,0));
x0=S_addps(x0,MV(ecx,16));
x3=S_addps(x3,MV(ecx,32));
MV(ecx,0)=x1;
MV(ecx,16)=x0;
MV(ecx,32)=x3;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1082690;}
L108271e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1082730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
eax=M32(ecx,0);
M32(esp,12)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
esi=0;
ecx=M32(eax,0);
eax=M32(ebp,12);
edx=M32(edx,0);
M32(esp,28)=edi;
eax=M32(eax,0);
M32(esp,24)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10827fd;}
L1082762:;
edi=(ecx+48);
edx=edx+0x50u;

L1082770:;
eax=M32(eax+esi*8,4);
x3=S_cvtpd2ps(x3,MV(edi,0));
edi=edi+0x40u;
ecx=(eax+eax*2);
eax=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,20);
eax=M32(eax+esi*8,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x3=S_movlhps(x3,x3);
x2=x3;
x1=x3;
x1=S_mulps(x1,MV(edx-0x40u,0));
x0=x3;
eax=(eax+eax*2);
x0=S_mulps(x0,MV(edx-0x30u,0));
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=S_mulps(x2,MV(edx-0x50u,0));
eax=eax+M32(esp,20);
x1=S_addps(x1,MV(eax,16));
x0=S_addps(x0,MV(eax,32));
x2=S_addps(x2,MV(eax,0));
MV(eax,0)=x2;
MV(eax,16)=x1;
MV(eax,32)=x0;
eax=M32(esp,24);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(edx-0x20u,0));
x0=S_mulps(x0,MV(edx-0x10u,0));
x3=S_mulps(x3,MV(edx,0));
edx=edx+0x60u;
x1=S_addps(x1,MV(ecx,0));
x0=S_addps(x0,MV(ecx,16));
x3=S_addps(x3,MV(ecx,32));
MV(ecx,0)=x1;
MV(ecx,16)=x0;
MV(ecx,32)=x3;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1082770;}
L10827fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1082810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
M32(esp,16)=ecx;
eax=M32(esi,4);
M32(esp,20)=eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,0);
M32(esp,28)=eax;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esp,32)=eax;
eax=M32(ebp,12);
edi=M32(eax,0);
eax=M32(esi,0);
M32(esp,12)=eax;
eax=M32(ebp,20);
edx=M32(eax,0);
eax=M32(ebp,24);
M32(esp,24)=edx;
eax=M32(eax,0);
if((fa<=fb)){goto L1082949;}
L108285e:;
ecx=eax;
esi=(edx+4);
ecx=ecx-M32(esp,24);
eax=eax-edi;
edx=M32(esp,32);
M32(esp,32)=ecx;
edx=edx+0x40u;
ecx=edi;
ecx=ecx-M32(esp,24);
M32(esp,36)=ecx;
ecx=M32(esp,16);
{u32 t=(esp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,24)=eax;

L1082890:;
eax=M32(esp,32);
x4=MV(edx-0x30u,0);
x0=MV(edx-0x40u,0);
x3=v_d(M32(edi,0));
eax=M32(esi+eax,0);
ecx=(eax+eax*2);
eax=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,28);
eax=M32(edi+eax,0);
edi=edi+0x8u;
x1=MV(ecx,16);
x1=S_mulps(x1,MV(edx,0));
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,28);
x0=S_mulps(x0,MV(eax,0));
x4=S_mulps(x4,MV(eax,16));
x4=S_addps(x4,x0);
x0=MV(edx-0x20u,0);
x0=S_mulps(x0,MV(eax,32));
eax=M32(esp,36);
x4=S_addps(x4,x0);
x2=v_d(M32(esi+eax,0));
x0=MV(edx-0x10u,0);
x0=S_mulps(x0,MV(ecx,0));
eax=M32(esp,16);
x3=S_unpcklps(x3,x2);
x2=v_q(M64(esi-0x4u,0));
esi=esi+0x8u;
x3=S_cvtps2pd(x3,x3);
x1=S_addps(x1,x0);
x0=MV(edx,16);
x0=S_mulps(x0,MV(ecx,32));
edx=edx+0x60u;
ecx=M32(esp,12);
x1=S_addps(x1,x0);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,78);
x0=S_addps(x0,x4);
x0=S_cvtps2pd(x0,x0);
x3=S_subpd(x3,x0);
x0=S_cvtps2pd(x0,x2);
x0=S_mulpd(x0,MV(eax+ecx,0));
x3=S_subpd(x3,x0);
MV(eax,0)=x3;
eax=eax+0x10u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto L1082890;}
L1082949:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1082950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1082950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
eax=M32(ecx,4);
M32(esp,28)=eax;
eax=M32(edx,0);
M32(esp,24)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(esp,16)=eax;
eax=M32(ebp,16);
edi=M32(eax,0);
eax=M32(ebp,20);
M32(esp,40)=edi;
edx=M32(eax,0);
eax=M32(ebp,24);
eax=M32(eax,0);
M32(esp,28)=eax;
eax=0;
M32(esp,20)=eax;
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1082ad9;}
L108299f:;
{u32 t=(esp+16),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+16);
edx=edx-M32(esp,40);
ecx=ecx-esi;
edi=edi+0x40u;
M32(esp,40)=ecx;
M32(esp,24)=eax;
ecx=0;
M32(esp,44)=edx;

L10829c0:;
eax=M32(esp,28);
edx=M32(esp,28);
x3=MV(edi-0x30u,0);
x0=MV(edi-0x40u,0);
eax=M32(eax+ecx*8,4);
x1=MV(edi-0x10u,0);
ecx=(eax+eax*2);
eax=M32(esp,20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,32);
eax=M32(edx+eax*8,0);
edx=M32(esp,40);
x1=S_mulps(x1,MV(ecx,0));
eax=(eax+eax*2);
x2=MV(edx+esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,32);
edx=M32(esp,16);
x0=S_mulps(x0,MV(eax,0));
x3=S_mulps(x3,MV(eax,16));
x3=S_addps(x3,x0);
x0=MV(edi-0x20u,0);
x0=S_mulps(x0,MV(eax,32));
x3=S_addps(x3,x0);
x0=MV(edi,0);
x0=S_mulps(x0,MV(ecx,16));
x1=S_addps(x1,x0);
x0=MV(edi,16);
x0=S_mulps(x0,MV(ecx,32));
x1=S_addps(x1,x0);
x0=MV(esi,0);
x0=S_mulpd(x0,MV(edx+esi,0));
edx=M32(esp,24);
x3=S_addps(x3,x1);
x2=S_subpd(x2,x0);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x3=S_cvtpd2ps(x3,x2);
x0=x2;
x0=S_addpd(x0,MV(esi,0));
x3=S_movlhps(x3,x3);
MV(esi,0)=x0;
x2=x3;
x2=S_mulps(x2,MV(edx-0x10u,0));
x1=x3;
esi=esi+0x10u;
x1=S_mulps(x1,MV(edx,0));
x0=x3;
x0=S_mulps(x0,MV(edx,16));
x2=S_addps(x2,MV(eax,0));
x1=S_addps(x1,MV(eax,16));
x0=S_addps(x0,MV(eax,32));
MV(eax,0)=x2;
MV(eax,16)=x1;
MV(eax,32)=x0;
eax=edx;
edx=M32(esp,44);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(eax,32));
x0=S_mulps(x0,MV(edx+edi,0));
edi=edi+0x60u;
x3=S_mulps(x3,MV(eax,64));
eax=eax+0x60u;
M32(esp,24)=eax;
x1=S_addps(x1,MV(ecx,0));
x0=S_addps(x0,MV(ecx,16));
x3=S_addps(x3,MV(ecx,32));
MV(ecx,0)=x1;
MV(ecx,16)=x0;
MV(ecx,32)=x3;
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10829c0;}
L1082ad9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1082ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
eax=M32(ecx,0);
M32(esp,12)=eax;
eax=M32(edx,0);
ecx=M32(ebp,24);
M32(esp,24)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(esp,24)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(esp,28)=eax;
eax=M32(ebp,16);
esi=M32(eax,0);
eax=M32(ebp,20);
eax=M32(eax,0);
M32(esp,40)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
eax=M32(edx+eax*4,0);
ecx=M32(edx+ecx*4,0);
M32(esp,44)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1082ca0;}
L1082b34:;
edi=eax;
edx=(eax+eax*2);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(esi+16);
edi=edi+M32(esp,24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
M32(esp,36)=edi;
edi=M32(esp,20);
M32(esp,16)=ecx;
edi=edi+0x30u;
ecx=eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
edi=M32(esp,36);
M32(esp,24)=ecx;
ecx=M32(esp,28);
ecx=ecx+0x40u;
ecx=ecx+edx;
esi=esi-M32(esp,28);
M32(esp,20)=ecx;
M32(esp,28)=esi;

L1082b80:;
ecx=M32(esp,40);
edx=M32(ecx+eax*8,0);
ecx=M32(ecx+eax*8,4);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(ecx+ecx*2);
ecx=(edx+edx*2);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(esp,20);
esi=esi+M32(esp,32);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,32);
x3=MV(edx-0x40u,0);
x0=MV(edx-0x30u,0);
x1=MV(edx-0x10u,0);
x0=S_mulps(x0,MV(ecx,16));
x3=S_mulps(x3,MV(ecx,0));
x1=S_mulps(x1,MV(esi,0));
x3=S_addps(x3,x0);
x0=MV(edx-0x20u,0);
x0=S_mulps(x0,MV(ecx,32));
x3=S_addps(x3,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(esi,16));
x1=S_addps(x1,x0);
x0=MV(edx,16);
x0=S_mulps(x0,MV(esi,32));
edx=M32(esp,24);
{u32 t=(esp+24),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_addps(x1,x0);
x2=MV(edx-0x10u,0);
x3=S_addps(x3,x1);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,MV(edx,0));
x2=S_mulpd(x2,MV(edi,0));
edi=edi+0x10u;
x2=S_maxpd(x2,MV(edx-0x30u,0));
x2=S_minpd(x2,MV(edx-0x20u,0));
x0=x2;
x0=S_subpd(x0,MV(edx,0));
MV(edx,0)=x2;
edx=M32(esp,16);
x3=S_cvtpd2ps(x3,x0);
x3=S_movlhps(x3,x3);
x2=x3;
x1=x3;
x1=S_mulps(x1,MV(edx,0));
x0=x3;
x0=S_mulps(x0,MV(edx,16));
x2=S_mulps(x2,MV(edx-0x10u,0));
x1=S_addps(x1,MV(ecx,16));
x0=S_addps(x0,MV(ecx,32));
x2=S_addps(x2,MV(ecx,0));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
ecx=edx;
edx=M32(esp,20);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(ecx,32));
ecx=M32(esp,28);
x0=S_mulps(x0,MV(ecx+edx,0));
edx=edx+0x60u;
ecx=M32(esp,16);
x1=S_addps(x1,MV(esi,0));
M32(esp,20)=edx;
x3=S_mulps(x3,MV(ecx,64));
ecx=ecx+0x60u;
M32(esp,16)=ecx;
x0=S_addps(x0,MV(esi,16));
x3=S_addps(x3,MV(esi,32));
MV(esi,0)=x1;
MV(esi,16)=x0;
MV(esi,32)=x3;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1082b80;}
L1082ca0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1082cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1082cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
eax=M32(ecx,0);
M32(esp,8)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=edx;
esi=0;
edi=M32(eax,0);
eax=M32(ebp,12);
edx=M32(ebp,20);
M32(esp,28)=edi;
M32(esp,8)=esi;
eax=M32(eax,0);
ecx=M32(edx,0);
M32(esp,20)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(esp,24)=eax;
eax=M32(edx,4);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1083042;}
L1082cf6:;
x3=(V){0,0,0,0};

L1082d00:;
eax=M32(edx,8);
ecx=ecx+esi;
esi=M32(eax+ecx*4,0);
edx=M32(edi+ecx*8,0);
eax=M32(edi+ecx*8,4);
ecx=M32(esp,12);
edx=(edx+edx*2);
edi=(eax+eax*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ecx,0);
eax=(esi+esi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,20);
esi=esi+M32(esp,16);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,48));
x2=MV(eax+ecx,64);
x2=S_mulps(x2,MV(edi,16));
x1=MV(eax+ecx,16);
x1=S_mulps(x1,MV(edx,16));
x2=S_addps(x2,x0);
x4=MV(esi,32);
x0=MV(eax+ecx,80);
x0=S_mulps(x0,MV(edi,32));
x5=MV(esi,0);
x2=S_addps(x2,x0);
x0=MV(eax+ecx,0);
x0=S_mulps(x0,MV(edx,0));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,32);
x0=S_mulps(x0,MV(edx,32));
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x2=MV(esi,96);
x0=S_cvtps2pd(x0,x0);
x4=S_subpd(x4,x0);
x4=S_addpd(x4,MV(esi,48));
x4=S_mulpd(x4,x5);
x4=S_maxpd(x4,x3);
x0=x4;
x0=S_subpd(x0,MV(esi,48));
MV(esi,48)=x4;
x3=MV(eax+ecx,160);
x3=S_mulps(x3,MV(edi,16));
x6=S_cvtpd2ps(x6,x0);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,144));
x1=MV(eax+ecx,112);
x1=S_mulps(x1,MV(edx,16));
x3=S_addps(x3,x0);
x0=MV(eax+ecx,176);
x0=S_mulps(x0,MV(edi,32));
x3=S_addps(x3,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,96));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,128);
x0=S_mulps(x0,MV(edx,32));
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x0=x4;
x2=S_addpd(x2,MV(esi,112));
x0=S_mulpd(x0,MV(esi,64));
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(esi,80));
x2=S_minpd(x2,x0);
x0=x2;
x0=S_subpd(x0,MV(esi,112));
MV(esi,112)=x2;
x3=MV(eax+ecx,208);
x3=S_mulps(x3,MV(edx,16));
x7=S_cvtpd2ps(x7,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,192));
x1=MV(eax+ecx,256);
x1=S_mulps(x1,MV(edi,16));
x3=S_addps(x3,x0);
x2=MV(esi,160);
x0=MV(eax+ecx,224);
x0=S_mulps(x0,MV(edx,32));
x6=S_movlhps(x6,x6);
x7=S_movlhps(x7,x7);
x3=S_addps(x3,x0);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,240));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,272);
x0=S_mulps(x0,MV(edi,32));
ecx=M32(esp,24);
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x1=MV(esi,176);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(esi,128));
x4=S_mulpd(x4,MV(esi,144));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x4);
MV(esi,176)=x2;
x0=x2;
x0=S_subpd(x0,x1);
x2=x6;
x1=x6;
x1=S_mulps(x1,MV(eax+ecx,16));
x2=S_mulps(x2,MV(eax+ecx,0));
x3=S_cvtpd2ps(x3,x0);
x1=S_addps(x1,MV(edx,16));
x2=S_addps(x2,MV(edx,0));
x0=x6;
x0=S_mulps(x0,MV(eax+ecx,32));
x0=S_addps(x0,MV(edx,32));
MV(edx,0)=x2;
MV(edx,16)=x1;
x1=x6;
x2=x7;
MV(edx,32)=x0;
x1=S_mulps(x1,MV(eax+ecx,48));
x0=x6;
x0=S_mulps(x0,MV(eax+ecx,64));
x6=S_mulps(x6,MV(eax+ecx,80));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x6=S_addps(x6,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x6;
x2=S_mulps(x2,MV(eax+ecx,96));
x1=x7;
x1=S_mulps(x1,MV(eax+ecx,112));
x0=x7;
x0=S_mulps(x0,MV(eax+ecx,128));
x2=S_addps(x2,MV(edx,0));
x1=S_addps(x1,MV(edx,16));
x0=S_addps(x0,MV(edx,32));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
x1=x7;
x0=x7;
x1=S_mulps(x1,MV(eax+ecx,144));
x0=S_mulps(x0,MV(eax+ecx,160));
x1=S_addps(x1,MV(edi,0));
x7=S_mulps(x7,MV(eax+ecx,176));
esi=M32(esp,8);
x0=S_addps(x0,MV(edi,16));
x3=S_movlhps(x3,x3);
{u32 a=esi;u32 r=a+1;esi=r;}
x2=x3;
M32(esp,8)=esi;
x7=S_addps(x7,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
x1=x3;
x0=x3;
MV(edi,32)=x7;
x1=S_mulps(x1,MV(eax+ecx,208));
x0=S_mulps(x0,MV(eax+ecx,224));
x2=S_mulps(x2,MV(eax+ecx,192));
x1=S_addps(x1,MV(edx,16));
x0=S_addps(x0,MV(edx,32));
x2=S_addps(x2,MV(edx,0));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
edx=M32(ebp,20);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(eax+ecx,240));
x0=S_mulps(x0,MV(eax+ecx,256));
x3=S_mulps(x3,MV(eax+ecx,272));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x3=S_addps(x3,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x3;
eax=M32(edx,4);
ecx=M32(edx,0);
x3=(V){0,0,0,0};
edi=M32(esp,28);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1082d00;}
L1083042:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1083050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1083050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
eax=M32(ecx,0);
M32(esp,8)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=edx;
esi=0;
edi=M32(eax,0);
eax=M32(ebp,12);
edx=M32(ebp,20);
M32(esp,28)=edi;
M32(esp,8)=esi;
eax=M32(eax,0);
ecx=M32(edx,0);
M32(esp,20)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(esp,24)=eax;
eax=M32(edx,4);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1083728;}
L1083096:;
x3=(V){0,0,0,0};

L10830a0:;
eax=M32(edx,8);
ecx=ecx+esi;
esi=M32(eax+ecx*4,0);
edx=M32(edi+ecx*8,0);
eax=M32(edi+ecx*8,4);
ecx=M32(esp,12);
edx=(edx+edx*2);
edi=(eax+eax*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ecx,0);
eax=(esi+esi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,20);
esi=esi+M32(esp,16);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,48));
x2=MV(eax+ecx,64);
x2=S_mulps(x2,MV(edi,16));
x1=MV(eax+ecx,16);
x1=S_mulps(x1,MV(edx,16));
x2=S_addps(x2,x0);
x4=MV(esi,32);
x0=MV(eax+ecx,80);
x0=S_mulps(x0,MV(edi,32));
x5=MV(esi,0);
x2=S_addps(x2,x0);
x0=MV(eax+ecx,0);
x0=S_mulps(x0,MV(edx,0));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,32);
x0=S_mulps(x0,MV(edx,32));
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x2=MV(esi,96);
x0=S_cvtps2pd(x0,x0);
x4=S_subpd(x4,x0);
x4=S_addpd(x4,MV(esi,48));
x4=S_mulpd(x4,x5);
x4=S_maxpd(x4,x3);
x0=x4;
x0=S_subpd(x0,MV(esi,48));
MV(esi,48)=x4;
x3=MV(eax+ecx,160);
x3=S_mulps(x3,MV(edi,16));
x6=S_cvtpd2ps(x6,x0);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,144));
x1=MV(eax+ecx,112);
x1=S_mulps(x1,MV(edx,16));
x3=S_addps(x3,x0);
x0=MV(eax+ecx,176);
x0=S_mulps(x0,MV(edi,32));
x3=S_addps(x3,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,96));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,128);
x0=S_mulps(x0,MV(edx,32));
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x0=x4;
x2=S_addpd(x2,MV(esi,112));
x0=S_mulpd(x0,MV(esi,64));
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(esi,80));
x2=S_minpd(x2,x0);
x0=x2;
x0=S_subpd(x0,MV(esi,112));
MV(esi,112)=x2;
x7=S_cvtpd2ps(x7,x0);
x3=MV(eax+ecx,256);
x3=S_mulps(x3,MV(edi,16));
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,240));
x1=MV(eax+ecx,208);
x1=S_mulps(x1,MV(edx,16));
x3=S_addps(x3,x0);
x2=MV(esi,160);
x0=MV(eax+ecx,272);
x0=S_mulps(x0,MV(edi,32));
x3=S_addps(x3,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,192));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,224);
x0=S_mulps(x0,MV(edx,32));
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x1=MV(esi,176);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(esi,128));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(esi,144));
x2=S_minpd(x2,x0);
x0=x2;
MV(esi,176)=x2;
x0=S_subpd(x0,x1);
x3=MV(eax+ecx,352);
x3=S_mulps(x3,MV(edi,16));
x0=S_cvtpd2ps(x0,x0);
x1=MV(eax+ecx,304);
MV(esp,32)=x0;
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,336));
x1=S_mulps(x1,MV(edx,16));
x2=MV(esi,224);
x3=S_addps(x3,x0);
x0=MV(eax+ecx,368);
x0=S_mulps(x0,MV(edi,32));
x3=S_addps(x3,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,288));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,320);
x0=S_mulps(x0,MV(edx,32));
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x1=MV(esi,240);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(esi,192));
x4=S_mulpd(x4,MV(esi,208));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x4);
x0=x2;
MV(esi,240)=x2;
x3=MV(eax+ecx,400);
x3=S_mulps(x3,MV(edx,16));
x0=S_subpd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
MV(esp,48)=x0;
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,384));
x3=S_addps(x3,x0);
x0=MV(eax+ecx,416);
x0=S_mulps(x0,MV(edx,32));
x1=MV(eax+ecx,448);
x1=S_mulps(x1,MV(edi,16));
x3=S_addps(x3,x0);
x2=MV(esi,288);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,432));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,464);
x0=S_mulps(x0,MV(edi,32));
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x1=MV(esi,304);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,MV(esi,256));
x2=S_minpd(x2,MV(esi,272));
MV(esi,304)=x2;
x0=x2;
x0=S_subpd(x0,x1);
x3=MV(eax+ecx,496);
x3=S_mulps(x3,MV(edx,16));
x4=S_cvtpd2ps(x4,x0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax+ecx,480));
x1=MV(eax+ecx,544);
x1=S_mulps(x1,MV(edi,16));
x3=S_addps(x3,x0);
x2=MV(esi,352);
x0=MV(eax+ecx,512);
x0=S_mulps(x0,MV(edx,32));
x4=S_movlhps(x4,x4);
x3=S_addps(x3,x0);
x0=MV(edi,0);
x0=S_mulps(x0,MV(eax+ecx,528));
x1=S_addps(x1,x0);
x0=MV(eax+ecx,560);
x0=S_mulps(x0,MV(edi,32));
ecx=M32(esp,24);
x1=S_addps(x1,x0);
x3=S_addps(x3,x1);
x1=MV(esi,368);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x5);
x2=S_maxpd(x2,MV(esi,320));
x2=S_minpd(x2,MV(esi,336));
MV(esi,368)=x2;
x0=x2;
x0=S_subpd(x0,x1);
x2=x4;
x1=x4;
x1=S_mulps(x1,MV(eax+ecx,400));
x2=S_mulps(x2,MV(eax+ecx,384));
x3=S_cvtpd2ps(x3,x0);
x1=S_addps(x1,MV(edx,16));
x2=S_addps(x2,MV(edx,0));
x0=x4;
x0=S_mulps(x0,MV(eax+ecx,416));
x0=S_addps(x0,MV(edx,32));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(eax+ecx,432));
x0=S_mulps(x0,MV(eax+ecx,448));
x4=S_mulps(x4,MV(eax+ecx,464));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x4=S_addps(x4,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x4;
x3=S_movlhps(x3,x3);
x2=x3;
x6=S_movlhps(x6,x6);
x2=S_mulps(x2,MV(eax+ecx,480));
x1=x3;
x1=S_mulps(x1,MV(eax+ecx,496));
x0=x3;
x0=S_mulps(x0,MV(eax+ecx,512));
x2=S_addps(x2,MV(edx,0));
x1=S_addps(x1,MV(edx,16));
x7=S_movlhps(x7,x7);
x0=S_addps(x0,MV(edx,32));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(eax+ecx,528));
x2=x6;
x0=S_mulps(x0,MV(eax+ecx,544));
x3=S_mulps(x3,MV(eax+ecx,560));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x3=S_addps(x3,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x3;
x2=S_mulps(x2,MV(eax+ecx,0));
x1=x6;
x1=S_mulps(x1,MV(eax+ecx,16));
x0=x6;
x0=S_mulps(x0,MV(eax+ecx,32));
x2=S_addps(x2,MV(edx,0));
x1=S_addps(x1,MV(edx,16));
x3=MV(esp,32);
x0=S_addps(x0,MV(edx,32));
x3=S_movlhps(x3,x3);
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(eax+ecx,48));
x2=x7;
x0=S_mulps(x0,MV(eax+ecx,64));
x6=S_mulps(x6,MV(eax+ecx,80));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x6=S_addps(x6,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x6;
x2=S_mulps(x2,MV(eax+ecx,96));
x1=x7;
x1=S_mulps(x1,MV(eax+ecx,112));
x0=x7;
x0=S_mulps(x0,MV(eax+ecx,128));
x2=S_addps(x2,MV(edx,0));
x1=S_addps(x1,MV(edx,16));
x0=S_addps(x0,MV(edx,32));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
x1=x7;
x0=x7;
x1=S_mulps(x1,MV(eax+ecx,144));
x2=x3;
x0=S_mulps(x0,MV(eax+ecx,160));
x7=S_mulps(x7,MV(eax+ecx,176));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x7=S_addps(x7,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x7;
x2=S_mulps(x2,MV(eax+ecx,192));
x1=x3;
x2=S_addps(x2,MV(edx,0));
x1=S_mulps(x1,MV(eax+ecx,208));
x0=x3;
esi=M32(esp,8);
x0=S_mulps(x0,MV(eax+ecx,224));
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,8)=esi;
x1=S_addps(x1,MV(edx,16));
x0=S_addps(x0,MV(edx,32));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(eax+ecx,240));
x0=S_mulps(x0,MV(eax+ecx,256));
x3=S_mulps(x3,MV(eax+ecx,272));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x3=S_addps(x3,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x3;
x3=MV(esp,48);
x3=S_movlhps(x3,x3);
x2=x3;
x1=x3;
x1=S_mulps(x1,MV(eax+ecx,304));
x0=x3;
x0=S_mulps(x0,MV(eax+ecx,320));
x2=S_mulps(x2,MV(eax+ecx,288));
x1=S_addps(x1,MV(edx,16));
x0=S_addps(x0,MV(edx,32));
x2=S_addps(x2,MV(edx,0));
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(edx,32)=x0;
edx=M32(ebp,20);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(eax+ecx,336));
x0=S_mulps(x0,MV(eax+ecx,352));
x3=S_mulps(x3,MV(eax+ecx,368));
x1=S_addps(x1,MV(edi,0));
x0=S_addps(x0,MV(edi,16));
x3=S_addps(x3,MV(edi,32));
MV(edi,0)=x1;
MV(edi,16)=x0;
MV(edi,32)=x3;
eax=M32(edx,4);
ecx=M32(edx,0);
x3=(V){0,0,0,0};
edi=M32(esp,28);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10830a0;}
L1083728:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1083730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1083730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=0x3858u;
esp=esp-0x3858u;
eax=M32(ecx,0);
ecx=0;
M32(esp,44)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,32)=edx;
edi=M32(eax,0);
eax=M32(ebp,16);
edx=M32(ebp,24);
M32(esp,60)=edi;
M32(esp,48)=ecx;
eax=M32(eax,0);
M32(esp,20)=eax;
eax=M32(ebp,20);
eax=M32(eax,0);
M32(esp,40)=eax;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esp,56)=eax;
eax=M32(edx,4);
{u32 b=M32(edx,0),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L108745a;}
L1083784:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+568);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1083794)g_esp=esp;eax=f_1081be0(ecx,0);esp+=12;
eax=M32(esp,564);
esi=M32(esp,568);
M32(esp,28)=esi;
ecx=M32(edi+eax*8,0);
edx=M32(edi+eax*8,4);
eax=esi;
edi=eax;
M32(esp,36)=ecx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,52);
esi=(eax+eax*2);
M32(esp,44)=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u8 a=M8(0x3d05314u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10863fb;}
L10837d3:;
edx=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,56);
{u8 a=M8(0x3d05584u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=edx;
if((fa==fb)){goto L10853af;}
L10837f1:;
ecx=M32(esp,32);
edx=(eax+eax*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(ecx,0);
edx=edx+eax;
ecx=M32(esp,36);
ecx=(ecx+ecx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u8 a=M8(0x3d0558cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,20);
x3=MV(esi+eax,32);
if((fa==fb)){goto L10845e2;}
L1083821:;
x4=MV(edx,32);
x0=MV(esi+eax,80);
x2=MV(edx,16);
x1=MV(edx,0);
MV(esp,768)=x0;
MV(esp,14400)=x4;
x4=S_mulps(x4,x0);
x0=MV(esi+eax,64);
MV(esp,816)=x0;
MV(esp,800)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+eax,48);
MV(esp,848)=x1;
x1=S_mulps(x1,x0);
MV(esp,864)=x0;
x0=MV(ecx,32);
MV(esp,928)=x0;
MV(esp,880)=x1;
x1=S_addps(x1,x2);
MV(esp,832)=x2;
x2=MV(esi+eax,16);
MV(esp,944)=x3;
x3=S_mulps(x3,x0);
x0=MV(ecx,16);
MV(esp,976)=x0;
MV(esp,896)=x1;
MV(esp,784)=x4;
x4=S_addps(x4,x1);
x1=MV(esi+eax,0);
MV(esp,992)=x2;
x2=S_mulps(x2,x0);
x0=MV(ecx,0);
MV(esp,1040)=x1;
x1=S_mulps(x1,x0);
x6=MV(edi,32);
MV(esp,960)=x3;
MV(esp,1024)=x0;
MV(esp,1056)=x1;
x1=S_addps(x1,x2);
x7=MV(edi,0);
MV(esp,1120)=x6;
MV(esp,1008)=x2;
MV(esp,912)=x4;
x3=S_addps(x3,x1);
MV(esp,1072)=x1;
MV(esp,528)=x7;
MV(esp,10832)=x7;
MV(esp,1088)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x6=S_subpd(x6,x0);
MV(esp,1104)=x0;
x0=(V){0,0,0,0};
x6=S_addpd(x6,MV(edi,48));
x6=S_mulpd(x6,x7);
x6=S_maxpd(x6,x0);
x6=S_minpd(x6,MV(edi,16));
x0=x6;
x0=S_subpd(x0,MV(edi,48));
MV(esp,1136)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,672)=x0;
MV(edi,48)=x6;
x2=MV(edx,32);
x1=MV(edx,16);
x4=MV(edx,0);
MV(esp,64)=x0;
x0=MV(esi+eax,176);
MV(esp,1152)=x2;
x2=S_mulps(x2,x0);
MV(esp,1168)=x0;
x0=MV(esi+eax,160);
MV(esp,1200)=x1;
x1=S_mulps(x1,x0);
MV(esp,1184)=x2;
MV(esp,1216)=x0;
MV(esp,1248)=x4;
MV(esp,1232)=x1;
x0=MV(esi+eax,144);
x3=MV(esi+eax,128);
x4=S_mulps(x4,x0);
MV(esp,1264)=x0;
x0=MV(ecx,32);
MV(esp,1328)=x0;
MV(esp,1280)=x4;
x4=S_addps(x4,x1);
x1=MV(esi+eax,112);
MV(esp,1344)=x3;
x3=S_mulps(x3,x0);
x0=MV(ecx,16);
MV(esp,1376)=x0;
MV(esp,1392)=x1;
x1=S_mulps(x1,x0);
x0=MV(ecx,0);
MV(esp,1296)=x4;
x4=S_addps(x4,x2);
x2=MV(esi+eax,96);
MV(esp,1440)=x2;
x2=S_mulps(x2,x0);
x5=MV(edi,96);
MV(esp,1424)=x0;
MV(esp,1520)=x5;
MV(esp,1456)=x2;
x2=S_addps(x2,x1);
MV(esp,1408)=x1;
x1=(V){0,0,0,0};
MV(esp,1360)=x3;
MV(esp,1312)=x4;
MV(esp,1472)=x2;
x2=S_addps(x2,x3);
x3=MV(edi,64);
x1=S_subpd(x1,x3);
MV(esp,1488)=x2;
x2=S_addps(x2,x4);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x2=MV(edi,80);
x0=S_cvtps2pd(x0,x0);
x5=S_subpd(x5,x0);
MV(esp,1504)=x0;
x0=(V){0,0,0,0};
x5=S_addpd(x5,MV(edi,112));
x0=S_subpd(x0,x2);
x2=S_mulpd(x2,x6);
x0=S_mulpd(x0,x6);
x5=S_mulpd(x5,x7);
x1=S_minpd(x1,x0);
x3=S_maxpd(x3,x2);
x5=S_maxpd(x5,x1);
x5=S_minpd(x5,x3);
x0=x5;
x0=S_subpd(x0,MV(edi,112));
MV(esp,1536)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,688)=x0;
MV(edi,112)=x5;
x3=MV(edx,16);
x4=MV(edx,32);
x2=x3;
x2=S_mulps(x2,MV(esi+eax,256));
x6=MV(ecx,16);
x7=MV(ecx,0);
x1=x6;
x1=S_mulps(x1,MV(esi+eax,208));
MV(esp,80)=x0;
x0=MV(edx,0);
x5=MV(ecx,32);
MV(esp,432)=x0;
x0=S_mulps(x0,MV(esi+eax,240));
x2=S_addps(x2,x0);
x0=x4;
x0=S_mulps(x0,MV(esi+eax,272));
x2=S_addps(x2,x0);
x0=x7;
x0=S_mulps(x0,MV(esi+eax,192));
x1=S_addps(x1,x0);
x0=x5;
x0=S_mulps(x0,MV(esi+eax,224));
x1=S_addps(x1,x0);
MV(esp,1552)=x4;
x0=MV(edi,176);
MV(esp,448)=x0;
MV(esp,1600)=x3;
x2=S_addps(x2,x1);
MV(esp,1728)=x5;
x1=MV(edi,160);
MV(esp,1776)=x6;
MV(esp,1824)=x7;
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
x1=S_addpd(x1,MV(esp,448));
x1=S_mulpd(x1,MV(esp,528));
x0=S_cvtpd2ps(x0,x1);
x1=MV(esp,432);
MV(esp,704)=x0;
MV(esp,544)=x0;
x0=MV(esi+eax,368);
x4=S_mulps(x4,x0);
MV(esp,1568)=x0;
x0=MV(esi+eax,352);
x3=S_mulps(x3,x0);
MV(esp,1616)=x0;
x0=MV(esi+eax,336);
MV(esp,1648)=x1;
x1=S_mulps(x1,x0);
x2=MV(esi+eax,320);
MV(esp,1664)=x0;
x0=MV(esi+eax,304);
MV(esp,1680)=x1;
x1=S_addps(x1,x3);
MV(esp,1792)=x0;
x0=S_mulps(x0,x6);
MV(esp,1744)=x2;
MV(esp,1696)=x1;
x1=S_addps(x1,x4);
x2=S_mulps(x2,x5);
MV(esp,1808)=x0;
x5=MV(edi,240);
MV(esp,432)=x1;
MV(esp,1712)=x1;
x1=MV(esi+eax,288);
MV(esp,1840)=x1;
x1=S_mulps(x1,x7);
x7=MV(esp,544);
MV(esp,1584)=x4;
x4=x7;
x4=S_mulps(x4,x7);
MV(esp,1856)=x1;
x1=S_addps(x1,x0);
MV(esp,1760)=x2;
MV(esp,1632)=x3;
MV(esp,1872)=x1;
x1=S_addps(x1,x2);
MV(esp,1888)=x1;
x1=S_addps(x1,MV(esp,432));
x0=x1;
x0=S_shufps(x0,x1,78);
x0=S_addps(x0,x1);
x1=MV(edi,224);
MV(esp,1920)=x1;
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
MV(esp,1904)=x0;
x0=MV(esp,528);
x1=S_addpd(x1,x5);
x0=S_mulpd(x0,x1);
MV(esp,1936)=x1;
x6=S_cvtpd2ps(x6,x0);
x0=x6;
x0=S_mulps(x0,x6);
x4=S_addps(x4,x0);
x0=(V){0,0,0,0};
x1=x4;
x1=S_cmpps(x1,x0,1);
x2=S_rsqrtps(x2,x4);
MV(esp,1952)=x1;
x0=MV(edi,144);
x0=S_mulpd(x0,MV(edi,48));
x3=MV(0x399a910u,0);
x0=S_cvtpd2ps(x0,x0);
MV(esp,1968)=x3;
x3=S_xorps(x3,x2);
x3=S_andps(x3,x1);
MV(esp,2000)=x0;
x3=S_xorps(x3,x2);
x1=(V){0,0,0,0};
x2=MV(0x37d63c0u,0);
x0=S_mulps(x0,x3);
x1=S_cmpps(x1,x4,1);
x0=S_xorps(x0,x2);
MV(esp,1984)=x3;
x0=S_andps(x0,x1);
x0=S_xorps(x0,x2);
x2=S_minps(x2,x0);
x0=S_cvtpd2ps(x0,MV(esp,448));
x7=S_mulps(x7,x2);
x6=S_mulps(x6,x2);
x1=x7;
x1=S_subps(x1,x0);
x0=S_cvtps2pd(x0,x7);
x7=x6;
x1=S_movlhps(x1,x1);
MV(edi,176)=x0;
x0=S_cvtpd2ps(x0,x5);
MV(esp,704)=x1;
x7=S_subps(x7,x0);
x0=S_cvtps2pd(x0,x6);
x7=S_movlhps(x7,x7);
MV(edi,240)=x0;
MV(esp,720)=x7;
x2=MV(edx,32);
x0=MV(esi+eax,464);
x1=MV(edx,16);
x4=MV(edx,0);
x3=MV(ecx,0);
MV(esp,2016)=x2;
x2=S_mulps(x2,x0);
MV(esp,2032)=x0;
x0=MV(esi+eax,448);
MV(esp,2064)=x1;
x1=S_mulps(x1,x0);
MV(esp,2080)=x0;
x0=MV(esi+eax,432);
MV(esp,2112)=x4;
x4=S_mulps(x4,x0);
MV(esp,2048)=x2;
MV(esp,2128)=x0;
x0=MV(esi+eax,416);
MV(esp,2144)=x4;
x4=S_addps(x4,x1);
MV(esp,2096)=x1;
x1=MV(ecx,16);
MV(esp,2208)=x0;
MV(esp,2240)=x1;
MV(esp,2160)=x4;
x4=S_addps(x4,x2);
x2=MV(ecx,32);
MV(esp,2192)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+eax,400);
x1=S_mulps(x1,x0);
MV(esp,2288)=x3;
MV(esp,2256)=x0;
x0=MV(esi+eax,384);
x3=S_mulps(x3,x0);
MV(esp,2224)=x2;
MV(esp,2272)=x1;
MV(esp,2176)=x4;
MV(esp,2320)=x3;
x3=S_addps(x3,x1);
x1=MV(edi,304);
MV(esp,2304)=x0;
MV(esp,2336)=x3;
x3=S_addps(x3,x2);
x2=MV(edi,288);
MV(esp,2352)=x3;
x3=S_addps(x3,x4);
eax=M32(esp,24);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,MV(eax,64));
eax=M32(esp,20);
x2=S_maxpd(x2,MV(edi,256));
x2=S_minpd(x2,MV(edi,272));
x0=x2;
x0=S_subpd(x0,x1);
x5=S_cvtpd2ps(x5,x0);
MV(esp,2368)=x0;
MV(esp,736)=x5;
MV(edi,304)=x2;
x2=MV(esi+eax,560);
x0=MV(edx,32);
x1=MV(esi+eax,544);
x4=MV(esi+eax,528);
x3=MV(ecx,32);
MV(esp,2384)=x0;
MV(esp,2400)=x2;
x2=S_mulps(x2,x0);
x0=MV(edx,16);
MV(esp,2432)=x0;
MV(esp,2448)=x1;
x1=S_mulps(x1,x0);
x0=MV(edx,0);
MV(esp,2496)=x4;
x4=S_mulps(x4,x0);
MV(esp,2480)=x0;
x0=MV(esi+eax,512);
MV(esp,2416)=x2;
MV(esp,2512)=x4;
x4=S_addps(x4,x1);
MV(esp,2576)=x0;
MV(esp,2560)=x3;
x3=S_mulps(x3,x0);
x0=MV(esi+eax,496);
MV(esp,2624)=x0;
MV(esp,2528)=x4;
x4=S_addps(x4,x2);
x2=MV(ecx,16);
MV(esp,2608)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+eax,480);
MV(esp,2464)=x1;
x1=MV(ecx,0);
MV(esp,2656)=x1;
x1=S_mulps(x1,x0);
eax=M32(esp,24);
MV(esp,2592)=x3;
MV(esp,2672)=x0;
MV(esp,2640)=x2;
MV(esp,2688)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,352);
MV(esp,2544)=x4;
x3=S_addps(x3,x1);
MV(esp,2704)=x1;
x1=MV(edi,368);
MV(esp,2720)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x3=MV(esp,64);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,MV(eax,80));
x2=S_maxpd(x2,MV(edi,320));
x2=S_minpd(x2,MV(edi,336));
x0=x2;
x0=S_subpd(x0,x1);
x6=S_cvtpd2ps(x6,x0);
MV(esp,2736)=x0;
MV(esp,752)=x6;
MV(edi,368)=x2;
edi=M32(esp,40);
x3=S_movlhps(x3,x3);
x2=x3;
eax=M32(esp,28);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(esi+edi,16));
x0=S_mulps(x0,MV(esi+edi,32));
eax=(eax+eax*2);
eax=eax+0x6u;
x2=S_mulps(x2,MV(esi+edi,0));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(esp,96)=x1;
eax=eax+edi;
x1=S_addps(x1,MV(ecx,16));
MV(esp,112)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(esp,464)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,144)=x1;
MV(esp,160)=x0;
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x3;
MV(esp,128)=x2;
x1=S_mulps(x1,MV(esi+edi,48));
x0=x3;
x0=S_mulps(x0,MV(esi+edi,64));
x3=S_mulps(x3,MV(esi+edi,80));
MV(esp,176)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,192)=x0;
x0=S_addps(x0,MV(edx,16));
MV(esp,208)=x3;
x3=S_addps(x3,MV(edx,32));
MV(edx,0)=x1;
MV(edx,16)=x0;
MV(edx,32)=x3;
MV(esp,512)=x3;
x3=MV(esp,80);
x3=S_movlhps(x3,x3);
MV(esp,224)=x1;
x2=x3;
x2=S_mulps(x2,MV(esi+edi,96));
x1=x3;
x1=S_mulps(x1,MV(esi+edi,112));
MV(esp,240)=x0;
x0=x3;
x0=S_mulps(x0,MV(esi+edi,128));
MV(esp,96)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,464)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,112)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(esp,144)=x1;
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x3;
MV(esp,160)=x0;
x1=S_mulps(x1,MV(esi+edi,144));
x0=x3;
x3=S_mulps(x3,MV(esi+edi,176));
x0=S_mulps(x0,MV(esi+edi,160));
MV(esp,176)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,208)=x3;
x3=S_addps(x3,MV(edx,32));
MV(esp,192)=x0;
x0=S_addps(x0,MV(edx,16));
MV(edx,0)=x1;
MV(esp,512)=x3;
MV(esp,128)=x2;
MV(edx,16)=x0;
MV(edx,32)=x3;
x3=MV(esp,704);
MV(esp,224)=x1;
MV(esp,240)=x0;
x3=S_movlhps(x3,x3);
esi=M32(esp,28);
x2=x3;
x2=S_mulps(x2,MV(eax,0));
x1=x3;
x1=S_mulps(x1,MV(eax,16));
x0=x3;
x0=S_mulps(x0,MV(eax,32));
MV(esp,464)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,96)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,112)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(esp,144)=x1;
x1=x3;
MV(ecx,32)=x0;
x1=S_mulps(x1,MV(eax,48));
MV(esp,160)=x0;
x0=x3;
x0=S_mulps(x0,MV(eax,64));
x3=S_mulps(x3,MV(eax,80));
eax=(esi+3);
eax=(eax+eax*2);
MV(esp,176)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,192)=x0;
x0=S_addps(x0,MV(edx,16));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
x7=S_movlhps(x7,x7);
MV(esp,208)=x3;
x3=S_addps(x3,MV(edx,32));
MV(edx,0)=x1;
MV(edx,16)=x0;
MV(esp,224)=x1;
x1=x7;
MV(edx,32)=x3;
x1=S_mulps(x1,MV(eax,16));
MV(esp,240)=x0;
x0=x7;
x0=S_mulps(x0,MV(eax,32));
MV(esp,128)=x2;
x2=x7;
x2=S_mulps(x2,MV(eax,0));
MV(esp,96)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,112)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(esp,464)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,144)=x1;
MV(esp,512)=x3;
MV(esp,160)=x0;
x5=S_movlhps(x5,x5);
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x7;
MV(esp,128)=x2;
x1=S_mulps(x1,MV(eax,48));
x0=x7;
x0=S_mulps(x0,MV(eax,64));
x7=S_mulps(x7,MV(eax,80));
eax=(esi+4);
eax=(eax+eax*2);
MV(esp,176)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,192)=x0;
x0=S_addps(x0,MV(edx,16));
MV(esp,208)=x7;
x7=S_addps(x7,MV(edx,32));
MV(edx,0)=x1;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(edx,16)=x0;
eax=eax+edi;
MV(esp,224)=x1;
MV(esp,240)=x0;
MV(esp,512)=x7;
MV(edx,32)=x7;
x2=x5;
x6=S_movlhps(x6,x6);
x2=S_mulps(x2,MV(eax,0));
x1=x5;
x1=S_mulps(x1,MV(eax,16));
x0=x5;
x0=S_mulps(x0,MV(eax,32));
x4=x6;
MV(esp,464)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,96)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,112)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(ecx,0)=x2;
MV(esp,128)=x2;
x2=x6;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
MV(esp,144)=x1;
x1=x5;
x1=S_mulps(x1,MV(eax,48));
MV(esp,160)=x0;
x0=x5;
x0=S_mulps(x0,MV(eax,64));
x5=S_mulps(x5,MV(eax,80));
eax=(esi+5);
eax=(eax+eax*2);
MV(esp,176)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,192)=x0;
x0=S_addps(x0,MV(edx,16));
MV(esp,208)=x5;
x5=S_addps(x5,MV(edx,32));
MV(edx,0)=x1;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(edx,16)=x0;
eax=eax+edi;
MV(esp,240)=x0;
x0=x6;
MV(edx,32)=x5;
x0=S_mulps(x0,MV(eax,0));
x2=S_mulps(x2,MV(eax,16));
x4=S_mulps(x4,MV(eax,32));
x3=MV(ecx,0);
MV(esp,224)=x1;
x1=MV(ecx,16);
MV(esp,464)=x0;
MV(esp,2752)=x0;
MV(esp,2768)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,2800)=x1;
x1=S_addps(x1,x2);
MV(esp,2832)=x0;
x0=S_addps(x0,x4);
MV(esp,96)=x2;
MV(ecx,0)=x3;
MV(esp,2784)=x2;
x2=x6;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x2=S_mulps(x2,MV(eax,48));
MV(esp,144)=x1;
x1=x6;
x1=S_mulps(x1,MV(eax,64));
x6=S_mulps(x6,MV(eax,80));
MV(esp,160)=x0;
x0=MV(edx,0);
MV(esp,176)=x2;
MV(esp,2848)=x2;
x2=S_addps(x2,x0);
MV(esp,512)=x5;
MV(esp,112)=x4;
MV(esp,128)=x3;
MV(esp,2816)=x4;
MV(esp,192)=x1;
MV(esp,208)=x6;
MV(esp,2864)=x0;
MV(esp,224)=x2;
MV(esp,2880)=x1;
x0=MV(edx,16);
x1=S_addps(x1,x0);
MV(esp,2896)=x0;
x0=MV(edx,32);
MV(esp,2912)=x6;
x6=S_addps(x6,x0);
MV(edx,0)=x2;
MV(edx,16)=x1;
MV(esp,240)=x1;
MV(esp,2928)=x0;
MV(edx,32)=x6;
goto L108743d;
L10845e2:;
x0=MV(edx,32);
x4=MV(esi+eax,80);
x2=MV(esi+eax,64);
x1=MV(esi+eax,48);
MV(esp,2960)=x0;
MV(esp,2976)=x4;
x4=S_mulps(x4,x0);
x0=MV(edx,16);
MV(esp,3008)=x0;
MV(esp,3024)=x2;
x2=S_mulps(x2,x0);
x0=MV(edx,0);
MV(esp,3056)=x0;
MV(esp,3072)=x1;
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
MV(esp,3136)=x0;
MV(esp,3040)=x2;
MV(esp,3088)=x1;
x1=S_addps(x1,x2);
x2=MV(esi+eax,16);
MV(esp,3152)=x3;
x3=S_mulps(x3,x0);
x0=MV(ecx,16);
MV(esp,3184)=x0;
MV(esp,2992)=x4;
x4=S_addps(x4,x1);
MV(esp,3104)=x1;
x1=MV(esi+eax,0);
MV(esp,3200)=x2;
x2=S_mulps(x2,x0);
x0=MV(ecx,0);
MV(esp,3248)=x1;
x1=S_mulps(x1,x0);
x5=MV(edi,32);
MV(esp,3168)=x3;
MV(esp,3232)=x0;
MV(esp,3264)=x1;
x1=S_addps(x1,x2);
x6=MV(edi,0);
MV(esp,3328)=x5;
MV(esp,3120)=x4;
MV(esp,3216)=x2;
x3=S_addps(x3,x1);
MV(esp,2944)=x6;
MV(esp,448)=x6;
MV(esp,3280)=x1;
MV(esp,3296)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x5=S_subpd(x5,x0);
MV(esp,3312)=x0;
x0=(V){0,0,0,0};
x5=S_addpd(x5,MV(edi,48));
x5=S_mulpd(x5,x6);
x5=S_maxpd(x5,x0);
x5=S_minpd(x5,MV(edi,16));
x0=x5;
x0=S_subpd(x0,MV(edi,48));
MV(esp,3344)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,576)=x0;
MV(edi,48)=x5;
x4=MV(esi+eax,176);
x2=MV(esi+eax,160);
MV(esp,432)=x0;
x0=MV(edx,32);
MV(esp,3360)=x0;
MV(esp,3376)=x4;
x4=S_mulps(x4,x0);
x0=MV(edx,16);
MV(esp,3424)=x2;
x2=S_mulps(x2,x0);
MV(esp,3408)=x0;
x0=MV(edx,0);
MV(esp,3392)=x4;
MV(esp,3440)=x2;
MV(esp,3456)=x0;
x1=MV(esi+eax,144);
x3=MV(esi+eax,128);
MV(esp,3472)=x1;
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
MV(esp,3536)=x0;
MV(esp,3552)=x3;
x3=S_mulps(x3,x0);
x0=MV(ecx,16);
MV(esp,3584)=x0;
MV(esp,3488)=x1;
x1=S_addps(x1,x2);
x2=MV(esi+eax,112);
MV(esp,3600)=x2;
x2=S_mulps(x2,x0);
x0=MV(ecx,0);
x4=S_addps(x4,x1);
MV(esp,3504)=x1;
x1=MV(esi+eax,96);
MV(esp,3648)=x1;
x1=S_mulps(x1,x0);
MV(esp,3632)=x0;
MV(esp,3568)=x3;
MV(esp,3616)=x2;
MV(esp,3664)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,96);
MV(esp,3728)=x2;
MV(esp,3520)=x4;
x3=S_addps(x3,x1);
MV(esp,3680)=x1;
MV(esp,3696)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,3712)=x0;
x0=x5;
x2=S_addpd(x2,MV(edi,112));
x0=S_mulpd(x0,MV(edi,64));
x5=S_mulpd(x5,MV(edi,80));
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x5);
x0=x2;
x0=S_subpd(x0,MV(edi,112));
MV(esp,3744)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,592)=x0;
MV(edi,112)=x2;
x1=MV(ecx,0);
x7=MV(ecx,32);
x4=MV(edx,16);
x6=MV(edx,0);
MV(esp,480)=x0;
x0=MV(ecx,16);
x2=x0;
x3=MV(edx,32);
x2=S_mulps(x2,MV(esi+eax,208));
MV(esp,80)=x0;
x0=x1;
x5=MV(edi,176);
x0=S_mulps(x0,MV(esi+eax,192));
MV(esp,64)=x1;
x1=x4;
x1=S_mulps(x1,MV(esi+eax,256));
x2=S_addps(x2,x0);
x0=x7;
x0=S_mulps(x0,MV(esi+eax,224));
MV(esp,528)=x5;
x2=S_addps(x2,x0);
x0=x6;
x0=S_mulps(x0,MV(esi+eax,240));
x1=S_addps(x1,x0);
x0=x3;
x0=S_mulps(x0,MV(esi+eax,272));
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(edi,160);
x0=x2;
MV(esp,3760)=x3;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
MV(esp,3856)=x6;
MV(esp,3808)=x4;
MV(esp,3936)=x7;
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
x1=S_addpd(x1,x5);
x1=S_mulpd(x1,MV(esp,448));
x0=S_cvtpd2ps(x0,x1);
MV(esp,608)=x0;
x1=MV(esi+eax,352);
x5=MV(esi+eax,368);
MV(esp,544)=x0;
x0=MV(esi+eax,336);
MV(esp,3872)=x0;
x0=S_mulps(x0,x6);
x2=MV(esi+eax,320);
MV(esp,3824)=x1;
x1=S_mulps(x1,x4);
MV(esp,3888)=x0;
MV(esp,3776)=x5;
x5=S_mulps(x5,x3);
x3=MV(esp,64);
x0=S_addps(x0,x1);
MV(esp,3840)=x1;
x1=MV(esi+eax,304);
MV(esp,3792)=x5;
MV(esp,4000)=x1;
MV(esp,3952)=x2;
x5=S_addps(x5,x0);
MV(esp,3904)=x0;
x0=MV(esp,80);
x2=S_mulps(x2,x7);
x1=S_mulps(x1,x0);
MV(esp,3984)=x0;
x0=MV(esi+eax,288);
MV(esp,4048)=x0;
x0=S_mulps(x0,x3);
MV(esp,3968)=x2;
x6=MV(edi,240);
MV(esp,4016)=x1;
MV(esp,4064)=x0;
x0=S_addps(x0,x1);
x1=MV(edi,224);
MV(esp,4128)=x1;
x7=MV(esp,544);
MV(esp,3920)=x5;
x4=x7;
x2=S_addps(x2,x0);
MV(esp,4080)=x0;
x4=S_mulps(x4,x7);
MV(esp,4032)=x3;
x3=MV(0x399a910u,0);
MV(esp,4096)=x2;
x2=S_addps(x2,x5);
MV(esp,4176)=x3;
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
MV(esp,4112)=x0;
x0=MV(esp,448);
x1=S_addpd(x1,x6);
x0=S_mulpd(x0,x1);
MV(esp,4144)=x1;
x5=S_cvtpd2ps(x5,x0);
x0=x5;
x0=S_mulps(x0,x5);
x4=S_addps(x4,x0);
x0=(V){0,0,0,0};
x1=x4;
x1=S_cmpps(x1,x0,1);
x2=S_rsqrtps(x2,x4);
x3=S_xorps(x3,x2);
MV(esp,4160)=x1;
x3=S_andps(x3,x1);
x3=S_xorps(x3,x2);
x0=MV(edi,144);
x1=(V){0,0,0,0};
x0=S_mulpd(x0,MV(edi,48));
x2=MV(0x37d63c0u,0);
x0=S_cvtpd2ps(x0,x0);
x1=S_cmpps(x1,x4,1);
MV(esp,4208)=x0;
x0=S_mulps(x0,x3);
MV(esp,4192)=x3;
x0=S_xorps(x0,x2);
x0=S_andps(x0,x1);
x0=S_xorps(x0,x2);
x2=S_minps(x2,x0);
x0=S_cvtpd2ps(x0,MV(esp,528));
x7=S_mulps(x7,x2);
x2=S_mulps(x2,x5);
x1=x7;
x1=S_subps(x1,x0);
x0=S_cvtps2pd(x0,x7);
x7=x2;
x1=S_movlhps(x1,x1);
MV(edi,176)=x0;
MV(esp,608)=x1;
x0=S_cvtpd2ps(x0,x6);
x7=S_subps(x7,x0);
x0=S_cvtps2pd(x0,x2);
x7=S_movlhps(x7,x7);
MV(edi,240)=x0;
MV(esp,624)=x7;
x4=MV(edx,32);
x0=MV(esi+eax,464);
x2=MV(edx,16);
x1=MV(edx,0);
x3=MV(ecx,32);
MV(esp,4240)=x0;
MV(esp,4224)=x4;
x4=S_mulps(x4,x0);
x0=MV(esi+eax,448);
MV(esp,4288)=x0;
MV(esp,4272)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+eax,432);
MV(esp,4320)=x1;
x1=S_mulps(x1,x0);
MV(esp,4336)=x0;
x0=MV(esi+eax,416);
MV(esp,4416)=x0;
MV(esp,4352)=x1;
x1=S_addps(x1,x2);
MV(esp,4304)=x2;
x2=MV(ecx,16);
MV(esp,4400)=x3;
x3=S_mulps(x3,x0);
x0=MV(esi+eax,400);
MV(esp,4368)=x1;
MV(esp,4464)=x0;
MV(esp,4448)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+eax,384);
MV(esp,4256)=x4;
x4=S_addps(x4,x1);
x1=MV(ecx,0);
MV(esp,4496)=x1;
x1=S_mulps(x1,x0);
MV(esp,4432)=x3;
MV(esp,4512)=x0;
MV(esp,4480)=x2;
MV(esp,4528)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,288);
MV(esp,4384)=x4;
x3=S_addps(x3,x1);
MV(esp,4544)=x1;
x1=MV(edi,304);
MV(esp,4560)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
eax=M32(esp,24);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,MV(eax,64));
eax=M32(esp,20);
x2=S_maxpd(x2,MV(edi,256));
x2=S_minpd(x2,MV(edi,272));
x0=x2;
x0=S_subpd(x0,x1);
x6=S_cvtpd2ps(x6,x0);
MV(esp,4576)=x0;
MV(esp,640)=x6;
MV(edi,304)=x2;
x0=MV(esi+eax,560);
x4=MV(edx,32);
x2=MV(edx,16);
x1=MV(edx,0);
x3=MV(ecx,32);
MV(esp,4608)=x0;
MV(esp,4640)=x2;
MV(esp,4592)=x4;
x4=S_mulps(x4,x0);
x0=MV(esi+eax,544);
x2=S_mulps(x2,x0);
MV(esp,4656)=x0;
x0=MV(esi+eax,528);
MV(esp,4688)=x1;
x1=S_mulps(x1,x0);
MV(esp,4704)=x0;
x0=MV(esi+eax,512);
MV(esp,4672)=x2;
MV(esp,4720)=x1;
x1=S_addps(x1,x2);
x2=MV(ecx,16);
MV(esp,4784)=x0;
MV(esp,4816)=x2;
MV(esp,4768)=x3;
x3=S_mulps(x3,x0);
x0=MV(esi+eax,496);
x2=S_mulps(x2,x0);
MV(esp,4832)=x0;
x0=MV(esi+eax,480);
MV(esp,4736)=x1;
MV(esp,4624)=x4;
x4=S_addps(x4,x1);
x1=MV(ecx,0);
MV(esp,4864)=x1;
x1=S_mulps(x1,x0);
eax=M32(esp,24);
MV(esp,4800)=x3;
MV(esp,4880)=x0;
MV(esp,4848)=x2;
MV(esp,4896)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,352);
MV(esp,4752)=x4;
x3=S_addps(x3,x1);
MV(esp,4912)=x1;
x1=MV(edi,368);
MV(esp,4928)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x3=MV(esp,432);
x3=S_movlhps(x3,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,MV(eax,80));
x2=S_maxpd(x2,MV(edi,320));
x2=S_minpd(x2,MV(edi,336));
x0=x2;
x0=S_subpd(x0,x1);
x5=S_cvtpd2ps(x5,x0);
MV(esp,4944)=x0;
MV(esp,656)=x5;
MV(edi,368)=x2;
x2=x3;
edi=M32(esp,40);
x2=S_mulps(x2,MV(esi+edi,0));
MV(esp,256)=x2;
x2=S_addps(x2,MV(ecx,0));
x1=x3;
eax=M32(esp,28);
x1=S_mulps(x1,MV(esi+edi,16));
x0=x3;
x0=S_mulps(x0,MV(esi+edi,32));
eax=(eax+eax*2);
MV(esp,304)=x2;
eax=eax+0x6u;
MV(esp,272)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,288)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(ecx,0)=x2;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(ecx,16)=x1;
eax=eax+edi;
MV(esp,320)=x1;
x1=x3;
MV(ecx,32)=x0;
x1=S_mulps(x1,MV(esi+edi,48));
MV(esp,336)=x0;
x0=x3;
x0=S_mulps(x0,MV(esi+edi,64));
x3=S_mulps(x3,MV(esi+edi,80));
MV(esp,352)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,368)=x0;
x0=S_addps(x0,MV(edx,16));
MV(esp,384)=x3;
x3=S_addps(x3,MV(edx,32));
MV(edx,0)=x1;
MV(edx,16)=x0;
MV(edx,32)=x3;
MV(esp,496)=x3;
x3=MV(esp,480);
x3=S_movlhps(x3,x3);
MV(esp,400)=x1;
x2=x3;
x2=S_mulps(x2,MV(esi+edi,96));
x1=x3;
x1=S_mulps(x1,MV(esi+edi,112));
MV(esp,416)=x0;
x0=x3;
x0=S_mulps(x0,MV(esi+edi,128));
MV(esp,272)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,256)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,288)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(esp,320)=x1;
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x3;
MV(esp,336)=x0;
x1=S_mulps(x1,MV(esi+edi,144));
x0=x3;
x3=S_mulps(x3,MV(esi+edi,176));
x0=S_mulps(x0,MV(esi+edi,160));
MV(esp,352)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,384)=x3;
x3=S_addps(x3,MV(edx,32));
MV(esp,368)=x0;
x0=S_addps(x0,MV(edx,16));
MV(edx,0)=x1;
MV(esp,496)=x3;
MV(esp,304)=x2;
MV(edx,16)=x0;
MV(edx,32)=x3;
x3=MV(esp,608);
x3=S_movlhps(x3,x3);
x2=x3;
MV(esp,400)=x1;
x2=S_mulps(x2,MV(eax,0));
x1=x3;
x1=S_mulps(x1,MV(eax,16));
MV(esp,416)=x0;
MV(esp,256)=x2;
x2=S_addps(x2,MV(ecx,0));
esi=M32(esp,28);
x0=x3;
x0=S_mulps(x0,MV(eax,32));
MV(esp,272)=x1;
x1=S_addps(x1,MV(ecx,16));
x7=S_movlhps(x7,x7);
MV(esp,288)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(esp,320)=x1;
x1=x3;
MV(ecx,32)=x0;
x1=S_mulps(x1,MV(eax,48));
MV(esp,336)=x0;
x0=x3;
x0=S_mulps(x0,MV(eax,64));
x3=S_mulps(x3,MV(eax,80));
eax=(esi+3);
eax=(eax+eax*2);
MV(esp,352)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,368)=x0;
x0=S_addps(x0,MV(edx,16));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
MV(esp,384)=x3;
x3=S_addps(x3,MV(edx,32));
MV(edx,0)=x1;
MV(edx,16)=x0;
MV(esp,400)=x1;
x1=x7;
MV(edx,32)=x3;
x1=S_mulps(x1,MV(eax,16));
MV(esp,304)=x2;
x2=x7;
x2=S_mulps(x2,MV(eax,0));
MV(esp,416)=x0;
x0=x7;
x0=S_mulps(x0,MV(eax,32));
MV(esp,272)=x1;
x1=S_addps(x1,MV(ecx,16));
MV(esp,256)=x2;
x2=S_addps(x2,MV(ecx,0));
MV(esp,288)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(esp,320)=x1;
x6=S_movlhps(x6,x6);
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
MV(esp,336)=x0;
x1=x7;
x1=S_mulps(x1,MV(eax,48));
x0=x7;
x0=S_mulps(x0,MV(eax,64));
x7=S_mulps(x7,MV(eax,80));
eax=(esi+4);
eax=(eax+eax*2);
MV(esp,352)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,368)=x0;
x0=S_addps(x0,MV(edx,16));
MV(esp,384)=x7;
x7=S_addps(x7,MV(edx,32));
MV(edx,0)=x1;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
MV(esp,304)=x2;
MV(edx,16)=x0;
MV(edx,32)=x7;
x2=x6;
MV(esp,400)=x1;
x2=S_mulps(x2,MV(eax,0));
x1=x6;
x1=S_mulps(x1,MV(eax,16));
MV(esp,496)=x3;
MV(esp,416)=x0;
MV(esp,496)=x7;
MV(esp,256)=x2;
x2=S_addps(x2,MV(ecx,0));
x0=x6;
MV(esp,272)=x1;
x0=S_mulps(x0,MV(eax,32));
x1=S_addps(x1,MV(ecx,16));
x5=S_movlhps(x5,x5);
MV(esp,304)=x2;
x4=x5;
MV(esp,288)=x0;
x0=S_addps(x0,MV(ecx,32));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(esp,320)=x1;
x2=x5;
MV(ecx,32)=x0;
MV(esp,336)=x0;
x1=x6;
x1=S_mulps(x1,MV(eax,48));
x0=x6;
x0=S_mulps(x0,MV(eax,64));
x6=S_mulps(x6,MV(eax,80));
eax=(esi+5);
eax=(eax+eax*2);
MV(esp,352)=x1;
x1=S_addps(x1,MV(edx,0));
MV(esp,368)=x0;
x0=S_addps(x0,MV(edx,16));
MV(esp,384)=x6;
x6=S_addps(x6,MV(edx,32));
MV(edx,0)=x1;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(edx,16)=x0;
eax=eax+edi;
MV(esp,416)=x0;
x0=x5;
MV(edx,32)=x6;
x0=S_mulps(x0,MV(eax,0));
x2=S_mulps(x2,MV(eax,16));
x4=S_mulps(x4,MV(eax,32));
x3=MV(ecx,0);
MV(esp,400)=x1;
x1=MV(ecx,16);
MV(esp,256)=x0;
MV(esp,4960)=x0;
MV(esp,4976)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,5008)=x1;
x1=S_addps(x1,x2);
MV(esp,5040)=x0;
x0=S_addps(x0,x4);
MV(esp,272)=x2;
MV(ecx,0)=x3;
MV(esp,4992)=x2;
x2=x5;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x2=S_mulps(x2,MV(eax,64));
MV(esp,336)=x0;
x0=x5;
x0=S_mulps(x0,MV(eax,48));
x5=S_mulps(x5,MV(eax,80));
MV(esp,304)=x3;
x3=MV(edx,0);
MV(esp,320)=x1;
x1=MV(edx,16);
MV(esp,5072)=x3;
x3=S_addps(x3,x0);
MV(esp,5104)=x1;
x1=S_addps(x1,x2);
MV(esp,496)=x6;
MV(esp,288)=x4;
MV(esp,5024)=x4;
MV(esp,352)=x0;
MV(esp,368)=x2;
MV(esp,384)=x5;
MV(esp,5056)=x0;
MV(esp,400)=x3;
MV(esp,5088)=x2;
MV(esp,416)=x1;
MV(esp,5120)=x5;
x0=MV(edx,32);
MV(esp,5136)=x0;
x0=S_addps(x0,x5);
MV(edx,0)=x3;
MV(edx,16)=x1;
MV(edx,32)=x0;
goto L108743d;
L10853af:;
ecx=(eax+eax*2);
x5=MV(edi,32);
eax=M32(esp,32);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x6=MV(edi,0);
MV(esp,5520)=x5;
edx=M32(eax,0);
eax=M32(esp,36);
ecx=ecx+edx;
x4=MV(ecx,32);
eax=(eax+eax*2);
x2=MV(ecx,16);
x1=MV(ecx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
MV(esp,5152)=x4;
edx=M32(esp,20);
MV(esp,5200)=x2;
MV(esp,5248)=x1;
x0=MV(esi+edx,80);
x3=MV(esi+edx,32);
x4=S_mulps(x4,x0);
MV(esp,5168)=x0;
x0=MV(esi+edx,64);
x2=S_mulps(x2,x0);
MV(esp,5216)=x0;
x0=MV(esi+edx,48);
x1=S_mulps(x1,x0);
MV(esp,5264)=x0;
x0=MV(eax,32);
MV(esp,5328)=x0;
MV(esp,5280)=x1;
x1=S_addps(x1,x2);
MV(esp,5344)=x3;
x3=S_mulps(x3,x0);
x0=MV(eax,16);
MV(esp,5376)=x0;
MV(esp,5232)=x2;
x2=MV(esi+edx,16);
MV(esp,5184)=x4;
x4=S_addps(x4,x1);
MV(esp,5296)=x1;
x1=MV(esi+edx,0);
MV(esp,5392)=x2;
x2=S_mulps(x2,x0);
x0=MV(eax,0);
MV(esp,5440)=x1;
x1=S_mulps(x1,x0);
MV(esp,5360)=x3;
MV(esp,5424)=x0;
MV(esp,5312)=x4;
MV(esp,5456)=x1;
x1=S_addps(x1,x2);
MV(esp,5408)=x2;
x3=S_addps(x3,x1);
MV(esp,5472)=x1;
MV(esp,5488)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x5=S_subpd(x5,x0);
MV(esp,5504)=x0;
x0=(V){0,0,0,0};
x5=S_addpd(x5,MV(edi,48));
x5=S_mulpd(x5,x6);
x5=S_maxpd(x5,x0);
x5=S_minpd(x5,MV(edi,16));
x0=x5;
x0=S_subpd(x0,MV(edi,48));
MV(edi,48)=x5;
x4=MV(ecx,32);
MV(esp,5536)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,5552)=x4;
MV(esp,480)=x0;
x0=MV(esi+edx,176);
x4=S_mulps(x4,x0);
MV(esp,5568)=x0;
MV(esp,5584)=x4;
x2=MV(ecx,16);
x0=MV(esi+edx,160);
x1=MV(ecx,0);
x3=MV(esi+edx,128);
MV(esp,5616)=x0;
MV(esp,5600)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+edx,144);
MV(esp,5648)=x1;
x1=S_mulps(x1,x0);
MV(esp,5664)=x0;
x0=MV(eax,32);
MV(esp,5728)=x0;
MV(esp,5680)=x1;
x1=S_addps(x1,x2);
MV(esp,5632)=x2;
x2=MV(esi+edx,112);
MV(esp,5792)=x2;
MV(esp,5744)=x3;
x3=S_mulps(x3,x0);
x4=S_addps(x4,x1);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(esp,5776)=x0;
x0=MV(eax,0);
MV(esp,5696)=x1;
x1=MV(esi+edx,96);
MV(esp,5840)=x1;
x1=S_mulps(x1,x0);
MV(esp,5760)=x3;
MV(esp,5824)=x0;
MV(esp,5808)=x2;
MV(esp,5856)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,96);
MV(esp,5920)=x2;
MV(esp,5712)=x4;
x3=S_addps(x3,x1);
MV(esp,5872)=x1;
MV(esp,5888)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,5904)=x0;
x0=x5;
x2=S_addpd(x2,MV(edi,112));
x0=S_mulpd(x0,MV(edi,64));
x5=S_mulpd(x5,MV(edi,80));
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x5);
x0=x2;
x0=S_subpd(x0,MV(edi,112));
MV(edi,112)=x2;
x4=MV(ecx,32);
x2=MV(ecx,16);
x1=MV(ecx,0);
MV(esp,5936)=x0;
x7=S_cvtpd2ps(x7,x0);
x0=MV(esi+edx,272);
MV(esp,5952)=x4;
x4=S_mulps(x4,x0);
MV(esp,5968)=x0;
x0=MV(esi+edx,256);
MV(esp,6000)=x2;
x2=S_mulps(x2,x0);
MV(esp,6016)=x0;
x0=MV(esi+edx,240);
MV(esp,6048)=x1;
x1=S_mulps(x1,x0);
MV(esp,5984)=x4;
MV(esp,6032)=x2;
MV(esp,6064)=x0;
MV(esp,6080)=x1;
x1=S_addps(x1,x2);
x4=S_addps(x4,x1);
MV(esp,6096)=x1;
MV(esp,6112)=x4;
x0=MV(eax,32);
x3=MV(esi+edx,224);
x2=MV(esi+edx,208);
x1=MV(esi+edx,192);
MV(esp,6128)=x0;
MV(esp,6192)=x2;
MV(esp,6144)=x3;
x3=S_mulps(x3,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(esp,6176)=x0;
x0=MV(eax,0);
MV(esp,6240)=x1;
x1=S_mulps(x1,x0);
MV(esp,6160)=x3;
MV(esp,6224)=x0;
x5=MV(edi,48);
MV(esp,6256)=x1;
x1=S_addps(x1,x2);
MV(esp,6208)=x2;
x2=MV(edi,160);
MV(esp,6320)=x2;
x3=S_addps(x3,x1);
MV(esp,6272)=x1;
x1=MV(edi,176);
MV(esp,6288)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,6304)=x0;
x0=x5;
x0=S_mulpd(x0,MV(edi,128));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x0=x5;
x0=S_mulpd(x0,MV(edi,144));
x2=S_minpd(x2,x0);
x0=x2;
MV(edi,176)=x2;
x4=MV(esi+edx,368);
x2=MV(ecx,16);
x0=S_subpd(x0,x1);
x1=MV(ecx,0);
x3=MV(esi+edx,320);
MV(esp,6336)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,6368)=x4;
MV(esp,80)=x0;
x0=MV(ecx,32);
x4=S_mulps(x4,x0);
MV(esp,6352)=x0;
x0=MV(esi+edx,352);
MV(esp,6400)=x2;
x2=S_mulps(x2,x0);
MV(esp,6416)=x0;
x0=MV(esi+edx,336);
MV(esp,6448)=x1;
x1=S_mulps(x1,x0);
MV(esp,6464)=x0;
x0=MV(eax,32);
MV(esp,6432)=x2;
MV(esp,6480)=x1;
x1=S_addps(x1,x2);
x2=MV(esi+edx,304);
MV(esp,6544)=x3;
x3=S_mulps(x3,x0);
MV(esp,6528)=x0;
x0=MV(eax,16);
MV(esp,6384)=x4;
x4=S_addps(x4,x1);
MV(esp,6592)=x2;
x2=S_mulps(x2,x0);
MV(esp,6496)=x1;
MV(esp,6512)=x4;
MV(esp,6560)=x3;
MV(esp,6576)=x0;
MV(esp,6608)=x2;
x0=MV(eax,0);
x1=MV(esi+edx,288);
MV(esp,6640)=x1;
x1=S_mulps(x1,x0);
MV(esp,6624)=x0;
MV(esp,6656)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,224);
MV(esp,6720)=x2;
x3=S_addps(x3,x1);
MV(esp,6672)=x1;
x1=MV(edi,240);
MV(esp,6688)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,6704)=x0;
x0=x5;
x0=S_mulpd(x0,MV(edi,192));
x5=S_mulpd(x5,MV(edi,208));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x5);
x0=x2;
MV(edi,240)=x2;
x4=MV(esi+edx,464);
x0=S_subpd(x0,x1);
x2=MV(esi+edx,448);
x1=MV(esi+edx,432);
MV(esp,6736)=x0;
x3=MV(eax,32);
x0=S_cvtpd2ps(x0,x0);
MV(esp,6768)=x4;
MV(esp,64)=x0;
x0=MV(ecx,32);
x4=S_mulps(x4,x0);
MV(esp,6752)=x0;
x0=MV(ecx,16);
MV(esp,6800)=x0;
MV(esp,6816)=x2;
x2=S_mulps(x2,x0);
x0=MV(ecx,0);
MV(esp,6864)=x1;
x1=S_mulps(x1,x0);
MV(esp,6848)=x0;
x0=MV(esi+edx,416);
MV(esp,6832)=x2;
MV(esp,6880)=x1;
x1=S_addps(x1,x2);
x2=MV(eax,16);
MV(esp,6928)=x3;
x3=S_mulps(x3,x0);
MV(esp,6944)=x0;
x0=MV(esi+edx,400);
MV(esp,6896)=x1;
MV(esp,6784)=x4;
x4=S_addps(x4,x1);
x1=MV(eax,0);
MV(esp,6976)=x2;
x2=S_mulps(x2,x0);
MV(esp,6992)=x0;
x0=MV(esi+edx,384);
MV(esp,7024)=x1;
x1=S_mulps(x1,x0);
MV(esp,6960)=x3;
MV(esp,7008)=x2;
MV(esp,7040)=x0;
MV(esp,7056)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,288);
MV(esp,6912)=x4;
x3=S_addps(x3,x1);
MV(esp,7072)=x1;
x1=MV(edi,304);
MV(esp,7088)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
edx=M32(esp,24);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,MV(edx,64));
edx=M32(esp,20);
x2=S_maxpd(x2,MV(edi,256));
x2=S_minpd(x2,MV(edi,272));
MV(edi,304)=x2;
x0=x2;
x4=MV(esi+edx,560);
x2=MV(esi+edx,544);
x0=S_subpd(x0,x1);
x1=MV(esi+edx,528);
x3=MV(eax,32);
x5=S_cvtpd2ps(x5,x0);
MV(esp,7104)=x0;
x0=MV(ecx,32);
MV(esp,7120)=x0;
MV(esp,7184)=x2;
MV(esp,7136)=x4;
x4=S_mulps(x4,x0);
x0=MV(ecx,16);
x2=S_mulps(x2,x0);
MV(esp,7168)=x0;
x0=MV(ecx,0);
MV(esp,7232)=x1;
x1=S_mulps(x1,x0);
MV(esp,7216)=x0;
x0=MV(esi+edx,512);
MV(esp,7312)=x0;
MV(esp,7248)=x1;
x1=S_addps(x1,x2);
MV(esp,7200)=x2;
x2=MV(eax,16);
MV(esp,7344)=x2;
MV(esp,7296)=x3;
x3=S_mulps(x3,x0);
x0=MV(esi+edx,496);
x2=S_mulps(x2,x0);
MV(esp,7360)=x0;
x0=MV(esi+edx,480);
MV(esp,7264)=x1;
MV(esp,7152)=x4;
x4=S_addps(x4,x1);
x1=MV(eax,0);
MV(esp,7392)=x1;
x1=S_mulps(x1,x0);
edx=M32(esp,24);
MV(esp,7328)=x3;
MV(esp,7408)=x0;
MV(esp,7376)=x2;
MV(esp,7424)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,352);
x5=S_movlhps(x5,x5);
MV(esp,7280)=x4;
x3=S_addps(x3,x1);
MV(esp,7440)=x1;
x1=MV(edi,368);
MV(esp,7456)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,MV(edx,80));
x2=S_maxpd(x2,MV(edi,320));
x2=S_minpd(x2,MV(edi,336));
x0=x2;
MV(edi,368)=x2;
edi=M32(esp,40);
x0=S_subpd(x0,x1);
MV(esp,7472)=x0;
x6=S_cvtpd2ps(x6,x0);
x0=x5;
x0=S_mulps(x0,MV(esi+edi,384));
x3=MV(eax,0);
x2=x5;
x2=S_mulps(x2,MV(esi+edi,400));
x4=x5;
x4=S_mulps(x4,MV(esi+edi,416));
x1=MV(eax,16);
MV(esp,7488)=x0;
MV(esp,7536)=x0;
MV(esp,7552)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,7648)=x0;
x0=S_addps(x0,x4);
MV(esp,7600)=x1;
x1=S_addps(x1,x2);
MV(esp,7504)=x2;
MV(eax,0)=x3;
MV(esp,7584)=x2;
x2=x5;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,448));
MV(esp,7664)=x0;
x0=x5;
x0=S_mulps(x0,MV(esi+edi,432));
x5=S_mulps(x5,MV(esi+edi,464));
MV(esp,7568)=x3;
x3=MV(ecx,0);
MV(esp,7680)=x0;
MV(esp,7728)=x0;
MV(esp,7616)=x1;
x1=MV(ecx,16);
MV(esp,7744)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,7840)=x0;
x0=S_addps(x0,x5);
MV(esp,7792)=x1;
x1=S_addps(x1,x2);
x6=S_movlhps(x6,x6);
MV(ecx,0)=x3;
MV(esp,7856)=x0;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x0=x6;
MV(esp,7696)=x2;
x0=S_mulps(x0,MV(esi+edi,480));
MV(esp,7776)=x2;
x2=x6;
x2=S_mulps(x2,MV(esi+edi,496));
MV(esp,7520)=x4;
MV(esp,7632)=x4;
x4=x6;
x4=S_mulps(x4,MV(esi+edi,512));
MV(esp,7760)=x3;
x3=MV(eax,0);
MV(esp,7872)=x0;
MV(esp,7920)=x0;
MV(esp,7808)=x1;
x1=MV(eax,16);
MV(esp,7936)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,8032)=x0;
x0=S_addps(x0,x4);
MV(esp,7984)=x1;
x1=S_addps(x1,x2);
MV(esp,7712)=x5;
MV(eax,0)=x3;
MV(esp,8048)=x0;
MV(eax,16)=x1;
MV(eax,32)=x0;
x0=x6;
MV(esp,7824)=x5;
x0=S_mulps(x0,MV(esi+edi,528));
MV(esp,7888)=x2;
MV(esp,7904)=x4;
MV(esp,7952)=x3;
MV(esp,7968)=x2;
MV(esp,8000)=x1;
MV(esp,8016)=x4;
x3=MV(ecx,0);
x2=x6;
x2=S_mulps(x2,MV(esi+edi,544));
x6=S_mulps(x6,MV(esi+edi,560));
x1=MV(ecx,16);
x5=MV(esp,480);
MV(esp,8064)=x0;
MV(esp,8112)=x0;
MV(esp,8128)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,8224)=x0;
x0=S_addps(x0,x6);
MV(esp,8176)=x1;
x1=S_addps(x1,x2);
x5=S_movlhps(x5,x5);
MV(ecx,0)=x3;
MV(esp,8080)=x2;
x4=x5;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x4=S_mulps(x4,MV(esi+edi,32));
MV(esp,8240)=x0;
x0=x5;
x0=S_mulps(x0,MV(esi+edi,0));
MV(esp,8160)=x2;
x2=x5;
x2=S_mulps(x2,MV(esi+edi,16));
MV(esp,8144)=x3;
x3=MV(eax,0);
MV(esp,8256)=x0;
MV(esp,8304)=x0;
MV(esp,8192)=x1;
x1=MV(eax,16);
MV(esp,8320)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,8416)=x0;
x0=S_addps(x0,x4);
MV(esp,8368)=x1;
x1=S_addps(x1,x2);
MV(esp,8272)=x2;
MV(eax,0)=x3;
MV(esp,8352)=x2;
x2=x5;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,64));
MV(esp,8432)=x0;
x0=x5;
x0=S_mulps(x0,MV(esi+edi,48));
x5=S_mulps(x5,MV(esi+edi,80));
MV(esp,8336)=x3;
x3=MV(ecx,0);
MV(esp,8384)=x1;
x1=MV(ecx,16);
MV(esp,8448)=x0;
MV(esp,8496)=x0;
MV(esp,8512)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,8560)=x1;
x1=S_addps(x1,x2);
MV(esp,8608)=x0;
x0=S_addps(x0,x5);
x7=S_movlhps(x7,x7);
MV(ecx,0)=x3;
MV(ecx,16)=x1;
MV(esp,8624)=x0;
MV(ecx,32)=x0;
MV(esp,8096)=x6;
x0=x7;
MV(esp,8208)=x6;
MV(esp,8288)=x4;
MV(esp,8400)=x4;
MV(esp,8464)=x2;
MV(esp,8480)=x5;
MV(esp,8528)=x3;
MV(esp,8544)=x2;
MV(esp,8576)=x1;
MV(esp,8592)=x5;
x0=S_mulps(x0,MV(esi+edi,96));
x2=x7;
x2=S_mulps(x2,MV(esi+edi,112));
x4=x7;
x4=S_mulps(x4,MV(esi+edi,128));
x3=MV(eax,0);
x1=MV(eax,16);
MV(esp,8640)=x0;
MV(esp,8688)=x0;
x5=MV(esp,80);
MV(esp,8704)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,8800)=x0;
x0=S_addps(x0,x4);
MV(esp,8752)=x1;
x1=S_addps(x1,x2);
MV(esp,8656)=x2;
MV(eax,0)=x3;
MV(esp,8736)=x2;
x2=x7;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,160));
MV(esp,8816)=x0;
x0=x7;
x0=S_mulps(x0,MV(esi+edi,144));
x7=S_mulps(x7,MV(esi+edi,176));
MV(esp,8720)=x3;
x3=MV(ecx,0);
MV(esp,8832)=x0;
MV(esp,8880)=x0;
MV(esp,8768)=x1;
x1=MV(ecx,16);
MV(esp,8896)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,8992)=x0;
x0=S_addps(x0,x7);
MV(esp,8944)=x1;
x1=S_addps(x1,x2);
x5=S_movlhps(x5,x5);
MV(ecx,0)=x3;
MV(esp,9008)=x0;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x0=x5;
MV(esp,8848)=x2;
x0=S_mulps(x0,MV(esi+edi,192));
MV(esp,8928)=x2;
x2=x5;
x2=S_mulps(x2,MV(esi+edi,208));
MV(esp,8672)=x4;
MV(esp,8784)=x4;
x4=x5;
x4=S_mulps(x4,MV(esi+edi,224));
MV(esp,8912)=x3;
x3=MV(eax,0);
MV(esp,8960)=x1;
x1=MV(eax,16);
MV(esp,9024)=x0;
MV(esp,9072)=x0;
MV(esp,9088)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,9136)=x1;
x1=S_addps(x1,x2);
MV(esp,9184)=x0;
x0=S_addps(x0,x4);
MV(esp,8864)=x7;
MV(eax,0)=x3;
MV(eax,16)=x1;
MV(esp,8976)=x7;
MV(esp,9040)=x2;
MV(esp,9056)=x4;
MV(esp,9104)=x3;
MV(esp,9120)=x2;
MV(esp,9152)=x1;
MV(esp,9168)=x4;
MV(esp,9200)=x0;
MV(eax,32)=x0;
x0=MV(ecx,0);
x2=x5;
x2=S_mulps(x2,MV(esi+edi,240));
x1=x5;
x1=S_mulps(x1,MV(esi+edi,256));
x5=S_mulps(x5,MV(esi+edi,272));
x4=MV(esp,64);
MV(esp,9216)=x2;
MV(esp,9264)=x2;
x2=S_addps(x2,x0);
MV(esp,9280)=x0;
x0=MV(ecx,16);
MV(esp,9232)=x1;
MV(esp,9312)=x1;
x1=S_addps(x1,x0);
MV(esp,9328)=x0;
x0=MV(ecx,32);
MV(ecx,0)=x2;
MV(ecx,16)=x1;
x4=S_movlhps(x4,x4);
MV(esp,9248)=x5;
x3=x4;
MV(esp,9360)=x5;
x5=S_addps(x5,x0);
MV(esp,9296)=x2;
x2=x4;
MV(esp,9344)=x1;
x1=x4;
MV(esp,9376)=x0;
MV(ecx,32)=x5;
x3=S_mulps(x3,MV(esi+edi,288));
x2=S_mulps(x2,MV(esi+edi,304));
x1=S_mulps(x1,MV(esi+edi,320));
x0=MV(eax,0);
MV(esp,9472)=x0;
MV(esp,9408)=x3;
MV(esp,9424)=x2;
MV(esp,9456)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,16);
MV(esp,9504)=x2;
x2=S_addps(x2,x0);
MV(esp,9520)=x0;
x0=MV(eax,32);
MV(esp,9440)=x1;
MV(esp,9552)=x1;
x1=S_addps(x1,x0);
MV(eax,0)=x3;
MV(eax,16)=x2;
MV(esp,9536)=x2;
x2=x4;
MV(eax,32)=x1;
x2=S_mulps(x2,MV(esi+edi,336));
MV(esp,9584)=x1;
x1=x4;
x1=S_mulps(x1,MV(esi+edi,352));
x4=S_mulps(x4,MV(esi+edi,368));
MV(esp,9568)=x0;
x0=MV(ecx,0);
MV(esp,9600)=x2;
MV(esp,9648)=x2;
x2=S_addps(x2,x0);
MV(esp,9664)=x0;
x0=MV(ecx,16);
MV(esp,9616)=x1;
MV(esp,9696)=x1;
x1=S_addps(x1,x0);
MV(esp,9712)=x0;
x0=MV(ecx,32);
MV(esp,9392)=x5;
MV(esp,9488)=x3;
MV(esp,9632)=x4;
MV(esp,9680)=x2;
MV(esp,9728)=x1;
MV(esp,9744)=x4;
MV(esp,9760)=x0;
goto L108742f;
L10863fb:;
eax=M32(esp,32);
ecx=(edx+edx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x5=MV(edi,32);
x6=MV(edi,0);
edx=M32(eax,0);
eax=M32(esp,36);
ecx=ecx+edx;
MV(esp,10144)=x5;
x4=MV(ecx,32);
eax=(eax+eax*2);
x2=MV(ecx,16);
x1=MV(ecx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
MV(esp,9776)=x4;
edx=M32(esp,20);
MV(esp,9824)=x2;
MV(esp,9872)=x1;
x0=MV(esi+edx,80);
x3=MV(esi+edx,32);
x4=S_mulps(x4,x0);
MV(esp,9792)=x0;
x0=MV(esi+edx,64);
x2=S_mulps(x2,x0);
MV(esp,9840)=x0;
x0=MV(esi+edx,48);
x1=S_mulps(x1,x0);
MV(esp,9888)=x0;
x0=MV(eax,32);
MV(esp,9952)=x0;
MV(esp,9904)=x1;
x1=S_addps(x1,x2);
MV(esp,9856)=x2;
x2=MV(esi+edx,16);
MV(esp,9968)=x3;
x3=S_mulps(x3,x0);
x0=MV(eax,16);
MV(esp,10000)=x0;
MV(esp,9808)=x4;
x4=S_addps(x4,x1);
MV(esp,9920)=x1;
x1=MV(esi+edx,0);
MV(esp,10016)=x2;
x2=S_mulps(x2,x0);
x0=MV(eax,0);
MV(esp,10064)=x1;
x1=S_mulps(x1,x0);
MV(esp,9984)=x3;
MV(esp,10048)=x0;
MV(esp,9936)=x4;
MV(esp,10080)=x1;
x1=S_addps(x1,x2);
MV(esp,10032)=x2;
x3=S_addps(x3,x1);
MV(esp,10096)=x1;
MV(esp,10112)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x5=S_subpd(x5,x0);
MV(esp,10128)=x0;
x0=(V){0,0,0,0};
x5=S_addpd(x5,MV(edi,48));
x5=S_mulpd(x5,x6);
x5=S_maxpd(x5,x0);
x0=x5;
x0=S_subpd(x0,MV(edi,48));
MV(edi,48)=x5;
x4=MV(ecx,32);
x2=MV(ecx,16);
MV(esp,10160)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,10176)=x4;
MV(esp,480)=x0;
x0=MV(esi+edx,176);
x4=S_mulps(x4,x0);
MV(esp,10192)=x0;
MV(esp,10208)=x4;
x0=MV(esi+edx,160);
x1=MV(ecx,0);
x3=MV(esi+edx,128);
MV(esp,10240)=x0;
MV(esp,10224)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+edx,144);
MV(esp,10272)=x1;
x1=S_mulps(x1,x0);
MV(esp,10288)=x0;
x0=MV(eax,32);
MV(esp,10352)=x0;
MV(esp,10304)=x1;
x1=S_addps(x1,x2);
MV(esp,10256)=x2;
x2=MV(esi+edx,112);
MV(esp,10416)=x2;
MV(esp,10368)=x3;
x3=S_mulps(x3,x0);
x4=S_addps(x4,x1);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(esp,10400)=x0;
x0=MV(eax,0);
MV(esp,10320)=x1;
x1=MV(esi+edx,96);
MV(esp,10464)=x1;
x1=S_mulps(x1,x0);
MV(esp,10384)=x3;
MV(esp,10448)=x0;
MV(esp,10432)=x2;
MV(esp,10480)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,96);
MV(esp,10544)=x2;
MV(esp,10336)=x4;
x3=S_addps(x3,x1);
MV(esp,10496)=x1;
MV(esp,10512)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,10528)=x0;
x0=x5;
x2=S_addpd(x2,MV(edi,112));
x0=S_mulpd(x0,MV(edi,64));
x5=S_mulpd(x5,MV(edi,80));
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x5);
x0=x2;
x0=S_subpd(x0,MV(edi,112));
MV(edi,112)=x2;
x4=MV(ecx,32);
x2=MV(ecx,16);
x1=MV(ecx,0);
x3=MV(eax,32);
MV(esp,10560)=x0;
x7=S_cvtpd2ps(x7,x0);
x0=MV(esi+edx,272);
MV(esp,10576)=x4;
x4=S_mulps(x4,x0);
MV(esp,10592)=x0;
x0=MV(esi+edx,256);
MV(esp,10624)=x2;
x2=S_mulps(x2,x0);
MV(esp,10640)=x0;
x0=MV(esi+edx,240);
MV(esp,10672)=x1;
x1=S_mulps(x1,x0);
MV(esp,10608)=x4;
MV(esp,10656)=x2;
MV(esp,10688)=x0;
MV(esp,10704)=x1;
x1=S_addps(x1,x2);
x4=S_addps(x4,x1);
MV(esp,10720)=x1;
MV(esp,10736)=x4;
x0=MV(esi+edx,224);
x2=MV(eax,16);
x1=MV(eax,0);
MV(esp,10768)=x0;
MV(esp,10800)=x2;
MV(esp,10752)=x3;
x3=S_mulps(x3,x0);
x0=MV(esi+edx,208);
x2=S_mulps(x2,x0);
MV(esp,10816)=x0;
x0=MV(esi+edx,192);
MV(esp,10848)=x1;
x1=S_mulps(x1,x0);
MV(esp,10784)=x3;
MV(esp,10864)=x0;
x5=MV(edi,48);
MV(esp,10880)=x1;
x1=S_addps(x1,x2);
MV(esp,12624)=x2;
x2=MV(edi,160);
MV(esp,10944)=x2;
x3=S_addps(x3,x1);
MV(esp,10896)=x1;
x1=MV(edi,176);
MV(esp,10912)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,10928)=x0;
x0=x5;
x0=S_mulpd(x0,MV(edi,128));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x0=x5;
x0=S_mulpd(x0,MV(edi,144));
x2=S_minpd(x2,x0);
x0=x2;
MV(edi,176)=x2;
x4=MV(ecx,32);
x2=MV(ecx,16);
x0=S_subpd(x0,x1);
x1=MV(ecx,0);
x3=MV(eax,32);
MV(esp,10960)=x0;
x0=S_cvtpd2ps(x0,x0);
MV(esp,10976)=x4;
MV(esp,80)=x0;
x0=MV(esi+edx,368);
x4=S_mulps(x4,x0);
MV(esp,10992)=x0;
x0=MV(esi+edx,352);
MV(esp,11024)=x2;
x2=S_mulps(x2,x0);
MV(esp,11040)=x0;
x0=MV(esi+edx,336);
MV(esp,11072)=x1;
x1=S_mulps(x1,x0);
MV(esp,11088)=x0;
x0=MV(esi+edx,320);
MV(esp,11056)=x2;
MV(esp,11104)=x1;
x1=S_addps(x1,x2);
x2=MV(eax,16);
MV(esp,11152)=x3;
x3=S_mulps(x3,x0);
MV(esp,11168)=x0;
x0=MV(esi+edx,304);
MV(esp,11008)=x4;
x4=S_addps(x4,x1);
MV(esp,11200)=x2;
x2=S_mulps(x2,x0);
MV(esp,11120)=x1;
x1=MV(eax,0);
MV(esp,11136)=x4;
MV(esp,11184)=x3;
MV(esp,11216)=x0;
MV(esp,11232)=x2;
x0=MV(esi+edx,288);
MV(esp,11248)=x1;
x1=S_mulps(x1,x0);
MV(esp,11264)=x0;
MV(esp,11280)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,224);
MV(esp,11344)=x2;
x3=S_addps(x3,x1);
MV(esp,11296)=x1;
x1=MV(edi,240);
MV(esp,11312)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
MV(esp,11328)=x0;
x0=x5;
x0=S_mulpd(x0,MV(edi,192));
x5=S_mulpd(x5,MV(edi,208));
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,x0);
x2=S_minpd(x2,x5);
x0=x2;
MV(edi,240)=x2;
x4=MV(ecx,32);
x0=S_subpd(x0,x1);
x2=MV(ecx,16);
x1=MV(ecx,0);
MV(esp,11360)=x0;
x0=S_cvtpd2ps(x0,x0);
x3=MV(eax,32);
MV(esp,64)=x0;
x0=MV(esi+edx,464);
MV(esp,11392)=x0;
MV(esp,11376)=x4;
x4=S_mulps(x4,x0);
x0=MV(esi+edx,448);
MV(esp,11440)=x0;
MV(esp,11424)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+edx,432);
MV(esp,11472)=x1;
x1=S_mulps(x1,x0);
MV(esp,11488)=x0;
x0=MV(esi+edx,416);
MV(esp,11456)=x2;
MV(esp,11504)=x1;
x1=S_addps(x1,x2);
x2=MV(eax,16);
MV(esp,11552)=x3;
x3=S_mulps(x3,x0);
MV(esp,11568)=x0;
x0=MV(esi+edx,400);
MV(esp,11520)=x1;
MV(esp,11408)=x4;
x4=S_addps(x4,x1);
x1=MV(eax,0);
MV(esp,11600)=x2;
x2=S_mulps(x2,x0);
MV(esp,11616)=x0;
x0=MV(esi+edx,384);
MV(esp,11648)=x1;
x1=S_mulps(x1,x0);
MV(esp,11584)=x3;
MV(esp,11664)=x0;
MV(esp,11632)=x2;
MV(esp,11680)=x1;
x1=S_addps(x1,x2);
x2=MV(edi,288);
MV(esp,11536)=x4;
x3=S_addps(x3,x1);
MV(esp,11696)=x1;
x1=MV(edi,304);
MV(esp,11712)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,MV(edi,256));
x2=S_minpd(x2,MV(edi,272));
MV(edi,304)=x2;
x0=x2;
x2=MV(ecx,32);
x4=MV(ecx,0);
x0=S_subpd(x0,x1);
x1=MV(ecx,16);
x5=S_cvtpd2ps(x5,x0);
MV(esp,11728)=x0;
x0=MV(esi+edx,560);
MV(esp,11760)=x0;
MV(esp,11744)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+edx,544);
MV(esp,11808)=x0;
x3=MV(eax,0);
MV(esp,11792)=x1;
x1=S_mulps(x1,x0);
x0=MV(esi+edx,528);
MV(esp,11840)=x4;
x4=S_mulps(x4,x0);
MV(esp,11776)=x2;
MV(esp,11856)=x0;
x0=MV(esi+edx,512);
MV(esp,11872)=x4;
x4=S_addps(x4,x1);
MV(esp,11936)=x0;
MV(esp,11824)=x1;
x1=MV(eax,16);
MV(esp,11968)=x1;
MV(esp,11888)=x4;
x4=S_addps(x4,x2);
x2=MV(eax,32);
MV(esp,11920)=x2;
x2=S_mulps(x2,x0);
x0=MV(esi+edx,496);
x1=S_mulps(x1,x0);
MV(esp,11984)=x0;
x0=MV(esi+edx,480);
MV(esp,12016)=x3;
x3=S_mulps(x3,x0);
MV(esp,12032)=x0;
MV(esp,11952)=x2;
MV(esp,12000)=x1;
MV(esp,12048)=x3;
x3=S_addps(x3,x1);
x1=MV(edi,368);
x5=S_movlhps(x5,x5);
MV(esp,11904)=x4;
MV(esp,12064)=x3;
x3=S_addps(x3,x2);
x2=MV(edi,352);
MV(esp,12080)=x3;
x3=S_addps(x3,x4);
x0=x3;
x0=S_shufps(x0,x3,78);
x0=S_addps(x0,x3);
x0=S_cvtps2pd(x0,x0);
x2=S_subpd(x2,x0);
x2=S_addpd(x2,x1);
x2=S_mulpd(x2,x6);
x2=S_maxpd(x2,MV(edi,320));
x2=S_minpd(x2,MV(edi,336));
x0=x2;
MV(edi,368)=x2;
edi=M32(esp,40);
x2=x5;
x0=S_subpd(x0,x1);
x2=S_mulps(x2,MV(esi+edi,400));
MV(esp,12096)=x0;
x6=S_cvtpd2ps(x6,x0);
x0=x5;
MV(esp,12128)=x2;
x0=S_mulps(x0,MV(esi+edi,384));
MV(esp,12112)=x0;
x3=MV(eax,0);
x4=x5;
x4=S_mulps(x4,MV(esi+edi,416));
x1=MV(eax,16);
MV(esp,12160)=x0;
MV(esp,12176)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,12272)=x0;
x0=S_addps(x0,x4);
MV(esp,12224)=x1;
x1=S_addps(x1,x2);
MV(esp,12208)=x2;
x2=x5;
MV(eax,0)=x3;
MV(esp,12288)=x0;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,448));
x0=x5;
x0=S_mulps(x0,MV(esi+edi,432));
x5=S_mulps(x5,MV(esi+edi,464));
MV(esp,12192)=x3;
x3=MV(ecx,0);
MV(esp,12304)=x0;
MV(esp,12352)=x0;
MV(esp,12240)=x1;
x1=MV(ecx,16);
MV(esp,12368)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,12464)=x0;
x0=S_addps(x0,x5);
MV(esp,12416)=x1;
x1=S_addps(x1,x2);
x6=S_movlhps(x6,x6);
MV(ecx,0)=x3;
MV(esp,12480)=x0;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
MV(esp,12320)=x2;
x0=x6;
x0=S_mulps(x0,MV(esi+edi,480));
MV(esp,12400)=x2;
x2=x6;
x2=S_mulps(x2,MV(esi+edi,496));
MV(esp,12144)=x4;
MV(esp,12256)=x4;
x4=x6;
x4=S_mulps(x4,MV(esi+edi,512));
MV(esp,12384)=x3;
x3=MV(eax,0);
MV(esp,12496)=x0;
MV(esp,12544)=x0;
MV(esp,12432)=x1;
x1=MV(eax,16);
MV(esp,12560)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,12656)=x0;
x0=S_addps(x0,x4);
MV(esp,12608)=x1;
x1=S_addps(x1,x2);
MV(esp,12512)=x2;
MV(eax,0)=x3;
MV(esp,12592)=x2;
x2=x6;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,544));
MV(esp,12672)=x0;
x0=x6;
x0=S_mulps(x0,MV(esi+edi,528));
MV(esp,12336)=x5;
MV(esp,12448)=x5;
MV(esp,12528)=x4;
MV(esp,12576)=x3;
MV(esp,14416)=x1;
MV(esp,12640)=x4;
MV(esp,12688)=x0;
MV(esp,12704)=x2;
x6=S_mulps(x6,MV(esi+edi,560));
x3=MV(ecx,0);
x1=MV(ecx,16);
x5=MV(esp,480);
MV(esp,12736)=x0;
MV(esp,12752)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,12848)=x0;
x0=S_addps(x0,x6);
MV(esp,12800)=x1;
x1=S_addps(x1,x2);
x5=S_movlhps(x5,x5);
MV(ecx,0)=x3;
MV(esp,12784)=x2;
x4=x5;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x4=S_mulps(x4,MV(esi+edi,32));
x2=x5;
x2=S_mulps(x2,MV(esi+edi,16));
MV(esp,12864)=x0;
x0=x5;
x0=S_mulps(x0,MV(esi+edi,0));
MV(esp,12768)=x3;
x3=MV(eax,0);
MV(esp,12816)=x1;
x1=MV(eax,16);
MV(esp,12880)=x0;
MV(esp,12928)=x0;
MV(esp,12944)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,13040)=x0;
x0=S_addps(x0,x4);
MV(esp,12992)=x1;
x1=S_addps(x1,x2);
MV(esp,12896)=x2;
MV(eax,0)=x3;
MV(esp,12976)=x2;
x2=x5;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,64));
MV(esp,13056)=x0;
x0=x5;
x0=S_mulps(x0,MV(esi+edi,48));
x5=S_mulps(x5,MV(esi+edi,80));
MV(esp,12960)=x3;
x3=MV(ecx,0);
MV(esp,13072)=x0;
MV(esp,13120)=x0;
MV(esp,13008)=x1;
x1=MV(ecx,16);
MV(esp,13136)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,13232)=x0;
x0=S_addps(x0,x5);
MV(esp,13184)=x1;
x1=S_addps(x1,x2);
x7=S_movlhps(x7,x7);
MV(ecx,0)=x3;
MV(esp,13248)=x0;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x0=x7;
MV(esp,13088)=x2;
x0=S_mulps(x0,MV(esi+edi,96));
MV(esp,13168)=x2;
x2=x7;
x2=S_mulps(x2,MV(esi+edi,112));
MV(esp,12720)=x6;
MV(esp,12832)=x6;
MV(esp,12912)=x4;
MV(esp,13024)=x4;
MV(esp,13104)=x5;
MV(esp,13152)=x3;
MV(esp,13200)=x1;
MV(esp,13216)=x5;
MV(esp,13264)=x0;
x3=MV(eax,0);
x4=x7;
x4=S_mulps(x4,MV(esi+edi,128));
x1=MV(eax,16);
MV(esp,13312)=x0;
x5=MV(esp,80);
MV(esp,13328)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,13424)=x0;
x0=S_addps(x0,x4);
MV(esp,13376)=x1;
x1=S_addps(x1,x2);
MV(esp,13280)=x2;
MV(eax,0)=x3;
MV(esp,13360)=x2;
x2=x7;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,160));
MV(esp,13440)=x0;
x0=x7;
x0=S_mulps(x0,MV(esi+edi,144));
x7=S_mulps(x7,MV(esi+edi,176));
MV(esp,13344)=x3;
x3=MV(ecx,0);
MV(esp,13392)=x1;
x1=MV(ecx,16);
MV(esp,13456)=x0;
MV(esp,13504)=x0;
MV(esp,13520)=x3;
x3=S_addps(x3,x0);
x0=MV(ecx,32);
MV(esp,13568)=x1;
x1=S_addps(x1,x2);
MV(esp,13616)=x0;
x0=S_addps(x0,x7);
x5=S_movlhps(x5,x5);
MV(ecx,0)=x3;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
MV(esp,13632)=x0;
x0=x5;
x0=S_mulps(x0,MV(esi+edi,192));
MV(esp,13472)=x2;
MV(esp,13552)=x2;
x2=x5;
x2=S_mulps(x2,MV(esi+edi,208));
MV(esp,13296)=x4;
MV(esp,13408)=x4;
x4=x5;
x4=S_mulps(x4,MV(esi+edi,224));
MV(esp,13536)=x3;
x3=MV(eax,0);
MV(esp,13584)=x1;
x1=MV(eax,16);
MV(esp,13648)=x0;
MV(esp,13696)=x0;
MV(esp,13712)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,32);
MV(esp,13760)=x1;
x1=S_addps(x1,x2);
MV(esp,13808)=x0;
x0=S_addps(x0,x4);
MV(esp,13664)=x2;
MV(eax,0)=x3;
MV(esp,13744)=x2;
x2=x5;
MV(eax,16)=x1;
MV(eax,32)=x0;
x2=S_mulps(x2,MV(esi+edi,240));
MV(esp,13776)=x1;
x1=x5;
MV(esp,13488)=x7;
MV(esp,13600)=x7;
MV(esp,13680)=x4;
MV(esp,13728)=x3;
MV(esp,13792)=x4;
MV(esp,13824)=x0;
MV(esp,13840)=x2;
x1=S_mulps(x1,MV(esi+edi,256));
x0=MV(ecx,0);
x5=S_mulps(x5,MV(esi+edi,272));
x4=MV(esp,64);
MV(esp,13888)=x2;
x2=S_addps(x2,x0);
MV(esp,13904)=x0;
x0=MV(ecx,16);
MV(esp,13856)=x1;
MV(esp,13936)=x1;
x1=S_addps(x1,x0);
MV(esp,13952)=x0;
x0=MV(ecx,32);
MV(ecx,0)=x2;
MV(ecx,16)=x1;
x4=S_movlhps(x4,x4);
MV(esp,13872)=x5;
x3=x4;
MV(esp,13984)=x5;
x5=S_addps(x5,x0);
MV(esp,13920)=x2;
x2=x4;
MV(esp,13968)=x1;
x1=x4;
MV(esp,14000)=x0;
MV(ecx,32)=x5;
x3=S_mulps(x3,MV(esi+edi,288));
x2=S_mulps(x2,MV(esi+edi,304));
x1=S_mulps(x1,MV(esi+edi,320));
x0=MV(eax,0);
MV(esp,14096)=x0;
MV(esp,14032)=x3;
MV(esp,14048)=x2;
MV(esp,14080)=x3;
x3=S_addps(x3,x0);
x0=MV(eax,16);
MV(esp,14128)=x2;
x2=S_addps(x2,x0);
MV(esp,14144)=x0;
x0=MV(eax,32);
MV(esp,14064)=x1;
MV(esp,14176)=x1;
x1=S_addps(x1,x0);
MV(eax,0)=x3;
MV(eax,16)=x2;
MV(esp,14160)=x2;
x2=x4;
MV(eax,32)=x1;
x2=S_mulps(x2,MV(esi+edi,336));
MV(esp,14208)=x1;
x1=x4;
x1=S_mulps(x1,MV(esi+edi,352));
x4=S_mulps(x4,MV(esi+edi,368));
MV(esp,14192)=x0;
x0=MV(ecx,0);
MV(esp,14224)=x2;
MV(esp,14272)=x2;
x2=S_addps(x2,x0);
MV(esp,14288)=x0;
x0=MV(ecx,16);
MV(esp,14240)=x1;
MV(esp,14320)=x1;
x1=S_addps(x1,x0);
MV(esp,14336)=x0;
x0=MV(ecx,32);
MV(esp,14016)=x5;
MV(esp,14112)=x3;
MV(esp,14256)=x4;
MV(esp,14304)=x2;
MV(esp,14352)=x1;
MV(esp,14368)=x4;
MV(esp,14384)=x0;
L108742f:;
x4=S_addps(x4,x0);
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x4;
L108743d:;
edx=M32(ebp,24);
ecx=M32(esp,48);
edi=M32(esp,60);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,48)=ecx;
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1083784;}
L108745a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1087460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1087460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
eax=M32(ecx,0);
M32(esp,4)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
esi=0;
eax=M32(eax,0);
M32(esp,20)=eax;
eax=M32(ebp,12);
M32(esp,36)=edi;
M32(esp,32)=esi;
eax=M32(eax,0);
M32(esp,16)=eax;
eax=M32(ebp,16);
edx=M32(eax,0);
eax=M32(ebp,20);
M32(esp,28)=edx;
edx=M32(ebp,24);
eax=M32(eax,0);
M32(esp,40)=eax;
eax=M32(edx,4);
ecx=M32(edx,0);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1087754;}
L10874b1:;
eax=M32(edx,8);
ecx=ecx+esi;
esi=M32(eax+ecx*4,0);
eax=M32(esp,40);
M32(esp,44)=esi;
edx=M32(eax+ecx*8,0);
eax=M32(eax+ecx*8,4);
ecx=esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=(edx+edx*2);
M32(esp,24)=eax;
eax=esi;
edx=M32(esp,24);
eax=eax+eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,36);
x7=MV(edx,32);
x6=MV(edx,16);
x5=MV(edx,0);
x1=x6;
x3=MV(edi,0);
edx=(esi+esi*2);
esi=M32(esp,16);
x0=x3;
x2=MV(edi,16);
x4=MV(edi,32);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x0=S_mulps(x0,MV(edx+esi,0));
x2=S_mulps(x2,MV(edx+esi,16));
x1=S_mulps(x1,MV(edx+esi,64));
x2=S_addps(x2,x0);
x0=x4;
x0=S_mulps(x0,MV(edx+esi,32));
x2=S_addps(x2,x0);
x0=x5;
x0=S_mulps(x0,MV(edx+esi,48));
x1=S_addps(x1,x0);
x0=x7;
x0=S_mulps(x0,MV(edx+esi,80));
esi=M32(esp,12);
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ecx+esi,32);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x2=MV(edi,16);
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
x1=S_addpd(x1,MV(ecx+esi,48));
esi=M32(esp,20);
x1=S_mulpd(x1,MV(esi+eax*8,0));
esi=M32(esp,16);
x2=S_mulps(x2,MV(edx+esi,112));
x6=S_mulps(x6,MV(edx+esi,160));
x5=S_mulps(x5,MV(edx+esi,144));
x3=S_mulps(x3,MV(edx+esi,96));
x4=S_mulps(x4,MV(edx+esi,128));
x7=S_mulps(x7,MV(edx+esi,176));
x6=S_addps(x6,x5);
esi=M32(esp,12);
x2=S_addps(x2,x3);
x0=S_cvtpd2ps(x0,x1);
x1=MV(ecx+esi,96);
x6=S_addps(x6,x7);
x2=S_addps(x2,x4);
x5=MV(ecx+esi,112);
esi=M32(esp,20);
MV(esp,48)=x0;
x2=S_addps(x2,x6);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
x1=S_addpd(x1,x5);
x1=S_mulpd(x1,MV(esi+eax*8,16));
x4=S_cvtpd2ps(x4,x1);
x6=MV(esp,48);
x0=x4;
x0=S_mulps(x0,x4);
x3=x6;
esi=M32(esp,12);
x3=S_mulps(x3,x6);
x2=(V){0,0,0,0};
eax=M32(esp,28);
x3=S_addps(x3,x0);
x0=x3;
x0=S_cmpps(x0,x2,1);
x2=MV(0x399a910u,0);
x1=S_rsqrtps(x1,x3);
x2=S_xorps(x2,x1);
x2=S_andps(x2,x0);
x0=S_cvtpd2ps(x0,MV(ecx+esi,16));
x2=S_xorps(x2,x1);
x1=MV(0x37d63c0u,0);
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x0=S_cmpps(x0,x3,1);
x2=S_xorps(x2,x1);
x2=S_andps(x2,x0);
x0=S_cvtpd2ps(x0,MV(ecx+esi,48));
x2=S_xorps(x2,x1);
x1=S_minps(x1,x2);
x6=S_mulps(x6,x1);
x1=S_mulps(x1,x4);
x3=x6;
x3=S_subps(x3,x0);
x0=S_cvtps2pd(x0,x6);
x4=x1;
x3=S_movlhps(x3,x3);
MV(ecx+esi,48)=x0;
x2=x3;
x0=S_cvtpd2ps(x0,x5);
x4=S_subps(x4,x0);
x0=S_cvtps2pd(x0,x1);
x1=x3;
x4=S_movlhps(x4,x4);
MV(ecx+esi,112)=x0;
x0=x3;
x1=S_mulps(x1,MV(edx+eax,16));
ecx=M32(esp,24);
x0=S_mulps(x0,MV(edx+eax,32));
esi=M32(esp,44);
x2=S_mulps(x2,MV(edx+eax,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_addps(x1,MV(edi,16));
x0=S_addps(x0,MV(edi,32));
x2=S_addps(x2,MV(edi,0));
MV(edi,0)=x2;
MV(edi,16)=x1;
MV(edi,32)=x0;
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(edx+eax,48));
x2=x4;
x0=S_mulps(x0,MV(edx+eax,64));
x3=S_mulps(x3,MV(edx+eax,80));
eax=(esi+esi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_addps(x1,MV(ecx,0));
x0=S_addps(x0,MV(ecx,16));
eax=eax+M32(esp,28);
x3=S_addps(x3,MV(ecx,32));
MV(ecx,0)=x1;
MV(ecx,16)=x0;
MV(ecx,32)=x3;
x2=S_mulps(x2,MV(eax,0));
x1=x4;
x1=S_mulps(x1,MV(eax,16));
x0=x4;
x0=S_mulps(x0,MV(eax,32));
x2=S_addps(x2,MV(edi,0));
x1=S_addps(x1,MV(edi,16));
x0=S_addps(x0,MV(edi,32));
MV(edi,0)=x2;
MV(edi,16)=x1;
MV(edi,32)=x0;
x1=x4;
x1=S_mulps(x1,MV(eax,48));
x0=x4;
edx=M32(ebp,24);
x0=S_mulps(x0,MV(eax,64));
esi=M32(esp,32);
x4=S_mulps(x4,MV(eax,80));
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(esp,36);
x1=S_addps(x1,MV(ecx,0));
x0=S_addps(x0,MV(ecx,16));
M32(esp,32)=esi;
x4=S_addps(x4,MV(ecx,32));
MV(ecx,0)=x1;
MV(ecx,16)=x0;
MV(ecx,32)=x4;
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10874b1;}
L1087754:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1087760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1087760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
eax=M32(ecx,0);
M32(esp,12)=eax;
eax=M32(edx,0);
edx=M32(ebp,24);
M32(esp,36)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(esp,12)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(esp,8)=eax;
eax=M32(ebp,16);
esi=M32(eax,0);
eax=M32(ebp,20);
M32(esp,32)=esi;
esi=0;
M32(esp,36)=esi;
eax=M32(eax,0);
M32(esp,40)=eax;
eax=M32(edx,4);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1087b7f;}
L10877b1:;
eax=M32(edx,8);
ecx=ecx+esi;
edi=M32(eax+ecx*4,0);
eax=M32(esp,40);
M32(esp,28)=edi;
edx=M32(eax+ecx*8,0);
eax=M32(eax+ecx*8,4);
ecx=edi;
ecx=ecx+ecx;
esi=(eax+eax*2);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(edx+edx*2);
esi=esi+M32(esp,44);
edx=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,44);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x6=MV(esi,16);
x7=MV(esi,32);
x1=x6;
x5=MV(esi,0);
x3=MV(eax,0);
x2=MV(eax,16);
x0=x3;
x4=MV(eax,32);
M32(esp,24)=esi;
esi=(edi+edi*2);
edi=M32(esp,8);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,16)=eax;
eax=M32(esp,12);
x0=S_mulps(x0,MV(esi+edi,0));
x2=S_mulps(x2,MV(esi+edi,16));
x1=S_mulps(x1,MV(esi+edi,64));
x2=S_addps(x2,x0);
x0=x4;
x0=S_mulps(x0,MV(esi+edi,32));
x2=S_addps(x2,x0);
x0=x5;
x0=S_mulps(x0,MV(esi+edi,48));
x1=S_addps(x1,x0);
x0=x7;
x0=S_mulps(x0,MV(esi+edi,80));
edi=M32(esp,20);
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(edx+edi,32);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
x1=S_addpd(x1,MV(edx+edi,48));
x1=S_mulpd(x1,MV(eax+ecx*8,0));
eax=M32(esp,16);
x2=MV(eax,16);
eax=M32(esp,8);
x0=S_cvtpd2ps(x0,x1);
x2=S_mulps(x2,MV(esi+eax,112));
x1=x6;
x6=MV(edx+edi,112);
x1=S_mulps(x1,MV(esi+eax,160));
MV(esp,48)=x0;
x0=x3;
x0=S_mulps(x0,MV(esi+eax,96));
MV(esp,64)=x6;
x2=S_addps(x2,x0);
x0=x4;
x0=S_mulps(x0,MV(esi+eax,128));
x2=S_addps(x2,x0);
x0=x5;
x0=S_mulps(x0,MV(esi+eax,144));
x1=S_addps(x1,x0);
x0=x7;
x0=S_mulps(x0,MV(esi+eax,176));
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(edx+edi,96);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x0=S_cvtps2pd(x0,x0);
eax=M32(esp,12);
edi=M32(esp,28);
edi=edi+0x2u;
x1=S_subpd(x1,x0);
x1=S_addpd(x1,x6);
x6=MV(esp,48);
x1=S_mulpd(x1,MV(eax+ecx*8,16));
eax=(edi+edi*2);
edi=M32(esp,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,8);
x2=MV(edi,16);
x2=S_mulps(x2,MV(eax,16));
edi=M32(esp,24);
x3=S_mulps(x3,MV(eax,0));
x5=S_mulps(x5,MV(eax,48));
x0=MV(edi,16);
x0=S_mulps(x0,MV(eax,64));
x2=S_addps(x2,x3);
x4=S_mulps(x4,MV(eax,32));
x3=x6;
x7=S_cvtpd2ps(x7,x1);
x1=MV(edi,32);
x0=S_addps(x0,x5);
x1=S_mulps(x1,MV(eax,80));
x2=S_addps(x2,x4);
eax=M32(esp,20);
edi=M32(esp,12);
x3=S_mulps(x3,x6);
x0=S_addps(x0,x1);
x5=MV(edx+eax,176);
x1=MV(edx+eax,160);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,78);
x0=S_addps(x0,x2);
x2=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
x1=S_subpd(x1,x0);
x0=x7;
x1=S_addpd(x1,x5);
x0=S_mulps(x0,x7);
x1=S_mulpd(x1,MV(edi+ecx*8,32));
x3=S_addps(x3,x0);
x4=S_cvtpd2ps(x4,x1);
x0=x4;
x0=S_mulps(x0,x4);
x3=S_addps(x3,x0);
x0=x3;
x0=S_cmpps(x0,x2,1);
x2=MV(0x399a910u,0);
x1=S_rsqrtps(x1,x3);
x2=S_xorps(x2,x1);
x2=S_andps(x2,x0);
x0=S_cvtpd2ps(x0,MV(edx+eax,16));
x2=S_xorps(x2,x1);
x1=MV(0x37d63c0u,0);
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x0=S_cmpps(x0,x3,1);
x2=S_xorps(x2,x1);
x3=x1;
x2=S_andps(x2,x0);
x0=S_cvtpd2ps(x0,MV(edx+eax,48));
x2=S_xorps(x2,x1);
x3=S_minps(x3,x2);
x6=S_mulps(x6,x3);
x1=x3;
x1=S_mulps(x1,x7);
MV(esp,48)=x6;
x6=S_subps(x6,x0);
x0=S_cvtps2pd(x0,v_q(M64(esp,48)));
x7=x1;
x6=S_movlhps(x6,x6);
MV(edx+eax,48)=x0;
x0=S_cvtpd2ps(x0,MV(esp,64));
x7=S_subps(x7,x0);
x0=S_cvtps2pd(x0,x1);
x7=S_movlhps(x7,x7);
MV(edx+eax,112)=x0;
ecx=M32(esp,16);
x2=x6;
x3=S_mulps(x3,x4);
x1=x6;
x0=S_cvtpd2ps(x0,x5);
x4=x3;
x4=S_subps(x4,x0);
x0=S_cvtps2pd(x0,x3);
x4=S_movlhps(x4,x4);
MV(edx+eax,176)=x0;
x0=x6;
eax=M32(esp,32);
edx=M32(esp,24);
x1=S_mulps(x1,MV(esi+eax,16));
x0=S_mulps(x0,MV(esi+eax,32));
x2=S_mulps(x2,MV(esi+eax,0));
x1=S_addps(x1,MV(ecx,16));
x0=S_addps(x0,MV(ecx,32));
x2=S_addps(x2,MV(ecx,0));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(esi+eax,48));
x2=x7;
x0=S_mulps(x0,MV(esi+eax,64));
x6=S_mulps(x6,MV(esi+eax,80));
x1=S_addps(x1,MV(edx,0));
x0=S_addps(x0,MV(edx,16));
x6=S_addps(x6,MV(edx,32));
MV(edx,0)=x1;
MV(edx,16)=x0;
MV(edx,32)=x6;
x2=S_mulps(x2,MV(esi+eax,96));
x1=x7;
x1=S_mulps(x1,MV(esi+eax,112));
x0=x7;
x0=S_mulps(x0,MV(esi+eax,128));
x2=S_addps(x2,MV(ecx,0));
x1=S_addps(x1,MV(ecx,16));
x0=S_addps(x0,MV(ecx,32));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x7;
x0=x7;
x1=S_mulps(x1,MV(esi+eax,144));
x2=x4;
x0=S_mulps(x0,MV(esi+eax,160));
x7=S_mulps(x7,MV(esi+eax,176));
eax=M32(esp,28);
x1=S_addps(x1,MV(edx,0));
x0=S_addps(x0,MV(edx,16));
eax=eax+0x2u;
x7=S_addps(x7,MV(edx,32));
MV(edx,0)=x1;
eax=(eax+eax*2);
MV(edx,16)=x0;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,32);
x1=x4;
MV(edx,32)=x7;
x0=x4;
x1=S_mulps(x1,MV(eax,16));
x0=S_mulps(x0,MV(eax,32));
x2=S_mulps(x2,MV(eax,0));
x1=S_addps(x1,MV(ecx,16));
x0=S_addps(x0,MV(ecx,32));
x2=S_addps(x2,MV(ecx,0));
MV(ecx,0)=x2;
MV(ecx,16)=x1;
MV(ecx,32)=x0;
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(eax,48));
x0=S_mulps(x0,MV(eax,64));
x4=S_mulps(x4,MV(eax,80));
x1=S_addps(x1,MV(edx,0));
x0=S_addps(x0,MV(edx,16));
x4=S_addps(x4,MV(edx,32));
esi=M32(esp,36);
MV(edx,0)=x1;
{u32 a=esi;u32 r=a+1;esi=r;}
MV(edx,16)=x0;
M32(esp,36)=esi;
MV(edx,32)=x4;
edx=M32(ebp,24);
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10877b1;}
L1087b7f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1087b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1087b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0xcu;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x3ef72b4u,0);
M32(esi,0)=eax;
M64(esi,8)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1087bcf;}
L1087bb3:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1087bba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1087bcf;}
L1087bbe:;
ecx=M32(0x3ef72b4u,0);
edx=(esp+8);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1087bcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1087bda;
L1087bcf:;
CP(0x1087bd4)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(esp,8)=v_lo64(x0);
L1087bda:;
eax=M32(esp,8);
ecx=M32(esp,12);
M32(esi,8)=eax;
eax=esi;
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;g_x2=x2;return eax;
}
u32 f_1087c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fr=0;double da=0,db=0;
L1087c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1087c44;}
L1087c29:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1087c30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1087c44;}
L1087c34:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1087c42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1087c4e;
L1087c44:;
CP(0x1087c49)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x18u,0)=v_lo64(x0);
L1087c4e:;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x18u);
ecx=(ebp-0x20u);
CP(0x1087c5d)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
ecx=M32(edi,0);
esp=esp+0x4u;
ecx=ecx+0x8u;
x1=v_q(M64(eax,0));
eax=(ebp-0x18u);
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
{double a=v_g(x1),b=MD(ecx,0);da=a;db=b;}
M64(ebp-0x18u,0)=v_lo64(x1);
M64(ebp-0x20u,0)=v_lo64(x1);
if((da>db)){eax=ecx;}
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
esi=M32(edi,0);
edx=M32(esi,20);
ecx=M32(esi,16);
CP(0x1087ca2)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=x0;
ecx=M32(ebp-0xcu,0);
x1=S_mulsd(x1,v_q(M64(esi,0)));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=S_addsd(x1,v_q(M64(ebp-0x20u,0)));
x1=S_divsd(x1,x0);
M64(esi,0)=v_lo64(x1);
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(eax+16);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(eax+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1087ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1087ce0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ced010u;
esp-=4;M32(esp,0)=0x380f8b8u;
SG(edi);CP(0x1087cf8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1087d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1087d00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ced014u;
esp-=4;M32(esp,0)=0x380f8d4u;
SG(edi);CP(0x1087d18)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1087d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1087d20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d05514u;
esp-=4;M32(esp,0)=0x380f9a8u;
SG(edi);CP(0x1087d38)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1087d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1087d40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d05524u;
esp-=4;M32(esp,0)=0x380f9ccu;
SG(edi);CP(0x1087d58)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1087d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1087d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec870u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
M32(ecx,0)=0x0u;
x1=(V){0,0,0,0};
M32(ecx,4)=0x0u;
eax=ecx;
M32(ecx,8)=0x0u;
M8(ecx,12)=0x0u;
M32(ecx,16)=0x10u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M8(ecx,32)=0x0u;
M32(ecx,36)=0x10u;
x0=v_q(M64(0x3990e78u,0));
M32(ecx,40)=0x0u;
M32(ecx,48)=0x0u;
M8(ecx,52)=0x1u;
M32(ecx,56)=0x10u;
M32(ecx,44)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,68)=0x0u;
M8(ecx,72)=0x1u;
M32(ecx,76)=0x10u;
M32(ecx,64)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,88)=0x0u;
M8(ecx,92)=0x1u;
M32(ecx,96)=0x10u;
M32(ecx,84)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M8(ecx,128)=0x1u;
M64(ecx,136)=v_lo64(x1);
M64(ecx,144)=v_lo64(x0);
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M64(ecx,160)=v_lo64(x1);
M64(ecx,168)=v_lo64(x0);
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M64(ecx,184)=v_lo64(x1);
M64(ecx,192)=v_lo64(x0);
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1087ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1087ed0:;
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
esp-=4;M32(esp,0)=0x275c49fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M8(edi,12)=0x1u;
M32(edi,16)=0x10u;
M32(edi,4)=0x0u;
M32(ebp-0x4u,0)=0x2u;
M32(edi,20)=0x0u;
M32(edi,28)=0x0u;
M8(edi,32)=0x1u;
M32(edi,36)=0x10u;
M32(edi,24)=0x0u;
M32(edi,40)=0x0u;
M32(edi,48)=0x0u;
M8(edi,52)=0x1u;
M32(edi,56)=0x10u;
M32(edi,44)=0x0u;
M32(edi,60)=0x0u;
M32(edi,68)=0x0u;
M8(edi,72)=0x1u;
M32(edi,76)=0x10u;
M32(edi,64)=0x0u;
eax=(edi+80);
M32(eax,0)=0x0u;
M32(ebp-0xd0u,0)=eax;
M32(eax,8)=0x0u;
M8(eax,12)=0x1u;
M32(eax,16)=0x10u;
M32(eax,4)=0x0u;
eax=M32(ebx,32);
x1=(V){0,0,0,0};
M8(ebp-0x4u,0)=0xeu;
x0=v_q(M64(0x3990e78u,0));
M32(edi,108)=eax;
eax=M32(g_fs,44);
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,112)=0x0u;
ecx=M32(eax,0);
M8(edi,128)=0x0u;
M64(edi,136)=v_lo64(x1);
M64(edi,144)=v_lo64(x0);
M32(edi,152)=0x0u;
M32(edi,156)=0x0u;
M64(edi,160)=v_lo64(x1);
M64(edi,168)=v_lo64(x0);
M32(edi,176)=0x0u;
M32(edi,180)=0x0u;
M64(edi,184)=v_lo64(x1);
M64(edi,192)=v_lo64(x0);
M32(edi,200)=0x0u;
M32(edi,204)=0x0u;
eax=M32(0x42c44e8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1088fac;}
L108806d:;
{u32 t=M32(0x42c44f4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
{u32 t=M32(0x42c44f0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1088084)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(0x3ef6784u,0);
eax=esi;
edx=M32(0x3ef6780u,0);
ecx=edx;
M32(edi,212)=esi;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebx,8);
M32(edi,208)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(0x3ef6780u,0)=ecx;
M32(0x3ef6784u,0)=eax;
esi=M32(esi,4);
{u32 a=esi,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108810a;}
L10880bc:;
ecx=(esi+esi*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x12u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108810a;}
L10880ca:;
edx=M32(edi,36);
SG(ebx);CP(0x10880d2)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108810a;}
L10880d9:;
ecx=M32(edi,24);
ecx=(ecx+ecx*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x10880ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088101;}
L10880f5:;
M8(ebp-0x4u,0)=0x13u;
ecx=M32(edi,20);
SG(ebx);CP(0x1088101)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088101:;
eax=M32(ebp-0x1cu,0);
M32(edi,20)=eax;
M32(edi,28)=esi;
L108810a:;
esi=M32(ebx,8);
esi=M32(esi,44);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088160;}
L1088115:;
ecx=(esi+esi*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1088160;}
L1088123:;
edx=M32(edi,16);
SG(ebx);CP(0x108812b)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1088160;}
L1088132:;
ecx=M32(edi,4);
ecx=(ecx+ecx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1088144)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088158;}
L108814d:;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(edi,0);
SG(ebx);CP(0x1088158)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088158:;
eax=M32(ebp-0x1cu,0);
M32(edi,0)=eax;
M32(edi,8)=esi;
L1088160:;
esi=M32(ebx,8);
esi=M32(esi,4);
{u32 a=esi,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10881b7;}
L108816b:;
ecx=(esi*8);
M8(ebp-0x4u,0)=0x16u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10881b7;}
L108817a:;
edx=M32(edi,76);
SG(ebx);CP(0x1088182)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10881b7;}
L1088189:;
ecx=M32(edi,64);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1088199)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10881ae;}
L10881a2:;
M8(ebp-0x4u,0)=0x17u;
ecx=M32(edi,60);
SG(ebx);CP(0x10881ae)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10881ae:;
eax=M32(ebp-0x1cu,0);
M32(edi,60)=eax;
M32(edi,68)=esi;
L10881b7:;
esi=M32(ebx,8);
ecx=(ebp-0xccu);
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
esi=M32(esi,4);
esp-=4;M32(esp,0)=esi;
M8(ebp-0xc0u,0)=0x1u;
M32(ebp-0xbcu,0)=0x10u;
SG(ebx);CP(0x10881f8)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0xc8u,0)=esi;
eax=M32(ebx,8);
ecx=(ebp-0xb8u);
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
esi=M32(eax,44);
esp-=4;M32(esp,0)=esi;
M8(ebp-0xacu,0)=0x1u;
M32(ebp-0xa8u,0)=0x10u;
SG(ebx);CP(0x108823f)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0xb4u,0)=esi;
eax=M32(ebx,8);
ecx=(ebp-0xa4u);
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
esi=M32(eax,4);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x98u,0)=0x1u;
M32(ebp-0x94u,0)=0x10u;
SG(ebx);CP(0x1088286)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0xa0u,0)=esi;
eax=M32(ebx,8);
ecx=(ebp-0x80u);
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
esi=M32(eax,44);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=0x10u;
SG(ebx);CP(0x10882bb)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0x7cu,0)=esi;
edx=M32(ebx,8);
M8(ebp-0x4u,0)=0x1bu;
esi=M32(ebp-0xc4u,0);
eax=M32(edx,4);
{u32 a=M32(edi,28),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L10882d7:;
ecx=M32(edx,44);
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L10882e3:;
{u32 a=M32(edi,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L10882ec:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L10882f4:;
{u32 a=M32(ebp-0xb0u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L1088300:;
{u32 a=M32(ebp-0x9cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L108830c:;
{u32 a=M32(ebp-0x78u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088f0e;}
L1088315:;
eax=M32(ebx,8);
esi=0;
M8(edi,128)=0x0u;
ecx=0;
edx=M32(edx,0);
M32(ebp-0x5cu,0)=0x0u;
eax=M32(eax,4);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x34u,0)=edx;
eax=(eax+eax*4);
eax=(edx+eax*4);
M32(ebp-0x58u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10887a7;}
L1088349:;
edi=M32(ebx,12);

L1088350:;
esi=M32(edx,0);
ecx=M32(ebp-0xccu,0);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x3cu,0)=0x7fffffffu;
M32(ecx+esi*4,0)=eax;
eax=M32(edi,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(u8)eax;
ecx=(eax+1);
ecx=ecx*eax;
eax=M32(ebx,20);
edx=M32(eax,0);
eax=M32(ebx,24);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x5cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx+esi*8,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L10883a4;}
L1088390:;
eax=M32(ebx,24);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x1cu,0);
M32(ebp-0x44u,0)=x0[0];
goto L10883ab;
L10883a4:;
M32(ebp-0x44u,0)=0x3f800000u;
L10883ab:;
edx=M32(edx+esi*8,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L10883c4;}
L10883b3:;
eax=M32(ebx,24);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
goto L10883cb;
L10883c4:;
M32(ebp-0x40u,0)=0x3f800000u;
L10883cb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=M32(ebp-0x34u,0);
M8(ebp-0x4cu,0)=(u8)eax;
eax=M32(ebx,16);
eax=M32(eax,0);
eax=M32(eax+esi*4,0);
M32(ebp-0x50u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x48u,0)=eax;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L10883f5;}
L10883ea:;
eax=M32(ebx,28);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x3cu,0)=eax;
L10883f5:;
edx=M32(ebp-0x28u,0);
ecx=M32(edx,28);
{u32 a=ecx,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088497;}
L1088404:;
{u32 a=M32(edx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
edi=M32(ebx,12);
ecx=0x2u;
if((fa!=fb)){ecx=eax;}
eax=M32(edx,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108842a;}
L1088421:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088421;}
L1088427:;
M32(ebp-0x20u,0)=ecx;
L108842a:;
{u32 a=ecx,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088497;}
L108842f:;
eax=M32(edx,36);
ecx=(ecx+ecx*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x21u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1088444;}
L1088440:;
eax=0;
goto L108844e;
L1088444:;
edx=eax;
SG(ebx);CP(0x108844b)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x28u,0);
L108844e:;
M32(ebp-0x18u,0)=eax;
M8(ebp-0x4u,0)=0x1bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1088497;}
L1088459:;
ecx=M32(edx,24);
ecx=(ecx+ecx*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x108846c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0xcu;
{u32 a=M32(edx,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108848b;}
L1088478:;
M8(ebp-0x4u,0)=0x22u;
ecx=M32(edx,20);
SG(ebx);CP(0x1088484)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1bu;
edx=M32(ebp-0x28u,0);
L108848b:;
eax=M32(ebp-0x18u,0);
M32(edx,20)=eax;
eax=M32(ebp-0x20u,0);
M32(edx,28)=eax;
L1088497:;
eax=M32(edx,24);
x0=MV(ebp-0x50u,0);
M32(ebp-0x30u,0)=0x0u;
ecx=(eax+eax*2);
eax=M32(edx,20);
MV(eax+ecx*8,0)=x0;
x0=v_q(M64(ebp-0x40u,0));
M64(eax+ecx*8,16)=v_lo64(x0);
eax=M32(ebp-0x34u,0);
{u32 t=(edx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(eax,4);
edx=M32(eax,8);
eax=M32(ebx,8);
eax=M32(eax,40);
ecx=(eax+ecx*8);
eax=(ecx+edx*8);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x60u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10886c7;}
L10884e0:;
{u32 a=esi,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x2u);
M8(ebp-0x11u,0)=(u8)eax;

L10884f0:;
eax=M32(ecx,4);
edx=M32(ebp-0xb8u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=0x7fffffffu;
M32(edx+eax*4,0)=ecx;
ecx=M32(edi,0);
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x80u,0);
edx=M8(ecx+esi,0);
eax=M32(eax,0);
eax=M8(ecx+eax,0);
ecx=M32(ebp-0x20u,0);
edx=edx*eax;
eax=M32(ecx,4);
{u32 t=(ebp-0x38u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x30u,0);
M32(edi+eax*4,0)=edx;
edi=M32(ebx,12);
edx=M32(ecx,0);
eax=M32(edi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
M8(ebp-0x51u,0)=(u8)eax;
eax=(u8)eax;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,20);
ecx=M32(eax,0);
eax=M32(ecx+edx*8,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx+esi*8,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ecx+edx*8,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088559;}
L1088553:;
M8(ebp-0x48u,0)=0x2u;
goto L1088593;
L1088559:;
ecx=M32(ecx+esi*8,4);
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088568;}
L1088562:;
M8(ebp-0x48u,0)=0x0u;
goto L1088590;
L1088568:;
eax=M32(ebx,20);
edi=M32(eax,0);
eax=M32(ebp-0x2cu,0);
edi=M32(edi+edx*8,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edi;
edi=M32(ebx,12);
if((fa!=fb)){goto L1088587;}
L108857e:;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x48u,0)=0x1u;
goto L1088593;
L1088587:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10885c8;}
L108858c:;
M8(ebp-0x48u,0)=0x3u;
L1088590:;
M32(ebp-0x2cu,0)=ecx;
L1088593:;
eax=M32(ebx,24);
{u32 a=edx,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=M32(eax,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp-0x11u,0));
M8(ebp-0x47u,0)=(u8)ecx;
x0=v_d(M32(eax+edi*4,0));
edi=M32(ebx,12);
M32(ebp-0x3cu,0)=x0[0];
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10885df;}
L10885b8:;
eax=M32(ebx,28);
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x4cu,0)=eax;
goto L10885df;
L10885c8:;
{u32 a=edx,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x48u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(ebp-0x3cu,0)=0x3f800000u;
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x11u,0));
M8(ebp-0x47u,0)=(u8)eax;
L10885df:;
eax=M32(edi,0);
eax=M8(eax+esi,0);
M8(ebp-0x45u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x51u,0));
M8(ebp-0x46u,0)=(u8)eax;
eax=M32(ebx,16);
ecx=M32(eax,0);
eax=M32(ecx+esi*4,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ecx+edx*4,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ecx,8);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088698;}
L108860e:;
edx=(eax+1);
edi=0x2u;
eax=eax+eax;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1088629;}
L1088623:;
edi=edi+edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088623;}
L1088629:;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088695;}
L108862e:;
edx=M32(ecx,16);
eax=(edi+edi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M8(ebp-0x4u,0)=0x23u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1088643;}
L108863f:;
edx=0;
goto L108864f;
L1088643:;
ecx=eax;
SG(ebx);CP(0x108864a)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
edx=eax;
L108864f:;
M32(ebp-0x18u,0)=edx;
M8(ebp-0x4u,0)=0x1bu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1088695;}
L108865a:;
ecx=M32(ecx,4);
eax=M32(ebp-0x28u,0);
ecx=(ecx+ecx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x108866f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0xcu;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108868d;}
L108867b:;
M8(ebp-0x4u,0)=0x24u;
ecx=M32(ecx,0);
SG(ebx);CP(0x1088686)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(ebp-0x28u,0);
L108868d:;
eax=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
M32(ecx,8)=edi;
L1088695:;
edi=M32(ebx,12);
L1088698:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
x0=MV(ebp-0x4cu,0);
edx=(eax+eax*4);
eax=M32(ebp-0x3cu,0);
MV(ecx+edx*4,0)=x0;
M32(ecx+edx*4,16)=eax;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x8u;
M32(ebp-0x20u,0)=ecx;
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10884f0;}
L10886c7:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0xa4u,0);
edx=M32(ebp-0x34u,0);
M32(eax+esi*4,0)=ecx;
eax=(ecx+1);
esi=M32(ebp-0x28u,0);
eax=eax*ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax+M32(edi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x6cu,0)=(u8)eax;
eax=M32(esi,68);
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088776;}
L10886f9:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108871a;}
L1088711:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088711;}
L1088717:;
M32(ebp-0x20u,0)=ecx;
L108871a:;
{u32 a=ecx,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088776;}
L108871f:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x25u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108872e;}
L108872a:;
eax=0;
goto L1088736;
L108872e:;
edx=M32(esi,76);
SG(ebx);CP(0x1088736)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088736:;
M32(ebp-0x18u,0)=eax;
M8(ebp-0x4u,0)=0x1bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1088776;}
L1088741:;
ecx=M32(esi,64);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1088751)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108876a;}
L108875a:;
M8(ebp-0x4u,0)=0x26u;
ecx=M32(esi,60);
SG(ebx);CP(0x1088766)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1bu;
L108876a:;
eax=M32(ebp-0x18u,0);
M32(esi,60)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,68)=eax;
L1088776:;
edx=M32(esi,64);
ecx=M32(esi,60);
eax=M32(ebp-0x6cu,0);
M32(ecx+edx*8,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ecx+edx*8,4)=eax;
edx=M32(ebp-0x34u,0);
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+0x14u;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088350;}
L108879e:;
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x24u,0);
L10887a7:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+80);
SG(ebx);CP(0x10887b0)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(edi,88),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
M8(edi,128)=(u8)eax;
if((ca>=cb)){goto L108882b;}
L10887c1:;
{u32 a=M32(ebp-0x78u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,108)=0x0u;
if((fa<=fb)){goto L10887da;}
L10887ce:;
M8(ebp-0x4u,0)=0x27u;
ecx=M32(ebp-0x80u,0);
SG(ebx);CP(0x10887da)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10887da:;
{u32 a=M32(ebp-0x9cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10887f2;}
L10887e3:;
M8(ebp-0x4u,0)=0x28u;
ecx=M32(ebp-0xa4u,0);
SG(ebx);CP(0x10887f2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10887f2:;
{u32 a=M32(ebp-0xb0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108880a;}
L10887fb:;
M8(ebp-0x4u,0)=0x29u;
ecx=M32(ebp-0xb8u,0);
SG(ebx);CP(0x108880a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108880a:;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088822;}
L1088813:;
M8(ebp-0x4u,0)=0x2au;
ecx=M32(ebp-0xccu,0);
SG(ebx);CP(0x1088822)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088822:;
M8(ebp-0x4u,0)=0x2bu;
goto L1088f75;
L108882b:;
eax=(ebp-0x58u);
M32(ebp-0x58u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+80);
SG(ebx);CP(0x108883f)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x5cu,0);
edx=0;
M32(edi,104)=eax;
x1=(V){0,0,0,0};
eax=(edi+116);
M32(edi,100)=esi;
M32(ebp-0xdcu,0)=eax;
eax=(edi+120);
M32(ebp-0xe4u,0)=eax;
eax=M32(ebx,8);
M32(edi,112)=edx;
M32(edi,116)=edx;
M32(edi,120)=edx;
M32(edi,124)=edx;
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x38u,0)=esi;
eax=(eax+eax*4);
eax=(esi+eax*4);
M32(ebp-0xe8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088af5;}
L108888a:;

L1088890:;
eax=M32(esi,0);
ecx=M32(ebp-0xa4u,0);
ecx=M32(ecx+eax*4,0);
eax=M32(ebp-0xd0u,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0xe0u,0)=ecx;
eax=M32(eax,0);
edi=(eax+edx*4);
eax=(ecx+1);
M32(ebp-0xd4u,0)=edi;
M32(ebp-0x64u,0)=eax;
eax=eax*ecx;
ecx=M32(esi,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebx,8);
M32(ebp-0x68u,0)=edx;
edx=M32(esi,8);
eax=M32(eax,40);
eax=(eax+ecx*8);
ecx=(eax+edx*8);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x60u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088951;}
L10888e1:;
ecx=M32(eax,0);
edx=M32(ebp-0xccu,0);
eax=M32(eax,4);
M32(ebp-0x24u,0)=0x0u;
esi=M32(edx+ecx*4,0);
edx=M32(ebp-0x80u,0);
eax=M32(edx+eax*4,0);
M32(ebp-0x58u,0)=eax;
edx=(eax+1);
edx=edx*eax;
eax=M32(ebx,12);
eax=M32(eax,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088940;}
L1088912:;
eax=M32(ebp-0x24u,0);
edx=edx+M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
ecx=eax;

L1088920:;
eax=(esi+esi);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1088920;}
L108892d:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,0);
eax=M32(ebx,12);
eax=M32(eax,0);
eax=M8(ecx+eax,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088912;}
L1088940:;
eax=M32(ebp-0x20u,0);
eax=eax+0x8u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10888e1;}
L108894e:;
esi=M32(ebp-0x38u,0);
L1088951:;
eax=M32(esi,12);
edx=M32(esi,16);
ecx=(eax+eax*4);
eax=M32(ebx,8);
eax=M32(eax,60);
ecx=(eax+ecx*4);
eax=(edx+edx*4);
M32(ebp-0x24u,0)=ecx;
eax=(ecx+eax*4);
M32(ebp-0xd8u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088a48;}
L108897a:;
eax=M32(ebx,12);
edi=M32(eax,0);

L1088980:;
eax=M32(ecx,16);
edx=M32(ebp-0xb8u,0);
M32(ebp-0x2cu,0)=0x0u;
esi=M32(edx+eax*4,0);
edx=M32(ebp-0x80u,0);
eax=M32(ecx,8);
esi=esi+M32(ebp-0x5cu,0);
eax=M32(edx+eax*4,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ecx,12);
edx=M32(edx+eax*4,0);
eax=M32(ecx,4);
M32(ebp-0x20u,0)=edx;
{u8 a=M8(edi+eax,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088a33;}
L10889b8:;
ecx=M32(ecx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=edi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x34u,0)=edx;
L10889c3:;
M32(ebp-0x30u,0)=eax;
edx=0;
eax=M32(ebp-0x18u,0);
{u8 a=M8(eax+ecx,0),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((fa<=fb)){goto L1088a0f;}
L10889d3:;
eax=M32(ebp-0x34u,0);
eax=eax*M32(ebp-0x20u,0);
ecx=M32(ebp-0xd4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(ebp-0x58u,0);
ecx=(ecx+eax*4);
L10889e8:;
edi=M32(ebx,12);
eax=(esi+esi);
M32(ecx,0)=eax;
ecx=(ecx+4);
eax=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(edi,0);
eax=M32(eax,0);
M32(ebp-0x60u,0)=eax;
eax=M8(edi+eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10889e8;}
L1088a07:;
ecx=M32(ebp-0x60u,0);
eax=edi;
M32(ebp-0x30u,0)=edi;
L1088a0f:;
edx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=M32(eax,4);
eax=M8(edx+eax,0);
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca<cb)){goto L10889c3;}
L1088a30:;
ecx=M32(ebp-0x24u,0);
L1088a33:;
ecx=ecx+0x14u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xd8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088980;}
L1088a45:;
esi=M32(ebp-0x38u,0);
L1088a48:;
ecx=M32(esi,0);
eax=M32(ebx,12);
edx=M32(ebp-0x64u,0);
edx=edx*M32(ebp-0x1cu,0);
eax=M32(eax,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(u8)eax;
esi=edi;
esi=esi*M32(ebp-0x1cu,0);
eax=(edi+1);
ecx=(edi+2);
ecx=ecx*eax;
eax=0xaaaaaaabu;
esi=esi+edx;
esi=esi*edi;
ecx=ecx*edi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x28u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+edx;
edi=edi*ecx;
edx=M32(ebp-0xdcu,0);
{u32 t=(eax+112),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebp-0x64u);
esi=M32(ebp-0x38u,0);
{u32 a=M32(edx,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x64u,0)=edi;
if((ca>=cb)){eax=edx;}
edi=M32(ebp-0x28u,0);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=(ebp-0xe0u);
edx=M32(ebp-0xe4u,0);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edx;}
esi=esi+0x14u;
M32(ebp-0x38u,0)=esi;
eax=M32(eax,0);
M32(edx,0)=eax;
edx=M32(ebp-0x68u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x1=S_addss(x1,v_d(M32(edi,124)));
M32(edi,124)=x1[0];
{u32 a=esi,b=M32(ebp-0xe8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088890;}
L1088af5:;
eax=M32(ebx,8);
eax=M32(eax,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(edi,124)=x1[0];
{u8 a=M8(0x3d05514u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088d98;}
L1088b29:;
eax=M32(edi,4);
ecx=0;
esi=M32(edi,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
eax=(eax+eax*4);
eax=(esi+eax*4);
M32(ebp-0x68u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088b79;}
L1088b47:;
edi=0;

L1088b50:;
eax=M8(esi,6);
edx=ecx;
ecx=M8(esi,7);
ecx=ecx*eax;
edi=edi+ecx;
ecx=ecx+edx;
{u8 a=M8(esi,4),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
esi=esi+0x14u;
{u32 a=esi,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088b50;}
L1088b70:;
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=ecx;
L1088b79:;
eax=M32(edi,24);
esi=0;
edx=M32(edi,20);
M32(ebp-0x18u,0)=0x0u;
eax=(eax+eax*2);
eax=(edx+eax*8);
M32(ebp-0x68u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088bb7;}
L1088b95:;
edi=eax;
L1088b97:;
ecx=M8(edx,4);
edx=edx+0x18u;
eax=ecx;
eax=eax*ecx;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+1);
eax=eax*ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1088b97;}
L1088bb4:;
edi=M32(ebp-0x28u,0);
L1088bb7:;
{u32 t=M32(edi,112);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x18u,0);
eax=(eax+ecx*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,108);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,212);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,208);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380f930u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088be2)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esp=esp+0x18u;
ecx=M32(edi,108);
eax=eax+esi;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ecx+1);
eax=eax*ecx;
x1=S_cvtpd2ps(x1,x0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x1=S_mulss(x1,v_d(M32(0x3990bd0u,0)));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x380f978u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088c45)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+M32(ebp-0x24u,0);
esp=esp+0x8u;
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,108);
x0=S_cvtpd2ps(x0,x0);
ecx=(eax+1);
ecx=ecx*eax;
x1=x0;
M32(ebp-0x18u,0)=x0[0];
x1=S_mulss(x1,v_d(M32(0x3990bd0u,0)));
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x380f8f8u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088cb0)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x18u,0));
esp=esp+0x8u;
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
x0=S_mulss(x0,v_d(M32(0x398f808u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x380f910u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088cdd)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,84);
eax=(ecx*4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f808u,0)));
x0=S_cvtps2pd(x0,x0);
esp=esp+0xcu;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x380fc18u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088d1f)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,32);
esp=esp+0xcu;
x1=v_d(M32(ebp-0x18u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x380fc2cu;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088d5a)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,36);
esp=esp+0x8u;
x1=v_d(M32(ebp-0x18u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x380fbccu;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088d95)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1088d98:;
{u8 a=M8(0x41e8b08u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088eae;}
L1088da5:;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x1cu,0)=edi;
SG(ebx);SG(edi);CP(0x1088db4)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x198u);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1088dc8)g_esp=esp;eax=f_1089000(ecx,edx);esp+=12;
ecx=(eax+24);
M8(ebp-0x4u,0)=0x2cu;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1088dd8)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2du;
eax=(ebp-0x50u);
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x50u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x380fbecu;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088df4)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088e0c;}
L1088dff:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1088e0c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1088e0c:;
ecx=(ebp-0x198u);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M8(ebp-0x4u,0)=0x1bu;
SG(ebx);SG(edi);CP(0x1088e2d)g_esp=esp;eax=f_6f1bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088e39)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x198u);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1088e4d)g_esp=esp;eax=f_1089000(ecx,edx);esp+=12;
ecx=(eax+24);
M8(ebp-0x4u,0)=0x2eu;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1088e5d)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2fu;
eax=(ebp-0x50u);
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x50u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x380fb84u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088e79)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1088e91;}
L1088e84:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1088e91)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1088e91:;
ecx=(ebp-0x198u);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1088eae)g_esp=esp;eax=f_6f1bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
L1088eae:;
{u32 a=M32(ebp-0x78u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088ec0;}
L1088eb4:;
M8(ebp-0x4u,0)=0x30u;
ecx=M32(ebp-0x80u,0);
SG(ebx);CP(0x1088ec0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088ec0:;
{u32 a=M32(ebp-0x9cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088ed8;}
L1088ec9:;
M8(ebp-0x4u,0)=0x31u;
ecx=M32(ebp-0xa4u,0);
SG(ebx);CP(0x1088ed8)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088ed8:;
{u32 a=M32(ebp-0xb0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088ef0;}
L1088ee1:;
M8(ebp-0x4u,0)=0x32u;
ecx=M32(ebp-0xb8u,0);
SG(ebx);CP(0x1088ef0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088ef0:;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1088f08;}
L1088ef9:;
M8(ebp-0x4u,0)=0x33u;
ecx=M32(ebp-0xccu,0);
SG(ebx);CP(0x1088f08)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088f08:;
M8(ebp-0x4u,0)=0x34u;
goto L1088f75;
L1088f0e:;
{u32 a=M32(ebp-0x78u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(edi,128)=0x1u;
M32(edi,108)=0x0u;
if((fa<=fb)){goto L1088f2e;}
L1088f22:;
M8(ebp-0x4u,0)=0x1cu;
ecx=M32(ebp-0x80u,0);
SG(ebx);CP(0x1088f2e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088f2e:;
{u32 a=M32(ebp-0x9cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088f46;}
L1088f37:;
M8(ebp-0x4u,0)=0x1du;
ecx=M32(ebp-0xa4u,0);
SG(ebx);CP(0x1088f46)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088f46:;
{u32 a=M32(ebp-0xb0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1088f5e;}
L1088f4f:;
M8(ebp-0x4u,0)=0x1eu;
ecx=M32(ebp-0xb8u,0);
SG(ebx);CP(0x1088f5e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088f5e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1088f71;}
L1088f62:;
M8(ebp-0x4u,0)=0x1fu;
ecx=M32(ebp-0xccu,0);
SG(ebx);CP(0x1088f71)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1088f71:;
M8(ebp-0x4u,0)=0x20u;
L1088f75:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1088f92)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1088fac:;
esp-=4;M32(esp,0)=0x42c44e8u;
CP(0x1088fb6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c44e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108806d;}
L1088fc6:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380f994u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0xfu;
CP(0x1088fdb)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c44f0u,0)=eax;
M32(0x42c44f4u,0)=edx;
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=0x42c44e8u;
CP(0x1088ff7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L108806d;
}
