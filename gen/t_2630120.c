#include "web.h"
u32 f_425c20(u32,u32);
u32 f_425c90(u32,u32);
u32 f_43d7d0(u32,u32);
u32 f_43dfc0(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25d40d0(u32,u32);
u32 f_25d4140(u32,u32);
u32 f_25d41e0(u32,u32);
u32 f_2630380(u32,u32);
u32 f_26315b0(u32,u32);
u32 f_26319c0(u32,u32);
u32 f_2632840(u32,u32);
u32 f_2632d70(u32,u32);
u32 f_2632fc0(u32,u32);
u32 f_2633be0(u32,u32);
u32 f_2633c80(u32,u32);
u32 f_2633d70(u32,u32);
u32 f_2633e70(u32,u32);
u32 f_26348b0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_2630120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2630120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(ebp,16)=ecx;
edi=M32(edi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263015f;}
L2630145:;
edx=M32(ebp,28);
L2630148:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263015f;}
L263014c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,0));
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ecx;
{u32 b=0xfu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr==0)){goto L2630148;}
L263015f:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26301d8;}
L2630164:;
edx=M32(ebp,28);
eax=ecx;
eax=eax-edx;
edi=0;
M32(ebp-0x8u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=edi;
edi=ebx;
M32(ebp-0x4u,0)=eax;
edi=edi-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
ecx=ecx+eax;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(ebp,16)=ecx;
goto L2630194;
L2630191:;
edx=M32(ebp,28);
L2630194:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);CP(0x263019e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x26301a6)g_esp=esp;eax=f_2630380(0,0);esp+=4;
eax=M32(ebp,28);
esp=esp+0x10u;
edx=0x4u;
L26301b1:;
ecx=M32(ebx+eax,0);
eax=(eax+4);
ecx=ecx^M32(eax-0x4u,0);
M32(edi+eax-0x4u,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26301b1;}
L26301c3:;
esi=esi-0x10u;
edi=edi+0x10u;
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630191;}
L26301d2:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x10u,0);
L26301d8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630214;}
L26301dc:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);CP(0x26301e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x26301f0)g_esp=esp;eax=f_2630380(0,0);esp+=4;
eax=M32(ebp,28);
esp=esp+0x10u;
edx=M32(ebp,16);
ebx=ebx-eax;
edx=edx-eax;
ecx=(edi+eax);
edi=edi+esi;
L2630202:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
ecx=(ecx+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx-0x1u,0));
M8(ecx+ebx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630202;}
L2630214:;
eax=M32(ebp,32);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2630220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(ebp-0x8u,0)=esi;
M32(ebp,16)=ecx;
edi=M32(edi,0);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263026d;}
L263024b:;
edx=M32(ebp,28);

L2630250:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263026d;}
L2630254:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,0));
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ecx;
{u32 b=0xfu,a=edi;u32 r=a&b;edi=r;fr=r;}
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=edi;
if(!((i32)fr==0)){goto L2630250;}
L263026d:;
eax=M32(ebp,24);
ecx=M32(ebp,16);
edx=M32(eax,12);
edx=__builtin_bswap32(edx);
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26302f5;}
L2630280:;
edi=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+edi;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2630295;}
L263028e:;
edi=edi-edx;
edx=0;
M32(ebp-0x4u,0)=edx;
L2630295:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);CP(0x263029f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=M32(ebp,24);
eax=edx;
eax=__builtin_bswap32(eax);
M32(ecx,12)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26302d8;}
L26302b3:;
esi=M32(ebp,24);
edx=0xcu;
ecx=0x1u;
L26302c0:;
eax=M8(edx+esi-0x1u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx+eax;
M8(edx+esi,0)=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26302c0;}
L26302d2:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
L26302d8:;
ecx=M32(ebp,16);
eax=M32(ebp,24);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi-edi;
ecx=ecx+edi;
ebx=ebx+edi;
M32(ebp-0x8u,0)=esi;
M32(ebp,16)=ecx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2630280;}
L26302f2:;
edi=M32(ebp-0xcu,0);
L26302f5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630366;}
L26302f9:;
ecx=M32(ebp,28);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
{u32 t=M32(ebp,36);CP(0x263030d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=M32(ebp,24);
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
eax=__builtin_bswap32(eax);
M32(ecx,12)=eax;
if(!((i32)fr==0)){goto L2630345;}
L2630320:;
esi=M32(ebp,24);
edx=0xcu;
ecx=0x1u;

L2630330:;
eax=M8(edx+esi-0x1u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx+eax;
M8(edx+esi,0)=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630330;}
L2630342:;
esi=M32(ebp-0x8u,0);
L2630345:;
eax=M32(ebp,28);
ebx=ebx-eax;
edx=M32(ebp,16);
edx=edx-eax;
ecx=(edi+eax);
edi=edi+esi;
L2630354:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx,0));
ecx=(ecx+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx-0x1u,0));
M8(ebx+ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630354;}
L2630366:;
eax=M32(ebp,32);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2630380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x10u;
eax=0x1u;
L2630391:;
ecx=M8(edx+esi-0x1u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+ecx;
M8(edx+esi,0)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630391;}
L26303a3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26303b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26303b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp,16)=ecx;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26303ef;}
L26303d5:;
edx=M32(ebp,24);
L26303d8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26303ef;}
L26303dc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,0));
{u32 a=edi;u32 r=a-1;edi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ecx;
{u32 b=0xfu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L26303d8;}
L26303ef:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L263046d;}
L26303f4:;
edx=M32(ebp,24);
eax=ebx;
eax=eax-edx;
M32(ebp-0xcu,0)=eax;
eax=ecx;
eax=eax-edx;
M32(ebp-0x4u,0)=eax;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
ecx=ecx+eax;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0xcu,0);
M32(ebp,16)=ecx;
goto L2630423;
L2630420:;
edx=M32(ebp,24);
L2630423:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,32);CP(0x263042b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2630458;}
L2630433:;
eax=M32(ebp,24);
edx=0xfu;
edx=edx-esi;
eax=eax+esi;
esi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
L2630446:;
ecx=M32(esi+eax,0);
eax=(eax+4);
ecx=ecx^M32(eax-0x4u,0);
M32(ebx+eax-0x4u,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630446;}
L2630458:;
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-0x10u;
ebx=ebx+0x10u;
esi=0;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630420;}
L263046a:;
ebx=M32(ebp-0x10u,0);
L263046d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26304a2;}
L2630471:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,32);CP(0x263047c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,24);
esp=esp+0xcu;
edx=M32(ebp,16);
ebx=ebx-eax;
edx=edx-eax;
ecx=(esi+eax);
esi=esi+edi;

L2630490:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
ecx=(ecx+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx-0x1u,0));
M8(ecx+ebx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630490;}
L26304a2:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26304b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L26304b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x5cu;
esp=esp-0x5cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x58u,0)=ebx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2630606;}
L26304ef:;
eax=(ebp-0x28u);
eax=eax-ebx;
edx=(ebp-0x27u);
M32(ebp-0x40u,0)=eax;
eax=ebx;
eax=eax-edx;
M32(ebp-0x3cu,0)=eax;
eax=(ebx+2);
edx=(eax-0x1u);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=edx;
esp-=4;M32(esp,0)=esi;

L2630510:;
x0=MV(ebx,0);
eax=ecx;
esi=0x7u;
eax=eax&0x7u;
edx=0x1u;
esi=esi-eax;
eax=ecx;
ecx=M32(ebp,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4cu,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
ecx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M32(ebp-0x54u,0)=esi;
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=ebx;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x80u);
M8(ebp-0x29u,0)=(u8)eax;
MV(ebp-0x28u,0)=x0;
{u32 t=M32(ebp-0x38u,0);CP(0x263054e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2630565;}
L2630557:;
edx=M8(ebx,0);
eax=M8(ebp-0x29u,0);
edx=edx^eax;
M8(ebp-0x18u,0)=(u8)edx;
goto L263056f;
L2630565:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x29u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp-0x18u,0)=(u8)eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx^(u8)eax);
L263056f:;
M32(ebp-0x34u,0)=edx;
edx=0;
L2630574:;
esi=M32(ebp-0x3cu,0);
edi=(ebp-0x27u);
ecx=M32(ebp-0x40u,0);
edi=edi+edx;
esi=esi+edi;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
ecx=M8(esi+ecx,0);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)+(u8)(eax>>8))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
M8(esi,0)=(u8)ecx;
ecx=M32(ebp-0x44u,0);
M8(ecx+edx,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,2));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
ebx=M32(ebp-0x48u,0);
M8(ebx+edx,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,3));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(ebx+edx,1)=(u8)eax;
edx=edx+0x4u;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2630574;}
L26305cc:;
edi=M32(ebp-0x50u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
esi=M32(ebp-0x4cu,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
edx=M32(ebp-0x34u,0);
ebx=M32(ebp-0x58u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x80u);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=M8(esi+edi,0);
ecx=M32(ebp-0x54u,0);
{u32 n=ecx&31,a=eax;eax=a&~(1u<<n);}
ecx=M32(ebp-0x30u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+edi,0)=(u8)edx;
edi=M32(ebp-0x5cu,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630510;}
L2630605:;
esi=M32(esp,0);esp+=4;
L2630606:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2630620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x34u;
esp=esp-0x34u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,20);
edx=M32(ebp,36);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x34u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26306ab;}
L2630652:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=eax-edi;
M32(ebp-0x2cu,0)=eax;

L2630660:;
x0=MV(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
MV(ebp-0x28u,0)=x0;
{u32 t=edx;CP(0x263066c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2630688;}
L2630675:;
eax=M8(edi,0);
ecx=M8(esi,0);
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0x18u,0)=(u8)ecx;
M8(eax+edi,0)=(u8)ecx;
goto L2630697;
L2630688:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M8(ebp-0x18u,0)=(u8)ecx;
ecx=M32(ebp-0x2cu,0);
M8(ecx+edi,0)=(u8)eax;
L2630697:;
x0=MV(ebp-0x27u,0);
ecx=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x34u,0);
MV(esi,0)=x0;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630660;}
L26306aa:;
edi=M32(esp,0);esp+=4;
L26306ab:;
ecx=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26306c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26306c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18u;
esp=esp-0x18u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
esi=M32(esi,0);
if((fa==fb)){goto L2630803;}
L26306df:;
edx=M32(ebp,12);
edi=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26307f8;}
L26306f0:;
ebx=M32(ebp,8);
eax=M32(ebp,24);
M32(ebp,32)=ebx;

L2630700:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630724;}
L2630704:;
ecx=M8(esi+eax,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M8(ebx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx^eax;
M32(ebp,32)=ebx;
eax=M32(ebp,24);
M8(esi+eax,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edx,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 b=0xfu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L2630700;}
L2630724:;
ecx=M32(ebp,32);
L2630727:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L263079d;}
L263072c:;
eax=ecx;
ebx=edx;
eax=eax-M32(ebp,24);
ebx=ebx-M32(ebp,24);
M32(ebp-0x8u,0)=eax;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
ecx=ecx+eax;
M32(ebp-0x4u,0)=edx;
M32(ebp,32)=ecx;

L2630750:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);CP(0x263075b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L263078b;}
L2630763:;
ecx=M32(ebp,24);
edx=0xfu;
edx=edx-esi;
ecx=ecx+esi;
esi=M32(ebp-0x8u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
L2630776:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
{u32 t=(ecx-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ecx-0x4u,0);
M32(ebx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630776;}
L263078b:;
{u32 t=(ebp-0x8u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-0x10u;
ebx=ebx+0x10u;
esi=0;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630750;}
L263079d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263092d;}
L26307a5:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,36);CP(0x26307b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=(ebp+32),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(esi+ebx);
ebx=M32(ebp-0x4u,0);
esp=esp+0xcu;
ebx=ebx-M32(ebp,24);
esi=esi+edi;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,32);

L26307d0:;
ecx=M8(edx+esi,0);
edx=(edx+1);
eax=M8(edx-0x1u,0);
ecx=ecx^eax;
M8(edx-0x1u,0)=(u8)ecx;
M8(edx+ebx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L26307d0;}
L26307e9:;
eax=M32(ebp,28);
esi=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26307f8:;
ecx=M32(ebp,8);
M32(ebp,32)=ecx;
goto L2630727;
L2630803:;
ebx=M32(ebp,16);
edi=M32(ebp,12);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630847;}
L2630813:;
edx=M32(ebp,8);
eax=M32(ebp,24);
M32(ebp,32)=edx;

L2630820:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263084d;}
L2630824:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M32(ebp,32)=edx;
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,24);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=ebx;
M8(esi+eax,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0xfu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L2630820;}
L2630845:;
goto L263084d;
L2630847:;
eax=M32(ebp,8);
M32(ebp,32)=eax;
L263084d:;
edx=M32(ebp,36);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26308e2;}
L2630859:;
ecx=M32(ebp,24);
eax=edi;
eax=eax-ecx;
M32(ebp-0xcu,0)=eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
goto L2630873;
L2630870:;
ecx=M32(ebp,24);
L2630873:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x263087a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26308c3;}
L2630882:;
edi=M32(ebp,24);
eax=0xfu;
edx=M32(ebp,32);
eax=eax-esi;
edx=edx-M32(ebp-0x4u,0);
edi=edi+esi;
ebx=M32(ebp-0xcu,0);
esi=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=eax;
L26308a3:;
eax=M32(edi,0);
ecx=(ebx+edi);
edx=M32(ecx+edx,0);
edi=(edi+4);
eax=eax^edx;
M32(ecx,0)=eax;
M32(edi-0x4u,0)=edx;
edx=M32(ebp-0x18u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L26308a3;}
L26308bd:;
ebx=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
L26308c3:;
{u32 t=(ebp-0xcu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-0x10u;
{u32 t=(ebp+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x10u;
edx=M32(ebp,36);
esi=0;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L2630870;}
L26308e2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263092d;}
L26308e6:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x26308f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,24);
esp=esp+0xcu;
{u32 t=(ebp+32),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi-ecx;
eax=(esi+ecx);
esi=esi+ebx;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,32);
M32(ebp-0x10u,0)=eax;

L2630910:;
ecx=(eax+edi);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edx=(edx&0xffffff00u)|(u8)(M8(ecx+esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
M8(eax,0)=(u8)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630910;}
L263092a:;
esi=M32(ebp-0xcu,0);
L263092d:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2630940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,356);
edx=M32(edi,352);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,56);
{u32 b=M32(edi,60),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L2630972;}
L2630968:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630972:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ecx=0;
eax=esi;
{u32 b=M32(edi,48),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,52),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2630a34;}
L263098c:;
if((ca<cb)){goto L2630996;}
L263098e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630a34;}
L2630996:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,364);
M32(edi,48)=eax;
M32(edi,52)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26309dd;}
L26309a7:;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;

