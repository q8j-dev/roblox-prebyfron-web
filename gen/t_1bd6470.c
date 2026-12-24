#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b80550(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b808f0(u32,u32);
u32 f_1b83a40(u32,u32);
u32 f_1b83bf0(u32,u32);
u32 f_1b83c90(u32,u32);
u32 f_1b856c0(u32,u32);
u32 f_1b8a030(u32,u32);
u32 f_1b8a0a0(u32,u32);
u32 f_1bb03e0(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bc0640(u32,u32);
u32 f_1bc2b40(u32,u32);
u32 f_1bd6ed0(u32,u32);
u32 f_1bd6fc0(u32,u32);
u32 f_1bd70b0(u32,u32);
u32 f_1bd7450(u32,u32);
u32 f_1bd7830(u32,u32);
u32 f_1bd7ca0(u32,u32);
u32 f_1bd7d00(u32,u32);
u32 f_1bd7f50(u32,u32);
u32 f_1bd8340(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_1bd6470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd6470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xccu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0xc8u);
esp-=4;M32(esp,0)=0x1u;
CP(0x1bd6493)g_esp=esp;eax=f_1b83a40(ecx,edx);esp+=16;edx=RG(edx);
ebx=M32(ebp,16);
ecx=(ebp-0xc8u);
M32(ebp-0x50u,0)=ebx;
CP(0x1bd64a4)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x44u,0)=0x8u;
CP(0x1bd64b0)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,48);
ecx=0;
edi=M32(esi,76);
eax=eax&0xfffffffeu;
edx=M32(esi,88);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,96);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd684d;}
L1bd64d8:;
edi=M32(ebp-0xc0u,0);

