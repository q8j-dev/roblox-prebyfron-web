#include "web.h"
u32 f_6df3b0(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_7083b0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_710b80(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_760d70(u32,u32);
u32 f_7bfeb0(u32,u32);
u32 f_7c4310(u32,u32);
u32 f_7c5760(u32,u32);
u32 f_7cf03e(u32,u32);
u32 f_7d0a60(u32,u32);
u32 f_7de870(u32,u32);
u32 f_7dec40(u32,u32);
u32 f_7e6e90(u32,u32);
u32 f_7eac20(u32,u32);
u32 f_7eba80(u32,u32);
u32 f_7ec930(u32,u32);
u32 f_7f1620(u32,u32);
u32 f_7f5670(u32,u32);
u32 f_7f7580(u32,u32);
u32 f_7f9230(u32,u32);
u32 f_802890(u32,u32);
u32 f_852950(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_8583d0(u32,u32);
u32 f_88bd40(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1896500(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_19692b0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_7cbed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L7cbed0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbed9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cbef3;
L7cbef3:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cbf02;}
L7cbefa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d0764;}
L7cbf02:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbf29;}
L7cbf09:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cbf29;}
L7cbf0d:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x4cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cbf23)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L7cbf29:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cbf42;}
L7cbf30:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
edx=eax;
CP(0x7cbf3d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cbf56;
L7cbf42:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cbf53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cbf56:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x54u,0);
eax=ecx;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x18u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=M32(ebp-0x20u,0);
edx=edx-eax;
M32(eax,0)=edx;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cbffb;}
L7cbf93:;
edi=M32(ebp-0x40u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cbfa0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cbfea;}
L7cbfa6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x180u,0)=eax;
M32(ebp-0x17cu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebx,12);
M32(ebp-0x178u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x174u,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cbfdd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x50u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cbfea:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cbfa0;}
L7cbff5:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
L7cbffb:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cc01b;}
L7cc006:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebx,12);
CP(0x7cc018)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cc01b:;
ecx=M32(ebx,12);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x7cc026)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7cc2ba;
L7cc2ba:;
esp=esp+0x4u;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x24u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cc322;}
L7cc2de:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc322;}
L7cc2e4:;
eax=M32(eax,0);
edi=M32(ebx,12);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cc325;}
L7cc2ef:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x7cc2f9)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7cc37e;
L7cc322:;
edi=M32(ebx,12);
L7cc325:;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L7cc37e;
L7cc37e:;
eax=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x1dcu);
M8(ebp-0x59u,0)=(((i32)fr==0)?1:0);
SG(ebx);SG(edi);CP(0x7cc391)g_esp=esp;eax=f_760d70(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x1e4u);
SG(ebx);SG(edi);CP(0x7cc39c)g_esp=esp;eax=f_760d70(ecx,0);esp+=4;edx=RG(edx);
goto L7ce916;
L7ce916:;
eax=(ebx+16);
M32(ebp-0x114u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x114u);
M32(ebp-0x110u,0)=0x0u;
CP(0x7ce939)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce949;}
L7ce944:;
eax=M32(eax,4);
goto L7ce94b;
L7ce949:;
eax=0;
L7ce94b:;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x7ce958)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
esp=esp+0x8u;
ecx=M32(ebp-0x110u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce96e;}
L7ce969:;
CP(0x7ce96e)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7ce96e:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ce97a;}
L7ce975:;
esi=M32(eax,4);
goto L7ce97c;
L7ce97a:;
esi=0;
L7ce97c:;
edx=0xffffd8eeu;
M32(ebp-0x34u,0)=esi;
ecx=esi;
CP(0x7ce98b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x38u,0)=eax;
edx=edi;

L7ce9a0:;
ecx=M8(edx+0x3770383u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ce9a0;}
L7ce9bc:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
M32(ebp-0x44u,0)=edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(ecx+eax*4,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cea0c;}
L7ce9d9:;

L7ce9e0:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cea02;}
L7ce9ed:;
eax=0x69726373u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cea02;}
L7ce9f7:;
eax=0x7470u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cea30;}
L7cea02:;
esi=M32(esi,8);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ce9e0;}
L7cea0c:;
ecx=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cea5c;}
L7cea27:;
CP(0x7cea2c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7cea7c;
L7cea30:;
ecx=M32(ebp-0x44u,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cec25;}
L7cea51:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7cec25;
L7cea5c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x7cea6d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7cea7c:;
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d089f;}
L7cea87:;
ecx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x44u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(esi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x6u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x3770384u,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3770388u,0));
M16(esi,24)=(u16)eax;
M8(esi,26)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x44u,0);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cec25;}
L7ceb10:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cec25;}
L7ceb1b:;
eax=eax+eax;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7ceb2b:;
ecx=(eax*4);
eax=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ceb65;}
L7ceb49:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ceb65;}
L7ceb54:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7ceb5e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x20u,0)=edi;
goto L7ceb7a;
L7ceb65:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ceb72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edi=eax;
L7ceb7a:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ceb89;}
L7ceb81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7ceb89:;
ecx=M32(ebp-0x3cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x44u,0);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7cebb1;}
L7ceba5:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L7cebb1:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cec06;}
L7cebbc:;

L7cebc0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cebf9;}
L7cebca:;

L7cebd0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x30u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cebd0;}
L7cebf3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x40u,0);
L7cebf9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cebc0;}
L7cec03:;
esi=M32(ebp-0x1cu,0);
L7cec06:;
edx=M32(edx,8);
ecx=M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7cec17)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x40u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L7cec25:;
eax=M32(ebp-0x34u,0);
edx=0x5u;
edi=M32(ebp-0x38u,0);
M32(ebp-0x78u,0)=esi;
x2=v_q(M64(ebp-0x78u,0));
M32(ebp-0x6cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x64u,0)=eax;

