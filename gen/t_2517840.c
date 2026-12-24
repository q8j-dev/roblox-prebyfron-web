#include "web.h"
u32 f_41bfd0(u32,u32);
u32 f_41c128(u32,u32);
u32 f_41c2db(u32,u32);
u32 f_41d730(u32,u32);
u32 f_41d7b0(u32,u32);
u32 f_41d82a(u32,u32);
u32 f_2517690(u32,u32);
u32 f_2517970(u32,u32);
u32 f_25181b0(u32,u32);
u32 f_2518230(u32,u32);
u32 f_2588ed0(u32,u32);
u32 f_2589280(u32,u32);
u32 f_2589490(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_2517840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2517840:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x11e8u;
esp=esp-0x11e8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,8);
edx=M32(ebx,24);
M32(ebp-0x11dcu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x11d8u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x11e8u,0)=eax;
eax=M32(ebx,28);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x11d4u,0)=eax;
esi=M32(ebx,36);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edx,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(ecx+edx,2));
{u16 b=M16(ecx+edx,0),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
eax=M32(ebx,48);
edi=M32(ebx,40);
M32(ebp-0x11e4u,0)=edx;
M32(ebp-0x11e0u,0)=esi;
if(((i16)fr==0)){goto L25178fa;}
L25178bd:;
ecx=M32(ebp-0x11dcu,0);
eax=eax+0x7u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x11d0u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x11d4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x11d8u,0);
esp-=4;M32(esp,0)=eax;
eax=(eax+eax*2);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
CP(0x25178f2)g_esp=esp;eax=f_2517690(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x1110u);
goto L251792c;
L25178fa:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1050u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x11d4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x11d8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x11dcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2517926)g_esp=esp;eax=f_2517690(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x1050u);
L251792c:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x11e0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x11d4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x11e4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x11e8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x2517957)g_esp=esp;eax=f_2517970(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x58u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2517970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2517970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,48);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp,36)=ebx;
eax=(eax&0xffff0000u)|(u16)(M16(esi,14));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,12));
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(esi,2));
{u16 b=M16(esi,0),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L2517a49;}
L25179a6:;
eax=(edi+edi*2);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25179ff;}
L25179ae:;
edx=M32(ebp,8);
ecx=edx;
ecx=ecx-eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
M32(ebp,24)=ecx;
edx=edx+eax;
M32(ebp,36)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x8u,0)=edx;
L25179d0:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x25179df)g_esp=esp;eax=f_41c2db(0,0);esp+=4;
ecx=M32(ebp,24);
esp=esp+0x18u;
ecx=ecx+0x10u;
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,24)=ecx;
if((fa!=fb)){goto L25179d0;}
L25179f4:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,48);
edx=M32(ebp,20);
goto L2517a05;
L25179ff:;
ebx=M32(ebp,16);
eax=M32(ebp,8);
L2517a05:;
{u32 a=M32(ebp,36),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517a25;}
L2517a0b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+edi*2);
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517a1b)g_esp=esp;eax=f_41c128(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517a25:;
{u32 a=M32(ebp,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517b6d;}
L2517a2f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+edi*2);
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517a3f)g_esp=esp;eax=f_41bfd0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517a49:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,10));
{u16 b=M16(esi,4),a=(u16)eax;u16 r=a|b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L2517af0;}
L2517a57:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517aa6;}
L2517a5c:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=M32(ebp,16);
M32(ebp,36)=ebx;
ebx=M32(ebp,8);
M32(ebp,24)=eax;
L2517a77:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+edi*2);
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517a89)g_esp=esp;eax=f_2588ed0(0,0);esp+=4;
eax=M32(ebp,24);
esp=esp+0x18u;
ecx=M32(ebp,48);
eax=eax+0x10u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,24)=eax;
if((fa!=fb)){goto L2517a77;}
L2517aa4:;
goto L2517aac;
L2517aa6:;
eax=M32(ebp,16);
ebx=M32(ebp,8);
L2517aac:;
{u32 a=M32(ebp,36),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517acc;}
L2517ab2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(edi+edi*2);
ebx=ebx-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x2517ac2)g_esp=esp;eax=f_2589490(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517acc:;
{u32 a=M32(ebp,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517b6d;}
L2517ad6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(edi+edi*2);
ebx=ebx-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x2517ae6)g_esp=esp;eax=f_2589280(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517af0:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517b38;}
L2517af5:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=M32(ebp,8);
M32(ebp,36)=ebx;
ebx=M32(ebp,16);
M32(ebp,24)=eax;
L2517b10:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517b1b)g_esp=esp;eax=f_41d82a(0,0);esp+=4;
eax=M32(ebp,24);
esp=esp+0x18u;
ecx=M32(ebp,48);
eax=eax+0x10u;
edx=M32(ebp,20);
ebx=ebx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,24)=eax;
if((fa!=fb)){goto L2517b10;}
L2517b36:;
goto L2517b3e;
L2517b38:;
ebx=M32(ebp,16);
eax=M32(ebp,8);
L2517b3e:;
{u32 a=M32(ebp,36),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517b59;}
L2517b44:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517b4f)g_esp=esp;eax=f_41d7b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2517b59:;
{u32 a=M32(ebp,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2517b6d;}
L2517b5f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2517b6a)g_esp=esp;eax=f_41d730(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
L2517b6d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2517b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2517b80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
{u32 t=(ebx+8),b=0x3u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebx,40);
edx=M32(ebx,16);
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2517d67;}
L2517bc3:;
edi=M32(ebx,12);
ecx=(esi*4);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;