L1bd64e0:;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(eax,4),b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd64f9;}
L1bd64f3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1bd6841;
L1bd64f9:;
M32(ebp-0xa0u,0)=0x1u;
edx=ecx;
M32(ebp-0xc4u,0)=edx;
eax=M32(edi,100);
ebx=M32(eax,76);
M32(ebp-0x9cu,0)=ebx;
esi=M32(edi,100);
eax=M32(esi,72);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6530;}
L1bd6521:;
ecx=(eax+eax*4);
eax=M32(esi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
ecx=M32(ebp-0x4u,0);
goto L1bd6532;
L1bd6530:;
eax=(eax&0xffffff00u)|(u8)(0);
L1bd6532:;
M8(ebp-0xb0u,0)=(u8)eax;
eax=(ecx+1);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd6839;}
L1bd6546:;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edi;
M32(ebp-0xc4u,0)=edx;
eax=M32(edi,100);
edx=(edx+edx*4);
eax=M32(eax,88);
esi=(eax+edx*4);
esp-=4;M32(esp,0)=esi;
CP(0x1bd6567)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6610;}
L1bd656f:;
eax=M16(esi,16);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x60u);
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd65c3;}
L1bd657d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,12));
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bd65c3;}
L1bd6588:;
{u8 a=M8(ebp-0xb8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd65a2;}
L1bd6591:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd65a2;}
L1bd659b:;
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd65c3;}
L1bd65a2:;
{u8 a=M8(ebp-0xb7u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd65bc;}
L1bd65ab:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd65bc;}
L1bd65b5:;
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd65c3;}
L1bd65bc:;
edi=0x2u;
goto L1bd65c5;
L1bd65c3:;
edi=0;
L1bd65c5:;
eax=M32(ebp-0xb4u,0);
{u32 a=M32(esi,4),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6608;}
L1bd65d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xb0u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd65df;}
L1bd65da:;
{u8 a=(u8)eax,b=M8(esi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6608;}
L1bd65df:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6635;}
L1bd65e9:;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bd65f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6639;}
L1bd6608:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6830;}
L1bd6610:;
eax=M32(ebp-0xa0u,0);
edx=M32(ebp-0xc4u,0);
eax=eax+edx;
{u32 a=eax,b=M32(ebp-0x9cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd6830;}
L1bd662a:;
edi=M32(ebp-0xc0u,0);
goto L1bd6546;
L1bd6635:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd6610;}
L1bd6639:;
{u32 t=(ebp-0xa0u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6652;}
L1bd6649:;
eax=eax+0x2u;
M32(ebp-0xa4u,0)=eax;
L1bd6652:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xc4u,0);
ebx=M32(ebp-0x8u,0);
edx=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(ebp-0x1cu,0)=ecx;
ecx=(ecx+ecx*4);
ebx=M32(ebx,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
edx=M32(ecx+edx,0);
eax=M8(edi,11);
esi=M8(edi,10);
eax=eax+edi;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x10u,0)=ecx;
eax=M8(esi,0);
ecx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
eax=M8(esi,1);
ebx=ebx-eax;
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd66b1;}
L1bd66ad:;
ebx=0;
goto L1bd66c3;
L1bd66b1:;
eax=M32(ebp-0x8u,0);
ebx=M8(esi+ebx*2,5);
eax=M8(esi+eax*2,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L1bd66c3:;
eax=M8(edi,12);
esi=M8(edi,13);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
esi=esi+eax;
eax=M8(esi,0);
ecx=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,1);
edx=edx-eax;
eax=M8(esi,3);
ecx=ecx+eax;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd66f8;}
L1bd66f4:;
edx=0;
goto L1bd670a;
L1bd66f8:;
eax=M32(ebp-0x8u,0);
edx=M8(esi+edx*2,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(esi+eax*2,5);
edx=edx+eax;
L1bd670a:;
eax=M8(edi,14);
esi=0x2a103f8u;
ecx=M8(edi,15);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=ecx+eax;
edx=edx-ecx;
edx=edx+ebx;
edx=edx+edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+edx*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
eax=M32(ebp-0x24u,0);
eax=eax+0x14u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1bd673c)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6822;}
L1bd6744:;
ecx=M8(esi,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bd6822;}
L1bd6766:;
{u32 a=M32(ebp-0x28u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){goto L1bd67bb;}
L1bd6770:;
esi=M32(ebp,8);
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x1bd677e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
ecx=eax;
eax=M32(ebp-0x14u,0);
{u32 n=16,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd67a0;}
L1bd6790:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
M32(edx+eax,12)=ecx;
{u32 t=(ebx+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bd6809;
L1bd67a0:;
esi=M32(ebp-0xcu,0);
eax=ecx;
edx=M32(ebp-0x20u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 t=(edx+esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x10u,0);
{u32 t=(edx+esi),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+esi+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bd6809;
L1bd67bb:;
eax=M32(ebp,8);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
CP(0x1bd67c9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x14u,0);
{u32 n=16,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd67eb;}
L1bd67d8:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
ebx=M32(ebp,12);
M32(edx+eax,8)=ecx;
{u32 t=(ebx+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bd6809;
L1bd67eb:;
ebx=M32(ebp-0xcu,0);
eax=ecx;
edx=M32(ebp-0x20u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 t=(edx+ebx+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x10u,0);
{u32 t=(edx+ebx+4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+ebx+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp,12);
L1bd6809:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6822;}
L1bd6819:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1bd6822)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bd6822:;
ecx=M32(ebp-0xc4u,0);
edi=M32(ebp-0xc0u,0);
goto L1bd683b;
L1bd6830:;
edi=M32(ebp-0xc0u,0);
eax=M32(ebp-0x1cu,0);
L1bd6839:;
ecx=eax;
L1bd683b:;
ebx=M32(ebp,16);
edx=M32(ebp-0x18u,0);
L1bd6841:;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd64e0;}
L1bd684d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1bd6860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd6860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=0x1u;
CP(0x1bd6883)g_esp=esp;eax=f_1b83a40(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp,16);
ecx=(ebp-0xd8u);
M32(ebp-0x60u,0)=eax;
CP(0x1bd6894)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x54u,0)=0x8u;
CP(0x1bd68a0)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,48);
ebx=0;
edi=M32(esi,76);
eax=eax&0xfffffffeu;
ecx=M32(esi,88);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,96);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6c29;}
L1bd68c5:;
edi=M32(ebp-0xd0u,0);
edx=M32(ebp,16);

L1bd68d0:;
eax=(ebx+ebx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=eax+ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(eax,4),b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd68e9;}
L1bd68e3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1bd6c20;
L1bd68e9:;
M32(ebp-0xb0u,0)=0x1u;
edx=ebx;
M32(ebp-0xd4u,0)=edx;
eax=M32(edi,100);
eax=M32(eax,76);
M32(ebp-0xacu,0)=eax;
esi=M32(edi,100);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,72);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6920;}
L1bd6914:;
ecx=(eax+eax*4);
eax=M32(esi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1bd6922;
L1bd6920:;
eax=(eax&0xffffff00u)|(u8)(0);
L1bd6922:;
M8(ebp-0xc0u,0)=(u8)eax;
eax=(ebx+1);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd6c18;}
L1bd6937:;
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edi;
M32(ebp-0xd4u,0)=edx;
eax=M32(edi,100);
edx=(edx+edx*4);
eax=M32(eax,88);
esi=(eax+edx*4);
esp-=4;M32(esp,0)=esi;
CP(0x1bd6958)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6a01;}
L1bd6960:;
eax=M16(esi,16);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x60u);
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd69b4;}
L1bd696e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,12));
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bd69b4;}
L1bd6979:;
{u8 a=M8(ebp-0xc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6993;}
L1bd6982:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6993;}
L1bd698c:;
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd69b4;}
L1bd6993:;
{u8 a=M8(ebp-0xc7u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd69ad;}
L1bd699c:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd69ad;}
L1bd69a6:;
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd69b4;}
L1bd69ad:;
edi=0x2u;
goto L1bd69b6;
L1bd69b4:;
edi=0;
L1bd69b6:;
eax=M32(ebp-0xc4u,0);
{u32 a=M32(esi,4),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd69f9;}
L1bd69c1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xc0u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd69d0;}
L1bd69cb:;
{u8 a=(u8)eax,b=M8(esi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd69f9;}
L1bd69d0:;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6a26;}
L1bd69da:;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1bd69ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6a2a;}
L1bd69f9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6c0f;}
L1bd6a01:;
eax=M32(ebp-0xb0u,0);
edx=M32(ebp-0xd4u,0);
eax=eax+edx;
{u32 a=eax,b=M32(ebp-0xacu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd6c0f;}
L1bd6a1b:;
edi=M32(ebp-0xd0u,0);
goto L1bd6937;
L1bd6a26:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd6a01;}
L1bd6a2a:;
{u32 t=(ebp-0xb0u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd6a43;}
L1bd6a3a:;
eax=eax+0x2u;
M32(ebp-0xb4u,0)=eax;
L1bd6a43:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0xd4u,0);
edx=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=esi;
ecx=M32(eax,0);
eax=(esi+esi*4);
M32(ebp-0x1cu,0)=ecx;
edx=M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M8(ecx,8);
M32(ebp-0x4u,0)=eax;
eax=M8(ecx,10);
M32(ebp-0x2cu,0)=edx;
edx=(ecx+14);
M32(ebp-0x8u,0)=eax;
eax=M8(ecx,9);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x20u,0)=edi;
eax=(ecx+edx*2);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x2cu,0);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
eax=eax+edi;
M32(ebp-0x24u,0)=eax;
eax=M8(ecx,12);
ecx=M8(ecx,11);
M32(ebp-0x1cu,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6ab7;}
L1bd6ab0:;
ecx=0x2a103f8u;
goto L1bd6ac5;
L1bd6ab7:;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
ecx=(esi+edi*2);
edi=M32(ebp-0x20u,0);
ecx=ecx+edx;
L1bd6ac5:;
edx=M8(ecx,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x4u,0);
ecx=M32(edx+esi,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6adf;}
L1bd6ad8:;
ecx=0x2a103f8u;
goto L1bd6ae2;
L1bd6adf:;
ecx=ecx+M32(ebp-0x30u,0);
L1bd6ae2:;
edx=M32(ebp-0x20u,0);
esi=M32(ebp-0x34u,0);
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd6c05;}
L1bd6af1:;
ecx=M8(ecx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd6c05;}
L1bd6afc:;
eax=eax*edx;
eax=eax+ecx;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6b0d;}
L1bd6b06:;
eax=0x2a103f8u;
goto L1bd6b10;
L1bd6b0d:;
eax=eax+M32(ebp-0x24u,0);
L1bd6b10:;
eax=M8(eax,0);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6b1f;}
L1bd6b18:;
eax=0x2a103f8u;
goto L1bd6b25;
L1bd6b1f:;
ecx=M32(ebp-0xcu,0);
eax=(ecx+eax*2);
L1bd6b25:;
edx=M8(eax,1);
ecx=M8(eax,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
eax=(u16)edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bd6c05;}
L1bd6b47:;
{u32 a=M32(ebp-0x3cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){goto L1bd6b9c;}
L1bd6b51:;
edi=M32(ebp,8);
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x1bd6b5f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x14u,0);
{u32 n=16,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6b81;}
L1bd6b6e:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
M32(eax+edx,12)=ecx;
edx=M32(ebp,12);
{u32 t=(edx+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bd6bea;
L1bd6b81:;
edi=M32(ebp-0x10u,0);
eax=ecx;
edx=M32(ebp-0x28u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 t=(edx+edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x4u,0);
{u32 t=(edx+edi),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+edi+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bd6be7;
L1bd6b9c:;
eax=M32(ebp,8);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
CP(0x1bd6baa)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x14u,0);
{u32 n=16,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6bcc;}
L1bd6bb9:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
M32(eax+edx,8)=ecx;
edx=M32(ebp,12);
{u32 t=(edx+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bd6bea;
L1bd6bcc:;
edi=M32(ebp-0x10u,0);
eax=ecx;
edx=M32(ebp-0x28u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 t=(edx+edi+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x4u,0);
{u32 t=(edx+edi+4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1bd6be7:;
edx=M32(ebp,12);
L1bd6bea:;
ecx=(esi+1);
eax=ecx;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6bff;}
L1bd6bf6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edx;
CP(0x1bd6bff)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bd6bff:;
esi=M32(ebp-0xd4u,0);
L1bd6c05:;
edi=M32(ebp-0xd0u,0);
ebx=esi;
goto L1bd6c1a;
L1bd6c0f:;
edi=M32(ebp-0xd0u,0);
eax=M32(ebp-0x24u,0);
L1bd6c18:;
ebx=eax;
L1bd6c1a:;
edx=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
L1bd6c20:;
{u32 a=ebx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd68d0;}
L1bd6c29:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1bd6c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd6c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bd6c54)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6d87;}
L1bd6c5c:;
ecx=M8(ebx,0);
esi=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bd6c76)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6d87;}
L1bd6c7e:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bd6d7c;}
L1bd6c98:;
M32(ebp-0x4u,0)=0x3910ef0u;

L1bd6ca0:;
eax=M32(ebp,12);
edx=M32(edi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd6cce;}
L1bd6caf:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd6cce;}
L1bd6cb6:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6cce;}
L1bd6cbd:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bd6cce;}
L1bd6cca:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bd6cd0;
L1bd6cce:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bd6cd0:;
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
CP(0x1bd6d01)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6d87;}
L1bd6d08:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6d33;}
L1bd6d21:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bd6d2f)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6d87;}
L1bd6d33:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6d6f;}
L1bd6d4c:;
ecx=(u16)ecx;
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1bd6d58)g_esp=esp;eax=f_1bc0640(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bd6d6f;}
L1bd6d5c:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bd6d66)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd6d87;}
L1bd6d6a:;
M16(esi,0)=0x0u;
L1bd6d6f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd6ca0;}
L1bd6d7c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd6d87:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bd6da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd6da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd6ea6;}
L1bd6db3:;
switch(eax){case 0:goto L1bd6dba;case 1:case 2:case 3:goto L1bd6dfc;case 4:goto L1bd6e0a;case 5:goto L1bd6e15;case 6:goto L1bd6e20;case 7:goto L1bd6e71;default:BADJMP(0x1bd6db3,eax);}
L1bd6dba:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6dd4;}
L1bd6dcb:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6ea6;}
L1bd6dd4:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6ea6;}
L1bd6df2:;
eax=(u16)ecx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd6dfc:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
goto L1bd6dcb;
L1bd6e0a:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bd6e10)g_esp=esp;eax=f_1bd7ca0(ecx,0);esp+=8;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd6e15:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bd6e1b)g_esp=esp;eax=f_1bd7d00(ecx,0);esp+=8;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd6e20:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6ea6;}
L1bd6e31:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
if(((i32)fr==0)){goto L1bd6e5a;}
L1bd6e57:;
ecx=(eax+esi);
L1bd6e5a:;
edx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esi=M32(esp,0);esp+=4;
M32(ebp,12)=edx;
ebp=M32(esp,0);esp+=4;
goto L1bd6da0;
L1bd6e71:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6ea6;}
L1bd6e82:;
ecx=M8(esi,2);
eax=0x100u;
edx=M8(esi,3);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6ea6;}
L1bd6e9c:;
eax=(u16)edx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd6ea6:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bd6ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bd6ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6f47;}
L1bd6ee7:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd6f33;}
L1bd6eec:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6faa;}
L1bd6ef5:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd6f00)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
edx=(eax+8);
M32(eax,0)=esi;
M32(eax,4)=0x1bd8fc0u;
eax=0x100u;
ecx=M8(esi,6);
ecx=ecx*eax;
eax=M8(esi,7);
goto L1bd6f82;
L1bd6f33:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd6f3e)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd8fb0u;
goto L1bd6f59;
L1bd6f47:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd6f52)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd8fa0u;
L1bd6f59:;
M32(eax,0)=esi;
edx=(eax+8);
M32(edx,0)=0x0u;
eax=0x100u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
L1bd6f82:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd6f9f;}
L1bd6f8c:;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edx;
CP(0x1bd6f97)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bd6f9f:;
ecx=(u16)ecx;
ecx=ecx+esi;
esp-=4;M32(esp,0)=edx;
CP(0x1bd6faa)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
L1bd6faa:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bd6fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bd6fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd703c;}
L1bd6fd7:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7028;}
L1bd6fdc:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd709f;}
L1bd6fe5:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd6ff0)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
ecx=esi;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,0)=esi;
M32(eax,4)=0x1bd8ff0u;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1bd7019)g_esp=esp;eax=f_1b856c0(ecx,0);esp+=4;
ecx=eax;
CP(0x1bd7020)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bd7028:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd7033)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd8fe0u;
goto L1bd704e;
L1bd703c:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd7047)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd8fd0u;
L1bd704e:;
M32(eax,0)=esi;
edx=(eax+8);
M32(edx,0)=0x0u;
eax=0x100u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7094;}
L1bd7081:;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edx;
CP(0x1bd708c)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bd7094:;
ecx=(u16)ecx;
ecx=ecx+esi;
esp-=4;M32(esp,0)=edx;
CP(0x1bd709f)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
L1bd709f:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bd70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7332;}
L1bd70c4:;
switch(eax){case 0:goto L1bd70cb;case 1:goto L1bd7113;case 2:goto L1bd715b;case 3:goto L1bd7187;case 4:goto L1bd71b0;case 5:goto L1bd7232;case 6:goto L1bd72b4;case 7:goto L1bd72c9;case 8:goto L1bd72de;default:BADJMP(0x1bd70c4,eax);}
L1bd70cb:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd70fc;}
L1bd70dc:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd70e5:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd70f0)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9e90u;
goto L1bd71d7;
L1bd70fc:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd7107)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9e80u;
goto L1bd71d7;
L1bd7113:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7144;}
L1bd7124:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd712d:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd7138)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9eb0u;
goto L1bd7259;
L1bd7144:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd714f)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9ea0u;
goto L1bd7259;
L1bd715b:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd7170:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd717b)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9ec0u;
goto L1bd7259;
L1bd7187:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd719c:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd71a7)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9ed0u;
goto L1bd71d7;
L1bd71b0:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd71c5:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd71d0)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9ee0u;
L1bd71d7:;
M32(eax,0)=esi;
edx=(eax+8);
M32(edx,0)=0x0u;
eax=0x100u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd721e;}
L1bd720a:;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edx;
CP(0x1bd7215)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bd721e:;
ecx=(u16)ecx;
ecx=ecx+esi;
esp-=4;M32(esp,0)=edx;
CP(0x1bd7229)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bd7232:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd7247:;
ecx=M32(ebp,12);
ecx=M32(ecx,4);
CP(0x1bd7252)g_esp=esp;eax=f_1bd8340(ecx,edx);esp+=4;
M32(eax,4)=0x1bd9ef0u;
L1bd7259:;
M32(eax,0)=esi;
edx=(eax+8);
M32(edx,0)=0x0u;
eax=0x100u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M8(esi,2);
edi=M8(esi,3);
ecx=ecx*eax;
eax=0;
edi=(edi&0xffff0000u)|(u16)((u16)edi+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd72a0;}
L1bd728c:;
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=edx;
CP(0x1bd7297)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bd72a0:;
ecx=(u16)edi;
ecx=ecx+esi;
esp-=4;M32(esp,0)=edx;
CP(0x1bd72ab)g_esp=esp;eax=f_1bd7450(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bd72b4:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+15);
esp-=4;M32(esp,0)=eax;
CP(0x1bd72c0)g_esp=esp;eax=f_1bd6ed0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bd72c9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+15);
esp-=4;M32(esp,0)=eax;
CP(0x1bd72d5)g_esp=esp;eax=f_1bd6fc0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1bd72de:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7332;}
L1bd72ef:;
eax=M8(esi,4);
ecx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
if(((i32)fr==0)){goto L1bd7318;}
L1bd7315:;
ecx=(eax+esi);
L1bd7318:;
edx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(ebp+15);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1bd7332)g_esp=esp;eax=f_1bd70b0(ecx,edx);esp+=16;edx=RG(edx);
L1bd7332:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1bd7360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd7360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7391;}
L1bd7372:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7391;}
L1bd7379:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd7391;}
L1bd7380:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bd7391;}
L1bd738d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bd7393;
L1bd7391:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bd7393:;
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
CP(0x1bd73c8)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7446;}
L1bd73cf:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bd73e7)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7446;}
L1bd73eb:;
eax=M8(esi,0);
esi=M8(esi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
esi=esi+eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1bd7401)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7446;}
L1bd7405:;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd7446;}
L1bd742a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1bd7439)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7446;}
L1bd743d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bd7446:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bd7450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bd7450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M8(ecx,1);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x4u,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7489;}
L1bd746e:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd747c;}
L1bd7473:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bd747c:;
esp-=4;M32(esp,0)=edx;
CP(0x1bd7482)g_esp=esp;eax=f_1bd7f50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bd7489:;
eax=M8(ecx,3);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,2);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=edi;
edi=(ecx+4);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ebx;
esi=edi;
M32(ebp,8)=edi;
if(((i32)fr==0)){goto L1bd751a;}
L1bd74a5:;
edi=ebx;