L7cec50:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf01b;}
L7cec5c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x18u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cef58;}
L7cec6c:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cecd2;}
L7cec71:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cedad;}
L7cec7a:;
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x1cu,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
L7ceca0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cecb4;}
L7cecaf:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cecca;}
L7cecb4:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cecc2;}
L7cecbb:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ceca0;
L7cecc2:;
ecx=0x29b20e0u;
M32(ebp-0x2cu,0)=ecx;
L7cecca:;
edi=M32(ebp-0x2cu,0);
goto L7cef60;
L7cecd2:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cedad;}
L7cecec:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ced09;}
L7cecf4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x4u;
ecx=ecx+M32(edi,20);
ecx=ecx+edi;
M32(ebp-0x2cu,0)=ecx;
edi=ecx;
goto L7cef60;
L7ced09:;
esi=M32(edi,24);
eax=(edi+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cecc2;}
L7ced18:;
M64(ebp-0x170u,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x16cu,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x170u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7ced79:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ced9b;}
L7ced88:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cecca;}
L7ced9b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cecc2;}
L7ceda6:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ced79;
L7cedad:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ceeb4;}
L7cedb9:;
switch(eax){case 0:goto L7cee98;case 1:goto L7cee0f;case 2:goto L7cedc0;case 3:goto L7ceeb4;case 4:goto L7cee75;case 5:goto L7cef60;case 6:goto L7cef3c;case 7:goto L7cef21;case 8:goto L7cef11;case 9:goto L7cef3c;case 10:goto L7cf8d9;case 11:goto L7cf863;case 12:goto L7cf814;case 13:goto L7cf8f8;case 14:goto L7cf8b2;case 15:goto L7d00bb;case 16:goto L7d000d;case 17:goto L7cff9e;case 18:goto L7d009a;case 19:goto L7d0076;default:BADJMP(0x7cedb9,eax);}
L7cedc0:;
M64(ebp-0x168u,0)=v_lo64(x2);
edx=M32(ebp-0x164u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x168u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ceed5;
L7cee0f:;
ecx=M32(ebp-0x74u,0);
eax=0;
edx=M32(ebp-0x70u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x18u,0);
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ecx,24);
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
goto L7ceee8;
L7cee75:;
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7ceeef;
L7cee98:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7ceef2;
L7ceeb4:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7ceed5:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
L7ceee8:;
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7ceeef:;
esi=M32(ebp-0x1cu,0);
L7ceef2:;
edx=M32(ebp-0x6cu,0);
L7ceef5:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cef47;}
L7cef05:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cef3c;}
L7cef0a:;
switch(eax){case 0:goto L7cef60;case 1:goto L7cef3c;case 2:goto L7cef21;case 3:goto L7cef11;case 4:goto L7cef3c;case 5:goto L7cf8d9;case 6:goto L7cf863;case 7:goto L7cf814;case 8:goto L7cf8f8;case 9:goto L7cf8b2;case 10:goto L7d00bb;case 11:goto L7d000d;case 12:goto L7cff9e;case 13:goto L7d009a;case 14:goto L7d0076;default:BADJMP(0x7cef0a,eax);}
L7cef11:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cef60;}
L7cef1f:;
goto L7cef47;
L7cef21:;
edx=(ebp-0x78u);
CP(0x7cef29)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x78u,0);
x2=v_q(M64(ebp-0x78u,0));
edx=M32(ebp-0x6cu,0);
eax=(u8)eax;
M32(ebp-0x1cu,0)=esi;
goto L7cef43;
L7cef3c:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7cef43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cef60;}
L7cef47:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cef58;}
L7cef51:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7ceef5;
L7cef58:;
edi=0x29b20e0u;
M32(ebp-0x2cu,0)=edi;
L7cef60:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa!=fb)){goto L7cf00c;}
L7cef6d:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x40u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7cf00c;}
L7cef7e:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cf00c;}
L7cef8d:;
ecx=M32(ebp-0x44u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=(esi+40);
esi=M32(ebp-0x28u,0);
eax=eax+edx;
M32(ebp-0x3cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x40u,0);
edi=M32(eax,0);
edx=edx^M32(edx,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cefd0:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cefe1;}
L7cefdc:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ceff4;}
L7cefe1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cefef;}
L7cefe8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cefd0;
L7cefef:;
edx=0x29b20e0u;
L7ceff4:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf0ee;}
L7ceffe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf0b6;}
L7cf006:;
esi=M32(ebp-0x18u,0);
L7cf009:;
edi=M32(ebp-0x2cu,0);
L7cf00c:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0897;}
L7cf016:;
goto L7cf103;
L7cf01b:;
edx=M32(ebp-0x44u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(edi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_7cf03e(ecx,edx);esp+=24;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L7cf025:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf037;}
L7cf02a:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L7cf047;
L7cf037:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L7cf043;
L7cf043:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7cf047:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf0a7;}
L7cf04b:;
eax=M32(edx,0);
esi=M32(ebp-0x28u,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edi=M32(ecx,24);
edx=edx^eax;
M32(ebp-0x3cu,0)=edx;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx^M32(edx,0);
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cf080:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf091;}
L7cf08c:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf09f;}
L7cf091:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf0a4;}
L7cf098:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cf080;
L7cf09f:;
edi=M32(ebp-0x38u,0);
goto L7cf0ac;
L7cf0a4:;
edi=M32(ebp-0x38u,0);
L7cf0a7:;
edx=0x29b20e0u;
L7cf0ac:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d06f6;}
L7cf0b6:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d023e;}
L7cf0c0:;
eax=M32(ebp-0x24u,0);
edi=(ebp-0x328u);
x0=MV(edx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=edi;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x328u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d0226;}
L7cf0e3:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x6cu,0);
goto L7cec50;
L7cf0ee:;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x40u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(esi+eax,19)=(u8)edx;
goto L7cf009;
L7cf103:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d01e7;}
L7cf113:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf132;}
L7cf11a:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf132:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf15e;}
L7cf137:;
x1=v_q(M64(ebp-0x78u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cf198;}
L7cf146:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf15e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf18a;}
L7cf163:;
ecx=(ebp-0x78u);
CP(0x7cf16b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cf187;}
L7cf16f:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf187:;
ecx=M32(ebp-0x6cu,0);
L7cf18a:;
x1=v_q(M64(ebp-0x78u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf7f5;}
L7cf198:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cf7f5;}
L7cf1b2:;
x0=(V){0,0,0,0};
M32(ebp-0x580u,0)=0x0u;
edx=(ebp-0x5e8u);
M64(ebp-0x588u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x5e8u,0)=x0;
MV(ebp-0x5d8u,0)=x0;
MV(ebp-0x5c8u,0)=x0;
MV(ebp-0x5b8u,0)=x0;
MV(ebp-0x5a8u,0)=x0;
MV(ebp-0x598u,0)=x0;
CP(0x7cf1fe)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x5e8u);
eax=(ebp-0x88u);
M32(ebp-0x88u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cf21a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x6cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf23b;}
L7cf225:;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x5e8u);
g_x1=x1;CP(0x7cf235)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x88u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cf23b:;
edx=(ebp-0x88u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x5e8u);
CP(0x7cf24d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x88u,0);
edi=edi-eax;
eax=(ebp-0x78u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7cf260)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x88u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf295;}
L7cf272:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=edx;
CP(0x7cf287)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x88u,0)=ecx;
L7cf295:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cf2a1:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cf2ad:;
eax=M8(esi,6);
ecx=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=ecx+eax;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cf454;}
L7cf2d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cf2e4:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf31c;}
L7cf310:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cf323;
L7cf31c:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cf323:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf33a;}
L7cf32e:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cf33d;
L7cf33a:;
eax=eax|0xffffffffu;
L7cf33d:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cf38c;}
L7cf346:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cf379;}
L7cf34e:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf359)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf3ff;}
L7cf36c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf374:;
goto L7cf3ff;
L7cf379:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf382)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cf39c;
L7cf38c:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cf397)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cf39c:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf3ab;}
L7cf3a3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf3ab:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cf3cf;}
L7cf3b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf3cf;}
L7cf3b5:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
if((ca<cb)){eax=M32(ebp-0x48u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cf3cc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cf3cf:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf3e6;}
L7cf3d6:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x7cf3e1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cf3fc;
L7cf3e6:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf3f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cf3fc:;
ecx=M32(ebp-0x38u,0);
L7cf3ff:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x4cu,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cf44e;}
L7cf42f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7cf440:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf440;}
L7cf44e:;
M32(esi,8)=ecx;
eax=(esi+24);
L7cf454:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf468;}
L7cf458:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L7cf561;
L7cf468:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cf482;}
L7cf475:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf475;}
L7cf482:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cf4ac;}
L7cf494:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf4ac:;
edi=M32(ebp-0x28u,0);
ecx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cf4c4:;
eax=M32(ebp-0x44u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf4f7;}
L7cf4e0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf4f7;}
L7cf4eb:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cf4f5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cf507;
L7cf4f7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf504)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cf507:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf519;}
L7cf511:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf519:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x40u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cf55e;}
L7cf538:;
esi=M32(ebp-0x58u,0);
edx=0;
ecx=edi;