L26309b0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26309c7;}
L26309b4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 t=(ebx+edi+64),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 b=0xfu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L26309b0;}
L26309c5:;
goto L26309cb;
L26309c7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630a25;}
L26309cb:;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x26309d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp=esp+0x8u;
goto L26309e3;
L26309dd:;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
L26309e3:;
ecx=esi;
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L2630a05;}
L26309ed:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x26309fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
esp=esp+0x10u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-eax;
L2630a05:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630a25;}
L2630a09:;
ecx=0;
ebx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630a25;}
L2630a11:;
edx=(edi+64);
edi=M32(ebp-0x4u,0);
L2630a17:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u32 t=(edx+ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630a17;}
L2630a22:;
edi=M32(ebp,8);
L2630a25:;
M32(edi,364)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630a34:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2630a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x20u;
esp=esp-0x20u;
edx=M32(ebp,20);
ecx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,368);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,372);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,356);
M32(ebp-0xcu,0)=eax;
eax=edx;
{u32 b=M32(esi,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,60),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2630d44;}
L2630a82:;
if((ca<cb)){goto L2630a8d;}
L2630a84:;
{u32 a=eax,b=0xffffffe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2630d44;}
L2630a8d:;
{u32 a=M32(esi,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,56)=eax;
eax=M32(esi,360);
M32(esi,60)=ecx;
M32(ebp-0x4u,0)=eax;
if((fa==fb)){goto L2630b06;}
L2630aa5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630acd;}
L2630aa9:;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,352);
{u32 t=eax;CP(0x2630ab9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,364)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630acd:;
x0=MV(esi,64);
eax=0x10u;
M32(ebp-0x4u,0)=eax;
MV(esi,376)=x0;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,364)=0x0u;
L2630b06:;
ecx=M32(esi,12);
ecx=__builtin_bswap32(ecx);
M32(ebp-0x8u,0)=ecx;
ecx=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x10u,0)=ecx;
if(((i32)fr==0)){goto L2630b79;}
L2630b20:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630b53;}
L2630b24:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edx;u32 r=a-1;edx=r;}
M8(eax+esi,376)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x10u,0);
M32(ebp,20)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,16));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=M32(ebp-0x10u,0);
M8(ebx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=ecx;
if(!((i32)fr==0)){goto L2630b20;}
L2630b51:;
goto L2630b5b;
L2630b53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630d23;}
L2630b5b:;
esp-=4;M32(esp,0)=eax;
eax=(esi+376);
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x2630b6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
esp=esp+0x10u;
eax=0;
M32(ebp-0x4u,0)=eax;
L2630b79:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630ba2;}
L2630b7e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630ba2;}
L2630b82:;
esp-=4;M32(esp,0)=eax;
eax=(esi+376);
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x2630b95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x0u;
L2630ba2:;
{u32 a=edx,b=0xc00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630c35;}
L2630bae:;
eax=0xaaaaaaabu;
ecx=(esi+96);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x20u,0)=edx;

L2630bc0:;
esp-=4;M32(esp,0)=0xc00u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x2630bce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=0xc0u;
L2630bd8:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);CP(0x2630be3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=__builtin_bswap32(eax);
M32(esi,12)=eax;
eax=M32(edi,0);
eax=eax^M32(esi,16);
M32(ebx,0)=eax;
eax=M32(edi,4);
eax=eax^M32(esi,20);
M32(ebx,4)=eax;
eax=M32(edi,8);
eax=eax^M32(esi,24);
M32(ebx,8)=eax;
eax=M32(edi,12);
edi=edi+0x10u;
eax=eax^M32(esi,28);
M32(ebx,12)=eax;
ebx=ebx+0x10u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630bd8;}
L2630c20:;
edx=M32(ebp,20);
ecx=(esi+96);
edx=edx-0xc00u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,20)=edx;
if((fa!=fb)){goto L2630bc0;}
L2630c35:;
eax=edx;
{u32 b=0xfffffff0u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L2630cb1;}
L2630c3c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x2630c49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
esp=esp+0x10u;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630cb1;}
L2630c54:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+16);
M32(ebp-0x20u,0)=edx;

L2630c60:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);CP(0x2630c68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp,20);
M32(ebp-0x8u,0)=eax;
edx=edx-0x10u;
eax=__builtin_bswap32(eax);
M32(esi,12)=eax;
eax=M32(edi,0);
eax=eax^M32(esi,16);
M32(ebx,0)=eax;
eax=M32(edi,4);
eax=eax^M32(esi,20);
M32(ebx,4)=eax;
eax=M32(edi,8);
eax=eax^M32(esi,24);
M32(ebx,8)=eax;
eax=M32(edi,12);
edi=edi+0x10u;
eax=eax^M32(esi,28);
M32(ebx,12)=eax;
ebx=ebx+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(esi+16);
M32(ebp,20)=edx;
if((fa!=fb)){goto L2630c60;}
L2630cb1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630d32;}
L2630cb5:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);CP(0x2630cc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp,20);
eax=__builtin_bswap32(eax);
M32(esi,12)=eax;
eax=(ecx+ebx);
M32(ebp-0x20u,0)=eax;
eax=(ecx+16);
eax=eax+esi;
ecx=(esi+376);
esi=M32(ebp-0x20u,0);
edi=edi-ebx;
ebx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
L2630cf1:;
eax=M32(ebp-0x1cu,0);
esi=(esi+1);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+esi-0x1u,0));
M8(eax+ebx,0)=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630cf1;}
L2630d11:;
esi=M32(ebp,8);
eax=0;
edi=M32(esp,0);esp+=4;
M32(esi,360)=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630d23:;
edi=M32(esp,0);esp+=4;
M32(esi,360)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630d32:;
ebx=M32(ebp-0x4u,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(esi,360)=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630d44:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2630d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,372);
edx=M32(edi,356);
M32(ebp-0x18u,0)=eax;
eax=ebx;
{u32 b=M32(edi,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,60),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2630fe7;}
L2630d8a:;
if((ca<cb)){goto L2630d95;}
L2630d8c:;
{u32 a=eax,b=0xffffffe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2630fe7;}
L2630d95:;
{u32 a=M32(edi,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(edi,360);
M32(edi,56)=eax;
M32(edi,60)=ecx;
M32(ebp-0x8u,0)=esi;
if((fa==fb)){goto L2630e0d;}
L2630dae:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630dd4;}
L2630db2:;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,352);
{u32 t=eax;CP(0x2630dc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,364)=ebx;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630dd4:;
x0=MV(edi,64);
esi=0x10u;
M32(ebp-0x8u,0)=esi;
MV(edi,376)=x0;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,364)=0x0u;
L2630e0d:;
eax=M32(edi,12);
ecx=esi;
eax=__builtin_bswap32(eax);
M32(ebp-0xcu,0)=eax;
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
eax=M32(ebp,16);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=eax;
if(((i32)fr==0)){goto L2630e8b;}
L2630e25:;
edx=M32(ebp,12);
M32(ebp,20)=edx;

L2630e30:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630e63;}
L2630e34:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi+edi,376)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,20)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,16));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=M32(ebp-0x4u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x14u,0)=ecx;
if(!((i32)fr==0)){goto L2630e30;}
L2630e61:;
goto L2630e6b;
L2630e63:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630fd8;}
L2630e6b:;
esp-=4;M32(esp,0)=esi;
eax=(edi+376);
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x2630e7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x10u;
esi=0;
M32(ebp-0x8u,0)=esi;
goto L2630e91;
L2630e8b:;
eax=M32(ebp,12);
M32(ebp,20)=eax;
L2630e91:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630eb4;}
L2630e96:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630eb4;}
L2630e9a:;
esp-=4;M32(esp,0)=esi;
eax=(edi+376);
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x2630eac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
esi=0;
M32(ebp-0x8u,0)=esi;
L2630eb4:;
{u32 a=ebx,b=0xc00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630f25;}
L2630ebc:;
esi=M32(ebp,20);
ecx=(edi+96);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;

L2630ed0:;
esp-=4;M32(esp,0)=0xc00u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x2630ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x2630eef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x24u;
{u32 t=(ebp-0x4u),b=0xc00u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xc0u;
M32(ebp-0xcu,0)=ecx;
esi=esi+0xc00u;
ecx=__builtin_bswap32(ecx);
ebx=ebx-0xc00u;
M32(edi,12)=ecx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(edi+96);
if((fa!=fb)){goto L2630ed0;}
L2630f1f:;
M32(ebp,20)=esi;
esi=M32(ebp-0x8u,0);
L2630f25:;
eax=ebx;
{u32 b=0xfffffff0u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fr==0)){goto L2630f70;}
L2630f2f:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x2630f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);CP(0x2630f52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
esp=esp+0x24u;
eax=eax+esi;
esi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
eax=__builtin_bswap32(eax);
M32(edi,12)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-eax;
L2630f70:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630fd8;}
L2630f74:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,368);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x2630f84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=__builtin_bswap32(eax);
M32(edi,12)=eax;
eax=M32(ebp-0x4u,0);
edx=(ecx+eax);
ecx=ecx+0x10u;
ecx=ecx+edi;
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+376);
M32(ebp-0x18u,0)=ecx;
edi=M32(ebp,20);
M32(ebp-0x1cu,0)=eax;
eax=ecx;
L2630fb2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+edx,0));
edx=(edx+1);
edi=M32(ebp-0x1cu,0);
M8(edi+esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edi=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M8(edx-0x1u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2630fb2;}
L2630fd5:;
edi=M32(ebp,8);
L2630fd8:;
M32(edi,360)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2630fe7:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2630ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2630ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x20u;
esp=esp-0x20u;
ecx=M32(ebp,20);
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,368);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,372);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,356);
M32(ebp-0xcu,0)=eax;
eax=ecx;
{u32 b=M32(esi,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,60),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26312ec;}
L2631032:;
if((ca<cb)){goto L263103d;}
L2631034:;
{u32 a=eax,b=0xffffffe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26312ec;}
L263103d:;
{u32 a=M32(esi,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,60)=edx;
edx=M32(esi,360);
M32(esi,56)=eax;
M32(ebp-0x4u,0)=edx;
if((fa==fb)){goto L26310b6;}
L2631055:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263107d;}
L2631059:;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,352);
{u32 t=eax;CP(0x2631069)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,364)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L263107d:;
x0=MV(esi,64);
edx=0x10u;
M32(ebp-0x4u,0)=edx;
MV(esi,376)=x0;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,364)=0x0u;
L26310b6:;
eax=M32(esi,12);
eax=__builtin_bswap32(eax);
M32(ebp-0x8u,0)=eax;
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L263111e;}
L26310d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26310f8;}
L26310d4:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,16));
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(edx+esi,376)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=ecx;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x18u,0)=eax;
if(!((i32)fr==0)){goto L26310d0;}
L26310f6:;
goto L2631100;
L26310f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26312dd;}
L2631100:;
esp-=4;M32(esp,0)=edx;
eax=(esi+376);
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x2631113)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,20);
esp=esp+0x10u;
edx=0;
M32(ebp-0x4u,0)=edx;
L263111e:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631147;}
L2631123:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631147;}
L2631127:;
esp-=4;M32(esp,0)=edx;
eax=(esi+376);
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x263113a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,20);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x0u;
L2631147:;
{u32 a=ecx,b=0xc00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26311db;}
L2631153:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x20u,0)=edx;
L2631160:;
M32(ebp-0x1cu,0)=0xc0u;
L2631167:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);CP(0x2631172)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=__builtin_bswap32(eax);
M32(esi,12)=eax;
eax=M32(edi,0);
eax=eax^M32(esi,16);
M32(ebx,0)=eax;
eax=M32(edi,4);
eax=eax^M32(esi,20);
M32(ebx,4)=eax;
eax=M32(edi,8);
eax=eax^M32(esi,24);
M32(ebx,8)=eax;
eax=M32(edi,12);
edi=edi+0x10u;
eax=eax^M32(esi,28);
M32(ebx,12)=eax;
ebx=ebx+0x10u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2631167;}
L26311af:;
esp-=4;M32(esp,0)=0xc00u;
eax=(ebx-0xc00u);
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x26311c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
esp=esp+0x10u;
ecx=ecx-0xc00u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,20)=ecx;
if((fa!=fb)){goto L2631160;}
L26311db:;
edx=ecx;
{u32 b=0xfffffff0u,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(ebp-0x1cu,0)=edx;
if(((i32)fr==0)){goto L2631259;}
L26311e5:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631242;}
L26311ea:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(esi+16);
M32(ebp-0x20u,0)=ecx;
L26311f3:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);CP(0x26311fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp+20),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=eax;
eax=__builtin_bswap32(eax);
M32(esi,12)=eax;
eax=M32(edi,0);
eax=eax^M32(esi,16);
M32(ebx,0)=eax;
eax=M32(edi,4);
eax=eax^M32(esi,20);
M32(ebx,4)=eax;
eax=M32(edi,8);
eax=eax^M32(esi,24);
M32(ebx,8)=eax;
eax=M32(edi,12);
edi=edi+0x10u;
eax=eax^M32(esi,28);
M32(ebx,12)=eax;
ebx=ebx+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(esi+16);
if((fa!=fb)){goto L26311f3;}
L263123f:;
edx=M32(ebp-0x1cu,0);
L2631242:;
esp-=4;M32(esp,0)=edx;
eax=ebx;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x2631253)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
esp=esp+0x10u;
L2631259:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26312cb;}
L263125d:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);CP(0x2631268)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp,20);
eax=__builtin_bswap32(eax);
M32(esi,12)=eax;
eax=(ecx+ebx);
ecx=ecx+0x10u;
ecx=ecx+esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
edi=edi-ebx;
ebx=M32(ebp-0x20u,0);
ecx=(esi+376);
esi=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=ecx;

L26312a0:;
ecx=M8(edi+eax,0);
ebx=(ebx+1);
eax=M8(ebx-0x1u,0);
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
M8(eax,0)=(u8)ecx;
eax=M32(ebp-0x1cu,0);
M8(eax+esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26312a0;}
L26312c5:;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);
L26312cb:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(esi,360)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26312dd:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(esi,360)=edx;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26312ec:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2631300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2631300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,372);
edx=M32(edi,356);
M32(ebp-0x14u,0)=eax;
eax=ebx;
{u32 b=M32(edi,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,60),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26315a5;}
L263133a:;
if((ca<cb)){goto L2631345;}
L263133c:;
{u32 a=eax,b=0xffffffe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26315a5;}
L2631345:;
{u32 a=M32(edi,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(edi,360);
M32(edi,56)=eax;
M32(edi,60)=ecx;
M32(ebp-0x8u,0)=esi;
if((fa==fb)){goto L26313bd;}
L263135e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2631384;}
L2631362:;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,352);
{u32 t=eax;CP(0x2631372)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,364)=ebx;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2631384:;
x0=MV(edi,64);
esi=0x10u;
M32(ebp-0x8u,0)=esi;
MV(edi,376)=x0;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,364)=0x0u;
L26313bd:;
eax=M32(edi,12);
eax=__builtin_bswap32(eax);
M32(ebp-0xcu,0)=eax;
eax=esi;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L2631433;}
L26313cf:;
edx=M32(ebp,16);
ecx=M32(ebp,12);
M32(ebp,20)=edx;
M32(ebp-0x4u,0)=ecx;

L26313e0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263140b;}
L26313e4:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,16));
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi+edi,376)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=edx;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=eax;
if(!((i32)fr==0)){goto L26313e0;}
L2631409:;
goto L2631413;
L263140b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2631596;}
L2631413:;
esp-=4;M32(esp,0)=esi;
eax=(edi+376);
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x2631426)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x10u;
esi=0;
M32(ebp-0x8u,0)=esi;
goto L263143f;
L2631433:;
eax=M32(ebp,16);
M32(ebp,20)=eax;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
L263143f:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631462;}
L2631444:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631462;}
L2631448:;
esp-=4;M32(esp,0)=esi;
eax=(edi+376);
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x263145a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
esi=0;
M32(ebp-0x8u,0)=esi;
L2631462:;
{u32 a=ebx,b=0xc00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26314da;}
L263146a:;
esi=M32(ebp-0x4u,0);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp,20);
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;

L2631480:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x263148e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
eax=eax+0xc0u;
M32(ebp-0xcu,0)=eax;
eax=__builtin_bswap32(eax);
M32(edi,12)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=0xc00u;
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x26314b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
esp=esp+0x24u;
eax=eax+0xc00u;
esi=esi+0xc00u;
ebx=ebx-0xc00u;
M32(ebp,20)=eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2631480;}
L26314d2:;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x8u,0);
goto L26314dd;
L26314da:;
eax=M32(ebp,20);
L26314dd:;
ecx=ebx;
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L2631529;}
L26314e7:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);CP(0x26314f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
eax=eax+esi;
esi=M32(ebp,20);
M32(ebp-0xcu,0)=eax;
eax=__builtin_bswap32(eax);
M32(edi,12)=eax;
eax=M32(ebp-0x1cu,0);
ebx=ebx-eax;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x263151d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
esi=esi+M32(ebp-0x1cu,0);
M32(ebp,20)=esi;
esi=M32(ebp-0x8u,0);
L2631529:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631596;}
L263152d:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,368);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x263153d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=__builtin_bswap32(eax);
M32(edi,12)=eax;
eax=M32(ebp,20);
edx=(ecx+eax);
ecx=ecx+0x10u;
ecx=ecx+edi;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+376);
M32(ebp,20)=ecx;
edi=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=eax;
eax=ecx;

