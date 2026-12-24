#include "web.h"
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_99c320(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2165a60(u32,u32);
u32 f_216e850(u32,u32);
u32 f_216f830(u32,u32);
u32 f_21d0210(u32,u32);
u32 f_21feb00(u32,u32);
u32 f_21ff8f0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_216f550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L216f550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
edi=M32(eax,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x216f56c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x216f575)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_216f590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L216f590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x38e38e39u;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=eax,b=0x38e38e3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L216f615;}
L216f5b8:;
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
SG(ebx);CP(0x216f5c7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
ebx=eax;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
CP(0x216f5d4)g_esp=esp;eax=f_2165a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216f5fb;}
L216f5dd:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x216f5fb)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L216f5fb:;
eax=(edi+edi*8);
M32(esi,0)=ebx;
eax=(ebx+eax*8);
M32(esi,4)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L216f615:;
CP(0x216f61a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x216f61a);
}
u32 f_216f620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L216f620:;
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
esp-=4;M32(esp,0)=0x26fa6fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x34u);
edi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x216f65f)g_esp=esp;eax=f_216f830(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x28u,0)=v_lo64(x0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f69f;}
L216f671:;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x216f67d)g_esp=esp;eax=f_216e850(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L216f69f;}
L216f681:;
eax=M32(ebx,8);
M32(eax,0)=esi;
M8(eax,4)=0x0u;
L216f68a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L216f69f:;
{u32 a=M32(edi,4),b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216f822;}
L216f6ac:;
esi=M32(edi,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x216f6c6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216f80c;}
L216f6d6:;
eax=M32(ebx,12);
edx=M32(ebp-0x28u,0);
x0=MV(eax,0);
MV(ecx,16)=x0;
x0=MV(eax,16);
MV(ecx,32)=x0;
x0=MV(eax,32);
MV(ecx,48)=x0;
M32(ecx,0)=esi;
M32(ecx,4)=esi;
M32(ecx,8)=esi;
M16(ecx,12)=0x0u;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
M32(ecx,4)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f72a;}
L216f710:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
M32(eax,8)=ecx;
eax=M32(ebx,8);
M8(ecx,12)=0x1u;
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
goto L216f68a;
L216f72a:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f73d;}
L216f730:;
M32(edx,8)=ecx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f745;}
L216f738:;
M32(eax,8)=ecx;
goto L216f745;
L216f73d:;
M32(edx,0)=ecx;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f745;}
L216f743:;
M32(eax,0)=ecx;
L216f745:;
eax=M32(ecx,4);
esi=ecx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f7f4;}
L216f754:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f798;}
L216f760:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216f79e;}
L216f769:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f778;}
L216f76e:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x216f778)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L216f778:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x216f796)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L216f7e4;
L216f798:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f7b8;}
L216f79e:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L216f7e4;
L216f7b8:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f7c6;}
L216f7bc:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x216f7c6)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L216f7c6:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x216f7e4)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L216f7e4:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216f754;}
L216f7f1:;
ecx=M32(ebp-0x14u,0);
L216f7f4:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
goto L216f68a;
L216f80c:;
ecx=(ebp-0x34u);
CP(0x216f814)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x216f822)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L216f822:;
CP(0x216f827)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x216f827);
}
u32 f_216f830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L216f830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,0);
edx=M32(ebp,8);
eax=M32(ecx,4);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=ecx;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f8ce;}
L216f851:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=M16(edi,10);
M32(ebp,8)=ebx;