L7cf540:;
eax=(edx+esi);
eax=eax+M32(esi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf540;}
L7cf55b:;
esi=M32(ebp-0x18u,0);
L7cf55e:;
ecx=M32(ebp-0x50u,0);
L7cf561:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x4cu,0);
M32(esi,12)=edi;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cf72c;}
L7cf57c:;
edi=eax;
M32(esi,8)=eax;
edx=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(esi+20);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x58u,0)=edi;
L7cf592:;
eax=M32(ecx,0);
eax=eax+edi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf5e0;}
L7cf59d:;
eax=(edx+1);
M32(ebp-0x274u,0)=0x3u;
edx=M32(ebp-0x18u,0);
esi=(edi+ecx);
x0=v_d(eax);
eax=(ebp-0x280u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x280u,0)=v_lo64(x0);
esi=esi+M32(ecx,0);
ecx=M32(ebp-0x34u,0);
SG(edi);CP(0x7cf5d1)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
edx=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cf5e0:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cf592;}
L7cf5ec:;
{u32 a=M32(ebp-0x4cu,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d08ac;}
L7cf601:;
eax=M32(ecx,0);
edi=M32(ebp-0x58u,0);
eax=eax+ecx;
edx=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x40u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf634;}
L7cf628:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cf63b;
L7cf634:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cf63b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf64e;}
L7cf645:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L7cf651;
L7cf64e:;
eax=eax|0xffffffffu;
L7cf651:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cf699;}
L7cf65a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L7cf686;}
L7cf662:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf66b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf709;}
L7cf679:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf709;}
L7cf681:;
goto L7d089f;
L7cf686:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf68f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cf6a9;
L7cf699:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cf6a4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cf6a9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf6b5;}
L7cf6ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf6b5:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf6dc;}
L7cf6bc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf6dc;}
L7cf6c0:;
eax=M32(ebp-0x4cu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x48u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cf6d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x38u,0);
esp=esp+0xcu;
L7cf6dc:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf6f5;}
L7cf6e3:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cf6f0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cf709;
L7cf6f5:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cf709:;
ecx=M32(ebp-0x40u,0);
eax=edi;
eax=eax-M32(ebp-0x38u,0);
edi=edi-M32(ebp-0x38u,0);
edx=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7cf72c:;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf7a8;}
L7cf743:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cf750:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf79a;}
L7cf756:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1c0u,0)=eax;
M32(ebp-0x1bcu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1b8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1b4u,0)=eax;
eax=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cf78d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cf79a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cf750;}
L7cf7a5:;
edx=M32(ebp-0x3cu,0);
L7cf7a8:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf7c8;}
L7cf7b3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x34u,0);
CP(0x7cf7c5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cf7c8:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7cf7d6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7d01e4;
L7cf7dd:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf7f5:;
eax=M32(ebp-0x74u,0);
edx=(ecx-0x1u);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cf8f8;}
L7cf80d:;
switch(edx){case 0:goto L7cf8d9;case 1:goto L7cf863;case 2:goto L7cf814;case 3:goto L7cf8f8;case 4:goto L7cf8b2;case 5:goto L7d00bb;case 6:goto L7d000d;case 7:goto L7cff9e;case 8:goto L7d009a;case 9:goto L7d0076;default:BADJMP(0x7cf80d,edx);}
L7cf814:;
M64(ebp-0x98u,0)=v_lo64(x1);
edx=M32(ebp-0x94u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7cf919;
L7cf863:;
edx=0;
edi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x70u,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cf917;
L7cf8b2:;
edi=M32(esi,24);
eax=(esi+24);
esi=M32(ebp-0x28u,0);
edx=(ecx+12);
edi=edi+eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cf936;
L7cf8d9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=M32(ebp-0x28u,0);
edx=M32(eax,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+eax;
ecx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&ecx;
M32(ebp-0x48u,0)=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7cf93c;
L7cf8f8:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cf917:;
esi=esi^eax;
L7cf919:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x28u,0);
eax=(ecx+24);
edx=M32(eax,0);
edx=edx+eax;
M32(ebp-0x48u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7cf936:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x38u,0);
L7cf93c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf94e;}
L7cf942:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d01a9;}
L7cf94e:;
ecx=esi;
CP(0x7cf955)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cff72;}
L7cf960:;
x0=(V){0,0,0,0};
M32(ebp-0x350u,0)=eax;
edx=(ebp-0x3b8u);
M64(ebp-0x358u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x3b8u,0)=x0;
MV(ebp-0x3a8u,0)=x0;
MV(ebp-0x398u,0)=x0;
MV(ebp-0x388u,0)=x0;
MV(ebp-0x378u,0)=x0;
MV(ebp-0x368u,0)=x0;
CP(0x7cf9a8)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x3b8u);
eax=(ebp-0x90u);
M32(ebp-0x90u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cf9c4)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x6cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf9e5;}
L7cf9cf:;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x3b8u);
g_x1=x1;CP(0x7cf9df)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x90u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cf9e5:;
edx=(ebp-0x90u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x3b8u);
CP(0x7cf9f7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x90u,0);
edi=edi-eax;
eax=(ebp-0x78u);
M32(ebp-0x4cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cfa0d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x90u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cfa45;}
L7cfa1f:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x4cu,0)=edi;
eax=(ebp-0x78u);
M32(ebp-0x90u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7cfa37)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x90u,0)=ecx;
L7cfa45:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cfa51:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cfa5d:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(ebp-0x58u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cfbf4;}
L7cfa7c:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cfa8d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfac3;}
L7cfab7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cfaca;
L7cfac3:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cfaca:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfae1;}
L7cfad5:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cfae4;
L7cfae1:;
eax=eax|0xffffffffu;
L7cfae4:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cfb33;}
L7cfaed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cfb20;}
L7cfaf5:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfb00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfba6;}
L7cfb13:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfba6;}
L7cfb1b:;
goto L7d089f;
L7cfb20:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfb29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cfb43;
L7cfb33:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cfb3e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cfb43:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfb52;}
L7cfb4a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfb52:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cfb76;}
L7cfb58:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfb76;}
L7cfb5c:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cfb73)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cfb76:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfb8d;}
L7cfb7d:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x7cfb88)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cfba3;
L7cfb8d:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cfba3:;
ecx=M32(ebp-0x38u,0);
L7cfba6:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x48u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cfbf1;}
L7cfbd6:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L7cfbe3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cfbe3;}
L7cfbf1:;
M32(esi,8)=ecx;
L7cfbf4:;
edx=M32(ebp-0x4cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfc0b;}
L7cfbfb:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L7cfd09;
L7cfc0b:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cfc2d;}
L7cfc18:;

L7cfc20:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfc20;}
L7cfc2d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cfc57;}
L7cfc3f:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cfc57:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cfc6f:;
ecx=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfca2;}
L7cfc8b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfca2;}
L7cfc96:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cfca0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cfcb2;
L7cfca2:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfcaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cfcb2:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfcc4;}
L7cfcbc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfcc4:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x4cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cfd06;}
L7cfce3:;
ecx=0;
esi=edx;
L7cfce7:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cfce7;}
L7cfd03:;
esi=M32(ebp-0x18u,0);
L7cfd06:;
ecx=M32(ebp-0x50u,0);
L7cfd09:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x48u,0);
M32(esi,12)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cfeed;}
L7cfd24:;
M32(esi,8)=eax;
edx=eax;
esi=esi+0x14u;
M32(ebp-0x40u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=esi;
edi=eax;
M32(ebp-0x4cu,0)=eax;

L7cfd40:;
eax=M32(esi,0);
ecx=(edi+esi);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cfd90;}
L7cfd4c:;
ecx=M32(ebp-0x34u,0);
eax=(edx+1);
edx=M32(ebp-0x18u,0);
x0=v_d(eax);
eax=(ebp-0x290u);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x284u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x290u,0)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+M32(ebp-0x24u,0);
SG(edi);CP(0x7cfd80)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
edx=M32(ebp-0x40u,0);
esp=esp+0x4u;
esi=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cfd90:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cfd40;}
L7cfd9e:;
{u32 a=M32(ebp-0x48u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d08ac;}
L7cfdb3:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfde9;}
L7cfddd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cfdf0;
L7cfde9:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cfdf0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfe07;}
L7cfdfb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cfe0a;
L7cfe07:;
eax=eax|0xffffffffu;
L7cfe0a:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cfe57;}
L7cfe13:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cfe44;}
L7cfe1b:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfe26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfecd;}
L7cfe37:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfecd;}
L7cfe3f:;
goto L7d089f;
L7cfe44:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfe4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cfe67;
L7cfe57:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cfe62)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cfe67:;
eax=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfe76;}
L7cfe6e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfe76:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfe9d;}
L7cfe7d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfe9d;}
L7cfe81:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cfe97)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7cfe9d:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfeb6;}
L7cfea4:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cfeb1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cfeca;
L7cfeb6:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L7cfeca:;
ecx=M32(ebp-0x4cu,0);
L7cfecd:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
eax=eax-edi;
M32(edi,0)=eax;
L7cfeed:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf7a8;}
L7cff08:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cff15:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cff5f;}
L7cff1b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1d0u,0)=eax;
M32(ebp-0x1ccu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1c8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1c4u,0)=eax;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cff52)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cff5f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cff15;}
L7cff6a:;
edx=M32(ebp-0x3cu,0);
goto L7cf7a8;
L7cff72:;
eax=M32(edi,28);
edx=M32(edi,16);
eax=eax&0xfu;
ecx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x218u,0)=edx;
M32(ebp-0x214u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d009a;}
L7cff97:;
switch(eax){case 0:goto L7d00bb;case 1:goto L7d000d;case 2:goto L7cff9e;case 3:goto L7d009a;case 4:goto L7d0076;default:BADJMP(0x7cff97,eax);}
L7cff9e:;
x0=v_q(M64(ebp-0x218u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
edx=M32(ebp-0x94u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(esi+24);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ecx,0);
edx=edx+ecx;
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7d00d4;
L7d000d:;
M32(ebp-0x94u,0)=0x0u;
eax=ecx;
M32(ebp-0x94u,0)=0x0u;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0032;}
L7d002b:;
M32(ebp-0x20u,0)=0x0u;
L7d0032:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L7d00b9;
L7d0076:;
ecx=M32(ebp-0x48u,0);
edx=edx+0xcu;
eax=M32(ebp-0x18u,0);
esi=M32(ecx,0);
edx=edx^M32(edx,0);
esi=esi+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
esi=eax;
goto L7d00d4;
L7d009a:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7d00b9:;
edx=edx^eax;
L7d00bb:;
eax=M32(esi,24);
ecx=(esi+24);
eax=eax+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7d00d4:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d015c;}
L7d00dc:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0101;}
L7d00eb:;