L2631570:;
eax=M8(eax,0);
edx=(edx+1);
ecx=M8(edi+edx-0x1u,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
M8(edx-0x1u,0)=(u8)ecx;
M8(eax+esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2631570;}
L2631593:;
edi=M32(ebp,8);
L2631596:;
M32(edi,360)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26315a5:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26315b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26315b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x20u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,48);
eax=M32(edi,52);
ecx=M32(edi,60);
ebx=M32(edi,360);
edx=M32(edi,352);
{u32 n=3,b=esi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(edi,56);
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(edi,356);
M32(ebp-0x4u,0)=esi;
M32(ebp,8)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26316c0;}
L2631606:;
esi=(ebx+15);
esi=esi&0xfffffff0u;
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
eax=(edi+376);
eax=eax+ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2631621)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebx=esi;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2631643;}
L263162b:;
esp-=4;M32(esp,0)=esi;
eax=(edi+376);
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x263163e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
ebx=0;
L2631643:;
esi=M32(ebp-0x4u,0);
L2631646:;
eax=M32(ebp,8);
L2631649:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
eax=__builtin_bswap32(eax);
M32(ebp-0x14u,0)=eax;
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
eax=(edi+376);
esp-=4;M32(esp,0)=eax;
esi=__builtin_bswap32(esi);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
M32(ebp-0x20u,0)=ecx;
eax=(edi+96);
M32(ebp-0x1cu,0)=esi;
esi=(edi+64);
M32(ebp-0x18u,0)=edx;
x0=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
MV(ebx+edi,376)=x0;
{u32 t=M32(ebp-0x8u,0);CP(0x2631685)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,32);
esp=esp+0x10u;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,36);
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,40);
{u32 t=(edi+72),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,44);
{u32 t=(edi+76),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26316db;}
L26316a6:;
eax=M32(ebp,16);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26316db;}
L26316ae:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x26316b6)g_esp=esp;eax=f_425c90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26316c0:;
{u32 a=M32(edi,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2631649;}
L26316c9:;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x26316d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L2631646;
L26316db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26316f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26316f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1a8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2631706)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
ebx=(esi+80);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
M32(esi,368)=ecx;
M32(esi,372)=eax;
{u32 t=ecx;CP(0x2631720)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
edx=ebx;
edi=0x2u;

L2631730:;
eax=M32(edx,4);
edx=(edx+8);
ecx=M32(edx-0x8u,0);
eax=__builtin_bswap32(eax);
M32(edx-0x8u,0)=eax;
ecx=__builtin_bswap32(ecx);
M32(edx-0x4u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2631730;}
L2631748:;
eax=M32(0x433af74u,0);
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2631781;}
L2631752:;
eax=eax&0x10400000u;

eax=(esi+96);
esp-=4;M32(esp,0)=eax;
CP(0x2631765)g_esp=esp;eax=f_43d7d0(0,0);esp=RG(esp);
TRAP(0x2631765);
L2631781:;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
CP(0x263178a)g_esp=esp;eax=f_26319c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(0x433af70u,0),b=0x2000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26317b2;}
L2631799:;
edi=M32(esp,0);esp+=4;
M32(esi,352)=0x43cd80u;
M32(esi,356)=0x43cec0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26317b2:;
edi=M32(esp,0);esp+=4;
M32(esi,352)=0x43ca80u;
M32(esi,356)=0x43cbe0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26317d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26317d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=M32(esi,352);
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(ebp-0x4u,0)=eax;
M32(esi,364)=0x0u;
M32(esi,360)=0x0u;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2631845;}
L2631823:;
eax=M32(ebp,12);
edi=0x1u;
x0=v_q(M64(eax,0));
M64(esi,0)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,8)=eax;
M32(esi,12)=0x1000000u;
goto L2631948;
L2631845:;
M32(esi,64)=0x0u;
edx=(esi+64);
M32(edx,4)=0x0u;
M32(esi,72)=0x0u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0xcu,0)=edx;
M32(esi,76)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26318e8;}
L2631873:;
eax=(esi+96);
M32(ebp-0x8u,0)=eax;
ecx=(esi+65);
eax=edi;
M32(ebp-0x10u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,16)=eax;

L2631890:;
eax=ecx;
edx=(ebx+1);
esi=0x4u;

L26318a0:;
ecx=M8(edx-0x1u,0);
edx=(edx+4);
{u32 t=(eax-0x1u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)^b);}
eax=(eax+4);
ecx=M8(edx-0x4u,0);
{u32 t=(eax-0x4u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=M8(edx-0x3u,0);
{u32 t=(eax-0x3u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=M8(edx-0x2u,0);
{u32 t=(eax-0x2u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L26318a0;}
L26318c7:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);CP(0x26318d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
ebx=ebx+0x10u;
edi=edi-0x10u;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2631890;}
L26318e2:;
esi=M32(ebp,8);
edx=(esi+64);
L26318e8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631908;}
L26318ec:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26318fd;}
L26318f2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,0));
{u32 t=(edx+ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26318f2;}
L26318fd:;
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x4u,0);CP(0x2631905)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L2631908:;
eax=M32(ebp-0x14u,0);
ebx=(esi+64);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=__builtin_bswap32(eax);
{u32 t=(esi+76),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(esi+96);
esp-=4;M32(esp,0)=eax;
ecx=__builtin_bswap32(ecx);
{u32 t=(esi+72),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);CP(0x2631929)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
esp=esp+0x8u;
edi=M32(esi,76);
M32(esi,0)=eax;
eax=M32(ebx,4);
M32(esi,4)=eax;
eax=M32(esi,72);
M32(esi,8)=eax;
eax=M32(esi,76);
edi=__builtin_bswap32(edi);
M32(esi,12)=eax;
ebx=M32(esp,0);esp+=4;
L2631948:;
M32(esi,64)=0x0u;
eax=(esi+32);
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
{u32 t=M32(esi,372);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,368);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x2631977)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=edi;u32 r=a+1;edi=r;}
edi=__builtin_bswap32(edi);
M32(esi,12)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2631990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2631990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x26319a1)g_esp=esp;eax=f_26315b0(0,0);esp+=4;edx=RG(edx);
ecx=0x10u;
eax=(esi+64);
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp,16);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x26319ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26319c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L26319c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
esi=M32(eax,0);
edx=M32(eax,4);
ecx=M32(eax,8);
eax=M32(eax,12);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=edx;
x0=MV(ebp-0x1cu,0);
MV(ebx,128)=x0;
ebx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ebx=ebx&0x1u;
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx&0xe1000000u;
edi=edi|ecx;
M32(ebp,12)=ebx;
ebx=esi;
ecx=M32(ebp,12);
{u32 n=1,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^edx;
M32(ebp-0x10u,0)=ebx;
eax=0;
M32(ebp-0x18u,0)=ecx;
eax=eax^esi;
M32(ebp,12)=ecx;
ecx=M32(ebp,8);
esi=eax;
M32(ebp-0x1cu,0)=eax;
edx=0;
M32(ebp-0x14u,0)=edi;
x0=MV(ebp-0x1cu,0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
MV(ecx,64)=x0;
ecx=edi;
{u32 n=1,b=ebx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
ecx=ecx&0x1u;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=esi|ebx;
ecx=ecx&0xe1000000u;
ebx=M32(ebp,12);
{u32 n=1,b=ebx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ebp-0x4u,0)=ecx;
ecx=0;
edx=edx^eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(ebp-0x4u,0);
ecx=ecx|edi;
eax=eax^ebx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=eax;
edi=ecx;
M32(ebp-0x4u,0)=eax;
edi=edi&0x1u;
eax=M32(ebp,8);
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x10u,0)=esi;
edi=edi&0xe1000000u;
M32(ebp-0x1cu,0)=edx;
ebx=0;
x0=MV(ebp-0x1cu,0);
MV(eax,32)=x0;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ebx=ebx|ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebp-0x4u,0);
eax=eax|esi;
{u32 n=1,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M32(ebp,12)=eax;
M32(ebp-0x10u,0)=eax;
eax=0;
eax=eax^edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp,8);
edi=edi^ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x18u,0)=edi;
ecx=M32(edx,32);
x1=MV(edx,64);
ecx=ecx^eax;
eax=M32(edx,36);
x0=MV(ebp-0x1cu,0);
eax=eax^edi;
M32(edx,48)=ecx;
M32(edx,52)=eax;
eax=M32(edx,40);
ecx=eax;
ecx=ecx^ebx;
M32(ebp-0x4u,0)=eax;
eax=M32(edx,44);
eax=eax^M32(ebp,12);
MV(edx,16)=x0;
M32(edx,56)=ecx;
ecx=M32(edx,16);
x0=x1;
M32(edx,60)=eax;
eax=M32(edx,20);
x0=S_psrldq(x0,4);
edi=x0[0];
x0=x1;
ebx=x1[0];
x0=S_psrldq(x0,8);
eax=eax^edi;
esi=x0[0];
ecx=ecx^ebx;
M32(edx,84)=eax;
eax=M32(edx,28);
M32(edx,80)=ecx;
ecx=M32(edx,24);
ecx=ecx^esi;
M32(ebp,12)=ebx;
ebx=M32(ebp,8);
x1=S_psrldq(x1,12);
edx=x1[0];
M32(ebx,88)=ecx;
ecx=ebx;
eax=eax^edx;
M32(ecx,92)=eax;
eax=ecx;
ecx=M32(eax,32);
ecx=ecx^M32(ebp,12);
eax=M32(eax,36);
M32(ebx,96)=ecx;
eax=eax^edi;
ecx=ebx;
M32(ecx,100)=eax;
eax=ebx;
ecx=M32(ebp-0x4u,0);
ecx=ecx^esi;
M32(ebx,104)=ecx;
ecx=ebx;
eax=M32(eax,44);
eax=eax^edx;
M32(ecx,108)=eax;
eax=ecx;
ecx=M32(eax,48);
ecx=ecx^M32(ebp,12);
eax=M32(eax,52);
eax=eax^edi;
edi=ebx;
M32(edi,112)=ecx;
M32(edi,116)=eax;
ebx=M32(edi,56);
edi=M32(edi,60);
eax=edi;
eax=eax^edx;
M32(ebp-0xcu,0)=ebx;
ebx=ebx^esi;
esi=M32(ebp,8);
x1=MV(esi,128);
ecx=M32(esi,16);
M32(esi,124)=eax;
eax=x1[0];
x0=x1;
x0=S_psrldq(x0,4);
edx=x0[0];
x0=x1;
ecx=ecx^eax;
M32(ebp,12)=eax;
eax=M32(esi,20);
eax=eax^edx;
M32(esi,144)=ecx;
M32(esi,148)=eax;
eax=M32(ebp,8);
M32(esi,120)=ebx;
ebx=eax;
x0=S_psrldq(x0,8);
esi=x0[0];
ecx=M32(eax,24);
eax=M32(ebx,28);
ecx=ecx^esi;
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
M32(ebx,152)=ecx;
ecx=ebx;
M32(ebp-0x8u,0)=edx;
x1=S_psrldq(x1,12);
edx=x1[0];
eax=eax^edx;
edi=edi^edx;
M32(ecx,156)=eax;
ecx=M32(ebx,32);
ecx=ecx^M32(ebp,12);
eax=M32(ebx,36);
eax=eax^M32(ebp-0x8u,0);
M32(ebx,160)=ecx;
ecx=ebx;
M32(ecx,164)=eax;
eax=ecx;
ecx=M32(eax,44);
eax=M32(ebp-0x4u,0);
ecx=ecx^edx;
M32(ebx,168)=eax;
eax=ebx;
M32(eax,172)=ecx;
ecx=M32(ebx,48);
ecx=ecx^M32(ebp,12);
eax=M32(ebx,52);
eax=eax^M32(ebp-0x8u,0);
M32(ebx,176)=ecx;
ecx=ebx;
ebx=M32(ebp-0xcu,0);
ebx=ebx^esi;
M32(ecx,180)=eax;
eax=ecx;
ecx=M32(ebp,12);
ecx=ecx^M32(eax,64);
M32(eax,188)=edi;
edi=M32(ebp,8);
M32(eax,184)=ebx;
ebx=M32(ebp-0x8u,0);
eax=ebx;
eax=eax^M32(edi,68);
M32(edi,192)=ecx;
ecx=edi;
M32(ecx,196)=eax;
eax=ecx;
ecx=M32(eax,72);
eax=M32(eax,76);
ecx=ecx^esi;
M32(edi,200)=ecx;
eax=eax^edx;
ecx=edi;
M32(ecx,204)=eax;
eax=ecx;
ecx=M32(eax,80);
ecx=ecx^M32(ebp,12);
eax=M32(eax,84);
M32(edi,208)=ecx;
eax=eax^ebx;
ecx=edi;
M32(ecx,212)=eax;
eax=edi;
ecx=esi;
ecx=ecx^M32(eax,88);
eax=edx;
eax=eax^M32(edi,92);
M32(edi,216)=ecx;
ecx=edi;
M32(ecx,220)=eax;
eax=ecx;
ecx=M32(eax,96);
ecx=ecx^M32(ebp,12);
eax=M32(eax,100);
M32(edi,224)=ecx;
eax=eax^ebx;
ecx=edi;
M32(ecx,228)=eax;
eax=edi;
ecx=esi;
ecx=ecx^M32(eax,104);
eax=edx;
eax=eax^M32(edi,108);
M32(edi,232)=ecx;
ecx=edi;
edi=M32(ebp,12);
edi=edi^M32(ecx,112);
esi=esi^M32(ecx,120);
ebx=ebx^M32(ecx,116);
edx=edx^M32(ecx,124);
M32(ecx,240)=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,248)=esi;
esi=M32(esp,0);esp+=4;
M32(ecx,244)=ebx;
M32(ecx,236)=eax;
M32(ecx,252)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2631d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2631d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,40);
M32(ebp,8)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631e03;}
L2631d79:;
{u32 t=(esi),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
edi=(esi+16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x2631d87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
eax=ebx;
{u32 t=(esi+32);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=ebx,b=0xff00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2631dab;}
L2631d9c:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x2u;
{u32 t=(edi),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 t=(esi+17),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
goto L2631dcf;
L2631dab:;
{u32 t=(esi+17),b=0xfeu;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=0x6u;
{u32 t=(edi);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+18),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+19),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 t=(esi+21),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
L2631dcf:;
edx=M32(ebp,12);
L2631dd2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631de6;}
L2631dd6:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 t=(edi+ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=edx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631dd2;}
L2631de6:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);CP(0x2631dee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
esp=esp+0xcu;
{u32 t=(esi+32);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2631dd6;}
L2631e02:;
edi=M32(esp,0);esp+=4;
L2631e03:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2631e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2631e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x30u;
esp=esp-0x30u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x2cu,0)=esi;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(esi,40);
eax=M32(esi,44);
M8(ebp-0x15u,0)=(u8)ebx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=eax;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2631e57;}
L2631e4c:;
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x2631e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L2631e57:;
eax=(u8)ebx;
edx=0xfu;
eax=eax&0x7u;
ecx=0;
edx=edx-eax;
M8(esi,0)=(u8)eax;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2631e83;}
L2631e70:;
eax=M8(esi+edx,0);
ecx=ecx|eax;
M8(esi+edx,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631e70;}
L2631e83:;
eax=M8(esi,15);
ecx=ecx|eax;
M8(esi,15)=0x1u;
eax=M32(ebp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2631ea8;}
L2631e94:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2631ea8:;
ebx=M32(ebp,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631f3a;}
L2631eb4:;
edi=0xfffffff8u;
edi=edi-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
L2631ec1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);CP(0x2631ecc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
eax=(esi+16);
L2631ed2:;
{u32 t=(eax-0x1u);u8 b=0x1u,a=M8(t,0);u8 r=a+b;M8(t,0)=r;fa=a;fb=b;fr=r;}
eax=(eax-0x1u);
if(!((i8)fr==0)){goto L2631ee2;}
L2631edb:;
ecx=(edi+eax);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2631ed2;}
L2631ee2:;
ecx=M32(ebx,0);
eax=M32(ebx,4);
edx=M32(ebp-0x1cu,0);
eax=eax^M32(ebp-0x10u,0);
ecx=ecx^M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=eax;
M32(edx,0)=ecx;
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+16),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebx,8);
eax=M32(ebx,12);
eax=eax^M32(ebp-0x8u,0);
ecx=ecx^M32(ebp-0xcu,0);
M32(edx,12)=eax;
M32(edx,8)=ecx;
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(esi+16);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);CP(0x2631f1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
esp=esp+0xcu;
{u32 t=(ebp-0x1cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-0x10u;
ebx=ebx+0x10u;
M32(ebp,20)=eax;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2631ec1;}
L2631f37:;
edi=M32(ebp-0x24u,0);
L2631f3a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2631f98;}
L2631f3e:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x2631f48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=0;
esp=esp+0xcu;
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2631f85;}
L2631f52:;
eax=(ebp-0x14u);
ebx=ebx-eax;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
esi=M32(ebp,20);
M32(ebp-0x28u,0)=eax;
L2631f63:;
ecx=(ebp-0x14u);
ecx=ecx+edi;
edx=M8(ebx+ecx,0);
eax=M8(ecx,0);
edx=edx^eax;
eax=M32(ebp-0x1cu,0);
M8(eax+ecx,0)=(u8)edx;
eax=M32(ebp-0x28u,0);
{u32 t=(eax+edi),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2631f63;}
L2631f82:;
esi=M32(ebp-0x2cu,0);
L2631f85:;
ebx=M32(ebp-0x20u,0);
eax=(esi+16);
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x2631f93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
goto L2631f9b;
L2631f98:;
ebx=M32(ebp-0x20u,0);
L2631f9b:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2631fc0;}
L2631fa3:;
ecx=0x10u;
edi=(edx+esi);
ecx=ecx-edx;
eax=0;
edx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
edi=M32(ebp-0x24u,0);
L2631fc0:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x2631fc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M8(esi,0)=(u8)eax;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2632000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x34u;
esp=esp-0x34u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,24);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=M32(esi,40);
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,44);
M32(ebp-0x30u,0)=esi;
M8(ebp-0x15u,0)=(u8)ebx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2632052;}
L2632047:;
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x263204f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L2632052:;
eax=(u8)ebx;
edx=0xfu;
eax=eax&0x7u;
ecx=0;
edx=edx-eax;
M8(esi,0)=(u8)eax;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632083;}
L263206b:;