L1bd74b0:;
eax=M8(esi,0);
esi=(esi+2);
ecx=M8(esi-0x1u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(edx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fu;
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
M32(edx,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd74b0;}
L1bd74d1:;
esi=M32(ebp-0x4u,0);
ecx=M32(edx,4);
esi=esi+0x5u;
edi=M32(ebp,8);

L1bd74e0:;
eax=M8(esi,0);
esi=(esi+2);
eax=eax&0x1fu;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
M32(edx,4)=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd74e0;}
L1bd74f4:;
ecx=M32(edx,8);
ebx=M32(ebp-0x8u,0);

L1bd7500:;
eax=M8(edi,0);
edi=(edi+2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fu;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
M32(edx,8)=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7500;}
L1bd751a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bd7530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1bd7530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,4);
M32(eax,72)=0x0u;
eax=M32(edi,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7821;}
L1bd755c:;
edx=eax;

L1bd7560:;
eax=M32(edx,76);
ebx=M32(edx,72);
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd75c3;}
L1bd756d:;
eax=M32(edx,88);
ecx=(ebx+ebx*4);
esi=M32(edi,0);
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7587;}
L1bd7580:;
ecx=0x2u;
goto L1bd75c5;
L1bd7587:;
eax=M8(esi,2);
esi=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
esi=esi+eax;
eax=M8(esi,0);
ecx=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,1);
edx=edx-eax;
eax=M8(esi,3);
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd75bc;}
L1bd75b5:;
ecx=0x1u;
goto L1bd75c5;
L1bd75bc:;
ecx=M8(edx+esi,4);
goto L1bd75c5;
L1bd75c3:;
ecx=0;
L1bd75c5:;
esi=M32(edi,0);
eax=M8(esi,0);
edi=M8(esi,1);
edx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
eax=0x1u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
eax=M8(esi,4);
edi=edi*M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebp-0x10u,0)=ecx;
ecx=M8(esi,7);
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+edx;
eax=eax+esi;
ecx=ecx+eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
eax=M8(edi+eax,0);
edi=M32(ebp-0x8u,0);
esi=(ecx+eax*4);
M32(ebp-0x10u,0)=esi;
if((fa==fb)){goto L1bd768c;}
L1bd761a:;
edx=M32(edi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,69));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd762c;}
L1bd7627:;
eax=M32(edx,80);
goto L1bd762e;
L1bd762c:;
eax=ebx;
L1bd762e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd768c;}
L1bd7632:;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd768c;}
L1bd7637:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x3fffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bd7674;}
L1bd7655:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bd7674;}
L1bd7669:;
eax=0x4000u;
{u16 a=M16(ebp-0x14u,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd768c;}
L1bd7674:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx+1);
if((fa==fb)){goto L1bd7680;}
L1bd767d:;
ebx=M32(edx,80);
L1bd7680:;
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x1u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bd768c)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
L1bd768c:;
eax=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
ecx=M32(eax,72);
M32(ebp-0x18u,0)=ecx;
ecx=ecx+0x2u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd771e;}
L1bd76a3:;
edi=M32(edi,0);
eax=0x100u;
ebx=M8(edi,0);
esi=M8(edi,5);
ebx=ebx*eax;
eax=M8(edi,1);
edx=M8(edi,7);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx+(u16)eax);
eax=M8(edi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=(u16)ebx;
ecx=ecx*M32(ebp-0xcu,0);
esi=esi+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edx=edx+eax;
eax=0;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=ecx+esi;
eax=M8(eax+ecx,1);
esi=(edx+eax*4);
eax=0x100u;
edx=M8(esi,2);
edx=edx*eax;
eax=M8(esi,3);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0x3fffu;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bd7718;}
L1bd770a:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bd7718)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bd7718:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
L1bd771e:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1bd7728)g_esp=esp;eax=f_1bd7830(ecx,0);esp+=12;
esi=M32(edi,0);
ebx=M32(ebp-0x10u,0);
eax=M8(esi,4);
edx=M8(ebx,0);
ecx=M8(esi,0);
edx=edx-eax;
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,1);
edx=edx+eax;
eax=M8(esi,1);
ecx=ecx+eax;
esi=M32(edi,4);
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bd7757);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(esi,72);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7821;}
L1bd7768:;
edx=M8(ebx,2);
ecx=0x100u;
edx=edx*ecx;
{u32 n=0xeu&15,a=(u16)edx;cf=a>>n&1;}
if(!cf){goto L1bd778c;}
L1bd777b:;
ecx=M32(esi,40);
eax=(ecx-0x1u);
M32(esi,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bd7812;}
L1bd778c:;
esi=M32(edi,4);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd780f;}
L1bd7795:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd77a5;}
L1bd779d:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd780b;}
L1bd77a5:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bd77b1)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7812;}
L1bd77b5:;
ebx=M32(esi,88);
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd77e2;}
L1bd77bd:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bd77e2;}
L1bd77cb:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bd77df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bd77e2:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bd780b:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bd780f:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bd7812:;
eax=M32(edi,4);
edx=eax;
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7560;}
L1bd7821:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bd7830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd7830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edx;
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd7873;}
L1bd7858:;
ecx=M32(edx,44);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd786c;}
L1bd7860:;
eax=M32(edi,72);
M32(edx+ecx*4,12)=eax;
{u32 t=(edx+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1bd7873;
L1bd786c:;
M32(edx,44)=0x0u;
L1bd7873:;
ecx=M8(esi,2);
eax=0x100u;
esi=M8(esi,3);
ecx=ecx*eax;
esi=esi+ecx;
{u32 a=esi,b=0x3fffu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd7b30;}
L1bd7891:;
{u32 a=M32(edx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7b30;}
L1bd789b:;
ecx=M32(edx,8);
esi=esi&0x3fffu;
esi=esi+M32(edx,4);
ebx=M32(edx,0);
esi=esi-ecx;
esi=esi+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ecx+esi*2);
esi=0x2a103f8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
eax=M32(edx,44);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd7b29;}
L1bd78c9:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd7b29;}
L1bd78d4:;
ecx=(eax+eax);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd7906;}
L1bd78de:;
{u32 a=M32(ebx,24),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7900;}
L1bd78e3:;
eax=M32(ebx,28);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7900;}
L1bd78ea:;
eax=eax-esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd7900;}
L1bd78f0:;
ecx=M32(ebx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx-0x1u);
ecx=M32(ebp,8);
M32(ebx,32)=eax;
if(((i32)fr>0)){goto L1bd7906;}
L1bd7900:;
M8(ebp,11)=0x0u;
goto L1bd790a;
L1bd7906:;
M8(ebp,11)=0x1u;
L1bd790a:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x37da5a8u;
M32(ebp,12)=0x3910ef0u;
if((fa==fb)){eax=M32(ebp,12);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
eax=(ecx+esi);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bd7946)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7b29;}
L1bd7953:;
eax=M32(edx,0);
M8(ebp,15)=0x0u;
eax=M32(eax,4);
eax=M32(eax,132);
M32(ebp-0xcu,0)=eax;
L1bd7965:;
eax=M32(edx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bd7b30;}
L1bd7970:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,44)=eax;
ecx=M8(esi,0);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=M32(edx+eax*4,12);
M32(ebp,8)=eax;
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M8(esi,1);
esi=esi+0x2u;
M32(ebp-0x8u,0)=esi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M32(ebp,8);
ebx=(u32)(i32)(i16)(u16)ecx;
{u32 a=eax,b=M32(edi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd7b16;}
L1bd79a6:;
esi=M32(edi,96);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
ebx=ebx&0xfffffffeu;
M8(ebp,15)=(u8)ecx;
ecx=(eax+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,48));
M8(ebp,11)=(u8)eax;
eax=M32(edi,48);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0xfffffffeu;
esi=esi+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7a78;}
L1bd79d1:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7a21;}
L1bd79d7:;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd79f1;}
L1bd79df:;
eax=0;
M8(esi,18)=0x0u;
M16(esi,16)=(u16)eax;
M32(esi,12)=eax;
goto L1bd7b13;
L1bd79f1:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7b13;}
L1bd79fb:;
ecx=M32(edx,0);
eax=(u32)(i32)(i16)(u16)ebx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
CP(0x1bd7a11)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bd7b10;
L1bd7a21:;
eax=M32(edi,88);
edx=M32(ebp-0xcu,0);
{u32 a=M32(eax+ecx,4),b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1bd7b13;}
L1bd7a34:;
ecx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)(u16)ebx;
edx=(u32)((i32)eax>>31);
edi=edx;
ebx=eax;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=M32(ecx,8);
{u32 t=M32(ecx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,32);esp-=4;M32(esp,0)=t;}
CP(0x1bd7a51)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,0);
eax=M32(eax,8);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
CP(0x1bd7a6c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1bd7b0d;
L1bd7a78:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7abe;}
L1bd7a7e:;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7a95;}
L1bd7a86:;
eax=0;
M8(esi,18)=0x0u;
M16(esi,16)=(u16)eax;
M32(esi,8)=eax;
goto L1bd7b13;
L1bd7a95:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7b13;}
L1bd7a9b:;
ecx=M32(edx,0);
eax=(u32)(i32)(i16)(u16)ebx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
CP(0x1bd7ab1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1bd7b10;
L1bd7abe:;
eax=M32(edi,88);
edx=M32(ebp-0xcu,0);
{u32 a=M32(eax+ecx,4),b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1bd7b13;}
L1bd7acd:;
eax=(u32)(i32)(i16)(u16)ebx;
edx=(u32)((i32)eax>>31);
ebx=eax;
edi=edx;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,0);
ecx=M32(ecx,8);
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
CP(0x1bd7aea)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,0);
eax=M32(eax,8);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
CP(0x1bd7b06)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1bd7b0d:;
edi=M32(ebp-0x10u,0);
L1bd7b10:;
edx=M32(ebp-0x4u,0);
L1bd7b13:;
esi=M32(ebp-0x8u,0);
L1bd7b16:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7965;}
L1bd7b20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7b29:;
M32(edx,44)=0x0u;
L1bd7b30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bd7b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd7b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bd7b54)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7c87;}
L1bd7b5c:;
ecx=M8(ebx,0);
esi=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bd7b76)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7c87;}
L1bd7b7e:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bd7c7c;}
L1bd7b98:;
M32(ebp-0x4u,0)=0x3910ef0u;