L7d00f0:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d00f0;}
L7d0101:;
eax=M32(ebp-0x30u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x30u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d014d;}
L7d0133:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7d014d:;
M32(edi,12)=0x0u;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
goto L7d01ac;
L7d015c:;
ecx=M32(edi,28);
edx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0188;}
L7d0169:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7d0188:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
goto L7d01ac;
L7d01a9:;
eax=M32(ebp-0x3cu,0);
L7d01ac:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
eax=M32(ebp-0x70u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x6cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x6cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7d01e7;}
L7d01ca:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d01e7;}
L7d01d0:;
eax=M32(ebp-0x78u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d01e7;}
L7d01d9:;
ecx=M32(ebp-0x34u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7d01e4)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7d01e4:;
esp=esp+0x4u;
L7d01e7:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x64u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7d0255;}
L7d0208:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d0255;}
L7d020e:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d0255;}
L7d0216:;
ecx=M32(ebp-0x34u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7d0221)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7d0255;
L7d0226:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7d023e:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7d0252)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7d0255:;
ecx=M32(ebp-0x34u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d02ae;}
L7d0262:;
eax=(ebx+16);
M32(ebp-0x11cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x11cu);
M32(ebp-0x118u,0)=0x0u;
CP(0x7d0285)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0xa4u,0);
eax=(ebp-0x11cu);
M8(ebp-0x4u,0)=0xeu;
ecx=edi;
{u32 t=(ebp-0x9cu),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7d02a4)g_esp=esp;eax=f_7bfeb0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d02b4;}
L7d02a8:;
M8(ebp-0x11u,0)=0x1u;
goto L7d02b8;
L7d02ae:;
edi=M32(ebp-0xa4u,0);
L7d02b4:;
M8(ebp-0x11u,0)=0x0u;
L7d02b8:;
M32(ebp-0x4u,0)=0xbu;
{u8 a=M8(ebp-0x9cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d02d7;}
L7d02c8:;
ecx=M32(ebp-0x118u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d02d7;}
L7d02d2:;
CP(0x7d02d7)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d02d7:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0317;}
L7d02dd:;
ecx=M32(ebx,16);
eax=(ebp-0x650u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d02ec)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M8(ebp-0x4u,0)=0xfu;
CP(0x7d02f7)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3772d68u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x7d0304)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x650u);
SG(ebx);SG(edi);CP(0x7d0312)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7d0455;
L7d0317:;
{u8 a=M8(0x3cf6db8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d040c;}
L7d0324:;
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0412;}
L7d032e:;
eax=(ebx+16);
M32(ebp-0x124u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x124u);
M32(ebp-0x120u,0)=0x0u;
CP(0x7d0351)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x124u);
M32(ebp-0x2e8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2e8u);
M32(ebp-0x2e4u,0)=0x0u;
CP(0x7d0377)g_esp=esp;eax=f_7f5670(ecx,0);esp+=8;
eax=(ebp-0x2e0u);
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d038a)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x13u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d039a;}
L7d0395:;
eax=M32(eax,4);
goto L7d039c;
L7d039a:;
eax=0;
L7d039c:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2c8u);
SG(ebx);CP(0x7d03ac)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x2c8u,0)=0x3774264u;
eax=(ebp-0x2e8u);
M8(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1864);
CP(0x7d03cc)g_esp=esp;eax=f_7d0a60(ecx,0);esp+=8;
ecx=(ebp-0x2c8u);
SG(ebx);CP(0x7d03d7)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(ebp-0x2e0u);
SG(ebx);SG(edi);CP(0x7d03e2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x2e8u);
CP(0x7d03ed)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x120u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0400;}
L7d03fb:;
CP(0x7d0400)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d0400:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0474;}
L7d0407:;
ecx=M32(eax,4);
goto L7d0476;
L7d040c:;
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0400;}
L7d0412:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d0424)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0430;}
L7d042b:;
esi=M32(eax,4);
goto L7d0432;
L7d0430:;
esi=0;
L7d0432:;
esp=esp-0x8u;
eax=(ebx+16);
ecx=esp;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
CP(0x7d044d)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);SG(edi);CP(0x7d0455)g_esp=esp;eax=f_7de870(ecx,0);esp+=16;edx=RG(edx);
L7d0455:;
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x7d0460)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x348u);
CP(0x7d046b)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x15u;
goto L7d06c9;
L7d0474:;
ecx=0;
L7d0476:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,24));
M8(ecx,6)=(u8)eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x60u,0);
ecx=(ecx+260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0491;}
L7d048c:;
eax=M32(eax,4);
goto L7d0493;
L7d0491:;
eax=0;
L7d0493:;
M32(ebp-0x13cu,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d04a5)g_esp=esp;eax=f_7eba80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(g_fs,44);
eax=M32(esi,0);
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d04bc;}
L7d04b7:;
CP(0x7d04bc)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7d04bc:;
ecx=M32(esi,0);
eax=M32(ebp-0x60u,0);
ecx=ecx+0xe8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d04d0;}
L7d04cb:;
eax=M32(eax,4);
goto L7d04d2;
L7d04d0:;
eax=0;
L7d04d2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7d04e1)g_esp=esp;eax=f_7e6e90(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d04ed;}
L7d04e8:;
esi=M32(ecx,4);
goto L7d04ef;
L7d04ed:;
esi=0;
L7d04ef:;
edx=M32(esi,12);
edx=edx-M32(esi,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0658;}
L7d0501:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0543;}
L7d0506:;
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0543;}
L7d050b:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d051d)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0534;}
L7d0524:;
eax=M32(eax,4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7d052f)g_esp=esp;eax=f_7dec40(ecx,edx);esp+=8;edx=RG(edx);
goto L7d06af;
L7d0534:;
eax=0;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7d053e)g_esp=esp;eax=f_7dec40(ecx,edx);esp+=8;edx=RG(edx);
goto L7d06af;
L7d0543:;
ecx=(ebp-0x638u);
CP(0x7d054e)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
ecx=(ebp-0x610u);
CP(0x7d0559)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+16);
M8(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x138u);
M32(ebp-0x138u,0)=0x7c7b70u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a0u);
CP(0x7d0582)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x2a0u);
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x638u);
CP(0x7d0598)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x294u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d05ab;}
L7d05a6:;
CP(0x7d05ab)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d05ab:;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+16);
M32(ebp-0xf4u,0)=0x7c7ef0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b0u);
CP(0x7d05d0)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x2b0u);
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x610u);
CP(0x7d05e6)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x2a4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d05f9;}
L7d05f4:;
CP(0x7d05f9)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d05f9:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d060c;}
L7d0600:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d060c;}
L7d0607:;
eax=M32(eax,72);
goto L7d060e;
L7d060c:;
eax=0;
L7d060e:;
esp-=4;M32(esp,0)=0x50u;
esi=(eax+64);
SG(ebx);CP(0x7d0618)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d08b4;}
L7d0623:;
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x638u);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x7d0638)g_esp=esp;eax=f_7c5760(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x7d0640)g_esp=esp;eax=f_7eac20(ecx,edx);esp+=8;
ecx=(ebp-0x610u);
CP(0x7d064b)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x638u);
CP(0x7d0656)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L7d06af;
L7d0658:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d068e;}
L7d065d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0666;}
L7d0661:;
ecx=M32(ecx,4);
goto L7d0668;
L7d0666:;
ecx=0;
L7d0668:;
edx=edx|0xffffffffu;
CP(0x7d0670)g_esp=esp;eax=f_19692b0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xa0u,0);
M32(edx,4)=0x3u;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0689;}
L7d0683:;
ecx=M32(ebx,12);
M32(edx,12)=ecx;
L7d0689:;
M32(edx,16)=eax;
goto L7d06af;
L7d068e:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d06a0)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x3772084u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x7d06ac)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7d06af:;
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x7d06ba)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x348u);
CP(0x7d06c5)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1au;
L7d06c9:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d06d5;}
L7d06d0:;
SG(ebx);CP(0x7d06d5)g_esp=esp;eax=f_802890(ecx,0);esp+=4;edx=RG(edx);
L7d06d5:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d06e1;}
L7d06dc:;
CP(0x7d06e1)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d06e1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L7d06f6:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x7d0704)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7d0704);
L7d0764:;
ecx=M32(ebx,12);
edx=0x4u;
CP(0x7d0771)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7d0771);
L7d088a:;
SG(ebx);SG(edi);CP(0x7d088f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d088f);
L7d0897:;
ecx=M32(ebp-0x34u,0);
SG(ebx);SG(edi);CP(0x7d089f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7d089f);
L7d089f:;
ecx=M32(ebp-0x34u,0);
edx=0x4u;
CP(0x7d08ac)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7d08ac);
L7d08ac:;
ecx=M32(ebp-0x34u,0);
SG(ebx);SG(edi);CP(0x7d08b4)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7d08b4);
L7d08b4:;
ecx=(ebp-0x2f4u);
CP(0x7d08bf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2f4u);
esp-=4;M32(esp,0)=eax;
CP(0x7d08d0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7d08d0);
}
u32 f_7cf03e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L7cf03e;
L7cec50:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf01b;}
L7cec5c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x18u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cef58;}
L7cec6c:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cecd2;}
L7cec71:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cedad;}
L7cec7a:;
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
ecx=(esi-0x1u);
esi=M32(ebp-0x1cu,0);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
L7ceca0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cecb4;}
L7cecaf:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cecca;}
L7cecb4:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cecc2;}
L7cecbb:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ceca0;
L7cecc2:;
ecx=0x29b20e0u;
M32(ebp-0x2cu,0)=ecx;
L7cecca:;
edi=M32(ebp-0x2cu,0);
goto L7cef60;
L7cecd2:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cedad;}
L7cecec:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ced09;}
L7cecf4:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x4u;
ecx=ecx+M32(edi,20);
ecx=ecx+edi;
M32(ebp-0x2cu,0)=ecx;
edi=ecx;
goto L7cef60;
L7ced09:;
esi=M32(edi,24);
eax=(edi+24);
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cecc2;}
L7ced18:;
M64(ebp-0x170u,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x16cu,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x170u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7ced79:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ced9b;}
L7ced88:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cecca;}
L7ced9b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cecc2;}
L7ceda6:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7ced79;
L7cedad:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ceeb4;}
L7cedb9:;
switch(eax){case 0:goto L7cee98;case 1:goto L7cee0f;case 2:goto L7cedc0;case 3:goto L7ceeb4;case 4:goto L7cee75;case 5:goto L7cef60;case 6:goto L7cef3c;case 7:goto L7cef21;case 8:goto L7cef11;case 9:goto L7cef3c;case 10:goto L7cf8d9;case 11:goto L7cf863;case 12:goto L7cf814;case 13:goto L7cf8f8;case 14:goto L7cf8b2;case 15:goto L7d00bb;case 16:goto L7d000d;case 17:goto L7cff9e;case 18:goto L7d009a;case 19:goto L7d0076;default:BADJMP(0x7cedb9,eax);}
L7cedc0:;
M64(ebp-0x168u,0)=v_lo64(x2);
edx=M32(ebp-0x164u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x168u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ceed5;
L7cee0f:;
ecx=M32(ebp-0x74u,0);
eax=0;
edx=M32(ebp-0x70u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x18u,0);
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x28u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ecx,24);
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
goto L7ceee8;
L7cee75:;
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
esi=M32(ebp-0x28u,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7ceeef;
L7cee98:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7ceef2;
L7ceeb4:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7ceed5:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
L7ceee8:;
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7ceeef:;
esi=M32(ebp-0x1cu,0);
L7ceef2:;
edx=M32(ebp-0x6cu,0);
L7ceef5:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cef47;}
L7cef05:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cef3c;}
L7cef0a:;
switch(eax){case 0:goto L7cef60;case 1:goto L7cef3c;case 2:goto L7cef21;case 3:goto L7cef11;case 4:goto L7cef3c;case 5:goto L7cf8d9;case 6:goto L7cf863;case 7:goto L7cf814;case 8:goto L7cf8f8;case 9:goto L7cf8b2;case 10:goto L7d00bb;case 11:goto L7d000d;case 12:goto L7cff9e;case 13:goto L7d009a;case 14:goto L7d0076;default:BADJMP(0x7cef0a,eax);}
L7cef11:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cef60;}
L7cef1f:;
goto L7cef47;
L7cef21:;
edx=(ebp-0x78u);
CP(0x7cef29)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x78u,0);
x2=v_q(M64(ebp-0x78u,0));
edx=M32(ebp-0x6cu,0);
eax=(u8)eax;
M32(ebp-0x1cu,0)=esi;
goto L7cef43;
L7cef3c:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7cef43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cef60;}
L7cef47:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cef58;}
L7cef51:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7ceef5;
L7cef58:;
edi=0x29b20e0u;
M32(ebp-0x2cu,0)=edi;
L7cef60:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa!=fb)){goto L7cf00c;}
L7cef6d:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x40u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7cf00c;}
L7cef7e:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7cf00c;}
L7cef8d:;
ecx=M32(ebp-0x44u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=(esi+40);
esi=M32(ebp-0x28u,0);
eax=eax+edx;
M32(ebp-0x3cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x40u,0);
edi=M32(eax,0);
edx=edx^M32(edx,0);
edi=edi+eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cefd0:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cefe1;}
L7cefdc:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ceff4;}
L7cefe1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cefef;}
L7cefe8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cefd0;
L7cefef:;
edx=0x29b20e0u;
L7ceff4:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf0ee;}
L7ceffe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf0b6;}
L7cf006:;
esi=M32(ebp-0x18u,0);
L7cf009:;
edi=M32(ebp-0x2cu,0);
L7cf00c:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0897;}
L7cf016:;
goto L7cf103;
L7cf01b:;
edx=M32(ebp-0x44u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf03e;}
L7cf025:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf037;}
L7cf02a:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L7cf047;
L7cf037:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L7cf043;
L7cf03e:;
eax=M32(edi,0);
eax=eax+0x10u;
L7cf043:;
ecx=M32(eax,0);
ecx=ecx+eax;
L7cf047:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf0a7;}
L7cf04b:;
eax=M32(edx,0);
esi=M32(ebp-0x28u,0);
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edi=M32(ecx,24);
edx=edx^eax;
M32(ebp-0x3cu,0)=edx;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx^M32(edx,0);
edx=edx&esi;
esi=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;