L2632070:;
eax=M8(esi+edx,0);
ecx=ecx|eax;
M8(esi+edx,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632070;}
L2632083:;
eax=M8(esi,15);
ebx=M32(ebp,20);
ecx=ecx|eax;
M8(esi,15)=0x1u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26320a7;}
L2632094:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26320a7:;
esp-=4;M32(esp,0)=edi;
edi=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26320e0;}
L26320b1:;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);CP(0x26320c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp=esp+0x18u;
{u32 t=(ebp-0x1cu),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L2632143;}
L26320d3:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x26320dd)g_esp=esp;eax=f_2632840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L26320e0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632143;}
L26320e4:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);CP(0x26320ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632132;}
L26320f8:;
eax=(ebp-0x14u);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;

L2632110:;
ecx=(ebp-0x14u);
ecx=ecx+edi;
edx=M8(esi+ecx,0);
eax=M8(ecx,0);
edx=edx^eax;
eax=M32(ebp-0x20u,0);
M8(eax+ecx,0)=(u8)edx;
eax=M32(ebp-0x2cu,0);
{u32 t=(eax+edi),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632110;}
L263212f:;
esi=M32(ebp-0x30u,0);
L2632132:;
ebx=M32(ebp-0x24u,0);
eax=(esi+16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);CP(0x263213e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
goto L2632146;
L2632143:;
ebx=M32(ebp-0x24u,0);
L2632146:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632168;}
L263214e:;
ecx=0x10u;
edi=(edx+esi);
ecx=ecx-edx;
eax=0;
edx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
L2632168:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);CP(0x2632171)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M8(esi,0)=(u8)eax;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26321b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26321b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x3cu;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x30u,0)=esi;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=M32(esi,40);
eax=M32(esi,44);
M8(ebp-0x15u,0)=(u8)ebx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26321fe;}
L26321eb:;
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x26321f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 t=(esi+32);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L26321fe:;
eax=(u8)ebx;
edx=0xfu;
eax=eax&0x7u;
ecx=0;
edx=edx-eax;
M8(esi,0)=(u8)eax;
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632233;}
L2632217:;

L2632220:;
eax=M8(esi+edx,0);
ecx=ecx|eax;
M8(esi+edx,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632220;}
L2632233:;
eax=M8(esi,15);
ebx=M32(ebp,20);
ecx=ecx|eax;
M8(esi,15)=0x1u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2632257;}
L2632244:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632257:;
eax=(ebx+15);
eax=eax|0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+32);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(esi,36),b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L263228d;}
L2632270:;
if((fa>fb)){goto L2632278;}
L2632272:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L263228d;}
L2632278:;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L263228d:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L263231f;}
L263229a:;
eax=ebx;
ecx=(esi+16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
L26322a5:;
eax=M32(edi,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,4);
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,8);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,12);
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);CP(0x26322c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);CP(0x26322ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
ecx=0x8u;
L26322d6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(ecx+esi+8);u8 b=0x1u,a=M8(t,0);u8 r=a+b;M8(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i8)fr==0)){goto L26322e2;}
L26322de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26322d6;}
L26322e2:;
edx=M32(ebp-0x1cu,0);
ebx=ebx-0x10u;
ecx=M32(edi,0);
eax=M32(edi,4);
ecx=ecx^M32(ebp-0x14u,0);
eax=eax^M32(ebp-0x10u,0);
M32(edx,0)=ecx;
M32(edx,4)=eax;
ecx=M32(edi,8);
eax=M32(edi,12);
edi=edi+0x10u;
ecx=ecx^M32(ebp-0xcu,0);
eax=eax^M32(ebp-0x8u,0);
M32(edx,8)=ecx;
ecx=(esi+16);
M32(edx,12)=eax;
edx=edx+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L26322a5;}
L263231c:;
M32(ebp,20)=ebx;
L263231f:;
M32(ebp-0x20u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263242c;}
L263232a:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263233c;}
L2632330:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u32 t=(esi+ecx+16),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632330;}
L263233c:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);CP(0x2632347)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);CP(0x2632352)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263242c;}
L263235f:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632407;}
L263236b:;
eax=(ebp+ebx-0x15u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2632387;}
L2632373:;
eax=(ebp-0x14u);
M32(ebp-0x2cu,0)=eax;
eax=(ecx-0x1u);
eax=eax+ebx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632407;}
L2632387:;
eax=(edi-0x1u);
eax=eax+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2632399;}
L2632390:;
eax=(ecx-0x1u);
eax=eax+ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632407;}
L2632399:;
eax=ebx;
esi=(ecx+16);
eax=eax&0xffffffe0u;
ebx=edi;
M32(ebp-0x2cu,0)=eax;
edi=(ebp-0x14u);
eax=(ebp-0x14u);
ebx=ebx-eax;
eax=ecx;
eax=eax-edi;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x34u,0);
eax=eax-ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=eax;
L26323c3:;
x0=MV(ebp+edx-0x14u,0);
eax=(ebx+edx);
x1=MV(ebp+eax-0x14u,0);
eax=(edi+edx);
esi=(esi+32);
x1=S_pxor(x1,x0);
x0=MV(ebp+edx-0x4u,0);
edx=edx+0x20u;
MV(ebp+eax-0x14u,0)=x1;
eax=M32(ebp-0x38u,0);
x1=MV(eax+esi-0x20u,0);
x1=S_pxor(x1,x0);
MV(esi-0x20u,0)=x1;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26323c3;}
L26323fb:;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x20u,0);
ebx=M32(ebp,20);
ecx=M32(ebp-0x1cu,0);
L2632407:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L263242c;}
L263240b:;
eax=(ebp-0x14u);
edi=edi-eax;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;
esi=ecx;
L2632417:;
ecx=(ebp-0x14u);
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632417;}
L2632429:;
esi=M32(ebp-0x30u,0);
L263242c:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L263244e;}
L2632434:;
ecx=0x10u;
edi=(edx+esi);
ecx=ecx-edx;
eax=0;
edx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
L263244e:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);CP(0x2632459)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M8(esi,0)=(u8)eax;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2632490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x3cu;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x30u,0)=eax;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
ecx=M32(esi,40);
eax=M32(esi,44);
M32(ebp-0x34u,0)=esi;
M32(ebp-0x28u,0)=ebx;
M8(ebp-0x15u,0)=(u8)edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26324ee;}
L26324d8:;
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x26324e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
esp=esp+0xcu;
{u32 t=(esi+32);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L26324ee:;
eax=(u8)edx;
ecx=0;
eax=eax&0x7u;
edx=0xfu;
edx=edx-eax;
M8(esi,0)=(u8)eax;
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632523;}
L2632507:;

L2632510:;
eax=M8(esi+edx,0);
ecx=ecx|eax;
M8(esi+edx,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632510;}
L2632523:;
eax=M8(esi,15);
edi=M32(ebp,20);
ecx=ecx|eax;
M8(esi,15)=0x1u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2632548;}
L2632534:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632548:;
eax=(edi+15);
eax=eax|0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(esi+32);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(esi,36),b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L263257f;}
L2632561:;
if((fa>fb)){goto L2632569;}
L2632563:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L263257f;}
L2632569:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L263257f:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26325c4;}
L263258b:;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x30u,0);CP(0x263259b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
esp=esp+0x18u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+eax;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
M32(ebp,20)=edi;
if((fa==fb)){goto L26326d9;}
L26325b7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x26325c1)g_esp=esp;eax=f_2632840(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L26325c4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26326d9;}
L26325cc:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26325de;}
L26325d2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+ecx,0));
{u32 t=(esi+ecx+16),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26325d2;}
L26325de:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);CP(0x26325e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);CP(0x26325f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26326d9;}
L2632601:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26326b4;}
L263260d:;
eax=(ebp+edi-0x15u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2632629;}
L2632615:;
eax=(ebp-0x14u);
M32(ebp-0x20u,0)=eax;
eax=(ecx-0x1u);
eax=eax+edi;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26326b4;}
L2632629:;
eax=(ebx-0x1u);
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263263b;}
L2632632:;
eax=(ecx-0x1u);
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26326b4;}
L263263b:;
eax=edi;
esi=(ecx+16);
eax=eax&0xffffffe0u;
edi=ebx;
M32(ebp-0x20u,0)=eax;
ebx=(ebp-0x14u);
eax=(ebp-0x14u);
edi=edi-eax;
eax=ecx;
eax=eax-ebx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x28u,0);
ebx=M32(ebp-0x30u,0);
eax=eax-ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x38u,0)=eax;

L2632670:;
x0=MV(ebp+edx-0x14u,0);
eax=(edi+edx);
x1=MV(ebp+eax-0x14u,0);
eax=(ebx+edx);
esi=(esi+32);
x1=S_pxor(x1,x0);
x0=MV(ebp+edx-0x4u,0);
edx=edx+0x20u;
MV(ebp+eax-0x14u,0)=x1;
eax=M32(ebp-0x38u,0);
x1=MV(eax+esi-0x20u,0);
x1=S_pxor(x1,x0);
MV(esi-0x20u,0)=x1;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632670;}
L26326a8:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp,20);
ebx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x1cu,0);
L26326b4:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26326d9;}
L26326b8:;
eax=(ebp-0x14u);
ebx=ebx-eax;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;
esi=ecx;
L26326c4:;
ecx=(ebp-0x14u);
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(ebx+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
M8(esi+ecx,0)=(u8)eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26326c4;}
L26326d6:;
esi=M32(ebp-0x34u,0);
L26326d9:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26326fb;}
L26326e1:;
ecx=0x10u;
edi=(edx+esi);
ecx=ecx-edx;
eax=0;
edx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
L26326fb:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);CP(0x2632706)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M8(esi,0)=(u8)eax;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2632740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
x0=(V){0,0,0,0};
edx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx-0x2u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
MV(edx,0)=x0;
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M32(edx,32)=0x0u;
eax=M32(ebp,24);
M32(edx,40)=eax;
eax=M32(ebp,20);
M8(edx,0)=(u8)ecx;
M32(edx,36)=0x0u;
M32(edx,44)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2632790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2632790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0xeu;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
eax=(u8)ebx;
eax=eax&0x7u;
esi=esi-eax;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26327b3;}
L26327ac:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26327b3:;
ecx=M32(ebp,20);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xbfu);
M32(edx,12)=0x0u;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,12)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,13)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M8(edx,14)=(u8)eax;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
M32(edx,8)=0x0u;
M8(edx,15)=(u8)ecx;
M8(edx,0)=(u8)ebx;
CP(0x26327f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26327fa(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26327fa:;
goto L263282e;
L263282e:;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_2632800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2632800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M8(ecx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7u;
esi=(eax*2+2);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2632821;}
L263281c:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632821:;
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x263282e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2632840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x8u;
L2632853:;
ecx=M8(esi+edi,7);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+ecx;
edx=(u8)ebx;
eax=eax+edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(esi+edi,8)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632876;}
L263286e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2632853;}
L2632872:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2632853;}
L2632876:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2632880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2632880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4cu;
esp=esp-0x4cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,8);
eax=M32(ebp,20);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26328c1;}
L26328af:;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26328c1:;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
x0=MV(edx,0);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,12);
MV(ebp-0x24u,0)=x0;
{u32 t=eax;CP(0x26328d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26328e6;}
L26328de:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26328e6;}
L26328e3:;
ebx=ebx-0x10u;
L26328e6:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x24u,0);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26329e9;}
L26328f7:;
ecx=M32(ebp,16);
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
L2632906:;
ecx=M32(ecx,0);
ecx=ecx^edi;
edi=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(edi,4);
eax=eax^M32(ebp-0x3cu,0);
ecx=M32(edi,8);
M32(ebp-0x10u,0)=eax;
ecx=ecx^edx;
eax=M32(edi,12);
eax=eax^esi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=eax;
ecx=(ebp-0x14u);
eax=M32(ebp-0x4cu,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x2632938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x20u,0);
ecx=ecx^eax;
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x38u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax^edx;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
M32(edx,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(edx,4)=eax;
edx=M32(ebp-0x1cu,0);
ecx=ecx^edx;
eax=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
eax=eax^esi;
M32(edi,8)=ecx;
ecx=edi;
M32(ebp-0x8u,0)=eax;
M32(ecx,12)=eax;
ecx=ecx+0x10u;
M32(ebp-0x40u,0)=ecx;
{u32 b=0x10u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L2632b75;}
L2632993:;
eax=M32(ebp-0x3cu,0);
edi=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 t=(ebp-0x3cu);u32 n=1,b=eax,a=M32(t,0),r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);M32(t,0)=r;}
ecx=ecx^M32(ebp-0x3cu,0);
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+eax;
edi=edi&0x87u;
M32(ebp-0x3cu,0)=ecx;
edx=edx+edx;
M32(ebp-0x20u,0)=ecx;
edx=edx|M32(ebp-0x48u,0);
edi=edi^eax;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632906;}
L26329e2:;
eax=M32(ebp-0x38u,0);
ecx=edx;
goto L26329fb;
L26329e9:;
eax=M32(ebp,16);
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x3cu,0)=edx;
L26329fb:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2632a88;}
L2632a05:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632a40;}
L2632a0b:;
ecx=M32(ebp-0x40u,0);
edx=(ebp-0x14u);
eax=eax-ecx;
ecx=ecx-edx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x44u,0)=ecx;