L216f860:;
ecx=M16(eax,26);
M32(edx,0)=eax;
{u16 a=(u16)ecx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L216f8aa;}
L216f86b:;
ecx=M16(eax,38);
esi=M16(edi,22);
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L216f8aa;}
L216f878:;
ecx=M16(eax,24);
esi=M16(edi,8);
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L216f8aa;}
L216f885:;
ecx=M16(eax,36);
esi=M16(edi,20);
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L216f8aa;}
L216f892:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,28));
{u8 a=(u8)ecx,b=M8(edi,12);u8 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L216f8a7;}
L216f89a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,40));
{u8 a=(u8)ecx,b=M8(edi,24);u8 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L216f8a7;}
L216f8a2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,16));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L216f8a7:;
ebx=M32(ebp,8);
L216f8aa:;
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L216f8b8;}
L216f8b1:;
eax=M32(eax,8);
ecx=0;
goto L216f8c2;
L216f8b8:;
M32(edx,8)=eax;
ecx=0x1u;
eax=M32(eax,0);
L216f8c2:;
M32(edx,4)=ecx;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216f860;}
L216f8cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L216f8ce:;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_216f8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L216f8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ebx=ecx;
CP(0x216f90d)g_esp=esp;eax=f_99c320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x24u,0)=v_lo64(x0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f94c;}
L216f91f:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L216f94c;}
L216f927:;
if(((i32)fa>(i32)fb)){goto L216f930;}
L216f929:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L216f94c;}
L216f930:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L216f94c:;
{u32 a=M32(ebx,4),b=0x1c71c71u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216facf;}
L216f959:;
eax=M32(ebx,0);
M32(ebp,12)=eax;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x90u;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x216f979)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216fab9;}
L216f987:;
ecx=M32(esi,0);
edi=(eax+24);
edx=M32(esi,4);
esi=esi+0x8u;
M32(eax,16)=ecx;
ecx=0x1eu;
M32(eax,20)=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp,12);
M32(eax,0)=ecx;
M32(eax,4)=ecx;
M32(eax,8)=ecx;
ecx=M32(ebp-0x24u,0);
M16(eax,12)=0x0u;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebx,0);
M32(eax,4)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f9cc;}
L216f9bf:;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
goto L216fa96;
L216f9cc:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f9df;}
L216f9d2:;
M32(ecx,8)=eax;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f9e7;}
L216f9da:;
M32(edi,8)=eax;
goto L216f9e7;
L216f9df:;
M32(ecx,0)=eax;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216f9e7;}
L216f9e5:;
M32(edi,0)=eax;
L216f9e7:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216fa93;}
L216f9f6:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216fa3a;}
L216fa02:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216fa40;}
L216fa0b:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216fa1a;}
L216fa10:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x216fa1a)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L216fa1a:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x216fa38)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L216fa86;
L216fa3a:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216fa5a;}
L216fa40:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L216fa86;
L216fa5a:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216fa68;}
L216fa5e:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x216fa68)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L216fa68:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x216fa86)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L216fa86:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L216f9f6;}
L216fa93:;
eax=M32(edi,4);
L216fa96:;
ecx=M32(ebp-0x10u,0);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L216fab9:;
ecx=(ebp-0x30u);
CP(0x216fac1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x216facf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L216facf:;
CP(0x216fad4)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x216fad4);
}
u32 f_216fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L216fae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=MV(eax,48);
MV(ecx,48)=x0;
x0=v_q(M64(eax,64));
eax=ecx;
M64(ecx,64)=v_lo64(x0);
if((fa!=fb)){goto L216fb1a;}
L216fb16:;
M8(ecx,72)=0x1u;
L216fb1a:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_216fb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L216fb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M8(ecx,32)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_216fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L216fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
M32(esi,0)=0x397d700u;
M32(esi,4)=0x397d78cu;
M32(esi,8)=0x397d6b4u;
SG(ebx);CP(0x216fba1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216fc36;}
L216fbae:;
M32(edi,0)=0x397d75cu;
M32(edi,4)=esi;
ecx=M32(esi,768);
esp-=4;M32(esp,0)=ecx;
eax=esp;
edx=M32(ecx,0);
M32(eax,0)=edi;
{u32 t=M32(edx,4);CP(0x216fbc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,768);
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x216fbd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(esi+700);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
ecx=(esi+496);
SG(ebx);SG(edi);CP(0x216fbed)g_esp=esp;eax=f_21ff8f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+192);
SG(ebx);CP(0x216fbf8)g_esp=esp;eax=f_21feb00(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216fc05;}
L216fbff:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x216fc05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L216fc05:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L216fc22;}
L216fc12:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x216fc1f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L216fc22:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L216fc36:;
ecx=(ebp-0x1cu);
CP(0x216fc3e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x216fc4c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x216fc4c);
}
u32 f_216fc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L216fc60:;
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
esp-=4;M32(esp,0)=0x27ad85du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(ebx,8);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=eax;
SG(ebx);CP(0x216fcaf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216fd05;}
L216fcb8:;
x0=MV(ebp-0x38u,0);
M32(esi,0)=0x397d768u;
MV(esi,8)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(esi,24)=v_lo64(x0);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,768);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=esi;
{u32 t=edx;CP(0x216fcf0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L216fd05:;
ecx=(ebp-0x20u);
CP(0x216fd0d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x216fd1b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x216fd1b);
}
u32 f_216fd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L216fd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x278e02du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
edi=ecx;
SG(ebx);CP(0x216fd46)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216fd88;}
L216fd4f:;
M32(esi,0)=0x397d6e8u;
M32(esi,4)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,768);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=esi;
{u32 t=edx;CP(0x216fd78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L216fd88:;
ecx=(ebp-0x1cu);
CP(0x216fd90)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x216fd9e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x216fd9e);
}
u32 f_216fda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L216fda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x278e02du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
edi=ecx;
SG(ebx);CP(0x216fdc6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216fe08;}
L216fdcf:;
M32(esi,0)=0x397d6f4u;
M32(esi,4)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,768);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=esi;
{u32 t=edx;CP(0x216fdf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L216fe08:;
ecx=(ebp-0x1cu);
CP(0x216fe10)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x216fe1e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x216fe1e);
}
u32 f_216fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L216fe20:;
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
esp-=4;M32(esp,0)=0x27ad85du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
eax=M32(ebx,8);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x24u,0)=edx;
SG(ebx);CP(0x216fe69)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216feb5;}
L216fe72:;
x0=MV(ebp-0x30u,0);
M32(esi,0)=0x397d6c4u;
MV(esi,8)=x0;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,768);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=esi;
{u32 t=edx;CP(0x216fea0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L216feb5:;
ecx=(ebp-0x20u);
CP(0x216febd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x216fecb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x216fecb);
}
u32 f_216fed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L216fed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x278e02du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,184);
{u32 a=eax,b=M32(esi,768);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L216ff25;}
L216ff05:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x216ff13)g_esp=esp;eax=f_21d0210(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L216ff25:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=ecx;
SG(ebx);CP(0x216ff3b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L216ff84;}
L216ff44:;
x0=MV(ebp-0x2cu,0);
M32(edi,0)=0x397d6dcu;
MV(edi,8)=x0;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,768);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=edi;
{u32 t=edx;CP(0x216ff72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L216ff84:;
ecx=(ebp-0x1cu);
CP(0x216ff8c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x216ff9a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x216ff9a);
}
u32 f_216ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L216ffa0:;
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
esp-=4;M32(esp,0)=0x27ad85du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(ebx,8);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebx,20);
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edx;
SG(ebx);CP(0x216fff5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217004b;}
L216fffe:;
x0=MV(ebp-0x38u,0);
M32(esi,0)=0x397d750u;
MV(esi,8)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(esi,24)=v_lo64(x0);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,768);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=esi;
{u32 t=edx;CP(0x2170036)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L217004b:;
ecx=(ebp-0x20u);
CP(0x2170053)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x2170061)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2170061);
}