L7cf080:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf091;}
L7cf08c:;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf09f;}
L7cf091:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf0a4;}
L7cf098:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7cf080;
L7cf09f:;
edi=M32(ebp-0x38u,0);
goto L7cf0ac;
L7cf0a4:;
edi=M32(ebp-0x38u,0);
L7cf0a7:;
edx=0x29b20e0u;
L7cf0ac:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d06f6;}
L7cf0b6:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d023e;}
L7cf0c0:;
eax=M32(ebp-0x24u,0);
edi=(ebp-0x328u);
x0=MV(edx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=edi;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x328u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7d0226;}
L7cf0e3:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x6cu,0);
goto L7cec50;
L7cf0ee:;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x40u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
M8(esi+eax,19)=(u8)edx;
goto L7cf009;
L7cf103:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d01e7;}
L7cf113:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf132;}
L7cf11a:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf132:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf15e;}
L7cf137:;
x1=v_q(M64(ebp-0x78u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7cf198;}
L7cf146:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf15e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf18a;}
L7cf163:;
ecx=(ebp-0x78u);
CP(0x7cf16b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7cf187;}
L7cf16f:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf187:;
ecx=M32(ebp-0x6cu,0);
L7cf18a:;
x1=v_q(M64(ebp-0x78u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf7f5;}
L7cf198:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7cf7f5;}
L7cf1b2:;
x0=(V){0,0,0,0};
M32(ebp-0x580u,0)=0x0u;
edx=(ebp-0x5e8u);
M64(ebp-0x588u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x5e8u,0)=x0;
MV(ebp-0x5d8u,0)=x0;
MV(ebp-0x5c8u,0)=x0;
MV(ebp-0x5b8u,0)=x0;
MV(ebp-0x5a8u,0)=x0;
MV(ebp-0x598u,0)=x0;
CP(0x7cf1fe)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x5e8u);
eax=(ebp-0x88u);
M32(ebp-0x88u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cf21a)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x6cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf23b;}
L7cf225:;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x5e8u);
g_x1=x1;CP(0x7cf235)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x88u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cf23b:;
edx=(ebp-0x88u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x5e8u);
CP(0x7cf24d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x88u,0);
edi=edi-eax;
eax=(ebp-0x78u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7cf260)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x88u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cf295;}
L7cf272:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=edx;
CP(0x7cf287)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x88u,0)=ecx;
L7cf295:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cf2a1:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cf2ad:;
eax=M8(esi,6);
ecx=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=ecx+eax;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cf454;}
L7cf2d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cf2e4:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf31c;}
L7cf310:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cf323;
L7cf31c:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cf323:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf33a;}
L7cf32e:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cf33d;
L7cf33a:;
eax=eax|0xffffffffu;
L7cf33d:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cf38c;}
L7cf346:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cf379;}
L7cf34e:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf359)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf3ff;}
L7cf36c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf374:;
goto L7cf3ff;
L7cf379:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf382)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cf39c;
L7cf38c:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cf397)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cf39c:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf3ab;}
L7cf3a3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf3ab:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cf3cf;}
L7cf3b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf3cf;}
L7cf3b5:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
if((ca<cb)){eax=M32(ebp-0x48u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cf3cc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cf3cf:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf3e6;}
L7cf3d6:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x7cf3e1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cf3fc;
L7cf3e6:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf3f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7cf3fc:;
ecx=M32(ebp-0x38u,0);
L7cf3ff:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x4cu,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cf44e;}
L7cf42f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L7cf440:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf440;}
L7cf44e:;
M32(esi,8)=ecx;
eax=(esi+24);
L7cf454:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf468;}
L7cf458:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L7cf561;
L7cf468:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cf482;}
L7cf475:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf475;}
L7cf482:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cf4ac;}
L7cf494:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf4ac:;
edi=M32(ebp-0x28u,0);
ecx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cf4c4:;
eax=M32(ebp-0x44u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf4f7;}
L7cf4e0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf4f7;}
L7cf4eb:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cf4f5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cf507;
L7cf4f7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf504)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7cf507:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf519;}
L7cf511:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf519:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x40u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cf55e;}
L7cf538:;
esi=M32(ebp-0x58u,0);
edx=0;
ecx=edi;