L2632a20:;
esi=(ebp-0x14u);
esi=esi+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+esi;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax,0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x44u,0);
M8(esi,0)=(u8)edx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2632a20;}
L2632a3b:;

L2632a40:;
eax=M32(ebp-0x4cu,0);
ecx=(ebp-0x14u);
x0=MV(ebp-0x14u,0);
x1=MV(ebp-0x24u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
x1=S_pxor(x1,x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MV(ebp-0x14u,0)=x1;
{u32 t=eax;CP(0x2632a5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=MV(ebp-0x24u,0);
eax=M32(ebp-0x40u,0);
esp=esp+0xcu;
x0=MV(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
x1=S_pxor(x1,x0);
esi=M32(esp,0);esp+=4;
MV(eax-0x10u,0)=x1;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632a88:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 n=1,b=edi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx^eax;
edi=edi+edi;
eax=M32(ebp-0x3cu,0);
esi=esi&0x87u;
esi=esi^edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp-0x44u,0);
{u32 n=1,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
M32(ebp-0x34u,0)=esi;
ecx=ecx+ecx;
M32(ebp-0x28u,0)=edi;
ecx=ecx|eax;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=M32(ecx,0);
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(esi,4);
ecx=M32(esi,8);
eax=eax^edx;
ecx=ecx^M32(ebp-0x48u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,12);
eax=eax^edi;
M32(ebp-0xcu,0)=ecx;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x14u);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
{u32 t=eax;CP(0x2632af5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebp-0x14u,0);
esp=esp+0xcu;
x1=MV(ebp-0x34u,0);
x1=S_pxor(x1,x0);
MV(ebp-0x14u,0)=x1;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632b34;}
L2632b0c:;
eax=M32(ebp-0x40u,0);
edx=(ebp-0x14u);
esi=esi-eax;
edi=(eax+16);
L2632b17:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+esi,0));
edi=(edi+1);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(edi-0x1u,0)=(u8)eax;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2632b17;}
L2632b2d:;
x1=MV(ebp-0x14u,0);
edi=M32(ebp-0x4cu,0);
L2632b34:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
x0=MV(ebp-0x24u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
x0=S_pxor(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
MV(ebp-0x14u,0)=x0;
{u32 t=eax;CP(0x2632b4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x40u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x14u,0);
eax=M32(ebp-0x20u,0);
eax=eax^M32(ebp-0x10u,0);
M32(edx,0)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0xcu,0);
M32(edx,4)=eax;
eax=M32(ebp-0x18u,0);
eax=eax^M32(ebp-0x8u,0);
M32(edx,8)=ecx;
M32(edx,12)=eax;
L2632b75:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2632b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,28);
ecx=M32(ebp,20);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x2632bc9)g_esp=esp;eax=f_2632fc0(0,0);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x18u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632bf9;}
L2632bd2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=0x291d4e0u;
esp-=4;M32(esp,0)=0x8u;
if(!((i32)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x2632be8)g_esp=esp;eax=f_425c90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632c0c;}
L2632bef:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2632bf6)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2632bf9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632c0c:;
ecx=M32(ebp-0x4u,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2632c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2cu;
esp=esp-0x2cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,28);
ecx=M32(ebp,8);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x20u,0)=eax;
eax=ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2632d5c;}
L2632c64:;
eax=(ebx-0x10u);
{u32 a=eax,b=0x7fffffefu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2632d5c;}
L2632c72:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2632cad;}
L2632c77:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);CP(0x2632c80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,4)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=0x8u;
CP(0x2632ca8)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L2632cd1;
L2632cad:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=(ebx-0x8u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x24u,0)=esi;
SG(ebx);SG(edi);CP(0x2632cc3)g_esp=esp;eax=f_2632fc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2632d52;}
L2632cce:;
esi=M32(ebp-0x28u,0);
L2632cd1:;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2632ce1;}
L2632cda:;
esp-=4;M32(esp,0)=0x291d4e8u;
goto L2632ce2;
L2632ce1:;
esp-=4;M32(esp,0)=esi;
L2632ce2:;
esp-=4;M32(esp,0)=eax;
CP(0x2632ce8)g_esp=esp;eax=f_425c90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2632d52;}
L2632cef:;
eax=M32(ebp-0x8u,0);
esi=(u8)eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(u8)(eax>>8);
esi=esi|eax;
eax=M8(ebp-0x6u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
eax=M8(ebp-0x5u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
eax=M32(ebp-0x2cu,0);
ecx=(eax*8);
eax=(ecx-0x8u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632d52;}
L2632d20:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2632d52;}
L2632d24:;
eax=M32(ebp-0x24u,0);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+esi);
esp-=4;M32(esp,0)=0x3edfaa4u;
esp-=4;M32(esp,0)=eax;
CP(0x2632d38)g_esp=esp;eax=f_425c90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2632d52;}
L2632d3f:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632d52:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x2632d59)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2632d5c:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2632d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x28u;
esp=esp-0x28u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
ecx=M32(ebp,24);
edx=M32(ebp,20);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x28u,0)=esi;
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2632e83;}
L2632da9:;
eax=(ecx-0x10u);
{u32 a=eax,b=0x7ffffff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2632e83;}
L2632db7:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esi=esi+0x8u;
ebx=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=esi;
CP(0x2632dcc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x291d4e0u;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,4);
ecx=M32(ebp,24);
M32(ebp-0x10u,0)=eax;
eax=0x6u;
M32(ebp-0x18u,0)=eax;
L2632df2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632e56;}
L2632df6:;
edi=(ecx-0x1u);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}

L2632e00:;
eax=M32(esi,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
eax=M32(esi,4);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);CP(0x2632e16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(ebp-0xdu),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
esp=esp+0xcu;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2632e3c;}
L2632e24:;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0xeu),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0xfu),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x10u),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
L2632e3c:;
eax=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,0)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,4)=eax;
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2632e00;}
L2632e50:;
ecx=M32(ebp,24);
eax=M32(ebp-0x18u,0);
L2632e56:;
esi=M32(ebp-0x24u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L2632df2;}
L2632e61:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=M32(ebp-0x10u,0);
M32(edx,4)=eax;
eax=(ecx+8);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2632e83:;
ecx=M32(ebp-0x4u,0);
eax=0;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2632ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2632ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x14u,0)=eax;
ecx=(ebx+7);
ecx=ecx&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
eax=eax-ebx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2632fa7;}
L2632eea:;
{u32 a=ebx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2632fa7;}
L2632ef6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2632f02;}
L2632efa:;
esi=M32(0x291d4e8u,0);
goto L2632f04;
L2632f02:;
esi=M32(esi,0);
L2632f04:;
eax=ebx;
M32(ebp-0xcu,0)=esi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
M8(ebp-0x5u,0)=(u8)ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2632f6b;}
L2632f29:;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
CP(0x2632f32)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(edi,4)=eax;
eax=(edi+8);
eax=eax+ebx;
M32(edi,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2632f4a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);CP(0x2632f52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
eax=0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632f6b:;
esp-=4;M32(esp,0)=edi;
CP(0x2632f71)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebx+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2632f7f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xcu);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2632f93)g_esp=esp;eax=f_2632d70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2632fa7:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2632fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2632fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2cu;
esp=esp-0x2cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
ecx=M32(ebp,24);
edx=M32(ebp,20);
ecx=ecx-0x8u;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26330d5;}
L2633002:;
eax=(ecx-0x10u);
{u32 a=eax,b=0x7ffffff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26330d5;}
L2633010:;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ebx=(eax+eax*2);
eax=M32(edx,0);
M32(ebp-0x14u,0)=eax;
ebx=ebx+ebx;
eax=M32(edx,4);
M32(ebp-0x10u,0)=eax;
eax=(edx+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2633032)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
edx=(esi-0x8u);
esp=esp+0xcu;
ecx=0x6u;
edx=edx+eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x28u,0)=edx;
L2633048:;
esi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26330ae;}
L263304e:;
edi=(eax-0x1u);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
L2633055:;
{u32 t=(ebp-0xdu),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2633078;}
L2633060:;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0xeu),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0xfu),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x10u),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
L2633078:;
eax=M32(esi,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
eax=M32(esi,4);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);CP(0x263308e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(esi,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(ebp-0x8u,0);
M32(esi,4)=eax;
esi=esi-0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2633055;}
L26330a5:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x28u,0);
L26330ae:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto L2633048;}
L26330b6:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26330d5:;
ecx=M32(ebp-0x4u,0);
eax=0;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26330f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26330f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x24u;
esp=esp-0x24u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
edx=M32(ebp,12);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x18u,0)=edx;
ebx=M32(edi,72);
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(edi,76);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x20u,0)=esi;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x24u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633207;}
L263313c:;
if((ca<cb)){goto L2633146;}
L263313e:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633207;}
L2633146:;
ecx=ebx;
esi=0;
ecx=ecx&0x1u;
edx=ebx;
{u32 b=esi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L2633164;}
L2633153:;
{u32 n=1,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x1u;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L2633153;}
L2633164:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x263316b)g_esp=esp;eax=f_2633e70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263329c;}
L2633178:;
ecx=M32(edx,0);
{u32 t=(edi+88),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(edx,4);
{u32 t=(edi+92),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,8);
{u32 t=(edi+96),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,12);
{u32 t=(edi+100),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x18u,0);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
x0=MV(eax,0);
eax=eax+0x10u;
M32(ebp-0x18u,0)=eax;
eax=x0[0];
MV(ebp-0x14u,0)=x0;
eax=eax^M32(edi,88);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,92);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,96);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,100);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
{u32 t=eax;CP(0x26331c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 t=(edi+104),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(edi+108),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(edi+112),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(edi+116),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2633146;}
L26331f7:;
esi=M32(ebp-0x20u,0);
if((fa>fb)){goto L2633204;}
L26331fc:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2633146;}
L2633204:;
edx=M32(ebp-0x18u,0);
L2633207:;
ebx=M32(ebp,16);
{u32 b=0xfu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L263327d;}
L263320f:;
eax=M32(edi,32);
x0=(V){0,0,0,0};
{u32 t=(edi+88),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,36);
{u32 t=(edi+92),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,40);
{u32 t=(edi+96),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,44);
{u32 t=(edi+100),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x14u,0)=x0;
CP(0x2633239)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,88);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
M8(ebp+ebx-0x14u,0)=0x80u;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,92);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,96);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,100);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
{u32 t=eax;CP(0x2633262)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x18u;
{u32 t=(edi+104),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(edi+108),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(edi+112),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(edi+116),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
L263327d:;
eax=M32(ebp-0x24u,0);
M32(edi,72)=esi;
M32(edi,76)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L263329c:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26332b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fr=0;
L26332b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26332e2;}
L26332bb:;
eax=M32(esi,24);
esp-=4;M32(esp,0)=0x22du;
esp-=4;M32(esp,0)=0x291d4ecu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
CP(0x26332d4)g_esp=esp;eax=f_25d41e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=0x98u;
esp-=4;M32(esp,0)=esi;
CP(0x26332df)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26332e2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26332f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26332f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x26u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ebx;
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2633311;}
L263330e:;
M32(eax,8)=ecx;
L2633311:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263331b;}
L2633318:;
M32(eax,12)=ecx;
L263331b:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2633379;}
L2633321:;
eax=M32(ebx,24);
esp-=4;M32(esp,0)=0xcdu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x291d4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x2633337)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ecx=M32(ebp,8);
edx=eax;
esp=esp+0xcu;
M32(ecx,64)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2633365;}
L2633346:;
esp-=4;M32(esp,0)=0xceu;
esp-=4;M32(esp,0)=0x291d4ecu;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x79u;
esp-=4;M32(esp,0)=0xfu;
CP(0x263335b)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2633365:;
eax=M32(ebx,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x2633376)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2633379:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2633390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2633390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x28u;
esp=esp-0x28u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,20);
edx=0;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
esi=ecx;
eax=M32(ebp,16);
ebx=M32(edi,80);
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(edi,84);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2633442;}
L26333da:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2633442;}
L26333de:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2633442;}
L26333e3:;
eax=esi;
ecx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L26333f5;}
L26333eb:;

L26333f0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L26333f0;}
L26333f5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x26333fc)g_esp=esp;eax=f_2633e70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2633416;}
L2633403:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2633416:;
eax=(edi+136);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
eax=(edi+120);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
eax=M32(edi,16);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x263343a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
goto L2633568;
L2633442:;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633568;}
L2633453:;
if((ca<cb)){goto L2633460;}
L2633455:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633568;}
L263345d:;

L2633460:;
ecx=ebx;
esi=0;
ecx=ecx&0x1u;
edx=ebx;
{u32 b=esi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L2633481;}
L263346d:;

L2633470:;
{u32 n=1,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x1u;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L2633470;}
L2633481:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2633488)g_esp=esp;eax=f_2633e70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2633403;}
L2633495:;
ecx=M32(edx,0);
{u32 t=(edi+120),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(edx,4);
{u32 t=(edi+124),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,8);
{u32 t=(edi+128),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,12);
{u32 t=(edi+132),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x1cu,0);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
x0=MV(eax,0);
eax=eax+0x10u;
M32(ebp-0x1cu,0)=eax;
eax=x0[0];
MV(ebp-0x14u,0)=x0;
eax=eax^M32(edi,120);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,124);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,128);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,132);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
{u32 t=eax;CP(0x26334f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x14u,0);
esp=esp+0xcu;
esi=esi^M32(edi,120);
edx=M32(ebp-0x10u,0);
edx=edx^M32(edi,124);
ecx=M32(ebp-0xcu,0);
ecx=ecx^M32(edi,128);
eax=M32(ebp-0x8u,0);
eax=eax^M32(edi,132);
{u32 t=(edi+136),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(edi+140),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(edi+144),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(edi+148),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=ecx;
x0=MV(ebp-0x14u,0);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2633460;}
L263355b:;
esi=M32(ebp-0x24u,0);
if((fa>fb)){goto L2633568;}
L2633560:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2633460;}
L2633568:;
ebx=M32(ebp,20);
{u32 b=0xfu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L26335ec;}
L2633570:;
eax=M32(edi,32);
ecx=(edi+120);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,36);
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,40);
{u32 t=(edi+128),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,44);
{u32 t=(edi+132),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x263359c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x26335ac)g_esp=esp;eax=f_2633c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
MV(ebp-0x14u,0)=x0;
CP(0x26335c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp+ebx-0x14u,0)=0x80u;
esp=esp+0x28u;
eax=M32(ebp-0x14u,0);
{u32 t=(edi+136),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(edi+140),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(edi+144),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(edi+148),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
L26335ec:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x4u,0);
M32(edi,80)=esi;
ecx=ecx^ebp;
M32(edi,84)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2633610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2633610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x28u;
esp=esp-0x28u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,20);
edx=0;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=eax;
esi=ecx;
eax=M32(ebp,16);
ebx=M32(edi,80);
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,84);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26336c2;}
L263365a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26336c2;}
L263365e:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26336c2;}
L2633663:;
eax=esi;
ecx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L2633675;}
L263366b:;

L2633670:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L2633670;}
L2633675:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x263367c)g_esp=esp;eax=f_2633e70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2633696;}
L2633683:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2633696:;
eax=(edi+136);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
eax=(edi+120);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,16);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x26336ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
goto L26337fc;
L26336c2:;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26337fc;}
L26336d3:;
if((ca<cb)){goto L26336e0;}
L26336d5:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26337fc;}
L26336dd:;