L2517be0:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,28);
M32(ebp-0x30u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2517d49;}
L2517bf4:;
eax=(edi+edi*2);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+eax;
edx=edx+eax;
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x24u,0);
edx=edx-eax;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x24u,0);
edx=(edx+edx*2);
edx=edx-eax;
M32(ebp-0x40u,0)=edx;
L2517c17:;
edx=0;

L2517c20:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=esi;
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L2517c99;}
L2517c2e:;
x1=v_q(M64(eax+edi,0));
x2=v_q(M64(eax+edi*2,0));
edi=M32(ebp-0x38u,0);
x3=v_q(M64(eax,0));
x3=S_punpcklwd(x3,x1);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_q(M64(edi+eax,0));
eax=(ebp-0x90u);
ecx=ecx+M32(ebx,24);
x2=S_punpcklwd(x2,x0);
x0=x3;
x0=S_punpckldq(x0,x2);
x3=S_punpckhdq(x3,x2);
MV(ebp-0x90u,0)=x0;
MV(ebp-0x70u,0)=x3;
x0=S_psrldq(x0,8);
x3=S_psrldq(x3,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x80u,0)=x0;
MV(ebp-0x60u,0)=x3;
CP(0x2517c87)g_esp=esp;eax=f_25181b0(0,0);esp+=4;x0=g_x0;
edi=M32(ebx,12);
esp=esp+0x8u;
x0=S_packuswb(x0,x0);
M32(ebp+edx*4-0x20u,0)=x0[0];
goto L2517cbe;
L2517c99:;
ecx=M8(eax,3);
M8(ebp+edx*4-0x20u,0)=(u8)ecx;
ecx=M8(eax+edi,3);
M8(ebp+edx*4-0x1fu,0)=(u8)ecx;
ecx=M8(eax+edi*2,3);
M8(ebp+edx*4-0x1eu,0)=(u8)ecx;
ecx=(edi+edi*2);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,3));
M8(ebp+edx*4-0x1du,0)=(u8)eax;
L2517cbe:;
esi=esi+M32(ebx,32);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebx,8);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517c20;}
L2517cce:;
x1=v_d(M32(ebp-0x1cu,0));
x0=v_d(M32(ebp-0x14u,0));
edx=M32(ebp-0x30u,0);
x3=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x18u,0));
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x3cu,0);
x2=S_punpcklbw(x2,x0);
x3=S_punpcklbw(x3,x1);
x3=S_punpcklwd(x3,x2);
M32(ecx+edx,0)=x3[0];
x0=x3;
ecx=M32(ebp-0x34u,0);
x1=x3;
x0=S_psrldq(x0,4);
x2=x3;
x1=S_psrldq(x1,8);
edx=edx+0x4u;
x2=S_psrldq(x2,12);
M32(edi+ecx,0)=x0[0];
edi=M32(ebp-0x40u,0);
M32(ecx,0)=x1[0];
M32(ebp-0x30u,0)=edx;
M32(edi+ecx,0)=x2[0];
ecx=ecx+0x4u;
edi=M32(ebx,12);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
{u32 a=edx,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517c17;}
L2517d43:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
L2517d49:;
edx=edx+M32(ebp-0x44u,0);
esi=(edi*4);
ecx=ecx+esi;
M32(ebp-0x28u,0)=edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebx,8)=ecx;
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L2517be0;}
L2517d67:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2517d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2517d80:;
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
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,24);
edx=M32(ebx,8);
ecx=M32(ebx,16);
edx=edx-0x3u;
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,40);
eax=eax&0xfffffff8u;
M32(ebp-0x58u,0)=ecx;
eax=eax+0x8u;
M32(ebx,8)=edx;
M32(ebx,40)=eax;
eax=M32(ebx,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(ebx,12);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,40);