L7cf540:;
eax=(edx+esi);
eax=eax+M32(esi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf540;}
L7cf55b:;
esi=M32(ebp-0x18u,0);
L7cf55e:;
ecx=M32(ebp-0x50u,0);
L7cf561:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x4cu,0);
M32(esi,12)=edi;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cf72c;}
L7cf57c:;
edi=eax;
M32(esi,8)=eax;
edx=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(esi+20);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x58u,0)=edi;
L7cf592:;
eax=M32(ecx,0);
eax=eax+edi;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf5e0;}
L7cf59d:;
eax=(edx+1);
M32(ebp-0x274u,0)=0x3u;
edx=M32(ebp-0x18u,0);
esi=(edi+ecx);
x0=v_d(eax);
eax=(ebp-0x280u);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x280u,0)=v_lo64(x0);
esi=esi+M32(ecx,0);
ecx=M32(ebp-0x34u,0);
SG(edi);CP(0x7cf5d1)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
edx=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cf5e0:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cf592;}
L7cf5ec:;
{u32 a=M32(ebp-0x4cu,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d08ac;}
L7cf601:;
eax=M32(ecx,0);
edi=M32(ebp-0x58u,0);
eax=eax+ecx;
edx=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x40u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf634;}
L7cf628:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cf63b;
L7cf634:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cf63b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cf64e;}
L7cf645:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L7cf651;
L7cf64e:;
eax=eax|0xffffffffu;
L7cf651:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cf699;}
L7cf65a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L7cf686;}
L7cf662:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf66b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf709;}
L7cf679:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf709;}
L7cf681:;
goto L7d089f;
L7cf686:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf68f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cf6a9;
L7cf699:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cf6a4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cf6a9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cf6b5;}
L7cf6ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cf6b5:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf6dc;}
L7cf6bc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cf6dc;}
L7cf6c0:;
eax=M32(ebp-0x4cu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x48u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cf6d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x38u,0);
esp=esp+0xcu;
L7cf6dc:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf6f5;}
L7cf6e3:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cf6f0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cf709;
L7cf6f5:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cf706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7cf709:;
ecx=M32(ebp-0x40u,0);
eax=edi;
eax=eax-M32(ebp-0x38u,0);
edi=edi-M32(ebp-0x38u,0);
edx=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L7cf72c:;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf7a8;}
L7cf743:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cf750:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf79a;}
L7cf756:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1c0u,0)=eax;
M32(ebp-0x1bcu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1b8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1b4u,0)=eax;
eax=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cf78d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cf79a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cf750;}
L7cf7a5:;
edx=M32(ebp-0x3cu,0);
L7cf7a8:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cf7c8;}
L7cf7b3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x34u,0);
CP(0x7cf7c5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7cf7c8:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7cf7d6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7d01e4;
L7cf7dd:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cf7f5:;
eax=M32(ebp-0x74u,0);
edx=(ecx-0x1u);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7cf8f8;}
L7cf80d:;
switch(edx){case 0:goto L7cf8d9;case 1:goto L7cf863;case 2:goto L7cf814;case 3:goto L7cf8f8;case 4:goto L7cf8b2;case 5:goto L7d00bb;case 6:goto L7d000d;case 7:goto L7cff9e;case 8:goto L7d009a;case 9:goto L7d0076;default:BADJMP(0x7cf80d,edx);}
L7cf814:;
M64(ebp-0x98u,0)=v_lo64(x1);
edx=M32(ebp-0x94u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7cf919;
L7cf863:;
edx=0;
edi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x70u,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7cf917;
L7cf8b2:;
edi=M32(esi,24);
eax=(esi+24);
esi=M32(ebp-0x28u,0);
edx=(ecx+12);
edi=edi+eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L7cf936;
L7cf8d9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=M32(ebp-0x28u,0);
edx=M32(eax,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+eax;
ecx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&ecx;
M32(ebp-0x48u,0)=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L7cf93c;
L7cf8f8:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7cf917:;
esi=esi^eax;
L7cf919:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x28u,0);
eax=(ecx+24);
edx=M32(eax,0);
edx=edx+eax;
M32(ebp-0x48u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L7cf936:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x38u,0);
L7cf93c:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf94e;}
L7cf942:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d01a9;}
L7cf94e:;
ecx=esi;
CP(0x7cf955)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cff72;}
L7cf960:;
x0=(V){0,0,0,0};
M32(ebp-0x350u,0)=eax;
edx=(ebp-0x3b8u);
M64(ebp-0x358u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x3b8u,0)=x0;
MV(ebp-0x3a8u,0)=x0;
MV(ebp-0x398u,0)=x0;
MV(ebp-0x388u,0)=x0;
MV(ebp-0x378u,0)=x0;
MV(ebp-0x368u,0)=x0;
CP(0x7cf9a8)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x3b8u);
eax=(ebp-0x90u);
M32(ebp-0x90u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cf9c4)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0x6cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7cf9e5;}
L7cf9cf:;
x1=v_q(M64(ebp-0x78u,0));
ecx=(ebp-0x3b8u);
g_x1=x1;CP(0x7cf9df)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x90u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7cf9e5:;
edx=(ebp-0x90u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x3b8u);
CP(0x7cf9f7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x90u,0);
edi=edi-eax;
eax=(ebp-0x78u);
M32(ebp-0x4cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7cfa0d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x90u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L7cfa45;}
L7cfa1f:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x4cu,0)=edi;
eax=(ebp-0x78u);
M32(ebp-0x90u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7cfa37)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x90u,0)=ecx;
L7cfa45:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cfa51:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7cf7dd;}
L7cfa5d:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(ebp-0x58u,0)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cfbf4;}
L7cfa7c:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cfa8d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfac3;}
L7cfab7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cfaca;
L7cfac3:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cfaca:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfae1;}
L7cfad5:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cfae4;
L7cfae1:;
eax=eax|0xffffffffu;
L7cfae4:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cfb33;}
L7cfaed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cfb20;}
L7cfaf5:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfb00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x38u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfba6;}
L7cfb13:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfba6;}
L7cfb1b:;
goto L7d089f;
L7cfb20:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfb29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L7cfb43;
L7cfb33:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cfb3e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L7cfb43:;
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfb52;}
L7cfb4a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfb52:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7cfb76;}
L7cfb58:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfb76;}
L7cfb5c:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x7cfb73)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7cfb76:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfb8d;}
L7cfb7d:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x7cfb88)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cfba3;
L7cfb8d:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7cfba3:;
ecx=M32(ebp-0x38u,0);
L7cfba6:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x48u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cfbf1;}
L7cfbd6:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L7cfbe3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cfbe3;}
L7cfbf1:;
M32(esi,8)=ecx;
L7cfbf4:;
edx=M32(ebp-0x4cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfc0b;}
L7cfbfb:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L7cfd09;
L7cfc0b:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7cfc2d;}
L7cfc18:;