L26336e0:;
ecx=ebx;
esi=0;
ecx=ecx&0x1u;
edx=ebx;
{u32 b=esi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L2633701;}
L26336ed:;

L26336f0:;
{u32 n=1,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x1u;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L26336f0;}
L2633701:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2633708)g_esp=esp;eax=f_2633e70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2633683;}
L2633715:;
ecx=M32(edx,0);
{u32 t=(edi+120),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(edx,4);
{u32 t=(edi+124),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,8);
{u32 t=(edi+128),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,12);
{u32 t=(edi+132),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x18u,0);
x1=MV(eax,0);
eax=eax+0x10u;
M32(ebp-0x18u,0)=eax;
x0=x1;
esi=x1[0];
x0=S_psrldq(x0,4);
edx=x0[0];
x0=x1;
{u32 t=(edi+136),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
MV(ebp-0x14u,0)=x1;
{u32 t=(edi+140),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
x0=S_psrldq(x0,8);
ecx=x0[0];
x1=S_psrldq(x1,12);
eax=x1[0];
{u32 t=(edi+144),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(edi+148),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(edi,132);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esi=esi^M32(edi,120);
edx=edx^M32(edi,124);
ecx=ecx^M32(edi,128);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 t=eax;CP(0x26337a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,120);
esp=esp+0xcu;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,124);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,128);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,132);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x1cu,0);
x0=MV(ebp-0x14u,0);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26336e0;}
L26337ef:;
esi=M32(ebp-0x24u,0);
if((fa>fb)){goto L26337fc;}
L26337f4:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26336e0;}
L26337fc:;
ebx=M32(ebp,20);
{u32 b=0xfu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L2633880;}
L2633804:;
eax=M32(edi,32);
ecx=(edi+120);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,36);
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,40);
{u32 t=(edi+128),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,44);
{u32 t=(edi+132),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x2633830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x2633840)g_esp=esp;eax=f_2633c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
MV(ebp-0x14u,0)=x0;
CP(0x2633854)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp+ebx-0x14u,0)=0x80u;
esp=esp+0x28u;
eax=M32(ebp-0x14u,0);
{u32 t=(edi+136),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x10u,0);
{u32 t=(edi+140),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0xcu,0);
{u32 t=(edi+144),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x8u,0);
{u32 t=(edi+148),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
L2633880:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x4u,0);
M32(edi,80)=esi;
ecx=ecx^ebp;
M32(edi,84)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26338a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26338a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x26338b3)g_esp=esp;eax=f_2633d70(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26338c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26338c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x98u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x26338d4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x9eu;
esp-=4;M32(esp,0)=0x291d4ecu;
esp-=4;M32(esp,0)=0x50u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x5u;
CP(0x26338f3)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x18u;
M32(ebx,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263391a;}
L26338fd:;
esp-=4;M32(esp,0)=0x9fu;
esp-=4;M32(esp,0)=0x291d4ecu;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x7au;
esp-=4;M32(esp,0)=0xfu;
CP(0x2633912)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L263391a:;
ecx=M32(ebp,12);
eax=M32(ebp,24);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(ebx,4)=eax;
esi=(ebx+32);
eax=M32(ebp,28);
M32(ebx,16)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=edx;
M32(ebx,8)=ecx;
M32(ebx,12)=eax;
{u32 t=edx;CP(0x2633941)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=(ebx+48);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
esp-=4;M32(esp,0)=edi;
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=0x1u;
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=esi;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
CP(0x2633957)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
esi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esi=M32(esi,64);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x2633973)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
edi=M32(ebp,8);
eax=M32(edi,64);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
esi=(eax+16);
esp-=4;M32(esp,0)=esi;
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=0x1u;
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
CP(0x2633992)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M32(edi,64);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,16));
esi=(eax+32);
eax=eax+0x10u;
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
CP(0x26339b2)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M32(edi,64);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,32));
esi=(eax+48);
eax=eax+0x20u;
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
CP(0x26339d2)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
esp=esp+0x48u;
eax=M32(edi,64);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,48));
esi=(eax+64);
eax=eax+0x30u;
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
CP(0x26339f5)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x1u;
{u32 t=(esi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
M32(edi,20)=0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2633a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2633a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x40u;
esp=esp-0x40u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(esi-0x1u);
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633ba7;}
L2633a42:;
ebx=M32(ebp,20);
eax=(ebx-0x1u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633ba7;}
L2633a51:;
esp-=4;M32(esp,0)=0x50u;
eax=(edi+72);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2633a5e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4u);
{u32 n=4;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=eax-esi;
M8(ebp-0x14u,0)=(u8)ebx;
x0=(V){0,0,0,0};
M32(ebp-0xbu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x13u,0)=v_lo64(x0);
M16(ebp-0x7u,0)=0x0u;
M8(ebp-0x5u,0)=0x0u;
CP(0x2633a8c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5u);
eax=eax-esi;
{u32 t=(eax),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
x0=MV(ebp-0x14u,0);
MV(ebp-0x3cu,0)=x0;
x0=S_psrldq(x0,12);
eax=x0[0];
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
M8(ebp-0x2du,0)=(u8)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
{u32 t=eax;CP(0x2633abc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=MV(ebp-0x24u,0);
x0=x1;
eax=x1[0];
x0=S_psrldq(x0,1);
ecx=x0[0];
x0=x1;
x0=S_psrldq(x0,2);
edx=x0[0];
x0=x1;
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
x0=S_psrldq(x0,3);
M8(ebp-0x1cu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=x0[0];
M8(ebp-0x1bu,0)=(u8)eax;
x0=x1;
x0=S_psrldq(x0,4);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=x0[0];
M8(ebp-0x1au,0)=(u8)eax;
x0=x1;
x0=S_psrldq(x0,5);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=x0[0];
M8(ebp-0x19u,0)=(u8)eax;
x0=x1;
x0=S_psrldq(x0,6);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
edx=x0[0];
M8(ebp-0x18u,0)=(u8)eax;
x0=x1;
x0=S_psrldq(x0,7);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=x0[0];
M8(ebp-0x17u,0)=(u8)eax;
MV(ebp-0x2cu,0)=x1;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
x1=S_psrldq(x1,8);
M8(ebp-0x16u,0)=(u8)eax;
eax=x1[0];
esi=M8(ebp-0x5u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M8(ebp-0x15u,0)=(u8)eax;
esi=esi&0x3fu;
eax=(edi+120);
ebx=esi;
esp-=4;M32(esp,0)=eax;
ebx=ebx&0x7u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ebp-0x2cu);
eax=eax+esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2633b78)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(ebp+esi-0x1cu,0));
ecx=(ecx&0xffffff00u)|(u8)(0x8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
esp=esp+0x30u;
edx=(edx&0xffffff00u)|(u8)((u8)edx&(u8)eax);
eax=0x1u;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 t=(edi+135),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2633ba7:;
ecx=M32(ebp-0x4u,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2633bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2633bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x2633bd3)g_esp=esp;eax=f_2633d70(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2633be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2633be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=0x8u;
eax=eax-M32(ebp,12);
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
M32(ebp-0x8u,0)=0x4u;
ecx=(edi+13);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,8);
edi=edi-ecx;
esi=(ecx+15);
L2633c12:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi-0x4u);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp,12);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(edi+esi,4)=(u8)edx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,3));
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)edx)<<8);
{u32 n=(ecx&31);u8 a=(u8)(edx>>8);u8 r=(u8)((u32)a>>n);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=M32(ebp,12);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
M8(ecx,1)=(u8)edx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx&0xffffff00u)|(u8)(M8(esi,2));
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp,12);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(ecx,0)=(u8)edx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)edx)<<8);
{u32 n=(ecx&31);u8 a=(u8)(edx>>8);u8 r=(u8)((u32)a>>n);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=M32(ebp,12);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
M8(ecx-0x1u,0)=(u8)edx;
ecx=ecx-0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L2633c12;}
L2633c75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2633c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2633c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
edx=M32(ebp,16);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2633d65;}
L2633c9a:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2633d3f;}
L2633caf:;
eax=(ebx-0x1u);
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633cc1;}
L2633cb8:;
eax=(esi-0x1u);
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2633d3f;}
L2633cc1:;
eax=(edi-0x1u);
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633cd3;}
L2633cca:;
eax=(esi-0x1u);
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2633d3f;}
L2633cd3:;
eax=edx;
edx=edi;
edx=edx-ebx;
eax=eax&0xffffffe0u;
M32(ebp-0x4u,0)=edx;
edx=esi;
edx=edx-ebx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=edx;
eax=ebx;
ebx=M32(ebp-0x8u,0);
edx=edi;
edi=M32(ebp-0x4u,0);
edx=edx-esi;
M32(ebp-0xcu,0)=edx;
edx=(esi+16);

L2633d00:;
x0=MV(eax,0);
esi=M32(ebp-0xcu,0);
ecx=ecx+0x20u;
eax=(eax+32);
edx=(edx+32);
x1=MV(edi+eax-0x20u,0);
x1=S_pxor(x1,x0);
MV(ebx+eax-0x20u,0)=x1;
x1=MV(esi+edx-0x20u,0);
esi=M32(ebp,20);
x0=MV(eax-0x10u,0);
x1=S_pxor(x1,x0);
MV(edx-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2633d00;}
L2633d36:;
edx=M32(ebp,16);
edi=M32(ebp,8);
ebx=M32(ebp,12);
L2633d3f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2633d62;}
L2633d43:;
edi=edi-ebx;
eax=(ecx+ebx);
esi=esi-ebx;
edx=edx-ecx;