L2517de0:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
M32(ebp-0x54u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2517f53;}
L2517df4:;
ecx=(ebp-0x50u);
M32(ebp-0x5cu,0)=0x8u;

L2517e00:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=edi;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x60u,0)=eax;
if(((i32)fr==0)){goto L2517ebd;}
L2517e15:;
x6=v_q(M64(edx+esi*4,0));
eax=(esi+esi*2);
x2=v_q(M64(eax+edx,0));
eax=(edx+esi*4);
x1=v_q(M64(eax+esi,0));
x3=v_q(M64(edx+esi,0));
x7=v_q(M64(edx,0));
x5=v_q(M64(edx+esi*2,0));
edx=(esi+esi*2);
x0=v_q(M64(edx+eax,0));
x4=v_q(M64(eax+esi*2,0));
eax=M32(ebp-0x60u,0);
x7=S_punpcklwd(x7,x3);
x5=S_punpcklwd(x5,x2);
x2=x7;
x4=S_punpcklwd(x4,x0);
x6=S_punpcklwd(x6,x1);
x2=S_punpckldq(x2,x5);
x1=x6;
x1=S_punpckldq(x1,x4);
x0=x2;
x0=S_punpcklqdq(x0,x1);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x64u,0);
x7=S_punpckhdq(x7,x5);
MV(ebp-0xb0u,0)=x0;
x0=x7;
x6=S_punpckhdq(x6,x4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
x2=S_punpckhqdq(x2,x1);
x0=S_punpcklqdq(x0,x6);
x7=S_punpckhqdq(x7,x6);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xa0u,0)=x2;
MV(ebp-0x90u,0)=x0;
MV(ebp-0x80u,0)=x7;
CP(0x2517eb0)g_esp=esp;eax=f_25181b0(0,0);esp+=4;x0=g_x0;
x0=S_packuswb(x0,x0);
esp=esp+0x8u;
M64(ecx,0)=v_lo64(x0);
goto L2517f0d;
L2517ebd:;
eax=M8(edx,3);
M8(ecx,0)=(u8)eax;
eax=M8(edx+esi,3);
M8(ecx,1)=(u8)eax;
eax=M8(edx+esi*2,3);
M8(ecx,2)=(u8)eax;
eax=(esi+esi*2);
eax=M8(eax+edx,3);
M8(ecx,3)=(u8)eax;
eax=M8(edx+esi*4,3);
M8(ecx,4)=(u8)eax;
eax=(edx+esi*4);
eax=M8(esi+eax,3);
M8(ecx,5)=(u8)eax;
eax=(esi+esi*2);
eax=M8(edx+eax*2,3);
M8(ecx,6)=(u8)eax;
eax=(esi*8);
eax=eax-esi;
eax=M8(eax+edx,3);
M8(ecx,7)=(u8)eax;
L2517f0d:;
edi=edi+M32(ebx,32);
ecx=ecx+0x8u;
{u32 t=(ebp-0x5cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebx,8);
if((fa!=fb)){goto L2517e00;}
L2517f20:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x54u,0);
eax=eax+M32(ebp-0x58u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x2517f35)g_esp=esp;eax=f_2518230(0,0);esp+=4;
eax=M32(ebp-0x54u,0);
esp=esp+0x10u;
edx=M32(ebx,8);
eax=eax+0x8u;
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2517df4;}
L2517f4d:;
ecx=M32(ebp-0x58u,0);
eax=M32(ebx,40);
L2517f53:;
ecx=ecx+M32(ebp-0x68u,0);
edi=(esi*8);
edx=edx+edi;
M32(ebp-0x58u,0)=ecx;
{u32 b=0x8u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebx,8)=edx;
M32(ebx,40)=eax;
if((fa!=fb)){goto L2517de0;}
L2517f71:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2517f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2517f90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,28);
edx=(esi+esi*2);
ecx=ecx-edx;
M32(ebp-0x10u,0)=edx;
{u32 a=M32(ebx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,8)=ecx;
if(((i32)fa<=(i32)fb)){goto L25181a1;}
L2517fcc:;

L2517fd0:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
eax=eax+ecx;
ecx=edi;
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L2518173;}
L2517fe5:;
edx=M32(ebx,24);
ecx=ecx+ecx;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x0u;
x0=MV(edx+ecx*8,0);
edx=(esi+esi*2);
x1=x0;
x1=S_pshufb(x1,MV(0x28d8110u,0));
MV(ebp-0x60u,0)=x1;
x1=x0;
x1=S_pshufb(x1,MV(0x28d8150u,0));
MV(ebp-0x80u,0)=x1;
x1=x0;
x1=S_pshufb(x1,MV(0x28d8180u,0));
x0=S_pshufb(x0,MV(0x28d81a0u,0));
MV(ebp-0x50u,0)=x1;
MV(ebp-0x70u,0)=x0;
if(((i32)fa<=(i32)fb)){goto L2518188;}
L251803f:;
edx=edx+eax;
ecx=(esi+esi);
M32(ebp-0x8u,0)=edx;
edx=(ecx+esi*4);
{u32 a=ecx;u32 r=0-a;ecx=r;}
edx=edx+eax;
edi=(ecx+esi);
esi=M32(ebx,12);
ecx=ecx+M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=esi;
ecx=(esi+esi*2);
M32(ebp-0x14u,0)=edi;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
L2518066:;
ecx=M32(ebp-0x8u,0);
eax=(eax+16);
edi=M32(ebp-0x4u,0);
edx=(edx+16);
x7=MV(eax-0x10u,0);
x2=MV(eax+esi*2-0x10u,0);
x0=MV(edi+ecx,0);
edi=ecx;
ecx=M32(ebp-0x14u,0);
x6=MV(edx-0x10u,0);
MV(ebp-0x40u,0)=x2;
x4=x7;
x1=MV(edi,0);
edi=edi+0x10u;
x2=MV(eax+esi*4-0x10u,0);
M32(ebp-0x8u,0)=edi;
x4=S_punpcklbw(x4,x0);
x4=S_pmaddubsw(x4,MV(ebp-0x60u,0));
x7=S_punpckhbw(x7,x0);
x0=MV(ebp-0x40u,0);
x5=x0;
x7=S_pmaddubsw(x7,MV(ebp-0x60u,0));
x0=S_punpckhbw(x0,x1);
MV(ebp-0x40u,0)=x0;
MV(ebp-0x30u,0)=x2;
x2=MV(ecx+edx-0x10u,0);
ecx=M32(ebp-0x18u,0);
x0=MV(ebp-0x30u,0);
x5=S_punpcklbw(x5,x1);
x1=x0;
x5=S_pmaddubsw(x5,MV(ebp-0x80u,0));
x3=MV(ecx+edx-0x10u,0);
edi=M32(ebp-0xcu,0);
x0=S_punpckhbw(x0,x2);
MV(ebp-0x30u,0)=x0;
x0=x6;
x1=S_punpcklbw(x1,x2);
x1=S_pmaddubsw(x1,MV(ebp-0x50u,0));
x2=MV(ebp-0x40u,0);
x2=S_pmaddubsw(x2,MV(ebp-0x80u,0));
x0=S_punpcklbw(x0,x3);
x0=S_pmaddubsw(x0,MV(ebp-0x70u,0));
ecx=M32(ebx,16);
x1=S_paddw(x1,x4);
x1=S_paddw(x1,MV(0x28d7220u,0));
x6=S_punpckhbw(x6,x3);
x6=S_pmaddubsw(x6,MV(ebp-0x70u,0));
x0=S_paddw(x0,x5);
x1=S_paddsw(x1,x0);
x0=MV(ebp-0x30u,0);
x0=S_pmaddubsw(x0,MV(ebp-0x50u,0));
x1=S_psraw(x1,0x7ull);
x6=S_paddw(x6,x2);
x0=S_paddw(x0,x7);
x0=S_paddw(x0,MV(0x28d7220u,0));
x0=S_paddsw(x0,x6);
x0=S_psraw(x0,0x7ull);
x1=S_packuswb(x1,x0);
MV(ecx+edi,0)=x1;
edi=edi+0x10u;
{u32 a=edi,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
edi=M32(ebx,28);
if(((i32)fa<(i32)fb)){goto L2518066;}
L2518171:;
goto L2518185;
L2518173:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,16);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x2518182)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2518185:;
edx=(esi+esi*2);
L2518188:;
edi=edi+M32(ebx,32);
eax=M32(ebx,20);
{u32 t=(ebx+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebx+40);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebx,8);
M32(ebx,28)=edi;
if((fa!=fb)){goto L2517fd0;}
L25181a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