L7cfc20:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfc20;}
L7cfc2d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7cfc57;}
L7cfc3f:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7cfc57:;
eax=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d08ac;}
L7cfc6f:;
ecx=eax;
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfca2;}
L7cfc8b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfca2;}
L7cfc96:;
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cfca0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7cfcb2;
L7cfca2:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfcaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7cfcb2:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfcc4;}
L7cfcbc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfcc4:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x4cu,0);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7cfd06;}
L7cfce3:;
ecx=0;
esi=edx;
L7cfce7:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7cfce7;}
L7cfd03:;
esi=M32(ebp-0x18u,0);
L7cfd06:;
ecx=M32(ebp-0x50u,0);
L7cfd09:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x48u,0);
M32(esi,12)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7cfeed;}
L7cfd24:;
M32(esi,8)=eax;
edx=eax;
esi=esi+0x14u;
M32(ebp-0x40u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=esi;
edi=eax;
M32(ebp-0x4cu,0)=eax;

L7cfd40:;
eax=M32(esi,0);
ecx=(edi+esi);
{u32 a=M32(ecx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cfd90;}
L7cfd4c:;
ecx=M32(ebp-0x34u,0);
eax=(edx+1);
edx=M32(ebp-0x18u,0);
x0=v_d(eax);
eax=(ebp-0x290u);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x284u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x290u,0)=v_lo64(x0);
esi=M32(esi,0);
esi=esi+M32(ebp-0x24u,0);
SG(edi);CP(0x7cfd80)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi+edi,0);
edx=M32(ebp-0x40u,0);
esp=esp+0x4u;
esi=M32(ebp-0x24u,0);
MV(eax,0)=x0;
L7cfd90:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7cfd40;}
L7cfd9e:;
{u32 a=M32(ebp-0x48u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7d08ac;}
L7cfdb3:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x44u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfde9;}
L7cfddd:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L7cfdf0;
L7cfde9:;
M32(ebp-0x20u,0)=0xffffffffu;
L7cfdf0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7cfe07;}
L7cfdfb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L7cfe0a;
L7cfe07:;
eax=eax|0xffffffffu;
L7cfe0a:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7cfe57;}
L7cfe13:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L7cfe44;}
L7cfe1b:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfe26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfecd;}
L7cfe37:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfecd;}
L7cfe3f:;
goto L7d089f;
L7cfe44:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfe4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=ecx;
goto L7cfe67;
L7cfe57:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
CP(0x7cfe62)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L7cfe67:;
eax=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7cfe76;}
L7cfe6e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7d089f;}
L7cfe76:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfe9d;}
L7cfe7d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7cfe9d;}
L7cfe81:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x7cfe97)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7cfe9d:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cfeb6;}
L7cfea4:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
edx=eax;
CP(0x7cfeb1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7cfeca;
L7cfeb6:;
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7cfec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7cfeca:;
ecx=M32(ebp-0x4cu,0);
L7cfecd:;
edx=M32(ebp-0x40u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
eax=eax-edi;
M32(edi,0)=eax;
L7cfeed:;
ecx=M32(ebp-0x58u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7cf7a8;}
L7cff08:;
edi=M32(ebp-0x54u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7cff15:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7cff5f;}
L7cff1b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x1d0u,0)=eax;
M32(ebp-0x1ccu,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1c8u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x1c4u,0)=eax;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7cff52)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7cff5f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7cff15;}
L7cff6a:;
edx=M32(ebp-0x3cu,0);
goto L7cf7a8;
L7cff72:;
eax=M32(edi,28);
edx=M32(edi,16);
eax=eax&0xfu;
ecx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x218u,0)=edx;
M32(ebp-0x214u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7d009a;}
L7cff97:;
switch(eax){case 0:goto L7d00bb;case 1:goto L7d000d;case 2:goto L7cff9e;case 3:goto L7d009a;case 4:goto L7d0076;default:BADJMP(0x7cff97,eax);}
L7cff9e:;
x0=v_q(M64(ebp-0x218u,0));
M64(ebp-0x98u,0)=v_lo64(x0);
edx=M32(ebp-0x94u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x98u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(esi+24);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ecx,0);
edx=edx+ecx;
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7d00d4;
L7d000d:;
M32(ebp-0x94u,0)=0x0u;
eax=ecx;
M32(ebp-0x94u,0)=0x0u;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0032;}
L7d002b:;
M32(ebp-0x20u,0)=0x0u;
L7d0032:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=ecx;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L7d00b9;
L7d0076:;
ecx=M32(ebp-0x48u,0);
edx=edx+0xcu;
eax=M32(ebp-0x18u,0);
esi=M32(ecx,0);
edx=edx^M32(edx,0);
esi=esi+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
esi=eax;
goto L7d00d4;
L7d009a:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7d00b9:;
edx=edx^eax;
L7d00bb:;
eax=M32(esi,24);
ecx=(esi+24);
eax=eax+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 t=(ebp-0x28u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7d00d4:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d015c;}
L7d00dc:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0101;}
L7d00eb:;