L2633d50:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edi,0));
eax=(eax+1);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(eax-0x1u,0));
M8(eax+esi-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2633d50;}
L2633d62:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2633d65:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2633d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2633d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18u;
esp=esp-0x18u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebx-0x1u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2633e53;}
L2633da1:;
eax=M32(edi,136);
eax=eax^M32(edi,120);
eax=eax^M32(edi,48);
edx=M32(edi,140);
ecx=M32(edi,144);
edx=edx^M32(edi,124);
ecx=ecx^M32(edi,128);
edx=edx^M32(edi,52);
ecx=ecx^M32(edi,56);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esi=M32(edi,148);
esi=esi^M32(edi,132);
esi=esi^M32(edi,60);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=esi;
{u32 t=eax;CP(0x2633df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,104);
esp=esp+0xcu;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,108);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,112);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edi,116);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=(ebp-0x14u);
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=ebx;
if((fa==fb)){goto L2633e37;}
L2633e16:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x2633e1f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2633e37:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2633e40)g_esp=esp;eax=f_425c90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2633e53:;
ecx=M32(ebp-0x4u,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2633e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2633e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=M32(edi,20);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2633f21;}
L2633e91:;
ecx=M32(edi,24);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2633ecb;}
L2633e98:;
eax=esi;
eax=eax-ecx;
eax=eax+0x4u;
eax=eax&0xfffffffcu;
eax=eax+ecx;
esp-=4;M32(esp,0)=0x71u;
M32(edi,24)=eax;
esp-=4;M32(esp,0)=0x291d4ecu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
CP(0x2633eba)g_esp=esp;eax=f_25d4140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2633ec8;}
L2633ec1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2633ec8:;
M32(edi,64)=eax;
L2633ecb:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2633f1e;}
L2633ecf:;
eax=esi;
ecx=ebx;
eax=eax-ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+eax;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
esi=edi;
M32(ebp-0xcu,0)=ebx;
L2633ee5:;
eax=M32(esi,64);
eax=eax+ecx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
edi=(eax+16);
esp-=4;M32(esp,0)=edi;
{u32 n=7;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=0x1u;
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x87u);
CP(0x2633f00)g_esp=esp;eax=f_2633be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u32 t=(edi+15),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=ecx+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L2633ee5;}
L2633f15:;
esi=M32(ebp,12);
edi=M32(ebp,8);
ebx=M32(ebp-0xcu,0);
L2633f1e:;
M32(edi,20)=ebx;
L2633f21:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edi,64);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2633f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2633f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26345ea;}
L2633f48:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26345ea;}
L2633f52:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26345e9;}
L2633f5e:;
eax=M32(esi,272);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2633f7a;}
L2633f6c:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2633f7a;}
L2633f71:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26345e9;}
L2633f7a:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,5);
ecx=ecx^M32(esi,0);
M32(ebp-0x10u,0)=ecx;
ecx=M8(edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,9);
ecx=ecx^M32(esi,4);
esp-=4;M32(esp,0)=ebx;
ebx=M8(edx,8);
M32(ebp-0xcu,0)=ecx;
ecx=M8(edx,12);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,10);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^eax;
eax=M8(edx,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^eax;
eax=M8(edx,13);
ebx=ebx^M32(esi,8);
ecx=ecx^eax;
eax=M8(edx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(edx,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=ebx;
ecx=ecx^eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^M32(esi,12);
eax=(esi+16);
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(edx*4+0x291d558u,0);
esp-=4;M32(esp,0)=edi;
eax=eax^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
eax=eax^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
ebx=M32(ebp,8);
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^M32(ecx*4+0x291e158u,0);
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(edx*4+0x291d558u,0);
ecx=(u8)ecx;
edi=edi^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edi=edi^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
ebx=M32(ebp-0xcu,0);
edx=ebx;
edi=edi^M32(ecx*4+0x291e158u,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(edx*4+0x291d558u,0);
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=esi^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=esi^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
ebx=M32(ebp-0x10u,0);
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ecx*4+0x291e158u,0);
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi^eax;
edx=M32(edx*4+0x291d558u,0);
eax=eax^edi;
ecx=(u8)ecx;
edi=edi^esi;
edx=edx^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edx=edx^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
ebx=edi;
ebx=ebx&0xff0000u;
edx=edx^M32(ecx*4+0x291e158u,0);
ecx=edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx^esi;
ebx=ebx^ecx;
eax=eax^edx;
ecx=edi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx&0xff00u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^edi;
esi=esi^eax;
edi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx^ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp,8)=ebx;
ecx=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp,8);
ebx=ebx&0xff00ffu;
ebx=ebx^esi;
ebx=ebx^eax;
eax=eax^ecx;
ecx=ecx^ebx;
edx=edx^ebx;
M32(ebp,8)=ecx;
eax=eax^edx;
ecx=M32(edi,4);
edx=edx^M32(edi,0);
ecx=ecx^eax;
eax=eax^M32(edi,8);
ebx=ebx^ecx;
ecx=M32(ebp,8);
ecx=ecx^M32(edi,12);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x2u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=ebx;
M32(ebp,8)=ecx;
if((fa==fb)){goto L263442b;}
L2634172:;
edx=eax;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=M32(edx*4+0x291dd58u,0);
ebx=ebx^M32(ecx*4+0x291e158u,0);
ecx=eax;
edx=M32(ebp,8);
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(ecx*4+0x291d558u,0);
ecx=edx;
ebx=ebx^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(ecx*4+0x291dd58u,0);
esi=esi^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=esi^M32(eax*4+0x291d558u,0);
eax=(u8)edx;
esi=esi^M32(eax*4+0x291d958u,0);
eax=M32(ebp-0xcu,0);
ecx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291dd58u,0);
edx=edx^M32(eax*4+0x291e158u,0);
ecx=M32(ebp-0xcu,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291d558u,0);
eax=(u8)ecx;
edx=edx^M32(eax*4+0x291d958u,0);
eax=M32(ebp-0x4u,0);
edx=edx^ebx;
ecx=eax;
ebx=ebx^esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^edx;
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291dd58u,0);
ecx=ecx^M32(eax*4+0x291e158u,0);
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291d558u,0);
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291d958u,0);
eax=esi;
ecx=ecx^edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx^ecx;
M32(ebp-0xcu,0)=ecx;
edx=edx^ebx;
M32(ebp,8)=ebx;
ebx=esi;
ecx=edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx&0xff0000u;
ebx=ebx^eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=edx;
ebx=ebx&0xff00ffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx^esi;
ecx=ecx^eax;
eax=edx;
eax=eax&0xff00u;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edx;
edx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0xcu,0);
ecx=ecx^edx;
{u32 n=16;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax^ecx;
edx=edx^ebx;
edx=edx^eax;
ebx=ebx^ecx;
eax=eax^M32(edi,0);
ebx=ebx^M32(edi,12);
M32(ebp-0xcu,0)=eax;
eax=M32(edi,4);
eax=eax^edx;
edx=edx^M32(edi,8);
ecx=ecx^eax;
M32(ebp,8)=edx;
eax=M32(ebp,8);
edi=edi+0x10u;
M32(ebp-0x10u,0)=ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M32(ebp-0x4u,0)=edi;
eax=M32(edx*4+0x291d558u,0);
edx=M32(ebp,8);
eax=eax^M32(ecx*4+0x291d958u,0);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
eax=eax^M32(ecx*4+0x291dd58u,0);
ecx=(u8)edx;
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^M32(ecx*4+0x291e158u,0);
ecx=ebx;
edi=M32(edx*4+0x291d558u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edi=edi^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edi=edi^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
ebx=M32(ebp-0x10u,0);
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ecx*4+0x291e158u,0);
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(edx*4+0x291d558u,0);
ecx=(u8)ecx;
esi=esi^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=esi^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
ebx=M32(ebp-0xcu,0);
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ecx*4+0x291e158u,0);
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi^eax;
edx=M32(edx*4+0x291d558u,0);
eax=eax^edi;
ecx=(u8)ecx;
edi=edi^esi;
edx=edx^M32(ecx*4+0x291d958u,0);
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edx=edx^M32(ecx*4+0x291dd58u,0);
ecx=(u8)ebx;
edx=edx^M32(ecx*4+0x291e158u,0);
edx=edx^esi;
eax=eax^edx;
esi=esi^eax;
ebx=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx&0xff0000u;
ecx=edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^ecx;
ecx=edi;
ecx=ecx&0xff00u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^edi;
edi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx^ecx;
ecx=esi;
M32(ebp,8)=ebx;
ebx=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp,8);
ebx=ebx&0xff00ffu;
ebx=ebx^esi;
ebx=ebx^eax;
eax=eax^ecx;
ecx=ecx^ebx;
edx=edx^ebx;
M32(ebp,8)=ecx;
eax=eax^edx;
ecx=M32(edi,4);
edx=edx^M32(edi,0);
ecx=ecx^eax;
eax=eax^M32(edi,8);
ebx=ebx^ecx;
ecx=M32(ebp,8);
ecx=ecx^M32(edi,12);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x2u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=ebx;
M32(ebp,8)=ecx;
if((fa!=fb)){goto L2634172;}
L263442b:;
ebx=M32(ebp-0x4u,0);
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=M32(ebp,8);
ecx=M32(ecx*4+0x291e158u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(u8)ecx;
ecx=ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M8(ecx*4+0x291dd58u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(ecx*4+0x291d558u,0);
edx=edx|ecx;
ecx=(u8)ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(ecx*4+0x291d958u,0);
edx=edx|ecx;
edx=edx^M32(edi,0);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0xcu,0);
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
ecx=M32(ecx*4+0x291e158u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=(u8)ecx;
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M8(ecx*4+0x291dd58u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M8(ecx*4+0x291d558u,0);
ebx=ebx|ecx;
ecx=(u8)edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M8(ecx*4+0x291d958u,0);
ebx=ebx|ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(edi,4);
ecx=M32(ecx*4+0x291e158u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(u8)ecx;
ecx=eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M8(ecx*4+0x291dd58u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax*4+0x291d958u,0);
ecx=M8(ecx*4+0x291d558u,0);
edx=edx|ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=esi;
edx=edx^M32(edi,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x291e158u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=esi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax*4+0x291dd58u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M8(eax*4+0x291d558u,0);
ecx=ecx|eax;
eax=esi;
eax=(u8)eax;
esi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax*4+0x291d958u,0);
ecx=ecx|eax;
eax=esi;
ecx=ecx^M32(edi,12);
edi=M32(ebp,12);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=esi;
M8(edi,3)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,4)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,9)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,10)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,12)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,13)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,7)=(u8)ebx;
M8(edi,11)=(u8)edx;
M8(edi,14)=(u8)eax;
M8(edi,15)=(u8)ecx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L26345e9:;
esi=M32(esp,0);esp+=4;
L26345ea:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26345f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26345f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263460d)g_esp=esp;eax=f_26348b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26348a3;}
L2634618:;
eax=M32(ebx,272);
ecx=M32(ebx,0);
edx=M32(ebx,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
x0=MV(eax,0);
edi=M32(ebx,12);
MV(ebx,0)=x0;
M32(eax,8)=esi;
esi=(ebx+16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M32(eax,12)=edi;
eax=eax-0x10u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26347e9;}
L2634652:;
edx=M32(esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=edx;
ecx=M32(esi,12);
ebx=ebx^M32(esi,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx^edx;
edx=M32(esi,4);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ebp-0x4u,0)=ebx;
ebx=edx;
ebx=ebx^M32(esi,4);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx^edx;
edx=M32(esi,8);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edx;
edi=edi^M32(esi,8);
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^edx;
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx^edi;
esi=edx;
esi=esi^ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi^edx;
M32(ebp-0x4u,0)=ecx;
edi=edi^esi;
esi=esi^ebx;
edi=edi^ecx;
edx=esi;
edx=edx&0xff0000u;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^edi;
edx=edx^ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0xff00u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^esi;
esi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ecx;
ecx=ebx;
M32(ebp-0xcu,0)=edx;
edx=ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx&0xff00ffu;
edx=edx^ebx;
ebx=M32(ebp-0xcu,0);
edx=edx^edi;
ecx=ebx;
esi=esi^edx;
ecx=ecx^edi;
ebx=ebx^edx;
M32(ebp-0x4u,0)=esi;
ecx=ecx^esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx^edx;
edx=M32(eax,0);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=edx;
M32(ebp-0x18u,0)=ecx;
ebx=ebx^M32(eax,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx^edx;
edx=M32(eax,4);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edx;
M32(ebp-0x8u,0)=ebx;
edi=edi^M32(eax,4);
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^edx;
ecx=M32(ebp-0x8u,0);
edx=M32(eax,8);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=edx;
ebx=ebx^M32(eax,8);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx^edx;
edx=M32(eax,12);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^ebx;
ecx=ecx^edi;
esi=edx;
esi=esi^M32(eax,12);
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi^edx;
M32(ebp-0x8u,0)=ecx;
ebx=ebx^esi;
esi=esi^edi;
ebx=ebx^ecx;
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi^ebx;
M32(ebp-0x14u,0)=edi;
edi=esi;
edx=M32(ebp-0x14u,0);
edi=edi&0xff0000u;
edi=edi^ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ecx=esi;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx&0xff00u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^esi;
esi=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi^ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x8u,0);
esi=esi&0xff00ffu;
esi=esi^edx;
edx=edi;
esi=esi^ebx;
edx=edx^ebx;
ebx=M32(ebp-0x10u,0);
ecx=ecx^esi;
edx=edx^ecx;
edi=edi^esi;
M32(ebx,0)=ecx;
ecx=edx;
ecx=ecx^esi;
M32(ebx,8)=edx;
M32(ebx,4)=ecx;
esi=ebx;
ecx=M32(ebp-0x4u,0);
M32(esi,12)=edi;
esi=esi+0x10u;
M32(eax,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,4)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(eax,8)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,12)=ecx;
eax=eax-0x10u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2634652;}
L26347e9:;
edx=M32(esi,0);
ecx=M32(esi,12);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=edx;
ebx=ebx^M32(esi,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx^edx;
edx=M32(esi,4);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edx;
M32(ebp-0x10u,0)=ebx;
edi=edi^M32(esi,4);
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^edx;
edx=M32(esi,8);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=edx;
ebx=ebx^M32(esi,8);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx^edx;
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^ebx;
esi=edx;
esi=esi^ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx^edi;
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi^edx;
M32(ebp-0x10u,0)=ecx;
ebx=ebx^esi;
esi=esi^edi;
ebx=ebx^ecx;
ecx=esi;
edi=edi^ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=edi;
edi=esi;
edx=M32(ebp-0x1cu,0);
edi=edi&0xff0000u;
edi=edi^ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ecx=esi;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx&0xff00u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^esi;
esi=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi^ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x10u,0);
esi=esi&0xff00ffu;
esi=esi^edx;
edx=edi;
esi=esi^ebx;
edx=edx^ebx;
ecx=ecx^esi;
edi=edi^esi;
edx=edx^ecx;
M32(eax,0)=ecx;
ecx=edx;
M32(eax,12)=edi;
ecx=ecx^esi;
M32(eax,8)=edx;
edi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
L26348a3:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26348b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26348b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x3cu;
esp=esp-0x3cu;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ecx+256);
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
eax=eax+edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263541b;}
L26348db:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263541b;}
L26348e6:;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2634908;}
L26348ee:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2634908;}
L26348f6:;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2634908;}
L26348fe:;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2634908:;
M32(edx,272)=eax;
eax=(ecx-0x80u);
ecx=M8(ebx,1);
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
edx=M8(ebx,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x291d508u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x28u,0)=eax;
edx=edx^ecx;
eax=M8(ebx,2);
ecx=M8(ebx,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
eax=M8(ebx,5);
ecx=ecx^eax;
M32(ebp-0x4u,0)=edx;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M8(ebx,7);
esp-=4;M32(esp,0)=esi;
esi=M8(ebx,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(ebx,9);
esi=esi^eax;
M32(ebp-0x8u,0)=ecx;
eax=M8(ebx,10);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi^eax;
eax=M8(ebx,11);
esp-=4;M32(esp,0)=edi;
edi=M8(ebx,12);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi^eax;
eax=M8(ebx,13);
edi=edi^eax;
M32(ebp-0xcu,0)=esi;
eax=M8(ebx,14);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi^eax;
eax=M8(ebx,15);
ebx=M32(ebp-0x28u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi^eax;
M32(ebp-0x10u,0)=edi;
eax=M32(ebx,0);
eax=eax^edx;
edx=M32(ebx,8);
M32(ebp-0x24u,0)=eax;
edx=edx^esi;
eax=M32(ebx,4);
eax=eax^ecx;
ebx=M32(ebx,12);
M32(ebp-0x2cu,0)=eax;
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx^edi;
eax=(u8)eax;
ecx=M32(ecx*4+0x291d558u,0);
ecx=ecx^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291dd58u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e158u,0);
M32(ebp-0x30u,0)=ecx;
ecx=ebx;
edx=M32(ebp-0x2cu,0);
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(ecx*4+0x291d558u,0);
ecx=edx;
edi=edi^M32(eax*4+0x291d958u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi^M32(eax*4+0x291dd58u,0);
esi=M32(ecx*4+0x291d558u,0);
eax=(u8)ebx;
ebx=M32(ebp-0x30u,0);
edi=edi^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=esi^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=esi^M32(eax*4+0x291dd58u,0);
eax=(u8)edx;
edx=M32(ebp-0x24u,0);
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^ebx;
ecx=M32(ecx*4+0x291d558u,0);
ebx=ebx^edi;
eax=(u8)eax;
edi=edi^esi;
ecx=ecx^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291dd58u,0);
eax=(u8)edx;
edx=edi;
edx=edx&0xff0000u;
ecx=ecx^M32(eax*4+0x291e158u,0);
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^esi;
edx=edx^eax;
ebx=ebx^ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edi;
eax=eax&0xff00u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi^ebx;
eax=eax^edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x2cu,0)=edx;
eax=esi;
edx=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx&0xff00ffu;
edx=edx^esi;
esi=M32(ebp-0x2cu,0);
edx=edx^ebx;
ebx=ebx^esi;
ecx=ecx^edx;
esi=esi^edx;
ebx=ebx^ecx;
M32(ebp-0x24u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp,12);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x20u,0)=edx;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2634bb1;}
L2634b1c:;
ecx=M32(ebp,8);
edx=M8(ecx,16);
eax=M8(ecx,17);
edi=M8(ecx,20);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(ecx,18);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
eax=M8(ecx,19);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
eax=M8(ecx,21);
edi=edi^eax;
eax=M8(ecx,22);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi^eax;
eax=M8(ecx,23);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi^eax;
{u32 a=ebx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2634ba8;}
L2634b65:;
ebx=M8(ecx,24);
eax=M8(ecx,25);
esi=M8(ecx,28);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(ecx,26);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^eax;
eax=M8(ecx,27);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx^eax;
eax=M8(ecx,29);
esi=esi^eax;
eax=M8(ecx,30);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi^eax;
eax=M8(ecx,31);
ecx=M32(ebp-0x24u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi^eax;
goto L2634bb9;
L2634ba8:;
ecx=M32(ebp-0x24u,0);
esi=0;
ebx=0;
goto L2634bb9;
L2634bb1:;
esi=0;
ebx=0;
edi=0;
edx=0;
L2634bb9:;
edi=edi^M32(ebp-0x20u,0);
edx=edx^ecx;
ecx=M32(ebp-0x28u,0);
ebx=ebx^M32(ebp-0x30u,0);
esi=esi^M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=edx;
eax=M32(ecx,16);
eax=eax^edx;
M32(ebp-0x38u,0)=ebx;
edx=M32(ecx,24);
M32(ebp-0x24u,0)=eax;
edx=edx^ebx;
eax=M32(ecx,20);
ebx=M32(ecx,28);
eax=eax^edi;
M32(ebp-0x30u,0)=eax;
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx^esi;
eax=(u8)eax;
M32(ebp,8)=edi;
ecx=M32(ecx*4+0x291dd58u,0);
M32(ebp-0x3cu,0)=esi;
ecx=ecx^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291d558u,0);
eax=(u8)edx;
edx=M32(ebp-0x30u,0);
ecx=ecx^M32(eax*4+0x291d958u,0);
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
M32(ebp-0x2cu,0)=ecx;
ecx=ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(ecx*4+0x291dd58u,0);
ecx=edx;
edi=edi^M32(eax*4+0x291e158u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi^M32(eax*4+0x291d558u,0);
esi=M32(ecx*4+0x291dd58u,0);
eax=(u8)ebx;
ebx=M32(ebp-0x2cu,0);
edi=edi^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=esi^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=esi^M32(eax*4+0x291d558u,0);
eax=(u8)edx;
edx=M32(ebp-0x24u,0);
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^ebx;
ecx=M32(ecx*4+0x291dd58u,0);
ebx=ebx^edi;
eax=(u8)eax;
edi=edi^esi;
ecx=ecx^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291d558u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291d958u,0);
ecx=ecx^esi;
M32(ebp-0x30u,0)=ecx;
ebx=ebx^ecx;
esi=esi^ebx;
edx=edi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
edx=edx^eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx&0xff0000u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0xff00ffu;
ecx=ecx^eax;
edx=edx^edi;
eax=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0xff00u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^esi;
esi=M32(ebp-0x28u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^ebx;
eax=eax^ecx;
ebx=ebx^edx;
ebx=ebx^eax;
edx=edx^ecx;
eax=eax^M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax^ebx;
edx=edx^M32(ebp-0x10u,0);
ebx=ebx^M32(ebp-0xcu,0);
ecx=ecx^eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=eax;
eax=eax^M32(esi,32);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=ecx;
ecx=ecx^M32(esi,36);
M32(ebp-0x1cu,0)=ebx;
ebx=ebx^M32(esi,40);
M32(ebp-0x2cu,0)=ecx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ebx;
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=edx;
edx=edx^M32(esi,44);
esi=M32(ecx*4+0x291d558u,0);
ecx=edx;
esi=esi^M32(eax*4+0x291d958u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi^M32(eax*4+0x291dd58u,0);
eax=(u8)ebx;
ebx=M32(ecx*4+0x291d558u,0);
esi=esi^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ebx=ebx^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ebx=ebx^M32(eax*4+0x291dd58u,0);
eax=(u8)edx;
edx=M32(ebp-0x2cu,0);
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ecx*4+0x291d558u,0);
eax=(u8)eax;
edi=edi^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=edi^M32(eax*4+0x291dd58u,0);
eax=(u8)edx;
edx=M32(ebp-0x30u,0);
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi^M32(eax*4+0x291e158u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^esi;
eax=(u8)eax;
esi=esi^ebx;
M32(ebp-0x2cu,0)=esi;
ebx=ebx^edi;
esi=M32(ecx*4+0x291d558u,0);
esi=esi^M32(eax*4+0x291d958u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=esi^M32(eax*4+0x291dd58u,0);
eax=(u8)edx;
edx=ebx;
edx=edx&0xff0000u;
esi=esi^M32(eax*4+0x291e158u,0);
eax=M32(ebp-0x2cu,0);
esi=esi^edi;
eax=eax^esi;
edi=edi^eax;
{u32 n=16;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x2cu,0)=eax;
ecx=edi;
eax=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx^eax;
eax=ebx;
eax=eax&0xff00u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx&0xff00ffu;
eax=edx;
eax=eax^M32(ebp-0x2cu,0);
ecx=ecx^edi;
ecx=ecx^M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
esi=esi^ecx;
eax=eax^esi;
ebx=edi;
ebx=ebx^esi;
esi=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp,8);
ebx=ebx^eax;
ebx=ebx^ecx;
M32(ebp-0x28u,0)=ebx;
ebx=esi;
ebx=ebx^eax;
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x3cu,0);
eax=ebx;
eax=eax^edx;
eax=eax^ecx;
ecx=ebx;
M32(ebp-0x30u,0)=eax;
eax=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp,16);
ecx=ecx^M32(ebp-0x4u,0);
M32(eax,0)=ecx;
ecx=M32(ebp,8);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edi;
edx=M32(ebp,16);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp,16);
ecx=ecx^M32(ebp-0x8u,0);
M32(eax,4)=ecx;
ecx=esi;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(ebp,8);
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=esi;
ecx=ecx^M32(ebp-0xcu,0);
M32(edx,8)=ecx;
ecx=ebx;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
ecx=ecx^M32(ebp-0x10u,0);
M32(edx,12)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
ecx=ecx^edi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,16)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
ecx=ecx^M32(ebp,8);
M32(edx,20)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx^esi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,24)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^ebx;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx,28)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x14u,0);
M32(edx,32)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x18u,0);
M32(edx,36)=ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x1cu,0);
M32(edx,40)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(ebp-0x20u,0);
M32(edx,44)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(ebp-0x24u,0);
M32(edx,48)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x8u,0);
ecx=ecx^M32(ebp-0x28u,0);
M32(edx,52)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0xcu,0);
ecx=ecx^M32(ebp-0x2cu,0);
M32(edx,56)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=edi;
ecx=ecx^M32(ebp-0x30u,0);
M32(edx,60)=ecx;
ecx=(ebx+ebx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=(edi+edi);
ecx=ecx^M32(ebp-0x4u,0);
M32(edx,64)=ecx;
ecx=M32(ebp,8);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(ebp-0x8u,0);
eax=eax+eax;
M32(edx,68)=ecx;
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=(esi+esi);
ecx=ecx^M32(ebp-0xcu,0);
M32(edx,72)=ecx;
ecx=ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x20u,0);
ecx=ecx^M32(ebp-0x10u,0);
M32(edx,76)=ecx;
ecx=(eax+eax);
eax=M32(ebp-0x14u,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
ecx=ecx^edi;
eax=eax+eax;
M32(edx,80)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
ecx=ecx^M32(ebp,8);
eax=eax+eax;
M32(edx,84)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx^esi;
eax=eax+eax;
M32(edx,88)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x30u,0);
ecx=ecx^ebx;
M32(edx,92)=ecx;
ecx=(eax+eax);
eax=M32(ebp-0x24u,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x14u,0);
eax=eax+eax;
M32(edx,96)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x18u,0);
eax=eax+eax;
M32(edx,100)=ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x1cu,0);
eax=eax+eax;
M32(edx,104)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x10u,0);
ecx=ecx^M32(ebp-0x20u,0);
M32(edx,108)=ecx;
ecx=(eax+eax);
eax=M32(ebp-0x4u,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(ebp-0x24u,0);
eax=eax+eax;
M32(edx,112)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x8u,0);
ecx=ecx^M32(ebp-0x28u,0);
eax=eax+eax;
M32(edx,116)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0xcu,0);
ecx=ecx^M32(ebp-0x2cu,0);
eax=eax+eax;
M32(edx,120)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(ebp-0x30u,0);
M32(edx,124)=ecx;
ecx=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=esi;
ecx=ecx^M32(ebp-0x4u,0);
M32(edx,128)=ecx;
ecx=ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=edi;
ecx=ecx^M32(ebp-0x8u,0);
M32(edx,132)=ecx;
ecx=ebx;
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=edi;
ecx=ecx^M32(ebp-0xcu,0);
M32(edx,136)=ecx;
ecx=M32(ebp,8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(ebp-0x10u,0);
M32(edx,140)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(ebp-0x18u,0);
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx^edi;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,144)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
ecx=ecx^M32(ebp,8);
M32(edx,148)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
ecx=ecx^esi;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,152)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
ecx=ecx^ebx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,156)=ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x14u,0);
M32(edx,160)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x18u,0);
M32(edx,164)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x1cu,0);
M32(edx,168)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x8u,0);
ecx=ecx^M32(ebp-0x20u,0);
M32(edx,172)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0xcu,0);
ecx=ecx^M32(ebp-0x24u,0);
M32(edx,176)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(ebp-0x28u,0);
M32(edx,180)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(ebp-0x2cu,0);
M32(edx,184)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=edi;
ecx=ecx^M32(ebp-0x30u,0);
M32(edx,188)=ecx;
edx=edx+0xc0u;
ecx=M32(ebp,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(ebp-0x4u,0);
M32(edx,0)=ecx;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=esi;
ecx=ecx^M32(ebp-0x8u,0);
M32(edx,4)=ecx;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=edi;
ecx=ecx^M32(ebp-0xcu,0);
M32(edx,8)=ecx;
ecx=ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp,12);
ecx=ecx^M32(ebp-0x10u,0);
M32(edx,12)=ecx;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2635377;}
L26352dd:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
ecx=ecx^edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,16)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp,8);
M32(edx,20)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x14u,0);
ecx=ecx^esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx,24)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,28)=ecx;
edx=edx+0x20u;
ecx=M32(ebp-0x28u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x14u,0);
M32(edx,0)=ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x18u,0);
M32(edx,4)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x1cu,0);
M32(edx,8)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp,12);
ecx=ecx^M32(ebp-0x20u,0);
M32(edx,12)=ecx;
L2635377:;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2635412;}
L2635382:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x8u,0);
ecx=ecx^M32(ebp-0x24u,0);
M32(edx,16)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0xcu,0);
ecx=ecx^M32(ebp-0x28u,0);
M32(edx,20)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(ebp-0x2cu,0);
M32(edx,24)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^eax;
eax=edi;
ecx=ecx^M32(ebp-0x30u,0);
M32(edx,28)=ecx;
ecx=M32(ebp,8);
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx^M32(ebp-0x4u,0);
eax=esi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx,32)=ecx;
ecx=M32(ebp,8);
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax^ecx;
{u32 n=19;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^M32(ebp-0x8u,0);
M32(edx,36)=eax;
eax=ebx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=19;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^esi;
eax=eax^M32(ebp-0xcu,0);
ebx=ebx^edi;
ebx=ebx^M32(ebp-0x10u,0);
M32(edx,40)=eax;
M32(edx,44)=ebx;
L2635412:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L263541b:;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2635430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2635430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,224);
edi=M32(esi,232);
ebx=M32(esi,228);
M32(ebp,8)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2635493;}
L2635452:;
M8(eax+esi,208)=0x1u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2635482;}
L2635460:;
ecx=0x10u;
edi=(esi+208);
ecx=ecx-eax;
edi=edi+eax;
edx=ecx;
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
edi=M32(ebp,8);
L2635482:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
eax=(esi+208);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x2635490)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L2635493:;
eax=(esi+192);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x26354a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=esi;
CP(0x26354ab)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26354c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26354c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M8(edx,19);
eax=M8(edx,18);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=(esi+228);
ecx=ecx|eax;
eax=M8(edx,17);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,192)=ecx;
ecx=M8(edx,23);
eax=M8(edx,22);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,21);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,196)=ecx;
ecx=M8(edx,27);
eax=M8(edx,26);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,25);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,24);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,200)=ecx;
ecx=M8(edx,31);
eax=M8(edx,30);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,29);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,28);
esp-=4;M32(esp,0)=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=edx;
ecx=ecx|eax;
esp-=4;M32(esp,0)=esi;
M32(esi,204)=ecx;
CP(0x263556d)g_esp=esp;eax=f_43dfc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,224)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263558e;}
L263557e:;
M32(edi,0)=0x43e080u;
M32(esi,232)=0x43e260u;
L263558e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26355a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26355a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,224);
ecx=M32(edi,228);
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2635628;}
L26355cc:;
ecx=0x10u;
ecx=ecx-eax;
eax=eax+0xd0u;
eax=eax+edi;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2635609;}
L26355e1:;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x26355ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
eax=(edi+208);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);CP(0x26355fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=ebx+M32(ebp-0x4u,0);
esp=esp+0x1cu;
esi=esi-M32(ebp-0x4u,0);
ecx=M32(ebp,8);
goto L263562b;
L2635609:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2635613)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,224)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2635628:;
ebx=M32(ebp,12);
L263562b:;
eax=esi;
eax=eax&0xfu;
esi=esi-eax;
M32(ebp,8)=eax;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2635649;}
L263563a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x2635641)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=esp+0x10u;
ebx=ebx+esi;
L2635649:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2635661;}
L263564d:;
esp-=4;M32(esp,0)=eax;
eax=(edi+208);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x263565b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
L2635661:;
M32(edi,224)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2635670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2635670:;
eax=0xf0u;
esp+=4;return eax;
}
u32 f_2635680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2635680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=M8(esi,8);
eax=M8(esi,9);
ecx=M8(esi,12);
ebx=M32(edi,120);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,13);
ecx=ecx|eax;
M32(ebp-0x4u,0)=edx;
eax=M8(esi,14);
ebx=ebx^edx;
edx=M32(edi,124);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ebx;
ecx=ecx|eax;
eax=M8(esi,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
edx=edx^ecx;
M32(ebp-0x8u,0)=ecx;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,8)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,8);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M8(esi,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=M8(esi,1);
ebx=ebx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=(ecx+edx);
ebx=ebx^eax;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
M32(ebp,8)=ebx;
eax=M8(esi,6);
ebx=M32(edi,112);
ebx=ebx^M32(ebp,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
edx=edx^ecx;
M32(ebp,16)=edx;
edx=M32(edi,116);
esi=M32(ebp,16);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,104);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
edx=M32(edi,108);
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,96);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,100);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x291e558u,0);
ebx=M32(ebp,16);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,88);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
M32(ebp-0x8u,0)=eax;
edx=M32(edi,92);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,80);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
M32(ebp,8)=edx;
ebx=ebx^edx;
edx=M32(edi,84);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,72);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=eax;
ebx=ebx^edx;
edx=M32(edi,76);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,64);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,68);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,56);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
edx=M32(edi,60);
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,48);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,52);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x291e558u,0);
ebx=M32(ebp,16);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,40);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
M32(ebp-0x8u,0)=eax;
edx=M32(edi,44);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,32);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
M32(ebp,8)=edx;
ebx=ebx^edx;
edx=M32(edi,36);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,24);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=eax;
ebx=ebx^edx;
edx=M32(edi,28);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,16);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,20);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,8);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
edx=M32(edi,12);
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,0);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
M32(ebp,16)=esi;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,4);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp-0xcu,0)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp-0x4u,0);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x8u,0);
ebx=ebx^eax;
edx=edx^ecx;
ecx=M32(ebp,12);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,6)=(u8)eax;
M8(ecx,7)=(u8)edx;
edx=M32(ebp,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,9)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,10)=(u8)eax;
M8(ecx,11)=(u8)edx;
edx=esi;
eax=edx;
M8(ecx,3)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,12)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,13)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M8(ecx,14)=(u8)eax;
M8(ecx,15)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26363c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26363c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=M8(esi,8);
eax=M8(esi,9);
ecx=M8(esi,12);
ebx=M32(edi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,13);
ecx=ecx|eax;
M32(ebp-0x4u,0)=edx;
eax=M8(esi,14);
ebx=ebx^edx;
edx=M32(edi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^ebx;
ecx=ecx|eax;
eax=M8(esi,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
edx=edx^ecx;
M32(ebp-0x8u,0)=ecx;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,8)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,8);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M8(esi,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=M8(esi,1);
ebx=ebx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=(ecx+edx);
ebx=ebx^eax;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
M32(ebp,8)=ebx;
eax=M8(esi,6);
ebx=M32(edi,8);
ebx=ebx^M32(ebp,8);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
edx=edx^ecx;
M32(ebp,16)=edx;
edx=M32(edi,12);
esi=M32(ebp,16);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,16);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
edx=M32(edi,20);
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,24);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,28);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x291e558u,0);
ebx=M32(ebp,16);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,32);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
M32(ebp-0x8u,0)=eax;
edx=M32(edi,36);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,40);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
M32(ebp,8)=edx;
ebx=ebx^edx;
edx=M32(edi,44);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,48);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=eax;
ebx=ebx^edx;
edx=M32(edi,52);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,56);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,60);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,64);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
edx=M32(edi,68);
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,72);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,76);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x291e558u,0);
ebx=M32(ebp,16);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,80);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
M32(ebp-0x8u,0)=eax;
edx=M32(edi,84);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,88);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
M32(ebp,8)=edx;
ebx=ebx^edx;
edx=M32(edi,92);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,96);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=eax;
ebx=ebx^edx;
edx=M32(edi,100);
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,104);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,108);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,112);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ebx=ebx^edx;
edx=M32(edi,116);
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=edx^ebx;
edx=edx^eax;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp,16)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp,16);
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(edi,120);
ecx=ecx^M32(eax*4+0x291e558u,0);
esi=esi^ecx;
M32(ebp,16)=esi;
eax=(ecx+edx);
edx=M32(ebp,8);
edx=edx^eax;
ebx=ebx^edx;
M32(ebp,8)=edx;
edx=M32(edi,124);
edx=edx^ebx;
edx=edx^esi;
ecx=edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291e558u,0);
ebx=ebx+ecx;
M32(ebp-0xcu,0)=ecx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u8)eax;
edx=M32(ecx*4+0x291f158u,0);
edx=edx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=edx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
edx=edx^M32(eax*4+0x291e558u,0);
ebx=ebx+edx;
ecx=ebx;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ecx*4+0x291f158u,0);
ecx=ecx^M32(eax*4+0x291ed58u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291e958u,0);
eax=(u8)ebx;
ebx=M32(ebp-0x4u,0);
ecx=ecx^M32(eax*4+0x291e558u,0);
eax=(ecx+edx);
edx=M32(ebp-0x8u,0);
ebx=ebx^eax;
edx=edx^ecx;
ecx=M32(ebp,12);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,6)=(u8)eax;
M8(ecx,7)=(u8)edx;
edx=M32(ebp,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,9)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,10)=(u8)eax;
M8(ecx,11)=(u8)edx;
edx=esi;
eax=edx;
M8(ecx,3)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,12)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,13)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M8(ecx,14)=(u8)eax;
M8(ecx,15)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