L1bd7ba0:;
eax=M32(ebp,12);
edx=M32(edi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7bce;}
L1bd7baf:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7bce;}
L1bd7bb6:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd7bce;}
L1bd7bbd:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bd7bce;}
L1bd7bca:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bd7bd0;
L1bd7bce:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bd7bd0:;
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
CP(0x1bd7c01)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7c87;}
L1bd7c08:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7c33;}
L1bd7c21:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bd7c2f)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7c87;}
L1bd7c33:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7c6f;}
L1bd7c4c:;
ecx=(u16)ecx;
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1bd7c58)g_esp=esp;eax=f_1bc2b40(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bd7c6f;}
L1bd7c5c:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bd7c66)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd7c87;}
L1bd7c6a:;
M16(esi,0)=0x0u;
L1bd7c6f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd7ba0;}
L1bd7c7c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7c87:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bd7ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bd7ca0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7cd9;}
L1bd7cb4:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7cd9;}
L1bd7cb9:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7cc7;}
L1bd7cbe:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bd7cc7:;
ecx=M8(esi,6);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,7);
goto L1bd7ce9;
L1bd7cd9:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
L1bd7ce9:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7cbe;}
L1bd7cf3:;
eax=(u16)ecx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bd7d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1bd7d00:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7d30;}
L1bd7d14:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7d30;}
L1bd7d19:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7d27;}
L1bd7d1e:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bd7d27:;
CP(0x1bd7d2c)g_esp=esp;eax=f_1b856c0(ecx,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bd7d30:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7d1e;}
L1bd7d4a:;
eax=(u16)ecx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bd7d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd7d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bd7e5a;}
L1bd7d73:;
switch(eax){case 0:goto L1bd7d7a;case 1:goto L1bd7dbc;case 2:goto L1bd7dfa;case 3:goto L1bd7e2f;case 4:goto L1bd7e64;case 5:goto L1bd7e7f;case 6:goto L1bd7eb8;case 7:goto L1bd7ec3;case 8:goto L1bd7ece;default:BADJMP(0x1bd7d73,eax);}
L1bd7d7a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7d94;}
L1bd7d8b:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e5a;}
L1bd7d94:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7e5a;}
L1bd7db2:;
eax=(u16)ecx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7dbc:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7d94;}
L1bd7dcd:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e5a;}
L1bd7dd6:;
ecx=M8(esi,2);
eax=0x100u;
edx=M8(esi,3);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7e5a;}
L1bd7df0:;
eax=(u16)edx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7dfa:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e5a;}
L1bd7e0b:;
ecx=M8(esi,2);
eax=0x100u;
edx=M8(esi,3);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7e5a;}
L1bd7e25:;
eax=(u16)edx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7e2f:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e5a;}
L1bd7e40:;
ecx=M8(esi,2);
eax=0x100u;
edx=M8(esi,3);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e25;}
L1bd7e5a:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7e64:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bd7e40;}
L1bd7e75:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7e7f:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e5a;}
L1bd7e90:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7db2;}
L1bd7eae:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7eb8:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bd7ebe)g_esp=esp;eax=f_1bd7ca0(ecx,0);esp+=8;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7ec3:;
esp-=4;M32(esp,0)=ecx;
CP(0x1bd7ec9)g_esp=esp;eax=f_1bd7d00(ecx,0);esp+=8;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bd7ece:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd7e5a;}
L1bd7ee3:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
if(((i32)fr==0)){goto L1bd7f0c;}
L1bd7f09:;
ecx=(eax+esi);
L1bd7f0c:;
eax=M8(esi,2);
edx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
esi=M32(esp,0);esp+=4;
M32(ebp,12)=edx;
ebp=M32(esp,0);esp+=4;
goto L1bd7d60;
}
u32 f_1bd7f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bd7f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0x0u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=esi;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bd809a;}
L1bd7f7a:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=(edx+4);
M32(ebp,8)=edi;