L7d00f0:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d00f0;}
L7d0101:;
eax=M32(ebp-0x30u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x30u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d014d;}
L7d0133:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7d014d:;
M32(edi,12)=0x0u;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
goto L7d01ac;
L7d015c:;
ecx=M32(edi,28);
edx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0188;}
L7d0169:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7d0188:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
goto L7d01ac;
L7d01a9:;
eax=M32(ebp-0x3cu,0);
L7d01ac:;
M32(edi,16)=ecx;
M32(edi,20)=eax;
eax=M32(ebp-0x70u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0x6cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0x6cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7d01e7;}
L7d01ca:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d01e7;}
L7d01d0:;
eax=M32(ebp-0x78u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d01e7;}
L7d01d9:;
ecx=M32(ebp-0x34u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7d01e4)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7d01e4:;
esp=esp+0x4u;
L7d01e7:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x64u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7d0255;}
L7d0208:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d0255;}
L7d020e:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d0255;}
L7d0216:;
ecx=M32(ebp-0x34u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7d0221)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7d0255;
L7d0226:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
goto L7d088a;
L7d023e:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7d0252)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7d0255:;
ecx=M32(ebp-0x34u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d02ae;}
L7d0262:;
eax=(ebx+16);
M32(ebp-0x11cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x11cu);
M32(ebp-0x118u,0)=0x0u;
CP(0x7d0285)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0xa4u,0);
eax=(ebp-0x11cu);
M8(ebp-0x4u,0)=0xeu;
ecx=edi;
{u32 t=(ebp-0x9cu),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x7d02a4)g_esp=esp;eax=f_7bfeb0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d02b4;}
L7d02a8:;
M8(ebp-0x11u,0)=0x1u;
goto L7d02b8;
L7d02ae:;
edi=M32(ebp-0xa4u,0);
L7d02b4:;
M8(ebp-0x11u,0)=0x0u;
L7d02b8:;
M32(ebp-0x4u,0)=0xbu;
{u8 a=M8(ebp-0x9cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7d02d7;}
L7d02c8:;
ecx=M32(ebp-0x118u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d02d7;}
L7d02d2:;
CP(0x7d02d7)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d02d7:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0317;}
L7d02dd:;
ecx=M32(ebx,16);
eax=(ebp-0x650u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d02ec)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M8(ebp-0x4u,0)=0xfu;
CP(0x7d02f7)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3772d68u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x7d0304)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x650u);
SG(ebx);SG(edi);CP(0x7d0312)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7d0455;
L7d0317:;
{u8 a=M8(0x3cf6db8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d040c;}
L7d0324:;
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7d0412;}
L7d032e:;
eax=(ebx+16);
M32(ebp-0x124u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x124u);
M32(ebp-0x120u,0)=0x0u;
CP(0x7d0351)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x124u);
M32(ebp-0x2e8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2e8u);
M32(ebp-0x2e4u,0)=0x0u;
CP(0x7d0377)g_esp=esp;eax=f_7f5670(ecx,0);esp+=8;
eax=(ebp-0x2e0u);
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d038a)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x13u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d039a;}
L7d0395:;
eax=M32(eax,4);
goto L7d039c;
L7d039a:;
eax=0;
L7d039c:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2c8u);
SG(ebx);CP(0x7d03ac)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x2c8u,0)=0x3774264u;
eax=(ebp-0x2e8u);
M8(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1864);
CP(0x7d03cc)g_esp=esp;eax=f_7d0a60(ecx,0);esp+=8;
ecx=(ebp-0x2c8u);
SG(ebx);CP(0x7d03d7)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(ebp-0x2e0u);
SG(ebx);SG(edi);CP(0x7d03e2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x2e8u);
CP(0x7d03ed)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x120u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0400;}
L7d03fb:;
CP(0x7d0400)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d0400:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0474;}
L7d0407:;
ecx=M32(eax,4);
goto L7d0476;
L7d040c:;
{u8 a=M8(ebp-0x59u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0400;}
L7d0412:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d0424)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0430;}
L7d042b:;
esi=M32(eax,4);
goto L7d0432;
L7d0430:;
esi=0;
L7d0432:;
esp=esp-0x8u;
eax=(ebx+16);
ecx=esp;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
CP(0x7d044d)g_esp=esp;eax=f_7f7580(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);SG(edi);CP(0x7d0455)g_esp=esp;eax=f_7de870(ecx,0);esp+=16;edx=RG(edx);
L7d0455:;
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x7d0460)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x348u);
CP(0x7d046b)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x15u;
goto L7d06c9;
L7d0474:;
ecx=0;
L7d0476:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,24));
M8(ecx,6)=(u8)eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x60u,0);
ecx=(ecx+260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0491;}
L7d048c:;
eax=M32(eax,4);
goto L7d0493;
L7d0491:;
eax=0;
L7d0493:;
M32(ebp-0x13cu,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7d04a5)g_esp=esp;eax=f_7eba80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(g_fs,44);
eax=M32(esi,0);
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d04bc;}
L7d04b7:;
CP(0x7d04bc)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7d04bc:;
ecx=M32(esi,0);
eax=M32(ebp-0x60u,0);
ecx=ecx+0xe8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d04d0;}
L7d04cb:;
eax=M32(eax,4);
goto L7d04d2;
L7d04d0:;
eax=0;
L7d04d2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7d04e1)g_esp=esp;eax=f_7e6e90(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d04ed;}
L7d04e8:;
esi=M32(ecx,4);
goto L7d04ef;
L7d04ed:;
esi=0;
L7d04ef:;
edx=M32(esi,12);
edx=edx-M32(esi,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0658;}
L7d0501:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0543;}
L7d0506:;
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7d0543;}
L7d050b:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d051d)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0534;}
L7d0524:;
eax=M32(eax,4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7d052f)g_esp=esp;eax=f_7dec40(ecx,edx);esp+=8;edx=RG(edx);
goto L7d06af;
L7d0534:;
eax=0;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7d053e)g_esp=esp;eax=f_7dec40(ecx,edx);esp+=8;edx=RG(edx);
goto L7d06af;
L7d0543:;
ecx=(ebp-0x638u);
CP(0x7d054e)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
ecx=(ebp-0x610u);
CP(0x7d0559)g_esp=esp;eax=f_7ec930(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+16);
M8(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x138u);
M32(ebp-0x138u,0)=0x7c7b70u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a0u);
CP(0x7d0582)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x2a0u);
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x638u);
CP(0x7d0598)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x294u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d05ab;}
L7d05a6:;
CP(0x7d05ab)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d05ab:;
esp-=4;M32(esp,0)=0x295fe10u;
eax=(ebx+16);
M32(ebp-0xf4u,0)=0x7c7ef0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b0u);
CP(0x7d05d0)g_esp=esp;eax=f_7f9230(ecx,0);esp+=16;
eax=(ebp-0x2b0u);
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x610u);
CP(0x7d05e6)g_esp=esp;eax=f_7f1620(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x2a4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d05f9;}
L7d05f4:;
CP(0x7d05f9)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d05f9:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d060c;}
L7d0600:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d060c;}
L7d0607:;
eax=M32(eax,72);
goto L7d060e;
L7d060c:;
eax=0;
L7d060e:;
esp-=4;M32(esp,0)=0x50u;
esi=(eax+64);
SG(ebx);CP(0x7d0618)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d08b4;}
L7d0623:;
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x638u);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x7d0638)g_esp=esp;eax=f_7c5760(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x7d0640)g_esp=esp;eax=f_7eac20(ecx,edx);esp+=8;
ecx=(ebp-0x610u);
CP(0x7d064b)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x638u);
CP(0x7d0656)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L7d06af;
L7d0658:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d068e;}
L7d065d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d0666;}
L7d0661:;
ecx=M32(ecx,4);
goto L7d0668;
L7d0666:;
ecx=0;
L7d0668:;
edx=edx|0xffffffffu;
CP(0x7d0670)g_esp=esp;eax=f_19692b0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xa0u,0);
M32(edx,4)=0x3u;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7d0689;}
L7d0683:;
ecx=M32(ebx,12);
M32(edx,12)=ecx;
L7d0689:;
M32(edx,16)=eax;
goto L7d06af;
L7d068e:;
ecx=M32(ebp-0xa0u,0);
M32(ecx,4)=0x2u;
SG(ebx);CP(0x7d06a0)g_esp=esp;eax=f_88bd40(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x3772084u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x7d06ac)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7d06af:;
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x7d06ba)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x348u);
CP(0x7d06c5)g_esp=esp;eax=f_7c4310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1au;
L7d06c9:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d06d5;}
L7d06d0:;
SG(ebx);CP(0x7d06d5)g_esp=esp;eax=f_802890(ecx,0);esp+=4;edx=RG(edx);
L7d06d5:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7d06e1;}
L7d06dc:;
CP(0x7d06e1)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L7d06e1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L7d06f6:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x7d0704)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7d0704);
L7d088a:;
SG(ebx);SG(edi);CP(0x7d088f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7d088f);
L7d0897:;
ecx=M32(ebp-0x34u,0);
SG(ebx);SG(edi);CP(0x7d089f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7d089f);
L7d089f:;
ecx=M32(ebp-0x34u,0);
edx=0x4u;
CP(0x7d08ac)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7d08ac);
L7d08ac:;
ecx=M32(ebp-0x34u,0);
SG(ebx);SG(edi);CP(0x7d08b4)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7d08b4);
L7d08b4:;
ecx=(ebp-0x2f4u);
CP(0x7d08bf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2f4u);
esp-=4;M32(esp,0)=eax;
CP(0x7d08d0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7d08d0);
}