L1bd7f90:;
ecx=M8(edx,2);
eax=M8(edx,3);
edx=0x2a0e030u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=edi;}
eax=M8(edx,2);
ecx=M8(edx,3);
edi=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=ecx-edx;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd7fdc;}
L1bd7fd4:;
M32(ebx,0)=0xffffffffu;
goto L1bd8003;
L1bd7fdc:;
edx=edx&0x1fu;
esi=0x1u;
ecx=edx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=edx+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edx=edx-ecx;
edx=edx-esi;
{u32 t=(ebx),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
L1bd8003:;
ecx=eax;
ecx=ecx-edi;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd8015;}
L1bd800c:;
M32(ebx,4)=0xffffffffu;
goto L1bd803c;
L1bd8015:;
ecx=edi;
esi=0x1u;
ecx=ecx&0x1fu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=eax;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=edx+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edx=edx-ecx;
edx=edx-esi;
{u32 t=(ebx+4),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
L1bd803c:;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=eax;
ecx=ecx-edi;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd8054;}
L1bd804b:;
M32(ebx,8)=0xffffffffu;
goto L1bd807c;
L1bd8054:;
edi=edi&0x1fu;
eax=eax&0x1fu;
ecx=edi;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=0x1u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(edx+edx);
ecx=ecx-eax;
ecx=ecx-esi;
{u32 t=(ebx+8),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
L1bd807c:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x10u,0);
edi=edi+0x6u;
M32(ebp-0x4u,0)=esi;
M32(ebp,8)=edi;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bd7f90;}
L1bd8098:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1bd809a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
