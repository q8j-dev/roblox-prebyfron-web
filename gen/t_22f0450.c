#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_70f940(u32,u32);
u32 f_710bb0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_72f470(u32,u32);
u32 f_79f380(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_a553a0(u32,u32);
u32 f_a559e0(u32,u32);
u32 f_a55a40(u32,u32);
u32 f_a56d20(u32,u32);
u32 f_a58090(u32,u32);
u32 f_a58aa0(u32,u32);
u32 f_a58ef0(u32,u32);
u32 f_a590c0(u32,u32);
u32 f_a59980(u32,u32);
u32 f_a5a180(u32,u32);
u32 f_a5a8d0(u32,u32);
u32 f_a5a9a0(u32,u32);
u32 f_be0680(u32,u32);
u32 f_22f2080(u32,u32);
u32 f_22f2fb0(u32,u32);
u32 f_22f2fd0(u32,u32);
u32 f_22f32e0(u32,u32);
u32 f_22f3840(u32,u32);
u32 f_22f3cf0(u32,u32);
u32 f_22f3e80(u32,u32);
u32 f_22f3fd0(u32,u32);
u32 f_22f41d0(u32,u32);
u32 f_22f46f0(u32,u32);
u32 f_22f47b0(u32,u32);
u32 f_22f4950(u32,u32);
u32 f_22f4990(u32,u32);
u32 f_22f5080(u32,u32);
u32 f_22f51f0(u32,u32);
u32 f_22f5c60(u32,u32);
u32 f_22f5cd0(u32,u32);
u32 f_22f5d50(u32,u32);
u32 f_22f6040(u32,u32);
u32 f_22f6b60(u32,u32);
u32 f_22f6c90(u32,u32);
u32 f_22f6f50(u32,u32);
u32 f_22f7040(u32,u32);
u32 f_22f7080(u32,u32);
u32 f_22f70b0(u32,u32);
u32 f_22f7360(u32,u32);
u32 f_22f7ae0(u32,u32);
u32 f_22f7b50(u32,u32);
u32 f_22f8860(u32,u32);
u32 f_22f8950(u32,u32);
u32 f_22f8be0(u32,u32);
u32 f_22f8e90(u32,u32);
u32 f_22f9fe0(u32,u32);
u32 f_22fa450(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_22f0450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f0450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f04b8;}
L22f045b:;
eax=M32(ebp,12);
x4=v_d(M32(ebp,24));
x5=v_d(M32(ebp,20));
esp-=4;M32(esp,0)=edi;
edi=(eax*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(ebp,8);

L22f0480:;
x3=v_d(M32(ecx,0));
x2=v_d(M32(eax,0));
x1=x3;
x0=x2;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x4);
x1=S_addss(x1,x0);
x2=S_subss(x2,x3);
M32(ecx,0)=x1[0];
ecx=ecx+edx;
M32(eax,0)=x2[0];
eax=eax+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0480;}
L22f04b7:;
edi=M32(esp,0);esp+=4;
L22f04b8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f04c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f04c0:;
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
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
esi=M32(eax,8);
esi=esi*M32(eax,4);
eax=esi;
M32(ebp-0x8u,0)=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edi=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=M32(ecx,4);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 b=0xfffffffcu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L22f062f;}
L22f050e:;
x2=MV(0x399a940u,0);
x4=MV(edx,0);
x4=S_andps(x4,x2);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f0573;}
L22f0520:;
esi=M32(ebp-0x4u,0);
eax=0x8u;
x1=MV(edx,16);
x1=S_andps(x1,x2);
ecx=(esi*8);
esi=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f055c;}
L22f053d:;

L22f0540:;
x0=MV(edx+eax*4,0);
x0=S_andps(x0,x2);
x4=S_maxps(x4,x0);
x0=MV(edx+eax*4,16);
eax=eax+0x8u;
x0=S_andps(x0,x2);
x1=S_maxps(x1,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0540;}
L22f055c:;
x4=S_maxps(x4,x1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f0573;}
L22f0563:;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+edx,0);
x0=S_andps(x0,x2);
x4=S_maxps(x4,x0);
L22f0573:;
x0=x4;
x0=S_movhlps(x0,x4);
x4=S_maxps(x4,x0);
x0=x4;
x0=S_shufps(x0,x4,1);
x4=S_maxss(x4,x0);
x0=x4;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f06c9;}
L22f0592:;
x5=v_d(M32(0x399a940u,0));
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f05ff;}
L22f05a3:;
ecx=esi;
eax=(edx+8);
ecx=ecx-edi;
eax=(eax+edi*4);
ecx=ecx-0x4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(edi+ecx*4);

L22f05c0:;
x0=v_d(M32(eax-0x8u,0));
eax=(eax+16);
x1=v_d(M32(eax-0x14u,0));
x0=S_andps(x0,x5);
x2=v_d(M32(eax-0x10u,0));
x0=S_maxss(x0,x4);
x3=v_d(M32(eax-0xcu,0));
x1=S_andps(x1,x5);
x2=S_andps(x2,x5);
x3=S_andps(x3,x5);
x1=S_maxss(x1,x0);
x2=S_maxss(x2,x1);
x3=S_maxss(x3,x2);
x4=x3;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f05c0;}
L22f05fb:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f060a;}
L22f05ff:;
x0=x4;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f06c9;}
L22f060a:;
eax=(edx+edi*4);
esi=esi-edi;

L22f0610:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_andps(x0,x5);
x0=S_maxss(x0,x4);
x4=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0610;}
L22f0626:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L22f062f:;
x4=v_d(M32(edx,0));
edi=0x1u;
x5=v_d(M32(0x399a940u,0));
x4=S_andps(x4,x5);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f06c6;}
L22f0647:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f069f;}
L22f064c:;
ecx=(esi-0x5u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4+1);

L22f0660:;
x0=v_d(M32(eax-0x8u,0));
eax=(eax+16);
x1=v_d(M32(eax-0x14u,0));
x0=S_andps(x0,x5);
x2=v_d(M32(eax-0x10u,0));
x0=S_maxss(x0,x4);
x3=v_d(M32(eax-0xcu,0));
x1=S_andps(x1,x5);
x2=S_andps(x2,x5);
x3=S_andps(x3,x5);
x1=S_maxss(x1,x0);
x2=S_maxss(x2,x1);
x3=S_maxss(x3,x2);
x4=x3;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0660;}
L22f069b:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f06a3;}
L22f069f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f06c6;}
L22f06a3:;
eax=(edx+edi*4);
esi=esi-edi;

L22f06b0:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_andps(x0,x5);
x0=S_maxss(x0,x4);
x4=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f06b0;}
L22f06c6:;
x0=x4;
L22f06c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_22f06e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22f06e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x158u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f08e9;}
L22f0712:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,v_d(M32(eax,0)));
eax=M32(esi,0);
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x20u,0)=ecx;
x1=S_shufps(x1,x1,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x28u,0)=edi;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L22f078e;}
L22f0737:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f0c53;}
L22f0741:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f076b;}
L22f0747:;

L22f0750:;
x0=x1;
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax-0x4u,0)=x0[0];
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0750;}
L22f0768:;
eax=M32(ebp-0xcu,0);
L22f076b:;
esi=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(esi*4);
esi=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0741;}
L22f0783:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22f078e:;
esi=edi;
{u32 b=0x80000003u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L22f079d;}
L22f0798:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffcu;
{u32 a=esi;u32 r=a+1;esi=r;}
L22f079d:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esi=esi&0x3u;
eax=eax&0x3u;
M32(ebp-0x2cu,0)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f0c53;}
L22f07bb:;
eax=(edi*4);
ecx=0;
edi=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x8u,0)=ecx;
eax=(edi+8);
M32(ebp-0x4u,0)=eax;
eax=0x1u;
L22f07d8:;
esi=eax;
eax=0;
esi=esi-edx;
M32(ebp-0x10u,0)=eax;
esi=esi&0xfffffffcu;
esi=esi+edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f081b;}
L22f07eb:;
eax=M32(ebp-0x4u,0);
ecx=(edx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xcu,0);
L22f0802:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0802;}
L22f0815:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
L22f081b:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f0845;}
L22f081f:;
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(ebp-0x10u,0);
eax=(edi+eax*4);

L22f0830:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0830;}
L22f0845:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f0873;}
L22f0849:;
eax=M32(ebp-0x8u,0);
ecx=esi;
ecx=ecx-edx;
eax=eax+edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
x2=x1;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x2=S_shufps(x2,x2,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+eax*4);
L22f0861:;
x0=MV(eax,0);
eax=(eax+16);
x0=S_mulps(x0,x2);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0861;}
L22f0873:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f08a5;}
L22f0878:;
eax=M32(ebp-0x8u,0);
ecx=0x1u;
eax=eax+esi;
ecx=ecx-esi;
eax=(edi+eax*4);

L22f0890:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0890;}
L22f08a5:;
edx=edx+M32(ebp-0x2cu,0);
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L22f08b5;}
L22f08b0:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L22f08b5:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if(((i32)fa>(i32)fb)){edx=eax;}
eax=M32(ebp-0x24u,0);
ecx=ecx+M32(ebp-0x28u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L22f07d8;}
L22f08de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22f08e9:;
x1=v_d(M32(eax,0));
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L22f0c53;}
L22f08fd:;
eax=M32(esi,0);
x0=MV(esi,0);
eax=eax+0x4u;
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
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0xa8u,0)=edi;
M32(ebp-0x88u,0)=0x1u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x68u,0)=edi;
x1=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(eax,48);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x70u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x35u);
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x58u,0)=eax;
eax=edi;
MV(ebp-0xa4u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x94u,0)=v_lo64(x0);
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f09ad;}
L22f09a0:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
L22f09ad:;
eax=eax-edi;
ecx=(ebp-0x64u);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=(edi+eax*4);
M32(ebp-0x24u,0)=eax;
CP(0x22f09c9)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f09ea;}
L22f09d3:;
x0=v_d(M32(ebp-0x34u,0));
eax=M32(ebp-0x70u,0);
x0=S_shufps(x0,x0,0);
MV(eax+edi*4,0)=x0;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f09d3;}
L22f09ea:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x64u);
CP(0x22f09f7)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
edx=(ebp-0x150u);
x0=MV(ebp-0xb0u,0);
ecx=(ebp-0xf0u);
M32(ebp-0xc0u,0)=eax;
esp=esp+0x4u;
eax=M32(ebp-0x20u,0);
M32(ebp-0x120u,0)=eax;
eax=(ebp-0x24u);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x140u,0)=x0;
eax=(ebp-0x48u);
x0=MV(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=0x3f800000u;
MV(ebp-0xf0u,0)=x1;
MV(ebp-0xe0u,0)=x2;
MV(ebp-0xd0u,0)=x3;
MV(ebp-0x130u,0)=x0;
CP(0x22f0a6b)g_esp=esp;eax=f_22f5c60(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esi,0);
esp=esp+0x8u;
edi=M32(ebp-0x40u,0);
edx=0;
eax=M32(esi,24);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x28u,0)=edi;
MV(ebp-0xdcu,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xccu,0)=v_lo64(x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0b4d;}
L22f0aa7:;
esi=M32(ebp-0xcu,0);
edi=eax;
edx=M32(ebp-0x10u,0);
eax=(eax+eax*2);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+0x8u;
M32(ebp-0x50u,0)=edi;
eax=(esi+eax*4);
M32(ebp-0x2cu,0)=eax;
eax=(esi+edx*8);
M32(ebp-0x4cu,0)=eax;
eax=(esi+edx*4);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
edx=(eax*4);
eax=esi;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x4cu,0);

L22f0af0:;
x0=v_d(M32(eax,0));
x0=S_addss(x0,v_d(M32(ecx-0x8u,0)));
edi=M32(ebp-0x4u,0);
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
edi=M32(ebp-0x50u,0);
eax=eax+edi;
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx-0x4u,0)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+edi;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+edi;
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f0af0;}
L22f0b3e:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x10u,0);
L22f0b4d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f0b86;}
L22f0b51:;
esi=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x10u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x8u,0);

L22f0b70:;
x0=v_d(M32(ecx+edx*4,0));
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+M32(ebp-0x30u,0);
M32(ecx+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0b70;}
L22f0b86:;
eax=M32(ebx,12);
ecx=0;
x0=MV(esi,0);
edx=M32(esi,8);
edi=M32(ebp-0x48u,0);
x2=v_d(M32(eax,0));
eax=M32(esi,24);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,0);
MV(ebp-0xdcu,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xccu,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f0bdb;}
L22f0bb8:;
esi=M32(ebp-0x30u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L22f0bc0:;
x0=v_d(M32(eax,0));
x1=x2;
x1=S_mulss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0bc0;}
L22f0bdb:;
ecx=M32(ebx,8);
edx=(ebp-0x110u);
eax=M32(ebx,12);
esp=esp-0x8u;
x0=v_d(M32(eax,0));
eax=M32(ecx,4);
M32(ebp-0x100u,0)=x0[0];
x0=MV(ecx,0);
M32(ebp-0x108u,0)=eax;
eax=M32(ecx,48);
MV(ebp-0xfcu,0)=x0;
M32(ebp-0xccu,0)=eax;
x0=MV(ecx,16);
eax=M32(ebp-0x40u,0);
M32(ebp-0xbcu,0)=eax;
eax=(ebp-0xc4u);
MV(ebp-0xecu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,32);
ecx=(ebp-0xb0u);
MV(ebp-0xdcu,0)=x0;
x0=v_q(M64(ebp-0x48u,0));
M64(ebp-0xc4u,0)=v_lo64(x0);
CP(0x22f0c50)g_esp=esp;eax=f_22f32e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L22f0c53:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_22f0c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f0c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=M32(ecx,16);
M32(edx,16)=eax;
x0=v_q(M64(ecx,20));
M64(edx,20)=v_lo64(x0);
eax=M32(ecx,28);
ecx=M32(ebp,12);
M32(edx,28)=eax;
eax=edx;
x0=MV(ecx,0);
MV(edx,40)=x0;
x0=v_q(M64(ecx,16));
M64(edx,56)=v_lo64(x0);
ecx=M32(ecx,24);
M32(edx,64)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22f0cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f0cb0:;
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
esp-=4;M32(esp,0)=0x283d3edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x278u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=esi;
eax=M32(esi,8);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fr<0)){goto L22f1301;}
L22f0cfb:;
edi=0;
M32(ebp-0x18u,0)=edi;
L22f0d00:;
edx=M32(esi,4);
ecx=edx;
ecx=ecx-eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f12d0;}
L22f0d13:;
esi=M32(esi,8);
esi=esi-edi;
M32(ebp-0xe8u,0)=0x0u;
edi=edx;
M32(ebp-0x58u,0)=esi;
edi=edi-ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x160u,0)=edi;
M32(ebp-0x5cu,0)=edi;
edx=M32(ecx,24);
eax=edx;
ecx=M32(ecx,0);
eax=eax*esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0xe4u,0)=esi;
eax=eax+edi;
edx=edx*esi;
eax=(ecx+eax*4);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x24u,0);
x0=MV(eax,0);
MV(ebp-0x78u,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(eax,24);
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x60u,0)=eax;
eax=(ecx+edx*4);
edx=M32(ebp-0x24u,0);
M32(ebp-0x110u,0)=eax;
eax=(eax+edi*4);
M32(ebp-0x1a0u,0)=eax;
eax=M32(ebx,8);
x0=MV(edx,0);
ecx=M32(edx,4);
M32(ebp-0x10cu,0)=ecx;
ecx=M32(edx,24);
eax=M32(eax,0);
MV(ebp-0x104u,0)=x0;
M32(ebp-0xecu,0)=ecx;
x0=v_q(M64(edx,16));
edx=M32(ebp-0x14u,0);
M64(ebp-0xf4u,0)=v_lo64(x0);
x0=MV(ebp-0x110u,0);
M32(ebp-0x19cu,0)=edx;
edi=M32(ebp-0x20u,0);
MV(ebp-0x194u,0)=x0;
M32(ebp-0x164u,0)=ecx;
x0=MV(ebp-0x100u,0);
M32(ebp-0x22cu,0)=ecx;
ecx=M32(ebp-0x24u,0);
MV(ebp-0x184u,0)=x0;
M32(ebp-0x27cu,0)=edx;
x0=MV(ebp-0xf0u,0);
edx=M32(edi,8);
MV(ebp-0x174u,0)=x0;
x0=v_d(M32(eax+esi*4,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x278u,0)=x0[0];
x0=MV(ebp-0x1a0u,0);
eax=M32(ecx,24);
ecx=edx;
M32(ebp-0x1f4u,0)=eax;
MV(ebp-0x274u,0)=x0;
x0=MV(ebp-0x190u,0);
MV(ebp-0x264u,0)=x0;
x0=MV(ebp-0x180u,0);
MV(ebp-0x254u,0)=x0;
x0=MV(ebp-0x170u,0);
MV(ebp-0x244u,0)=x0;
x0=v_q(M64(ebp-0x160u,0));
M64(ebp-0x234u,0)=v_lo64(x0);
x0=MV(ebp-0x84u,0);
MV(ebp-0x224u,0)=x0;
x0=MV(ebp-0x74u,0);
MV(ebp-0x214u,0)=x0;
x0=MV(ebp-0x64u,0);
MV(ebp-0x204u,0)=x0;
eax=M32(edi,0);
ecx=ecx*esi;
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=edx;
M32(ebp-0x40u,0)=esi;
esi=edi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x14cu,0)=edi;
M32(ebp-0x130u,0)=edx;
eax=(eax+ecx*4);
M32(ebp-0x124u,0)=edx;
ecx=edx;
M32(ebp-0x50u,0)=eax;
x0=MV(ebp-0x50u,0);
ecx=ecx-edi;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x128u,0)=ecx;
MV(ebp-0x148u,0)=x0;
M32(ebp-0xc8u,0)=edx;
x0=v_q(M64(ebp-0x40u,0));
eax=(eax+ecx*4);
M32(ebp-0x154u,0)=eax;
ecx=(ebp-0xd0u);
M32(ebp-0xb4u,0)=ecx;
ecx=(ebp-0x8cu);
M32(ebp-0xb0u,0)=ecx;
ecx=(ebp-0x25u);
M32(ebp-0xacu,0)=ecx;
ecx=(ebp-0x154u);
M64(ebp-0x138u,0)=v_lo64(x0);
M32(ebp-0xd0u,0)=eax;
M32(ebp-0xa8u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f0f49;}
L22f0f3c:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L22f0f49:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22f0f56;}
L22f0f53:;
eax=eax+0x3u;
L22f0f56:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*4);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb4u);
M32(ebp-0x14u,0)=eax;
CP(0x22f0f6d)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f0f9d;}
L22f0f77:;

L22f0f80:;
eax=M32(ebp-0xd0u,0);
x0=v_d(M32(ebp-0x8cu,0));
x0=S_shufps(x0,x0,0);
MV(eax+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f0f80;}
L22f0f9d:;
edx=ecx;
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=edi;
CP(0x22f0fab)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x3f800000u;
eax=(ebp-0x14u);
edx=(ebp-0x284u);
ecx=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x224u);
esp-=4;M32(esp,0)=eax;
CP(0x22f0fd1)g_esp=esp;eax=f_22f46f0(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
esp=esp+0x8u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x128u,0)=0x0u;
eax=M32(edx,8);
esi=eax;
ecx=M32(edx,4);
esi=esi-edi;
edx=M32(edx,0);
ecx=ecx-edi;
M32(ebp-0x14u,0)=eax;
eax=ecx;
eax=eax*M32(ebp-0x14u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x134u,0)=edi;
M32(ebp-0xe4u,0)=0x0u;
eax=eax+esi;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x15cu,0)=esi;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x34u,0)=0x0u;
eax=(edx+eax*4);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
eax=edi;
eax=eax*M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0x130u,0)=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x12cu,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x180u,0)=edi;
M32(ebp-0x7cu,0)=edi;
ecx=(edx+eax*4);
eax=eax+esi;
M32(ebp-0x13cu,0)=ecx;
x0=MV(ebp-0x13cu,0);
M32(ebp-0xf8u,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=(edx+eax*4);
edx=M32(ebp-0x14u,0);
MV(ebp-0x17cu,0)=x0;
M32(ebp-0xecu,0)=ecx;
x0=v_q(M64(ebp-0x12cu,0));
ecx=M32(ebp-0x1cu,0);
M64(ebp-0x16cu,0)=v_lo64(x0);
M32(ebp-0xf0u,0)=edx;
x0=MV(ebp-0xf8u,0);
M32(ebp-0xe8u,0)=ecx;
M32(ebp-0x188u,0)=eax;
MV(ebp-0x78u,0)=x0;
M32(ebp-0x164u,0)=edx;
x0=v_q(M64(ebp-0xe8u,0));
M32(ebp-0x84u,0)=eax;
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x60u,0)=edx;
M32(ebp-0x54u,0)=edx;
eax=0x7fffffffu;
M32(ebp-0x4u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f10ea);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1314;}
L22f10f5:;
ecx=edi;
CP(0x22f10fc)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x30u,0)=edi;
eax=(ebp-0x9cu);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x120u,0)=eax;
x0=(V){0,0,0,0};
eax=(ebp-0x94u);
M32(ebp-0x94u,0)=x0[0];
M32(ebp-0x11cu,0)=eax;
eax=(ebp-0x26u);
M32(ebp-0x118u,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x114u,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x9cu,0)=ecx;
edx=edx+eax;
eax=0;
edx=edx&0xfffffffcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f116f;}
L22f1150:;
x0=S_shufps(x0,x0,0);
MV(ecx+eax*4,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f116f;}
L22f115f:;
x0=v_d(M32(ebp-0x94u,0));
ecx=M32(ebp-0x9cu,0);
goto L22f1150;
L22f116f:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x120u);
CP(0x22f117b)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x188u,0);
eax=(ebp-0x34u);
M32(ebp-0x18u,0)=0x3f800000u;
M32(ebp-0x2cu,0)=eax;
edx=(ebp-0x1f0u);
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x1bcu);
MV(ebp-0x1f0u,0)=x0;
esp=esp+0x4u;
M32(ebp-0x1c0u,0)=eax;
x0=MV(ebp-0x178u,0);
M32(ebp-0x1a4u,0)=eax;
eax=(ebp-0x18u);
MV(ebp-0x1e0u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebp-0x168u,0);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x1d0u,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ebp-0x1bcu,0)=x0;
x0=v_q(M64(ebp-0x40u,0));
M64(ebp-0x1acu,0)=v_lo64(x0);
CP(0x22f11f5)g_esp=esp;eax=f_22f9fe0(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x84u,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0xd4u,0)=eax;
eax=(ebp-0xdcu);
M32(ebp-0xc4u,0)=eax;
eax=(ebp-0xa4u);
M32(ebp-0xc0u,0)=eax;
eax=(ebp-0x27u);
M32(ebp-0xbcu,0)=eax;
eax=(ebp-0x84u);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x7cu,0);
esi=eax;
M32(ebp-0xdcu,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f1264;}
L22f1257:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
L22f1264:;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22f126f;}
L22f126c:;
eax=eax+0x3u;
L22f126f:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*4);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xc4u);
M32(ebp-0x2cu,0)=eax;
CP(0x22f1286)g_esp=esp;eax=f_a590c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f12ab;}
L22f1290:;
eax=M32(ebp-0xa4u,0);
x0=MV(eax+esi*4,0);
eax=M32(ebp-0xdcu,0);
MV(eax+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1290;}
L22f12ab:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0xc4u);
CP(0x22f12bb)g_esp=esp;eax=f_a590c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f12d0;}
L22f12c5:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f12cd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f12d0:;
eax=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
edx=M32(eax,0);
eax=M32(ebp-0x20u,0);
ecx=M32(eax,8);
esi=M32(eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x1cu,0);
ecx=ecx*eax;
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22f1301;}
L22f12f9:;
esi=M32(ebp-0x24u,0);
goto L22f0d00;
L22f1301:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f1314:;
CP(0x22f1319)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f1319);
}
u32 f_22f1320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22f1320:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xf8u;
x0=MV(ecx,0);
edx=M32(ecx,4);
M32(ebp-0x60u,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
MV(ebp-0x94u,0)=x0;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,48);
M32(ebp-0x64u,0)=edi;
eax=(esi+4);
M32(ebp-0xa0u,0)=eax;
eax=(edx-0x1u);
M32(ebp-0x9cu,0)=eax;
x0=MV(ecx,16);
MV(ebp-0x84u,0)=x0;
x0=MV(ecx,32);
MV(ebp-0x74u,0)=x0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f1389;}
L22f1384:;
x3=(V){0,0,0,0};
goto L22f13eb;
L22f1389:;
x0=MV(ebp-0xa0u,0);
eax=(esi+4);
M32(ebp-0xa8u,0)=edi;
M32(ebp-0x18u,0)=eax;
ecx=(ebp-0x1cu);
MV(ebp-0xf0u,0)=x0;
eax=(ebp-0xf4u);
M32(ebp-0x10u,0)=edi;
x0=MV(ebp-0x90u,0);
M32(ebp-0xcu,0)=eax;
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x80u,0);
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x70u,0);
MV(ebp-0xc0u,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0xb0u,0)=v_lo64(x0);
CP(0x22f13e8)g_esp=esp;eax=f_22f3fd0(ecx,0);esp+=4;x0=g_x0;
x3=x0;
L22f13eb:;
x1=v_d(M32(0x398f700u,0));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(esi,0));
M32(ebp-0x8u,0)=x2[0];
if((!(da>=db))){goto L22f14b2;}
L22f1405:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0xcu,0)=ecx;
M32(eax,0)=0x0u;
eax=M32(ebx,16);
edx=M32(ecx,0);
M32(ebp-0x28u,0)=edx;
M32(eax,0)=x2[0];
eax=M32(ecx,72);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1u);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,4);
esi=eax;
M32(ebp-0x8u,0)=eax;
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f1459;}
L22f144c:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L22f1459:;
eax=eax-esi;
ecx=(ebp-0x18u);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*4);
CP(0x22f1472)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1497;}
L22f1479:;

L22f1480:;
x0=v_d(M32(ebp-0x30u,0));
eax=M32(ebp-0x28u,0);
x0=S_shufps(x0,x0,0);
MV(eax+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1480;}
L22f1497:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x18u);
CP(0x22f14a4)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L22f14b2:;
x0=x2;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
g_x0=x0;CP(0x22f14c2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,16);
x1=x0;
x2=v_d(M32(ebp-0x8u,0));
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(eax,0)=x1[0];
if((!(da>=db))){goto L22f14e4;}
L22f14d9:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax,0)=x1[0];
L22f14e4:;
ecx=M32(ebx,8);
x0=x2;
eax=M32(ebp-0xa0u,0);
x0=S_subss(x0,x1);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x3cu,0)=edi;
eax=M32(ecx,72);
edx=M32(ecx,0);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1u);
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x28u,0)=edx;
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,4);
esi=eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f1539;}
L22f152c:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x3u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L22f1539:;
eax=eax-esi;
ecx=(ebp-0x18u);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*4);
CP(0x22f1552)g_esp=esp;eax=f_22f6f50(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1581;}
L22f1559:;

L22f1560:;
eax=M32(ebp-0x44u,0);
x0=v_d(M32(ebp-0x38u,0));
x0=S_shufps(x0,x0,0);
x1=MV(eax+esi*4,0);
eax=M32(ebp-0x28u,0);
x1=S_divps(x1,x0);
MV(eax+esi*4,0)=x1;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1560;}
L22f1581:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x18u);
CP(0x22f158e)g_esp=esp;eax=f_22f6f50(ecx,edx);esp+=4;
eax=M32(ebx,16);
esp=esp+0x4u;
x1=v_d(M32(eax,0));
x1=S_subss(x1,x2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_divss(x1,v_d(M32(eax,0)));
eax=M32(ebx,12);
M32(eax,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_22f15c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f15c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d40du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
ecx=M32(ebp,8);
M32(ebp-0x20u,0)=edi;
edx=M32(edi,4);
eax=M32(ecx,4);
esi=M32(edi,8);
eax=eax+edx;
eax=eax+esi;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f178a;}
L22f1601:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f178a;}
L22f160b:;
esi=M32(ebp-0x10u,0);
ecx=M32(ecx,8);
esi=M32(esi,0);
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f161f;}
L22f161a:;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f1648;}
L22f161f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f163b;}
L22f1623:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f163b;}
L22f1627:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f162d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22f1897;}
L22f1638:;
eax=M32(esi,8);
L22f163b:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x22f1648)g_esp=esp;eax=f_a559e0(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L22f1648:;
eax=M32(edi,0);
edx=0;
M32(ebp-0x10u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x14u,0)=edx;
{u32 a=M32(edi,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1887;}
L22f165e:;
ecx=(eax*4);
M32(ebp-0x18u,0)=ecx;
ecx=edi;

L22f1670:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f1767;}
L22f167a:;
edx=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=edx;
L22f1680:;
eax=M32(esi,4);
ecx=eax;
ecx=ecx*edi;
M32(ebp-0x24u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=(eax+ecx*4);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,8);
x0=MV(ebp-0x50u,0);
ecx=M32(eax,4);
eax=M32(eax,0);
M32(ebp-0x30u,0)=ecx;
ecx=ecx*M32(ebp-0x14u,0);
MV(ebp-0xc8u,0)=x0;
x0=v_q(M64(ebp-0x40u,0));
M64(ebp-0xb8u,0)=v_lo64(x0);
eax=(eax+ecx*4);
ecx=M32(ebp,8);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xb0u,0)=ecx;
M32(ebp-0x94u,0)=eax;
x0=MV(ebp-0x6cu,0);
MV(ebp-0xacu,0)=x0;
x0=v_q(M64(ebp-0x5cu,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f171c;}
L22f1717:;
x0=(V){0,0,0,0};
goto L22f1748;
L22f171c:;
edx=M32(ebp-0x50u,0);
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x6cu,0);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0xccu);
M32(ebp-0x7cu,0)=ecx;
ecx=(ebp-0x8cu);
M32(ebp-0x88u,0)=edx;
M32(ebp-0x70u,0)=eax;
CP(0x22f1745)g_esp=esp;eax=f_22f5d50(ecx,0);esp+=4;x0=g_x0;
edx=M32(ebp-0x28u,0);
L22f1748:;
eax=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx,0)=x0[0];
edx=edx+0x4u;
M32(ebp-0x28u,0)=edx;
eax=M32(eax,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1680;}
L22f1761:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
L22f1767:;
edi=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1670;}
L22f177a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f178a:;
ecx=M32(edi,0);
eax=(ebp-0x34u);
M32(ebp-0x30u,0)=edx;
x0=(V){0,0,0,0};
edx=edx*esi;
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x19u);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
eax=edx;
M32(ebp-0x18u,0)=edx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x34u,0)=ecx;
edx=edx+eax;
M32(ebp-0x38u,0)=edi;
edx=edx&0xfffffffcu;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f17e9;}
L22f17c6:;

L22f17d0:;
x0=S_shufps(x0,x0,0);
MV(ecx+eax*4,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f17e9;}
L22f17df:;
ecx=M32(ebp-0x34u,0);
x0=v_d(M32(ebp-0x2cu,0));
goto L22f17d0;
L22f17e9:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
CP(0x22f17f4)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x10u,0);
esp=esp+0x4u;
esi=M32(esi,0);
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1887;}
L22f1807:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f1887;}
L22f180d:;
ecx=M32(ebp,8);
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f1887;}
L22f1816:;
esp=esp-0x8u;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x22f1828)g_esp=esp;eax=f_a59980(ecx,0);esp+=24;ecx=RG(ecx);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x6cu);
eax=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=M32(edx,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,0);
ecx=M32(ecx,8);
CP(0x22f1860)g_esp=esp;eax=f_22f2fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x6cu,0);
esp=esp+0x28u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1875;}
L22f186a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f1872)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f1875:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1887;}
L22f187c:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f1884)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f1887:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f1897:;
CP(0x22f189c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f189c);
}
u32 f_22f18e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22f18e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0xcu,0)=edx;
eax=M32(edx,12);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
{u32 a=M32(eax,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f19ac;}
L22f18ff:;
esp-=4;M32(esp,0)=esi;
ecx=0;
esp-=4;M32(esp,0)=edi;
L22f1903:;
eax=M32(eax,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
esi=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f19b1;}
L22f1919:;
eax=M32(edx,4);
ecx=ecx+0xfffffffdu;
edi=M32(edx,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=ecx;
L22f1927:;
edx=M32(edi,4);
eax=M32(eax,0);
ecx=M32(edi,0);
edx=edx*ebx;
edx=edx+esi;
M32(ecx+edx*4,0)=eax;
edx=M32(edi,4);
ecx=M32(edi,0);
eax=M32(ebp-0x4u,0);
edx=edx*ebx;
eax=M32(eax,0);
edx=edx+esi;
M32(ecx+edx*4,4)=eax;
edx=M32(edi,4);
ecx=M32(edi,0);
eax=M32(ebp-0x4u,0);
edx=edx*ebx;
eax=M32(eax,0);
edx=edx+esi;
M32(ecx+edx*4,8)=eax;
edx=M32(edi,4);
eax=M32(ebp-0x4u,0);
ecx=M32(edi,0);
edx=edx*ebx;
eax=M32(eax,0);
edx=edx+esi;
esi=esi+0x4u;
M32(ecx+edx*4,12)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1927;}
L22f197a:;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1998;}
L22f197f:;

L22f1980:;
edx=M32(edi,4);
ecx=M32(edi,0);
eax=M32(eax,0);
edx=edx*ebx;
edx=edx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1980;}
L22f1998:;
edx=M32(ebp-0xcu,0);
L22f199b:;
eax=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ebx;
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1903;}
L22f19aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L22f19ac:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22f19b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f199b;}
L22f19b5:;
eax=M32(edx,4);
edi=M32(edx,0);
M32(ebp-0x4u,0)=eax;
goto L22f1980;
}
u32 f_22f19c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22f19c0:;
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
edx=edx&0x3u;
esi=(edx+eax);
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
edx=(eax*8);
{u32 b=0xfffffffcu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L22f1b05;}
L22f1a0a:;
x1=MV(ecx,0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1a41;}
L22f1a12:;
x2=MV(ecx,16);
eax=0x8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1a30;}
L22f1a1f:;

L22f1a20:;
x1=S_maxps(x1,MV(ecx+eax*4,0));
x2=S_maxps(x2,MV(ecx+eax*4,16));
eax=eax+0x8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1a20;}
L22f1a30:;
x1=S_maxps(x1,x2);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1a41;}
L22f1a37:;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_maxps(x1,MV(eax+ecx,0));
L22f1a41:;
x0=x1;
x0=S_movhlps(x0,x1);
x1=S_maxps(x1,x0);
x0=x1;
x0=S_shufps(x0,x1,1);
x1=S_maxss(x1,x0);
x0=x1;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1ba5;}
L22f1a60:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1ad1;}
L22f1a69:;
eax=(edi-0x3u);

L22f1a70:;
x0=v_d(M32(ecx+esi*4,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1a80;}
L22f1a7a:;
x1=v_ss(x1,x1);
goto L22f1a84;
L22f1a80:;
x1=v_ss(x1,x0);
L22f1a84:;
x0=v_d(M32(ecx+esi*4,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1a95;}
L22f1a8f:;
x1=v_ss(x1,x1);
goto L22f1a99;
L22f1a95:;
x1=v_ss(x1,x0);
L22f1a99:;
x0=v_d(M32(ecx+esi*4,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1aaa;}
L22f1aa4:;
x1=v_ss(x1,x1);
goto L22f1aae;
L22f1aaa:;
x1=v_ss(x1,x0);
L22f1aae:;
x0=v_d(M32(ecx+esi*4,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1abf;}
L22f1ab9:;
x0=v_ss(x0,x1);
goto L22f1ac3;
L22f1abf:;
x0=v_ss(x0,x0);
L22f1ac3:;
esi=esi+0x4u;
x1=x0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1a70;}
L22f1acd:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1ae0;}
L22f1ad1:;
x0=x1;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1ba5;}
L22f1adc:;

L22f1ae0:;
x0=v_d(M32(ecx+esi*4,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1af0;}
L22f1aea:;
x0=v_ss(x0,x1);
goto L22f1af4;
L22f1af0:;
x0=v_ss(x0,x0);
L22f1af4:;
{u32 a=esi;u32 r=a+1;esi=r;}
x1=x0;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1ae0;}
L22f1afc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L22f1b05:;
x1=v_d(M32(ecx,0));
edx=0x1u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1ba2;}
L22f1b16:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1b7e;}
L22f1b1b:;
eax=(edi-0x3u);

L22f1b20:;
x0=v_d(M32(ecx+edx*4,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1b30;}
L22f1b2a:;
x1=v_ss(x1,x1);
goto L22f1b34;
L22f1b30:;
x1=v_ss(x1,x0);
L22f1b34:;
x0=v_d(M32(ecx+edx*4,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1b45;}
L22f1b3f:;
x1=v_ss(x1,x1);
goto L22f1b49;
L22f1b45:;
x1=v_ss(x1,x0);
L22f1b49:;
x0=v_d(M32(ecx+edx*4,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1b5a;}
L22f1b54:;
x1=v_ss(x1,x1);
goto L22f1b5e;
L22f1b5a:;
x1=v_ss(x1,x0);
L22f1b5e:;
x0=v_d(M32(ecx+edx*4,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1b6f;}
L22f1b69:;
x1=v_ss(x1,x1);
goto L22f1b73;
L22f1b6f:;
x1=v_ss(x1,x0);
L22f1b73:;
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1b20;}
L22f1b7a:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1b82;}
L22f1b7e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1ba2;}
L22f1b82:;
eax=(ecx+edx*4);
edi=edi-edx;
L22f1b87:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22f1b96;}
L22f1b90:;
x1=v_ss(x1,x1);
goto L22f1b9a;
L22f1b96:;
x1=v_ss(x1,x0);
L22f1b9a:;
eax=(eax+4);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f1b87;}
L22f1ba2:;
x0=x1;
L22f1ba5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_22f1bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f1bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d438u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=ecx;
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
eax=eax+0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(eax+8);
M32(ebp-0x18u,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0xffffffffu;
eax=(ecx+8);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
edi=M32(eax,4);
eax=M32(ecx,4);
ebx=M32(eax,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1c2f;}
L22f1c1f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1c2f;}
L22f1c23:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f1c29);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22f1c88;}
L22f1c2f:;
ecx=ebx;
ecx=ecx*edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1c3f;}
L22f1c38:;
CP(0x22f1c3d)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
L22f1c3f:;
M32(esi,4)=ebx;
M32(esi,8)=edi;
edi=M32(ebp-0x10u,0);
ecx=esi;
ebx=M32(ebp,8);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,0);
M32(edi,4)=eax;
eax=M32(esi,4);
M32(edi,8)=eax;
edx=M32(ebx,4);
CP(0x22f1c6a)g_esp=esp;eax=f_22f2080(ecx,edx);esp+=4;
eax=M32(ebx,24);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(edi,24)=eax;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L22f1c88:;
CP(0x22f1c8d)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f1c8d);
}
u32 f_22f1c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f1c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d45du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x28u,0)=ebx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(ebp,8);
edx=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=edx;
x0=v_q(M64(eax,4));
esi=M32(eax,8);
ecx=M32(eax,12);
M64(ebp-0x34u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f1d18;}
L22f1cee:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f1cf4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1e4a;}
L22f1cff:;
ecx=esi;
CP(0x22f1d06)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x34u,0));
edx=esi;
ecx=M32(ebp-0x10u,0);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
M32(ebp-0x14u,0)=edx;
L22f1d18:;
eax=M32(ebx,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f1e27;}
L22f1d27:;
ebx=M32(ebp-0x48u,0);
eax=eax-ebx;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x18u,0)=eax;

L22f1d40:;
esi=0x1u;
M32(ebp-0x70u,0)=ebx;
M32(ebp-0x6cu,0)=ecx;
M64(ebp-0x64u,0)=v_lo64(x0);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=0x1u;
x0=v_d(M32(ebx,0));
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1e04;}
L22f1d70:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f1dd5;}
L22f1d75:;
edi=M32(ebp-0x44u,0);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=(ebx+edi*4);
esi=(ebx+ecx);
eax=(edi+edi*2);
eax=(ebx+eax*4);
edi=(ebx+edi*8);
ebx=M32(ebp-0x10u,0);
ebx=ebx+0xfffffffbu;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=(ebx*4+1);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x24u,0);
L22f1da6:;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+ecx;
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+ecx;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+ecx;
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f1da6;}
L22f1dc3:;
ebx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L22f1dd5:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1e04;}
L22f1dd9:;
eax=M32(ebp-0x44u,0);
edx=(eax*4);
eax=eax*esi;
ecx=ecx-esi;
eax=(ebx+eax*4);

L22f1df0:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f1df0;}
L22f1dfb:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L22f1e04:;
x0=S_divss(x0,x1);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
M32(eax+ebx,0)=x0[0];
ebx=ebx+0x4u;
x0=v_q(M64(ebp-0x34u,0));
M32(ebp-0x20u,0)=ebx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1d40;}
L22f1e24:;
ebx=M32(ebp-0x2cu,0);
L22f1e27:;
eax=M32(ebx,0);
ecx=M32(ebp-0xcu,0);
M32(ebx,8)=eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,8);
M32(ebx,20)=eax;
eax=ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L22f1e4a:;
CP(0x22f1e4f)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f1e4f);
}
u32 f_22f1e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22f1e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1ed4;}
L22f1e5b:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1ec0;}
L22f1e6c:;
eax=(edi-0x3u);

L22f1e70:;
x0=v_d(M32(esi+edx*4,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(esi+edx*4,4)));
M32(esi+edx*4,4)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(esi+edx*4,8)));
M32(esi+edx*4,8)=x0[0];
x0=v_d(M32(esi+edx*4,12));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,12)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1e70;}
L22f1eb5:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1ed3;}
L22f1eb9:;

L22f1ec0:;
x0=v_d(M32(esi+edx*4,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(esi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1ec0;}
L22f1ed3:;
esi=M32(esp,0);esp+=4;
L22f1ed4:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f1ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22f1ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1f85;}
L22f1ef2:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
ecx=M32(eax,0);
eax=M32(esi,0);
esi=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L22f1f70;}
L22f1f04:;
esp-=4;M32(esp,0)=ebx;
ebx=(edi-0x3u);

L22f1f10:;
x0=v_d(M32(esi+edx*4,0));
eax=M32(ecx+edx*4,0);
M32(esi+edx*4,0)=eax;
eax=M32(ecx+edx*4,4);
M32(ecx+edx*4,0)=x0[0];
x0=v_d(M32(esi+edx*4,4));
M32(esi+edx*4,4)=eax;
eax=M32(ecx+edx*4,8);
M32(ecx+edx*4,4)=x0[0];
x0=v_d(M32(esi+edx*4,8));
M32(esi+edx*4,8)=eax;
eax=M32(ecx+edx*4,12);
M32(ecx+edx*4,8)=x0[0];
x0=v_d(M32(esi+edx*4,12));
M32(esi+edx*4,12)=eax;
M32(ecx+edx*4,12)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1f10;}
L22f1f63:;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f1f85;}
L22f1f68:;

L22f1f70:;
x0=v_d(M32(esi+edx*4,0));
eax=M32(ecx+edx*4,0);
M32(esi+edx*4,0)=eax;
M32(ecx+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f1f70;}
L22f1f85:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f1f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22f1f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2068;}
L22f1faa:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
edi=M32(ecx,4);
if(((i32)fa<(i32)fb)){goto L22f206e;}
L22f1fc0:;
eax=M32(eax,0);
edx=(ebx+3);
M32(ebp-0x8u,0)=eax;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x8u,0);
eax=(eax+ebx*4);
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x4u;
ebx=ebx-esi;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(esi+ebx*4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);

L22f1ff0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(ecx,24)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(ecx,24)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(ecx,24)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(ecx,24));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f1ff0;}
L22f2038:;
ebx=M32(ebp-0x4u,0);
edi=M32(ecx,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2067;}
L22f2042:;
edx=M32(ebp-0x8u,0);
L22f2045:;
edi=edi-edx;
eax=(edx+ebx*4);
esi=esi-ebx;

L22f2050:;
x0=v_d(M32(eax+edi,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(ecx,24)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2050;}
L22f2067:;
edi=M32(esp,0);esp+=4;
L22f2068:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f206e:;
edx=M32(eax,0);
goto L22f2045;
}
u32 f_22f2080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f2080:;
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
esp-=4;M32(esp,0)=0x283d4b9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x138u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edx;
esi=M32(esi,0);
eax=M32(edi,4);
M32(ebp-0x38u,0)=eax;
ecx=M32(esi,8);
eax=eax+ecx;
eax=eax+M32(edi,8);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f25b5;}
L22f20d5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f25b5;}
L22f20dd:;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0xacu,0)=edx;
M32(ebp-0xa8u,0)=esi;
CP(0x22f20fc)g_esp=esp;eax=f_a553a0(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x22f2112)g_esp=esp;eax=f_22f2fb0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
M32(ebp-0x94u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ecx,4);
ecx=M32(esi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2138;}
L22f2133:;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f2161;}
L22f2138:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2154;}
L22f213c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2154;}
L22f2140:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f2146);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22f26c4;}
L22f2151:;
eax=M32(ebp-0x14u,0);
L22f2154:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x22f2161)g_esp=esp;eax=f_a559e0(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L22f2161:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x48u);
CP(0x22f216a)g_esp=esp;eax=f_a553a0(ecx,0);esp+=8;edx=RG(edx);
ecx=edi;
M8(ebp-0x4u,0)=0x3u;
CP(0x22f2175)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
esi=eax;
eax=M32(edi,8);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x74u,0)=eax;
CP(0x22f2185)g_esp=esp;eax=f_72f470(ecx,0);esp+=4;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f2191;}
L22f218c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f2191:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=0;
eax=eax&0x3u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x74u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f26b1;}
L22f21ad:;
eax=M32(ebp-0x44u,0);
edi=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x40u,0)=eax;
L22f21c1:;
ecx=esi;
eax=0;
ecx=ecx-edx;
M32(ebp-0x7cu,0)=eax;
ecx=ecx&0xfffffffcu;
ecx=ecx+edx;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f236b;}
L22f21da:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=edi;
L22f21e0:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe4u);
CP(0x22f21f2)g_esp=esp;eax=f_a5a8d0(ecx,0);esp+=12;
x0=MV(ebp-0xe4u,0);
esi=M32(ebp-0xccu,0);
eax=(ebp-0xa8u);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x60u,0)=x0;
ecx=(ebp-0xc8u);
x0=v_q(M64(ebp-0xd4u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x22f2225)g_esp=esp;eax=f_22f4950(ecx,0);esp+=12;
x0=MV(ebp-0x60u,0);
eax=M32(ebp-0xb0u,0);
ecx=(ebp-0x124u);
M32(ebp-0x108u,0)=esi;
MV(ebp-0x120u,0)=x0;
M32(ebp-0xecu,0)=eax;
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x110u,0)=v_lo64(x0);
x0=MV(ebp-0xc8u,0);
MV(ebp-0x104u,0)=x0;
x0=v_q(M64(ebp-0xb8u,0));
M64(ebp-0xf4u,0)=v_lo64(x0);
CP(0x22f2278)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f2284;}
L22f227c:;
x1=(V){0,0,0,0};
goto L22f2349;
L22f2284:;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
CP(0x22f2293)g_esp=esp;eax=f_22f7080(ecx,0);esp+=8;
eax=(ebp-0x124u);
M32(ebp-0x54u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x5u;
CP(0x22f22ac)g_esp=esp;eax=f_22f7040(ecx,0);esp+=12;x0=g_x0;
ecx=M32(ebp-0x54u,0);
esi=0x1u;
M32(ebp-0x1cu,0)=x0[0];
CP(0x22f22be)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f22e4;}
L22f22c2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x70u);
CP(0x22f22cd)g_esp=esp;eax=f_22f7040(ecx,0);esp+=12;x0=g_x0;
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
ecx=M32(ebp-0x54u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=x0[0];
CP(0x22f22e0)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f22c2;}
L22f22e4:;
ecx=M32(ebp-0x54u,0);
edi=0x1u;
CP(0x22f22f1)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2335;}
L22f22f5:;
ecx=M32(ebp-0x54u,0);
esi=0;
CP(0x22f22ff)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f2328;}
L22f2303:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x70u);
CP(0x22f230d)g_esp=esp;eax=f_22f7040(ecx,0);esp+=12;x0=g_x0;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x54u,0);
x1=S_addss(x1,x0);
M32(ebp-0x1cu,0)=x1[0];
CP(0x22f2324)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2303;}
L22f2328:;
ecx=M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x22f2331)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f22f5;}
L22f2335:;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x3u;
CP(0x22f2341)g_esp=esp;f_6e2e70(0,0);esp+=4;
x1=v_d(M32(ebp-0x1cu,0));
edi=M32(ebp-0x28u,0);
L22f2349:;
eax=M32(ebp-0x7cu,0);
edx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=x1[0];
edi=edi+0x4u;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f21e0;}
L22f2365:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
L22f236b:;
esi=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f23ad;}
L22f2371:;
ecx=M32(ebp-0x48u,0);
eax=(edi+edx);
edi=(ecx+eax*4);

L22f2380:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xacu);
CP(0x22f2396)g_esp=esp;eax=f_22f7ae0(ecx,0);esp+=16;
ecx=M32(ebp-0x2cu,0);
edi=(edi+16);
esi=esi+0x4u;
x0=MV(eax,0);
MV(edi-0x10u,0)=x0;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2380;}
L22f23aa:;
edx=M32(ebp-0x30u,0);
L22f23ad:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2565;}
L22f23b8:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x48u,0);
eax=eax+ecx;
edi=(edx+eax*4);
M32(ebp-0x28u,0)=edi;

L22f23d0:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc8u);
CP(0x22f23e2)g_esp=esp;eax=f_a5a8d0(ecx,0);esp+=12;
x0=MV(ebp-0xc8u,0);
esi=M32(ebp-0xb0u,0);
eax=(ebp-0xa8u);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x60u,0)=x0;
ecx=(ebp-0xe4u);
x0=v_q(M64(ebp-0xb8u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x80u,0)=v_lo64(x0);
CP(0x22f2415)g_esp=esp;eax=f_22f4950(ecx,0);esp+=12;
x0=MV(ebp-0x60u,0);
eax=M32(ebp-0xccu,0);
ecx=(ebp-0x124u);
M32(ebp-0x108u,0)=esi;
MV(ebp-0x120u,0)=x0;
M32(ebp-0xecu,0)=eax;
x0=v_q(M64(ebp-0x80u,0));
M64(ebp-0x110u,0)=v_lo64(x0);
x0=MV(ebp-0xe4u,0);
MV(ebp-0x104u,0)=x0;
x0=v_q(M64(ebp-0xd4u,0));
M64(ebp-0xf4u,0)=v_lo64(x0);
CP(0x22f2468)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f2474;}
L22f246c:;
x0=(V){0,0,0,0};
goto L22f2546;
L22f2474:;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
CP(0x22f2483)g_esp=esp;eax=f_22f7080(ecx,0);esp+=8;
eax=(ebp-0x124u);
M32(ebp-0x54u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x6u;
CP(0x22f249c)g_esp=esp;eax=f_22f7040(ecx,0);esp+=12;x0=g_x0;
ecx=M32(ebp-0x54u,0);
esi=0x1u;
M32(ebp-0x1cu,0)=x0[0];
CP(0x22f24ae)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f24d8;}
L22f24b2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x70u);
CP(0x22f24bd)g_esp=esp;eax=f_22f7040(ecx,0);esp+=12;x0=g_x0;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x54u,0);
x1=S_addss(x1,x0);
M32(ebp-0x1cu,0)=x1[0];
CP(0x22f24d4)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f24b2;}
L22f24d8:;
ecx=M32(ebp-0x54u,0);
edi=0x1u;
CP(0x22f24e5)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2532;}
L22f24e9:;

L22f24f0:;
ecx=M32(ebp-0x54u,0);
esi=0;
CP(0x22f24fa)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f2525;}
L22f24fe:;

L22f2500:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x70u);
CP(0x22f250a)g_esp=esp;eax=f_22f7040(ecx,0);esp+=12;x0=g_x0;
x1=v_d(M32(ebp-0x1cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x54u,0);
x1=S_addss(x1,x0);
M32(ebp-0x1cu,0)=x1[0];
CP(0x22f2521)g_esp=esp;eax=f_be0680(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2500;}
L22f2525:;
ecx=M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x22f252e)g_esp=esp;eax=f_710bb0(0,0);esp+=4;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f24f0;}
L22f2532:;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x3u;
CP(0x22f253e)g_esp=esp;f_6e2e70(0,0);esp+=4;
x0=v_d(M32(ebp-0x1cu,0));
edi=M32(ebp-0x28u,0);
L22f2546:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi,0)=x0[0];
edi=edi+0x4u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f23d0;}
L22f2562:;
edx=M32(ebp-0x30u,0);
L22f2565:;
edx=edx+M32(ebp-0x8cu,0);
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L22f2578;}
L22f2573:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L22f2578:;
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if(((i32)fa<(i32)fb)){edx=eax;}
edi=edi+M32(ebp-0x44u,0);
eax=M32(ebp-0x38u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x34u,0)=edi;
if(((i32)fa<(i32)fb)){goto L22f21c1;}
L22f25a2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L22f25b5:;
esi=M32(ebp-0x38u,0);
eax=(ebp-0x48u);
ecx=M32(edi,0);
x0=(V){0,0,0,0};
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x90u);
M32(ebp-0x44u,0)=esi;
esi=esi*M32(edi,8);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x39u);
M32(ebp-0x80u,0)=eax;
M32(ebp-0x90u,0)=x0[0];
M32(ebp-0x48u,0)=ecx;
eax=esi;
M32(ebp-0x7cu,0)=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edx=edx+eax;
eax=0;
edx=edx&0xfffffffcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f261c;}
L22f25fe:;

L22f2600:;
x0=S_shufps(x0,x0,0);
MV(ecx+eax*4,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f261c;}
L22f260f:;
x0=v_d(M32(ebp-0x90u,0));
ecx=M32(ebp-0x48u,0);
goto L22f2600;
L22f261c:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x88u);
CP(0x22f2628)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(ecx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f26b1;}
L22f2639:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f26b1;}
L22f263f:;
eax=M32(ebx,8);
esi=M32(eax,0);
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f26b1;}
L22f264a:;
esp=esp-0x8u;
ecx=(ebp-0xc8u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x22f265f)g_esp=esp;eax=f_a59980(ecx,0);esp+=24;ecx=RG(ecx);
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x7u;
eax=M32(eax,0);
edx=M32(eax,4);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2679;}
L22f2676:;
edx=M32(esi,4);
L22f2679:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f800000u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x22f26a3)g_esp=esp;eax=f_22f41d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x28u;
ecx=(ebp-0xc8u);
CP(0x22f26b1)g_esp=esp;eax=f_a56d20(ecx,edx);esp+=4;edx=RG(edx);
L22f26b1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L22f26c4:;
ecx=(ebp-0x4cu);
CP(0x22f26cc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x22f26da)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22f26da);
}
u32 f_22f26e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f26e0:;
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
esp=esp-0xa8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;
eax=M32(eax,0);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,20);
x0=v_d(M32(edx,16));
M32(ebp-0x50u,0)=eax;
eax=M32(edx,44);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f276b;}
L22f274c:;
M32(ebp-0x28u,0)=ecx;
edx=0;
ecx=(ebp-0x28u);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x5cu);
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x30u,0)=ecx;
ecx=(ebp-0x20u);
M32(ebp-0x2cu,0)=ecx;
goto L22f27d6;
L22f276b:;
ecx=eax;
CP(0x22f2772)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=(ebp-0x28u);
eax=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x5cu);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x11u);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x30u,0)=ecx;
edx=edx+eax;
M32(ebp-0x20u,0)=esi;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x20u);
M32(ebp-0x2cu,0)=ecx;
edx=edx&0xfffffffcu;
ecx=0;
M32(ebp-0x28u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f27d6;}
L22f27aa:;
M32(ebp-0x18u,0)=eax;

L22f27b0:;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(ebp-0x58u,0));
x0=S_shufps(x0,x0,0);
x1=MV(eax+ecx*4,0);
x1=S_mulps(x1,x0);
MV(esi+ecx*4,0)=x1;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f27d3;}
L22f27ce:;
esi=M32(ebp-0x28u,0);
goto L22f27b0;
L22f27d3:;
eax=M32(ebp-0x18u,0);
L22f27d6:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0x22f27df)g_esp=esp;eax=f_22f8860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,8);
esi=0;
esp=esp+0x4u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f2907;}
L22f27f5:;
eax=(ebp-0x34u);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0xb8u);
M32(ebp-0x60u,0)=eax;
L22f2810:;
eax=M32(ebp-0x40u,0);
ecx=M32(edi,48);
ecx=ecx*esi;
x1=v_d(M32(eax+esi*4,0));
eax=M32(edi,0);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x54u,0)=x1[0];
edx=(eax+ecx*4);
eax=M32(ebp-0x3cu,0);
M32(ebp-0xb8u,0)=edx;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,48);
edi=M32(eax,4);
esi=edi;
M32(ebp-0xb4u,0)=edi;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
x0=MV(eax,0);
MV(ebp-0xacu,0)=x0;
x0=MV(eax,16);
MV(ebp-0x9cu,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=eax;
MV(ebp-0x8cu,0)=x0;
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f288d;}
L22f2880:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x3u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L22f288d:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22f289a;}
L22f2897:;
eax=eax+0x3u;
L22f289a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*4);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x6cu);
M32(ebp-0x44u,0)=eax;
CP(0x22f28ae)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f28e8;}
L22f28b8:;

L22f28c0:;
eax=M32(ebp-0x4cu,0);
x0=v_d(M32(ebp-0x54u,0));
ecx=M32(ebp-0x34u,0);
x0=S_shufps(x0,x0,0);
x1=MV(eax+esi*4,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+esi*4,0);
x0=S_subps(x0,x1);
MV(ecx+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f28c0;}
L22f28e8:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x6cu);
CP(0x22f28f1)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
esp=esp+0x4u;
edi=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2810;}
L22f2907:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2919;}
L22f290e:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f2916)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f2919:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f2930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f2930:;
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
esp=esp-0xa8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;
eax=M32(eax,0);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,20);
x0=v_d(M32(edx,16));
M32(ebp-0x50u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x48u,0)=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f29b8;}
L22f2999:;
M32(ebp-0x28u,0)=ecx;
edx=0;
ecx=(ebp-0x28u);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x5cu);
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x30u,0)=ecx;
ecx=(ebp-0x20u);
M32(ebp-0x2cu,0)=ecx;
goto L22f2a26;
L22f29b8:;
ecx=eax;
CP(0x22f29bf)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=(ebp-0x28u);
eax=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x5cu);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x11u);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x30u,0)=ecx;
edx=edx+eax;
M32(ebp-0x20u,0)=esi;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x20u);
M32(ebp-0x2cu,0)=ecx;
edx=edx&0xfffffffcu;
ecx=0;
M32(ebp-0x28u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f2a26;}
L22f29f7:;
M32(ebp-0x18u,0)=eax;

L22f2a00:;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(ebp-0x58u,0));
x0=S_shufps(x0,x0,0);
x1=MV(eax+ecx*4,0);
x1=S_mulps(x1,x0);
MV(esi+ecx*4,0)=x1;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2a23;}
L22f2a1e:;
esi=M32(ebp-0x28u,0);
goto L22f2a00;
L22f2a23:;
eax=M32(ebp-0x18u,0);
L22f2a26:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0x22f2a2f)g_esp=esp;eax=f_22f8860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,8);
esi=0;
esp=esp+0x4u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f2b57;}
L22f2a45:;
eax=(ebp-0x34u);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0xb8u);
M32(ebp-0x60u,0)=eax;
L22f2a60:;
eax=M32(ebp-0x40u,0);
ecx=M32(edi,48);
ecx=ecx*esi;
x1=v_d(M32(eax+esi*4,0));
eax=M32(edi,0);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x54u,0)=x1[0];
edx=(eax+ecx*4);
eax=M32(ebp-0x3cu,0);
M32(ebp-0xb8u,0)=edx;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,48);
edi=M32(eax,4);
esi=edi;
M32(ebp-0xb4u,0)=edi;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
x0=MV(eax,0);
MV(ebp-0xacu,0)=x0;
x0=MV(eax,16);
MV(ebp-0x9cu,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=eax;
MV(ebp-0x8cu,0)=x0;
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f2add;}
L22f2ad0:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x3u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L22f2add:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22f2aea;}
L22f2ae7:;
eax=eax+0x3u;
L22f2aea:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*4);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x6cu);
M32(ebp-0x44u,0)=eax;
CP(0x22f2afe)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2b38;}
L22f2b08:;

L22f2b10:;
eax=M32(ebp-0x4cu,0);
x0=v_d(M32(ebp-0x54u,0));
ecx=M32(ebp-0x34u,0);
x0=S_shufps(x0,x0,0);
x1=MV(eax+esi*4,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+esi*4,0);
x0=S_subps(x0,x1);
MV(ecx+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2b10;}
L22f2b38:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x6cu);
CP(0x22f2b41)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
esp=esp+0x4u;
edi=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2a60;}
L22f2b57:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2b69;}
L22f2b5e:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f2b66)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f2b69:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f2b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f2b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=esi;
esp-=4;M32(esp,0)=edi;
eax=eax-edx;
edi=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2cc2;}
L22f2b9f:;
x1=MV(0x399a9d0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22f2c49;}
L22f2baf:;
eax=M32(edi,4);
edi=M32(eax,4);
eax=ecx;
ecx=(esi-0x1u);
eax=M32(eax,0);
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
ecx=(eax+ecx*4);
M32(ebp,8)=ecx;
ecx=(eax+edx*4);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f2bdc;}
L22f2bd4:;
eax=(edi+edx*4);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22f2c46;}
L22f2bdc:;
eax=M32(ebp-0x8u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f2beb;}
L22f2be6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f2beb:;
ecx=esi;
ecx=ecx-eax;
eax=(edx*4+32);
M32(ebp,8)=ecx;
ecx=M32(ebp-0xcu,0);

L22f2c00:;
x0=MV(eax+edi-0x20u,0);
edx=edx+0x10u;
eax=(eax+64);
x0=S_xorps(x0,x1);
MV(eax+ecx-0x60u,0)=x0;
x0=MV(eax+edi-0x50u,0);
x0=S_xorps(x0,x1);
MV(eax+ecx-0x50u,0)=x0;
x0=MV(eax+edi-0x40u,0);
x0=S_xorps(x0,x1);
MV(eax+ecx-0x40u,0)=x0;
x0=MV(eax+edi-0x30u,0);
x0=S_xorps(x0,x1);
MV(eax+ecx-0x30u,0)=x0;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2c00;}
L22f2c3f:;
M32(ebp,8)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2cc2;}
L22f2c46:;
edi=M32(ebp-0x4u,0);
L22f2c49:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
ecx=M32(eax,4);
eax=M32(edi,0);
eax=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L22f2cb0;}
L22f2c5c:;
edi=(esi-0x3u);

L22f2c60:;
x0=v_d(M32(ecx+edx*4,0));
x0=S_xorps(x0,x1);
M32(eax+edx*4,0)=x0[0];
x0=v_d(M32(ecx+edx*4,4));
x0=S_xorps(x0,x1);
M32(eax+edx*4,4)=x0[0];
x0=v_d(M32(ecx+edx*4,8));
x0=S_xorps(x0,x1);
M32(eax+edx*4,8)=x0[0];
x0=v_d(M32(ecx+edx*4,12));
x0=S_xorps(x0,x1);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2c60;}
L22f2ca1:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2cc2;}
L22f2ca5:;

L22f2cb0:;
x0=v_d(M32(ecx+edx*4,0));
x0=S_xorps(x0,x1);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2cb0;}
L22f2cc2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f2cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f2cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=eax;
ecx=M32(edx,8);
eax=M32(edx,24);
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2cf5;}
L22f2cf0:;
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f2d16;}
L22f2cf5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2d09;}
L22f2cf9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2d09;}
L22f2cfd:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f2d03);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22f2d44;}
L22f2d09:;
esp-=4;M32(esp,0)=esi;
esi=esi*ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x22f2d16)g_esp=esp;eax=f_a559e0(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L22f2d16:;
eax=M32(edi,0);
ecx=(ebp-0x24u);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x8u);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
CP(0x22f2d3e)g_esp=esp;eax=f_22f3e80(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f2d44:;
CP(0x22f2d49)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f2d49);
}
u32 f_22f2d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f2d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=eax;
ecx=M32(edx,4);
eax=M32(edx,24);
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2d75;}
L22f2d70:;
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f2d96;}
L22f2d75:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2d89;}
L22f2d79:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f2d89;}
L22f2d7d:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f2d83);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22f2dc4;}
L22f2d89:;
esp-=4;M32(esp,0)=esi;
esi=esi*ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x22f2d96)g_esp=esp;eax=f_a559e0(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L22f2d96:;
eax=M32(edi,0);
ecx=(ebp-0x24u);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x8u);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
CP(0x22f2dbe)g_esp=esp;eax=f_22f3cf0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f2dc4:;
CP(0x22f2dc9)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f2dc9);
}
u32 f_22f2dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f2dd0:;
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
edx=edx&0x3u;
M32(ebp-0x8u,0)=edi;
esi=(edx+eax);
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
edx=(eax*8);
M32(ebp-0x4u,0)=edx;
{u32 b=0xfffffffcu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L22f2f1e;}
L22f2e21:;
x1=MV(ecx,0);
x1=S_mulps(x1,x1);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2e8a;}
L22f2e2c:;
x2=MV(ecx,16);
x2=S_mulps(x2,x2);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2e76;}
L22f2e38:;
eax=M32(ebp-0x4u,0);
edx=(ecx+32);
eax=eax+0xfffffff7u;
edi=(ecx+48);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L22f2e50:;
x0=MV(edx,0);
edx=edx+0x20u;
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi,0);
edi=edi+0x20u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2e50;}
L22f2e6d:;
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
L22f2e76:;
x1=S_addps(x1,x2);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2e8a;}
L22f2e7d:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+ecx,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
L22f2e8a:;
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,1);
x4=S_addss(x4,x0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2fa4;}
L22f2ea6:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2f00;}
L22f2eaf:;
eax=(edi-0x3u);
L22f2eb2:;
x3=v_d(M32(ecx+esi*4,0));
x0=v_d(M32(ecx+esi*4,4));
x1=v_d(M32(ecx+esi*4,8));
x2=v_d(M32(ecx+esi*4,12));
esi=esi+0x4u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2eb2;}
L22f2ef0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2fa4;}
L22f2ef8:;

L22f2f00:;
x0=v_d(M32(ecx+esi*4,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2f00;}
L22f2f12:;
x0=x4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L22f2f1e:;
x4=v_d(M32(ecx,0));
edx=0x1u;
x4=S_mulss(x4,x4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2fa4;}
L22f2f2f:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f2f82;}
L22f2f34:;
eax=(edi-0x3u);

L22f2f40:;
x3=v_d(M32(ecx+edx*4,0));
x0=v_d(M32(ecx+edx*4,4));
x1=v_d(M32(ecx+edx*4,8));
x2=v_d(M32(ecx+edx*4,12));
edx=edx+0x4u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f2f40;}
L22f2f7e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f2fa4;}
L22f2f82:;
eax=(ecx+edx*4);
edi=edi-edx;

L22f2f90:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f2f90;}
L22f2fa4:;
edi=M32(esp,0);esp+=4;
x0=x4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_22f2fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22f2fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22f2fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f2fd0:;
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
edi=M32(ebp,40);
ebx=ecx;
esi=edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
edx=M32(edi,16);
if(((i32)fa<(i32)fb)){ebx=M32(edi,8);}
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ebx;
if(((i32)fa<(i32)fb)){ecx=M32(edi,12);}
M32(ebp-0x24u,0)=ecx;
ebx=ebx*edx;
ecx=ecx*edx;
M32(ebp-0x20u,0)=edx;
M32(ebp,40)=ecx;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f32c7;}
L22f302c:;
edx=M32(edi,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f3079;}
L22f3035:;
eax=(ebx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f3054;}
L22f3043:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f3073;
L22f3054:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f305d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f32cc;}
L22f3068:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f3073:;
ecx=M32(ebp,40);
M32(ebp-0x14u,0)=edx;
L22f3079:;
eax=0;
M32(ebp-0x7cu,0)=ebx;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x50u,0)=eax;
M32(ebp-0x80u,0)=eax;
eax=(ebx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x78u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f32d1;}
L22f30ac:;
eax=M32(edi,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f30fa;}
L22f30b6:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f30d5;}
L22f30c4:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
eax=(esp+15);
eax=eax&0xfffffff0u;
goto L22f30f4;
L22f30d5:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f30de)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f32d6;}
L22f30eb:;
eax=eax&0xfffffff0u;
eax=eax+0x10u;
M32(eax-0x4u,0)=ecx;
L22f30f4:;
ecx=M32(ebp,40);
M32(ebp-0x18u,0)=eax;
L22f30fa:;
edx=0;
M32(ebp-0x70u,0)=ecx;
{u32 a=M32(edi,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x74u,0)=edx;
M8(ebp-0x6cu,0)=((fa>fb)?1:0);
ecx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x3cu,0);
edi=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f313a;}
L22f312c:;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f313a;}
L22f3131:;
M8(ebp,43)=0x1u;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f313e;}
L22f313a:;
M8(ebp,43)=0x0u;
L22f313e:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f3283;}
L22f314b:;
esi=M32(ebp-0x14u,0);

L22f3150:;
edx=(eax+ebx);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
ebx=edx;
if(((i32)fa<(i32)fb)){ebx=ecx;}
edx=0;
ebx=ebx-eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f326f;}
L22f316f:;
ecx=M32(ebp,16);
eax=eax*ecx;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x40u,0)=eax;

L22f3180:;
eax=M32(ebp-0x20u,0);
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
ecx=eax;
eax=M32(ebp-0x40u,0);
if(((i32)fa<(i32)fb)){ecx=edi;}
eax=eax+edx;
ecx=ecx-edx;
esp=esp-0x8u;
edx=M32(ebp,12);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=(edx+eax*4);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x22f31b1)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x2cu,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f325b;}
L22f31be:;

L22f31c0:;
ebx=M32(ebp-0x24u,0);
ebx=ebx+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi-edi;
{u8 a=M8(ebp,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f31db;}
L22f31d4:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f3208;}
L22f31db:;
ecx=M32(ebp,24);
eax=edi;
edx=M32(ebp,20);
esp=esp-0x8u;
eax=eax*ecx;
M32(ebp-0x5cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x34u,0);
eax=(edx+eax*4);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f3205)g_esp=esp;eax=f_a5a180(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x1cu,0);
L22f3208:;
ecx=M32(ebp,32);
x0=v_d(M32(ebp,36));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edi=edi*ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0xdu);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=edi+eax;
eax=M32(ebp,28);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*4);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x22f3248)g_esp=esp;eax=f_a58090(0,0);esp+=48;
eax=M32(ebp-0x2cu,0);
edi=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f31c0;}
L22f3255:;
ebx=M32(ebp-0x30u,0);
esi=M32(ebp-0x14u,0);
L22f325b:;
edx=M32(ebp-0x44u,0);
edi=M32(ebp,8);
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3180;}
L22f326c:;
ecx=M32(ebp-0x38u,0);
L22f326f:;
eax=M32(ebp-0x48u,0);
ebx=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3150;}
L22f3280:;
edx=M32(ebp-0x4cu,0);
L22f3283:;
{u8 a=M8(ebp-0x6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f3298;}
L22f3289:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f3298;}
L22f328d:;
{u32 t=M32(edx-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f3295)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f3298:;
{u8 a=M8(ebp-0x78u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f32b0;}
L22f329e:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f32b0;}
L22f32a5:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f32ad)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f32b0:;
esp=(ebp-0x8cu);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f32c7:;
CP(0x22f32cc)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f32cc);
L22f32cc:;
CP(0x22f32d1)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f32d1);
L22f32d1:;
CP(0x22f32d6)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f32d6);
L22f32d6:;
CP(0x22f32db)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f32db);
}
u32 f_22f32e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f32e0:;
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
esp=esp-0xa8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;
eax=M32(eax,0);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,20);
x0=v_d(M32(edx,16));
M32(ebp-0x50u,0)=eax;
eax=M32(edx,68);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f336b;}
L22f334c:;
M32(ebp-0x28u,0)=ecx;
edx=0;
ecx=(ebp-0x28u);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x5cu);
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x11u);
M32(ebp-0x30u,0)=ecx;
ecx=(ebp-0x20u);
M32(ebp-0x2cu,0)=ecx;
goto L22f33d6;
L22f336b:;
ecx=eax;
CP(0x22f3372)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=(ebp-0x28u);
eax=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x5cu);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x11u);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x30u,0)=ecx;
edx=edx+eax;
M32(ebp-0x20u,0)=esi;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x20u);
M32(ebp-0x2cu,0)=ecx;
edx=edx&0xfffffffcu;
ecx=0;
M32(ebp-0x28u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f33d6;}
L22f33aa:;
M32(ebp-0x18u,0)=eax;

L22f33b0:;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(ebp-0x58u,0));
x0=S_shufps(x0,x0,0);
x1=MV(eax+ecx*4,0);
x1=S_mulps(x1,x0);
MV(esi+ecx*4,0)=x1;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f33d3;}
L22f33ce:;
esi=M32(ebp-0x28u,0);
goto L22f33b0;
L22f33d3:;
eax=M32(ebp-0x18u,0);
L22f33d6:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0x22f33df)g_esp=esp;eax=f_22f8860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,8);
esi=0;
esp=esp+0x4u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f3507;}
L22f33f5:;
eax=(ebp-0x34u);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0xb8u);
M32(ebp-0x60u,0)=eax;
L22f3410:;
eax=M32(ebp-0x40u,0);
ecx=M32(edi,48);
ecx=ecx*esi;
x1=v_d(M32(eax+esi*4,0));
eax=M32(edi,0);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x54u,0)=x1[0];
edx=(eax+ecx*4);
eax=M32(ebp-0x3cu,0);
M32(ebp-0xb8u,0)=edx;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,48);
edi=M32(eax,4);
esi=edi;
M32(ebp-0xb4u,0)=edi;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
x0=MV(eax,0);
MV(ebp-0xacu,0)=x0;
x0=MV(eax,16);
MV(ebp-0x9cu,0)=x0;
x0=MV(eax,32);
eax=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=eax;
MV(ebp-0x8cu,0)=x0;
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f348d;}
L22f3480:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x3u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L22f348d:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22f349a;}
L22f3497:;
eax=eax+0x3u;
L22f349a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*4);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x6cu);
M32(ebp-0x44u,0)=eax;
CP(0x22f34ae)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f34e8;}
L22f34b8:;

L22f34c0:;
eax=M32(ebp-0x4cu,0);
x0=v_d(M32(ebp-0x54u,0));
ecx=M32(ebp-0x34u,0);
x0=S_shufps(x0,x0,0);
x1=MV(eax+esi*4,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+esi*4,0);
x0=S_subps(x0,x1);
MV(ecx+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f34c0;}
L22f34e8:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x6cu);
CP(0x22f34f1)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
esp=esp+0x4u;
edi=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3410;}
L22f3507:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f3519;}
L22f350e:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f3516)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f3519:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f3530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22f3530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3608;}
L22f354a:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
edi=M32(ecx,4);
if(((i32)fa<(i32)fb)){goto L22f360e;}
L22f3560:;
eax=M32(eax,0);
edx=(ebx+3);
M32(ebp-0x8u,0)=eax;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x8u,0);
eax=(eax+ebx*4);
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x4u;
ebx=ebx-esi;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(esi+ebx*4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);

L22f3590:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
edx=(edx+16);
x0=S_divss(x0,v_d(M32(ecx,12)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_divss(x0,v_d(M32(ecx,12)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_divss(x0,v_d(M32(ecx,12)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_divss(x0,v_d(M32(ecx,12)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f3590;}
L22f35d8:;
ebx=M32(ebp-0x4u,0);
edi=M32(ecx,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3607;}
L22f35e2:;
edx=M32(ebp-0x8u,0);
L22f35e5:;
edi=edi-edx;
eax=(edx+ebx*4);
esi=esi-ebx;

L22f35f0:;
x0=v_d(M32(eax+edi,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(ecx,12)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f35f0;}
L22f3607:;
edi=M32(esp,0);esp+=4;
L22f3608:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f360e:;
edx=M32(eax,0);
goto L22f35e5;
}
u32 f_22f3620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f3620:;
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
if(((i32)fa>=(i32)fb)){goto L22f3774;}
L22f363d:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22f36f0;}
L22f3646:;
eax=M32(edi,0);
edi=M32(eax,0);
eax=ecx;
eax=M32(eax,4);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
ecx=(eax+edx*4);
eax=(eax+esi*4);
M32(ebp,8)=ecx;
ecx=(edi+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f3672;}
L22f3667:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22f36ed;}
L22f3672:;
{u32 b=0x8000000fu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L22f367f;}
L22f367a:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffff0u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L22f367f:;
ecx=M32(ebp-0x8u,0);
eax=esi;
eax=eax-ebx;
M32(ebp,8)=eax;
eax=(edx*4+32);
ebx=M32(ebp,8);
L22f3693:;
x0=MV(eax+edi-0x20u,0);
edx=edx+0x10u;
x1=MV(eax+ecx-0x20u,0);
x1=S_addps(x1,x0);
MV(eax+edi-0x20u,0)=x1;
x0=MV(eax+edi-0x10u,0);
x1=MV(eax+ecx-0x10u,0);
x1=S_addps(x1,x0);
MV(eax+edi-0x10u,0)=x1;
x0=MV(eax+edi,0);
x1=MV(eax+ecx,0);
x1=S_addps(x1,x0);
MV(eax+edi,0)=x1;
x0=MV(eax+edi,16);
x1=MV(eax+ecx,16);
x1=S_addps(x1,x0);
MV(eax+edi,16)=x1;
eax=eax+0x40u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3693;}
L22f36e2:;
M32(ebp,8)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3774;}
L22f36ed:;
edi=M32(ebp-0x4u,0);
L22f36f0:;
eax=M32(edi,0);
ecx=M32(eax,0);
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
eax=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L22f3760;}
L22f3702:;
edi=(esi-0x3u);

L22f3710:;
x0=v_d(M32(eax+edx*4,0));
x0=S_addss(x0,v_d(M32(ecx+edx*4,0)));
M32(ecx+edx*4,0)=x0[0];
x0=v_d(M32(eax+edx*4,4));
x0=S_addss(x0,v_d(M32(ecx+edx*4,4)));
M32(ecx+edx*4,4)=x0[0];
x0=v_d(M32(eax+edx*4,8));
x0=S_addss(x0,v_d(M32(ecx+edx*4,8)));
M32(ecx+edx*4,8)=x0[0];
x0=v_d(M32(eax+edx*4,12));
x0=S_addss(x0,v_d(M32(ecx+edx*4,12)));
M32(ecx+edx*4,12)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3710;}
L22f375c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3774;}
L22f3760:;
x0=v_d(M32(eax+edx*4,0));
x0=S_addss(x0,v_d(M32(ecx+edx*4,0)));
M32(ecx+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3760;}
L22f3774:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f3780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f3780:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(ebp-0xcu);
ecx=M32(ebx,8);
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=edx;
edx=(ebp-0x14u);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=edx;
edx=(ebp-0x1u);
eax=M32(ecx,4);
esi=M32(ecx,0);
ecx=M32(ecx,8);
ecx=ecx*eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0xcu,0)=esi;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edx=edx+eax;
eax=0;
edx=edx&0xfffffffcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f37f9;}
L22f37df:;

L22f37e0:;
x0=S_shufps(x0,x0,0);
MV(esi+eax*4,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f37f9;}
L22f37ef:;
x0=v_d(M32(ebp-0x14u,0));
esi=M32(ebp-0xcu,0);
goto L22f37e0;
L22f37f9:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0x22f3802)g_esp=esp;eax=f_22f5cd0(ecx,edx);esp+=4;edx=RG(edx);
esi=0;
esp=esp+0x4u;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f382d;}
L22f380c:;

L22f3810:;
eax=M32(ebx,8);
ecx=M32(eax,4);
edx=M32(eax,0);
eax=M32(edi,0);
ecx=ecx*esi;
ecx=ecx+M32(eax+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,0)=0x3f800000u;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3810;}
L22f382d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22f3840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f3840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,16)=ecx;
M32(esp,28)=edi;
L22f385a:;
eax=0x4u;
M32(esp,20)=eax;
L22f3863:;
M32(esp,60)=eax;
eax=M32(ebp,20);
eax=eax-edi;
M32(esp,40)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22f3871);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esp,40);
eax=eax-edx;
eax=eax+edi;
M32(esp,40)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,20);
if(((i32)fa>=(i32)fb)){goto L22f3bd0;}
L22f388d:;

L22f3890:;
edi=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f39e1;}
L22f389b:;
eax=M32(ebp,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
eax=eax&0xfffffffcu;
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,20);
if(((i32)fr<=0)){goto L22f39e1;}
L22f38b7:;
edx=(eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(ebp,8);
M32(esp,52)=edx;
eax=(eax+ecx*4);
M32(esp,36)=eax;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*edx;
ecx=ecx+eax;
M32(esp,16)=ecx;
L22f38e5:;
eax=M32(esp,28);
eax=eax+0x2u;
M32(esp,24)=eax;
eax=M32(esp,36);
M32(esp,32)=eax;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
eax=M32(esp,24);

L22f3910:;
ecx=M32(esi,4);
eax=eax+0xfffffffeu;
edx=M32(esi,0);
eax=eax*ecx;
eax=eax+edi;
x4=MV(edx+eax*4,0);
eax=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
x2=x4;
eax=eax+edi;
x1=MV(edx+eax*4,0);
eax=ecx;
eax=eax*M32(esp,24);
x2=S_shufps(x2,x1,68);
x4=S_shufps(x4,x1,238);
eax=eax+edi;
x3=MV(edx+eax*4,0);
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
x1=x3;
ecx=M32(esp,32);
eax=eax+edi;
x0=MV(edx+eax*4,0);
eax=(esp+64);
edx=0x4u;
x1=S_shufps(x1,x0,68);
x3=S_shufps(x3,x0,238);
x0=x2;
x0=S_shufps(x0,x1,136);
MV(esp,64)=x0;
x0=x4;
x2=S_shufps(x2,x1,221);
x0=S_shufps(x0,x3,136);
x4=S_shufps(x4,x3,221);
MV(esp,80)=x2;
MV(esp,96)=x0;
MV(esp,112)=x4;
L22f3997:;
x0=MV(eax,0);
eax=(eax+16);
MV(ecx,0)=x0;
ecx=ecx+M32(esp,52);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f3997;}
L22f39a9:;
eax=M32(esp,24);
{u32 t=(esp+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x4u;
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa!=fb)){goto L22f3910;}
L22f39c4:;
eax=M32(esp,56);
edi=edi+0x4u;
{u32 t=(esp+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f38e5;}
L22f39d9:;
ecx=M32(esp,16);
eax=M32(esp,20);
L22f39e1:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3bbc;}
L22f39ea:;
edx=eax;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L22f39f9;}
L22f39f4:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L22f39f9:;
M32(esp,56)=edx;
edx=(eax-0x3u);
M32(esp,36)=edx;
L22f3a04:;
edx=0;
{u32 a=M32(esp,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f3ab0;}
L22f3a10:;
eax=M32(esp,28);
eax=eax+0x2u;
M32(esp,24)=eax;
eax=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(esp,24);
L22f3a33:;
ecx=M32(esi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(esi,0);
eax=eax*ecx;
eax=eax+edi;
x2=v_d(M32(edx+eax*4,0));
eax=ecx;
eax=eax*M32(esp,24);
eax=eax+edi;
x1=v_d(M32(edx+eax*4,0));
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax+edi;
x0=v_d(M32(edx+eax*4,0));
eax=M32(esp,24);
eax=eax+0xfffffffeu;
eax=eax*ecx;
ecx=M32(esp,16);
eax=eax+edi;
eax=M32(edx+eax*4,0);
edx=M32(ebp,8);
M32(edx+ecx*4,0)=eax;
eax=M32(esp,24);
M32(edx+ecx*4,4)=x2[0];
eax=eax+0x4u;
M32(edx+ecx*4,8)=x1[0];
M32(edx+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
{u32 t=(esp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=ecx;
M32(esp,24)=eax;
if((fa!=fb)){goto L22f3a33;}
L22f3aa4:;
edx=M32(esp,32);
eax=M32(esp,20);
M32(esp,16)=ecx;
L22f3ab0:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f3bb2;}
L22f3abb:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3bb2;}
L22f3ac3:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3b80;}
L22f3ace:;
eax=M32(esp,28);
eax=eax+0x2u;
eax=eax+edx;
M32(esp,52)=eax;
eax=M32(ebp,8);
eax=(eax+ecx*4);
eax=eax+0x8u;
M32(esp,24)=eax;
eax=M32(esp,36);
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=eax;
edx=(edx+eax*4);
ecx=(ecx+eax*4);
M32(esp,32)=edx;
edx=M32(esp,52);
M32(esp,16)=ecx;

L22f3b10:;
eax=M32(esi,0);
ecx=(edx-0x2u);
ecx=ecx*M32(esi,4);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,24);
M32(ecx-0x8u,0)=eax;
ecx=(edx-0x1u);
ecx=ecx*M32(esi,4);
eax=M32(esi,0);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,24);
M32(ecx-0x4u,0)=eax;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,24);
M32(ecx,0)=eax;
ecx=(edx+1);
ecx=ecx*M32(esi,4);
edx=edx+0x4u;
eax=M32(esi,0);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,24);
M32(ecx,4)=eax;
ecx=ecx+0x10u;
{u32 t=(esp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,24)=ecx;
if((fa!=fb)){goto L22f3b10;}
L22f3b73:;
edx=M32(esp,32);
eax=M32(esp,20);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3bae;}
L22f3b7f:;

L22f3b80:;
ecx=M32(esp,28);
eax=M32(esi,0);
ecx=ecx+edx;
ecx=ecx*M32(esi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp,8);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,16);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,20);
esi=M32(ebp,12);
M32(esp,16)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3b80;}
L22f3bac:;
goto L22f3bb2;
L22f3bae:;
ecx=M32(esp,16);
L22f3bb2:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3a04;}
L22f3bbc:;
edi=M32(esp,28);
edi=edi+eax;
M32(esp,28)=edi;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3890;}
L22f3bd0:;
eax=eax-0x4u;
M32(esp,20)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3be7;}
L22f3bdc:;
{u32 a=M32(esp,60),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f385a;}
L22f3be7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22f3863;}
L22f3bef:;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3ce7;}
L22f3bf8:;

L22f3c00:;
eax=0;
{u32 a=M32(ebp,16),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
if(((i32)fa<(i32)fb)){goto L22f3ca2;}
L22f3c10:;
eax=M32(ebp,8);
edx=M32(esp,24);
eax=eax+0x8u;
eax=(eax+ecx*4);
M32(esp,28)=eax;
eax=M32(ebp,16);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+eax*4);
ecx=ecx+0x4u;
M32(esp,16)=ecx;
L22f3c34:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,28);
M32(ecx-0x8u,0)=eax;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
eax=M32(eax+ecx*4,4);
ecx=M32(esp,28);
M32(ecx-0x4u,0)=eax;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
eax=M32(eax+ecx*4,8);
ecx=M32(esp,28);
M32(ecx,0)=eax;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edi;
ecx=ecx+edx;
edx=edx+0x4u;
eax=M32(eax+ecx*4,12);
ecx=M32(esp,28);
M32(ecx,4)=eax;
ecx=ecx+0x10u;
M32(esp,28)=ecx;
ecx=M32(ebp,16);
eax=(ecx-0x3u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3c34;}
L22f3c9a:;
M32(esp,24)=edx;
eax=edx;
goto L22f3ca5;
L22f3ca2:;
ecx=M32(ebp,16);
L22f3ca5:;
edx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3cd9;}
L22f3cac:;

L22f3cb0:;
ecx=M32(esi,4);
ecx=ecx*edi;
ecx=ecx+eax;
eax=M32(esi,0);
eax=M32(eax+ecx*4,0);
ecx=M32(esp,16);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=ecx;
M32(esp,24)=eax;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3cb0;}
L22f3cd7:;
goto L22f3cdd;
L22f3cd9:;
ecx=M32(esp,16);
L22f3cdd:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3c00;}
L22f3ce7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
}
u32 f_22f3cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22f3cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f3e5b;}
L22f3d0f:;
edx=0;
esp-=4;M32(esp,0)=ebx;
L22f3d12:;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=M32(esi,4);}
ebx=0;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3e61;}
L22f3d27:;
eax=M32(ecx,4);
edx=edx+0xfffffffdu;
ecx=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
L22f3d38:;
esi=M32(eax,8);
edx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
esi=esi+ebx;
edx=edx+ebx;
eax=M32(eax+esi*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
esi=M32(eax,8);
edx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
esi=esi+ebx;
edx=edx+ebx;
eax=M32(eax+esi*4,4);
M32(ecx+edx*4,4)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
esi=M32(eax,8);
edx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
esi=esi+ebx;
edx=edx+ebx;
eax=M32(eax+esi*4,8);
M32(ecx+edx*4,8)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
esi=M32(eax,8);
edx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
esi=esi+ebx;
edx=edx+ebx;
ebx=ebx+0x4u;
eax=M32(eax+esi*4,12);
M32(ecx+edx*4,12)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3d38;}
L22f3dca:;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3df6;}
L22f3dcf:;

L22f3dd0:;
esi=M32(eax,8);
edx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
esi=esi+ebx;
edx=edx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(eax+esi*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3dd0;}
L22f3df6:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
L22f3dfc:;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3e48;}
L22f3e01:;
eax=M32(ecx,4);
edi=ebx;
ecx=M32(ecx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(eax,8);
edx=M32(ecx,4);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
edi=M32(ebp-0x18u,0);
eax=M32(eax+esi*4,0);
esi=M32(ebp-0x10u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3e48;}
L22f3e2c:;
edx=M32(ebp-0xcu,0);
edx=M32(edx,0);
L22f3e31:;
ecx=M32(edx,4);
eax=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(eax+ecx*4,0)=0x0u;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3e31;}
L22f3e48:;
ecx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edi;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3d12;}
L22f3e5a:;
ebx=M32(esp,0);esp+=4;
L22f3e5b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f3e61:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f3dfc;}
L22f3e65:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
goto L22f3dd0;
}
u32 f_22f3e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22f3e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(eax,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f3fc0;}
L22f3e9e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
L22f3ea2:;
eax=M32(eax,4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
ebx=0;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3f13;}
L22f3eb4:;
edx=M32(ecx,0);
eax=(esi-0x3u);
M32(ebp-0x10u,0)=eax;
esi=eax;

L22f3ec0:;
ecx=M32(edx,4);
eax=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+ebx;
M32(eax+ecx*4,0)=0x0u;
ecx=M32(edx,4);
eax=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+ebx;
M32(eax+ecx*4,4)=0x0u;
ecx=M32(edx,4);
eax=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+ebx;
M32(eax+ecx*4,8)=0x0u;
ecx=M32(edx,4);
eax=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+ebx;
ebx=ebx+0x4u;
M32(eax+ecx*4,12)=0x0u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3ec0;}
L22f3f0e:;
esi=M32(ebp-0x14u,0);
goto L22f3f32;
L22f3f13:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f3f39;}
L22f3f17:;
edx=M32(ecx,0);

L22f3f20:;
ecx=M32(edx,4);
eax=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(eax+ecx*4,0)=0x0u;
L22f3f32:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3f20;}
L22f3f36:;
ecx=M32(ebp-0x8u,0);
L22f3f39:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3fac;}
L22f3f41:;
eax=M32(ecx,4);
edi=ebx;
ecx=M32(ecx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(eax,8);
edx=M32(ecx,4);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ecx,0);
esi=esi*edi;
edx=edx*edi;
edi=M32(ebp-0xcu,0);
eax=M32(eax+esi*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f3fac;}
L22f3f6c:;
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;

L22f3f80:;
esi=M32(eax,8);
edx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
esi=esi*ebx;
edx=edx*edi;
esi=esi+edi;
edx=edx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(eax+esi*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L22f3f80;}
L22f3fa9:;
eax=M32(ebp-0x4u,0);
L22f3fac:;
ecx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=edi;
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f3ea2;}
L22f3fbe:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L22f3fc0:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f3fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f3fd0:;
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
edx=edx&0x3u;
M32(ebp-0x8u,0)=esi;
edi=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
edx=(eax*8);
M32(ebp-0x4u,0)=edx;
edx=M32(ecx,4);
{u32 b=0xfffffffcu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L22f4130;}
L22f4021:;
x2=MV(edx,0);
x2=S_mulps(x2,x2);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f408a;}
L22f402c:;
x1=MV(edx,16);
ecx=(eax*8);
x1=S_mulps(x1,x1);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f4076;}
L22f403f:;
eax=M32(ebp-0x4u,0);
ecx=(edx+32);
eax=eax+0xfffffff7u;
esi=(edx+48);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L22f4050:;
x0=MV(ecx,0);
ecx=ecx+0x20u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
x0=MV(esi,0);
esi=esi+0x20u;
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f4050;}
L22f406d:;
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
L22f4076:;
x2=S_addps(x2,x1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f408a;}
L22f407d:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+edx,0);
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
L22f408a:;
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,1);
x1=S_addss(x1,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f41b8;}
L22f40a6:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4106;}
L22f40af:;
eax=esi;
ecx=(edx+8);
eax=eax-edi;
ecx=(ecx+edi*4);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(edi+eax*4);
L22f40c3:;
x0=v_d(M32(ecx-0x8u,0));
x2=v_d(M32(ecx,0));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ecx-0x4u,0));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x0);
ecx=ecx+0x10u;
x1=S_addss(x1,x2);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f40c3;}
L22f40fe:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f41b8;}
L22f4106:;
eax=(edx+edi*4);
esi=esi-edi;

L22f4110:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f4110;}
L22f4124:;
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L22f4130:;
x1=v_d(M32(edx,0));
edi=0x1u;
x1=S_mulss(x1,x1);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f41b8;}
L22f4141:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f419f;}
L22f4146:;
ecx=(esi-0x5u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4+1);

L22f4160:;
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,4));
x1=S_mulss(x1,x1);
eax=eax+0x10u;
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f4160;}
L22f419b:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f41b8;}
L22f419f:;
eax=(edx+edi*4);
esi=esi-edi;
L22f41a4:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f41a4;}
L22f41b8:;
edi=M32(esp,0);esp+=4;
x0=x1;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_22f41d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f41d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710a85u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,40);
ebx=ecx;
esi=edx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
edx=M32(edi,16);
if(((i32)fa<(i32)fb)){ebx=M32(edi,8);}
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ebx;
if(((i32)fa<(i32)fb)){ecx=M32(edi,12);}
M32(ebp-0x24u,0)=ecx;
ebx=ebx*edx;
ecx=ecx*edx;
M32(ebp-0x20u,0)=edx;
M32(ebp,40)=ecx;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f44c1;}
L22f422c:;
edx=M32(edi,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f4279;}
L22f4235:;
eax=(ebx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f4254;}
L22f4243:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f4273;
L22f4254:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f425d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f44c6;}
L22f4268:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f4273:;
ecx=M32(ebp,40);
M32(ebp-0x14u,0)=edx;
L22f4279:;
eax=0;
M32(ebp-0x78u,0)=ebx;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x7cu,0)=eax;
eax=(ebx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x74u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f44cb;}
L22f42ac:;
eax=M32(edi,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f42fa;}
L22f42b6:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f42d5;}
L22f42c4:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
eax=(esp+15);
eax=eax&0xfffffff0u;
goto L22f42f4;
L22f42d5:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f42de)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f44d0;}
L22f42eb:;
eax=eax&0xfffffff0u;
eax=eax+0x10u;
M32(eax-0x4u,0)=ecx;
L22f42f4:;
ecx=M32(ebp,40);
M32(ebp-0x18u,0)=eax;
L22f42fa:;
ebx=0;
M32(ebp-0x6cu,0)=ecx;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=eax;}
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x70u,0)=ebx;
M8(ebp-0x68u,0)=((fa>fb)?1:0);
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f433a;}
L22f432c:;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f433a;}
L22f4331:;
M8(ebp,43)=0x1u;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f433e;}
L22f433a:;
M8(ebp,43)=0x0u;
L22f433e:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f447d;}
L22f434b:;
esi=M32(ebp-0x14u,0);

L22f4350:;
edi=edi+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=edi;
ebx=edi;
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=0;
ebx=ebx-edx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f4467;}
L22f436e:;
ecx=M32(ebp,16);
M32(ebp-0x50u,0)=ecx;
L22f4374:;
edi=M32(ebp-0x20u,0);
edi=edi+eax;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x40u,0)=edi;
if(((i32)fa<(i32)fb)){ecx=M32(ebp,8);}
esp=esp-0x8u;
ecx=ecx-eax;
eax=eax*M32(ebp,16);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
edx=M32(ebp,12);
eax=(edx+eax*4);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x22f43a8)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x2cu,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f4450;}
L22f43b5:;
ebx=M32(ebp-0x24u,0);
ebx=ebx+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebx;
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi-edi;
{u8 a=M8(ebp,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f43d0;}
L22f43c9:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f43fd;}
L22f43d0:;
ecx=M32(ebp,24);
esp=esp-0x8u;
eax=M32(ebp-0x34u,0);
edx=M32(ebp,20);
eax=eax*ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x58u,0)=ecx;
eax=eax+edi;
eax=(edx+eax*4);
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f43fa)g_esp=esp;eax=f_22f47b0(0,0);esp+=28;
eax=M32(ebp-0x1cu,0);
L22f43fd:;
ecx=M32(ebp,32);
x0=v_d(M32(ebp,36));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edi=edi*ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x60u,0)=ecx;
ecx=(ebp-0xdu);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=edi+eax;
eax=M32(ebp,28);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*4);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x22f443d)g_esp=esp;eax=f_a58090(0,0);esp+=48;
eax=M32(ebp-0x2cu,0);
edi=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f43b5;}
L22f444a:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x30u,0);
L22f4450:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp,8);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4374;}
L22f4464:;
edi=M32(ebp-0x44u,0);
L22f4467:;
eax=M32(ebp-0x38u,0);
edx=edi;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4350;}
L22f447a:;
ebx=M32(ebp-0x48u,0);
L22f447d:;
{u8 a=M8(ebp-0x68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f4492;}
L22f4483:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f4492;}
L22f4487:;
{u32 t=M32(ebx-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f448f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f4492:;
{u8 a=M8(ebp-0x74u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f44aa;}
L22f4498:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f44aa;}
L22f449f:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f44a7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f44aa:;
esp=(ebp-0x88u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22f44c1:;
CP(0x22f44c6)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f44c6);
L22f44c6:;
CP(0x22f44cb)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f44cb);
L22f44cb:;
CP(0x22f44d0)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f44d0);
L22f44d0:;
CP(0x22f44d5)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f44d5);
}
u32 f_22f44e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f44e0:;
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
esp-=4;M32(esp,0)=0x283d52du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,0));
edi=ecx;
ecx=M32(edx,4);
eax=M32(edx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(esi,8);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x3cu,0)=edx;
edx=(ebp-0x3cu);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
CP(0x22f4569)g_esp=esp;eax=f_a58ef0(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x28u,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f45ab)g_esp=esp;eax=f_22f4990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f45c0;}
L22f45b5:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f45bd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f45c0:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f45d2;}
L22f45c7:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f45cf)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f45d2:;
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
u32 f_22f45f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f45f0:;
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
CP(0x22f464e)g_esp=esp;eax=f_22f5080(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f4660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f4660:;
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
esp=esp-0x10u;
eax=M32(edx,0);
edx=M32(ecx,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,48);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,4);
M32(ebp-0x14u,0)=0x1u;
x0=v_d(M32(eax,0));
eax=M32(ebx,8);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x22f46cd)g_esp=esp;eax=f_22f51f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x14u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f46f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f46f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc8u;
x0=MV(ecx,0);
eax=M32(ecx,48);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x34u,0)=x0;
M32(ebp-0x4u,0)=eax;
x0=MV(ecx,16);
eax=M32(edx,8);
M32(ebp-0xc0u,0)=eax;
MV(ebp-0x24u,0)=x0;
eax=M32(edx,88);
x0=MV(ecx,32);
M32(ebp-0x70u,0)=eax;
ecx=(ebp-0x68u);
eax=M32(ebp,8);
MV(ebp-0x14u,0)=x0;
x0=v_d(M32(edx,12));
M32(ebp-0xbcu,0)=x0[0];
x0=MV(edx,16);
MV(ebp-0xb8u,0)=x0;
x0=MV(edx,32);
MV(ebp-0xa8u,0)=x0;
x0=MV(edx,48);
MV(ebp-0x98u,0)=x0;
x0=MV(edx,64);
MV(ebp-0x88u,0)=x0;
x0=v_q(M64(edx,80));
edx=(ebp-0xc8u);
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
CP(0x22f479d)g_esp=esp;eax=f_22f6b60(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f47b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f47b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=eax+edx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,12)=eax;
M32(esp,20)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f483d;}
L22f47d8:;
ecx=M32(ebp,16);

L22f47e0:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f482e;}
L22f47e6:;
eax=M32(ebp,8);
eax=(eax+edi*4);
edi=(edi+ecx*4);
M32(esp,16)=eax;
M32(esp,24)=edi;
edi=M32(ebp,16);

L22f4800:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+M32(esp,20);
x0=MV(eax+ecx*4,0);
eax=M32(esp,16);
MV(eax,0)=x0;
eax=eax+0x10u;
M32(esp,16)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4800;}
L22f4823:;
edi=M32(esp,24);
eax=M32(esp,12);
ecx=M32(ebp,16);
L22f482e:;
edx=M32(esp,20);
edx=edx+0x4u;
M32(esp,20)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f47e0;}
L22f483d:;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f493e;}
L22f4846:;
ecx=M32(ebp,16);

L22f4850:;
edx=0;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4907;}
L22f485b:;
eax=M32(ebp,8);
ecx=ecx+0xfffffffdu;
M32(esp,28)=ecx;
M32(esp,20)=0x2u;
eax=(eax+edi*4);
eax=eax+0x8u;
M32(esp,16)=eax;
eax=(ecx-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(edi+eax*4);
edi=edi+0x4u;
M32(esp,24)=edi;
edi=M32(esp,12);

L22f4890:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx*edx;
edx=edx+0x4u;
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,16);
M32(ecx-0x8u,0)=eax;
ecx=M32(esp,20);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(esi,4);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,16);
M32(ecx-0x4u,0)=eax;
ecx=M32(esi,4);
ecx=ecx*M32(esp,20);
eax=M32(esi,0);
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,16);
M32(ecx,0)=eax;
ecx=M32(esp,20);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(esi,4);
{u32 t=(esp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edi;
eax=M32(eax+ecx*4,0);
ecx=M32(esp,16);
M32(ecx,4)=eax;
ecx=ecx+0x10u;
M32(esp,16)=ecx;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4890;}
L22f48fc:;
edi=M32(esp,24);
eax=M32(esp,12);
ecx=M32(ebp,16);
L22f4907:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f4930;}
L22f490b:;

L22f4910:;
ecx=M32(esi,4);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+eax;
eax=M32(esi,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp,8);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp,16);
eax=M32(esp,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4910;}
L22f4930:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4850;}
L22f493e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_22f4950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22f4950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,0);
edx=M32(eax,8);
eax=M32(eax,0);
M32(ecx,4)=edx;
eax=(eax+esi*4);
M32(ecx,0)=eax;
eax=M32(edi,0);
M32(ecx,12)=eax;
eax=ecx;
M32(ecx,16)=0x0u;
M32(ecx,20)=esi;
edi=M32(esp,0);esp+=4;
M32(ecx,24)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22f4990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f4990:;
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
esp-=4;M32(esp,0)=0x283d55bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c8u;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
if(((i32)fa<(i32)fb)){esi=M32(ebx,8);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,40);
M32(ebp-0x50u,0)=esi;
esi=ecx;
M32(ebp-0x28u,0)=0x8u;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x18u);
eax=M32(edi,16);
if(((i32)fa<(i32)fb)){esi=M32(edi,8);}
M32(ebp-0x4cu,0)=eax;
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x54u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x18u,0)=esi;
eax=(ebp-0x28u);
M32(ebp-0x80u,0)=esi;
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x4cu,0);
esi=esi*M32(ebp-0x4cu,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f5068;}
L22f4a2b:;
edx=M32(edi,0);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f4a78;}
L22f4a34:;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f4a53;}
L22f4a42:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f4a72;
L22f4a53:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f4a5c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f506d;}
L22f4a67:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f4a72:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=edx;
L22f4a78:;
eax=0;
M32(ebp-0xc4u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x88u,0)=eax;
M32(ebp-0xc8u,0)=eax;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xc0u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f5072;}
L22f4ab7:;
esi=M32(edi,4);
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f4b05;}
L22f4ac1:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f4ae0;}
L22f4acf:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
esi=(esp+15);
esi=esi&0xfffffff0u;
goto L22f4aff;
L22f4ae0:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f4ae9)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f5077;}
L22f4af4:;
esi=eax;
esi=esi&0xfffffff0u;
esi=esi+0x10u;
M32(esi-0x4u,0)=eax;
L22f4aff:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=esi;
L22f4b05:;
eax=0;
M32(ebp-0xb8u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
M32(ebp-0x84u,0)=eax;
M32(ebp-0xbcu,0)=eax;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xb4u,0)=((fa>fb)?1:0);
eax=(ebp-0x18u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x7cu);
M32(ebp-0x18u,0)=0x0u;
CP(0x22f4b4d)g_esp=esp;eax=f_22f8e90(ecx,0);esp+=16;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x22f4b59)g_esp=esp;eax=f_22fa450(ecx,0);esp+=8;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0x22f4b68)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x74u,0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,16)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,32)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,48)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,64)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,80)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,96)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,112)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,128)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,144)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,160)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,176)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,192)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,208)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,224)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,240)=x0;
M32(ebp-0x1d0u,0)=0x3f800000u;
M32(ebp-0x1acu,0)=0x3f800000u;
M32(ebp-0x188u,0)=0x3f800000u;
M32(ebp-0x164u,0)=0x3f800000u;
M32(ebp-0x140u,0)=0x3f800000u;
M32(ebp-0x11cu,0)=0x3f800000u;
edx=M32(ebp-0x50u,0);
M32(ebp-0xf8u,0)=0x3f800000u;
M32(ebp-0xd4u,0)=0x3f800000u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f5013;}
L22f4cad:;
eax=M32(ebx,24);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x4cu,0);

L22f4cc0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
edi=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebx,20);
esp=esp-0x8u;
M32(ebp-0x34u,0)=ecx;
edi=edi-ecx;
M32(ebp-0x30u,0)=edi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*4);
M32(ebp-0x90u,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x22f4cf1)g_esp=esp;eax=f_a5a180(0,0);esp+=28;ecx=RG(ecx);
edx=M32(ebp-0x34u,0);
esi=0;
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f4f5a;}
L22f4d01:;
esi=M32(ebp-0x6cu,0);
eax=(ebp-0x1d0u);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0x98u,0)=eax;
eax=edi;
eax=eax*M32(ebx,16);
esi=esi*M32(ebx,16);
M32(ebp-0x94u,0)=0x8u;
M32(ebp-0x28u,0)=eax;
eax=edx;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebx,28);
M32(ebp-0x18u,0)=eax;
edi=(esi+edi*4);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x68u,0)=edi;

L22f4d40:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
eax=edx;
if(((i32)fa<(i32)fb)){edi=ecx;}
eax=eax-edi;
eax=eax-esi;
M32(ebp-0x60u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f4e49;}
L22f4d58:;
ecx=M32(ebp-0x28u,0);
eax=0;
M32(ebp-0x3cu,0)=ecx;
esi=0x1u;
ecx=(edi-0x1u);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x54u,0)=edi;
L22f4d74:;
edx=esi;
M32(ebp-0x58u,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f4e28;}
L22f4d81:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4ded;}
L22f4d86:;
edx=M32(ebx,12);
ecx=(ebp-0x1ccu);
eax=eax+esi;
ecx=(ecx+eax*4);
eax=M32(ebp-0x3cu,0);
eax=eax+esi;
esi=edi;
eax=eax+M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x30u,0);
edx=(edx+eax*4);
eax=M32(ebp-0x40u,0);
esi=esi-eax;
edx=edx+0x8u;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+esi*4);
M32(ebp-0x58u,0)=eax;

L22f4dc0:;
eax=M32(edx-0x8u,0);
edx=(edx+16);
M32(ecx-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(edx-0x14u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0xcu,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f4dc0;}
L22f4de3:;
edx=M32(ebp-0x58u,0);
eax=M32(ebp-0x44u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f4e22;}
L22f4ded:;
eax=eax+edx;
ecx=(ebp-0x1d0u);
esi=edi;
ecx=(ecx+eax*4);
eax=M32(ebp-0x3cu,0);
eax=eax+edx;
edx=M32(ebx,12);
eax=eax+M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x30u,0);
esi=esi-M32(ebp-0x58u,0);
edx=(edx+eax*4);

L22f4e10:;
eax=M32(edx,0);
edx=(edx+4);
M32(ecx,0)=eax;
ecx=(ecx+4);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f4e10;}
L22f4e1f:;
eax=M32(ebp-0x44u,0);
L22f4e22:;
ecx=M32(ebp-0x5cu,0);
esi=M32(ebp-0x40u,0);
L22f4e28:;
edx=M32(ebx,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(ebp-0x3cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x8u;
M32(ebp-0x5cu,0)=ecx;
{u32 t=(ebp-0x54u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=esi;
M32(ebp-0x44u,0)=eax;
if((fa!=fb)){goto L22f4d74;}
L22f4e46:;
esi=M32(ebp-0x2cu,0);
L22f4e49:;
esp=esp-0x8u;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f4e5d)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xa0u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x9cu,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xa0u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f4e9d)g_esp=esp;eax=f_a58090(0,0);esp+=48;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f4f2c;}
L22f4ea8:;
eax=M32(ebp-0x2cu,0);
esi=esi+edi;
eax=eax+M32(ebp-0x30u,0);
esp=esp-0x8u;
ecx=M32(ebx,16);
esi=esi+M32(ebp-0x30u,0);
edx=M32(ebx,12);
eax=eax*ecx;
M32(ebp-0xa4u,0)=ecx;
eax=eax+esi;
eax=(edx+eax*4);
edx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=edx;
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f4ee4)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
ecx=M32(ebx,28);
eax=(ecx+esi*4);
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xacu,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xb0u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f4f2c)g_esp=esp;eax=f_a58090(0,0);esp+=48;
L22f4f2c:;
ecx=M32(ebp-0x6cu,0);
esi=esi+ecx;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x18u,0)=eax;
edx=(ecx*4);
{u32 t=(ebp-0x68u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x28u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x34u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4d40;}
L22f4f57:;
edi=M32(ebp-0x30u,0);
L22f4f5a:;
esi=M32(ebp-0x50u,0);
eax=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f4ffd;}
L22f4f6b:;
ecx=M32(ebx,16);
edi=edi*ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x30u,0)=edi;

L22f4f80:;
edi=M32(ebp-0x80u,0);
edi=edi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebx,12);
esi=esi-eax;
esp=esp-0x8u;
eax=eax+M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*4);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f4fab)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
ecx=M32(ebp-0x18u,0);
edx=M32(ebx,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(edx+ecx*4);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x78u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0x7cu);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f4fec)g_esp=esp;eax=f_a58090(0,0);esp+=48;
ecx=M32(ebp-0x64u,0);
eax=edi;
edx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f4f80;}
L22f4ffb:;
goto L22f5000;
L22f4ffd:;
esi=M32(ebp-0x38u,0);
L22f5000:;
edx=M32(ebp-0x50u,0);
eax=M32(ebp-0x4cu,0);
edx=edx-eax;
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22f4cc0;}
L22f5013:;
{u8 a=M8(ebp-0xb4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f5031;}
L22f501c:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f5031;}
L22f5026:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f502e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f5031:;
{u8 a=M8(ebp-0xc0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f504f;}
L22f503a:;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f504f;}
L22f5044:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f504c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f504f:;
esp=(ebp-0x1e0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f5068:;
CP(0x22f506d)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f506d);
L22f506d:;
CP(0x22f5072)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f5072);
L22f5072:;
CP(0x22f5077)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f5077);
L22f5077:;
CP(0x22f507c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f507c);
}
u32 f_22f5080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f5080:;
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
esp=esp-0x70u;
x0=MV(ecx,0);
eax=M32(ecx,48);
x1=MV(edx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,12);
MV(ebp-0x80u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=MV(ecx,16);
esp-=4;M32(esp,0)=edi;
MV(ebp-0x4cu,0)=x1;
MV(ebp-0x70u,0)=x0;
x0=MV(ecx,32);
x1=S_psrldq(x1,4);
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(edx,16));
edx=x1[0];
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f51e5;}
L22f5103:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f510e;}
L22f510a:;
ecx=eax;
goto L22f5154;
L22f510e:;
eax=(edx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f512d;}
L22f511c:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L22f514c;
L22f512d:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f5136)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f51e5;}
L22f5141:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L22f514c:;
x0=v_d(M32(ebp-0x14u,0));
edx=M32(ebp-0x1cu,0);
L22f5154:;
esi=(edx*4);
M32(ebp-0x2cu,0)=edx;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
edi=0;
{u32 a=M32(ebp-0x4cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x28u,0)=(u8)eax;
if((fa==fb)){edi=ecx;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x80u,0);
edx=M32(ebp-0x7cu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,8);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x20u,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x78u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x1cu,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x22f51b2)g_esp=esp;eax=f_22f6040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22f51cc;}
L22f51bd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f51cc;}
L22f51c1:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f51c9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f51cc:;
esp=(ebp-0x88u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L22f51e5:;
CP(0x22f51ea)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f51ea);
}
u32 f_22f51f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f51f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xf8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
edi=ecx;
ecx=esi;
M32(ebp-0x54u,0)=edx;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x58u,0)=ecx;
ecx=edi;
M32(ebp-0x38u,0)=eax;
if(!((i32)fr==0)){goto L22f5245;}
L22f522e:;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ecx;
goto L22f5248;
L22f5245:;
M32(ebp-0x20u,0)=edi;
L22f5248:;
edx=edi;
edx=edx-ecx;
edx=edx&0xfffffffcu;
edx=edx+ecx;
M32(ebp-0x8u,0)=edx;
edx=edx+0xfffffff5u;
M32(ebp-0x60u,0)=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f5266;}
L22f5261:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f5266:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x38u,0)=eax;
if(!((i32)fr==0)){goto L22f5279;}
L22f5270:;
M32(ebp-0x3cu,0)=0x0u;
goto L22f5285;
L22f5279:;
edx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
L22f5285:;
eax=M32(ebx,8);
eax=M32(eax,0);
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f5348;}
L22f5292:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22f5348;}
L22f52a9:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f5348;}
L22f52b1:;
{u32 a=M32(ebp-0x58u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5348;}
L22f52bb:;
edi=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
L22f52c5:;
eax=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f52d3;}
L22f52ce:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f52d3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f52f8;}
L22f52d7:;
eax=M32(ebp-0x24u,0);
edx=edx+edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f52c5;}
L22f52e5:;
ecx=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f52fb;}
L22f52ec:;
eax=0x3u;
ecx=0;
M32(ebp-0x3cu,0)=eax;
goto L22f5305;
L22f52f8:;
ecx=M32(ebp-0x24u,0);
L22f52fb:;
{u32 a=M32(ebp-0x54u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x3cu,0);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x54u,0);}
L22f5305:;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5322;}
L22f530d:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5322;}
L22f5312:;
M32(ebp-0x5cu,0)=0x3u;
M32(ebp-0x64u,0)=0xffffffffu;
goto L22f536c;
L22f5322:;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x5cu,0)=0x1u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f535e;}
L22f5334:;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f535e;}
L22f533f:;
M32(ebp-0x64u,0)=0xffffffffu;
goto L22f536c;
L22f5348:;
ecx=0;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=0x3u;
M32(ebp-0x24u,0)=ecx;
L22f535e:;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x64u,0)=0x1u;
L22f536c:;
edi=M32(ebp-0x54u,0);
eax=edi;
x2=v_d(M32(ebx,24));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ecx+eax*4);
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f58aa;}
L22f538f:;
edi=(ecx+2);
M32(ebp-0x50u,0)=edi;
L22f5395:;
eax=M32(ebx,12);
esi=(edi-0x2u);
x6=x2;
x7=x2;
x0=x2;
ecx=M32(eax,0);
edx=M32(eax,4);
eax=edx;
eax=eax*esi;
esi=M32(ebp-0x5cu,0);
esi=esi+0xfffffffeu;
esi=esi+edi;
x6=S_mulss(x6,v_d(M32(ecx+eax*4,0)));
eax=edx;
eax=eax*esi;
x4=x6;
M32(ebp-0x34u,0)=x6[0];
x4=S_shufps(x4,x4,0);
MV(ebp-0x90u,0)=x4;
x7=S_mulss(x7,v_d(M32(ecx+eax*4,0)));
eax=edi;
eax=eax*edx;
x1=x7;
M32(ebp-0x28u,0)=x7[0];
x1=S_shufps(x1,x1,0);
MV(ebp-0x80u,0)=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
eax=M32(ebp-0x64u,0);
eax=eax+edi;
edx=edx*eax;
M32(ebp-0x2cu,0)=eax;
x3=x0;
eax=M32(ebx,8);
M32(ebp-0x68u,0)=x0[0];
x0=x2;
x3=S_shufps(x3,x3,0);
MV(ebp-0xa0u,0)=x3;
esi=M32(eax,0);
edi=M32(eax,4);
eax=edi;
x0=S_mulss(x0,v_d(M32(ecx+edx*4,0)));
ecx=M32(ebp-0x50u,0);
ecx=ecx+0xfffffffeu;
eax=eax*ecx;
ecx=M32(ebp-0x5cu,0);
x5=x0;
x5=S_shufps(x5,x5,0);
M32(ebp-0x58u,0)=x0[0];
MV(ebp-0xc0u,0)=x5;
edx=(esi+eax*4);
eax=edi;
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x50u,0);
edx=edx+0xfffffffeu;
ecx=ecx+edx;
edx=M32(ebp-0x40u,0);
eax=eax*ecx;
ecx=(esi+eax*4);
eax=M32(ebp-0x50u,0);
eax=eax*edi;
edi=edi*M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=ecx;
eax=(esi+eax*4);
esi=(esi+edi*4);
M32(ebp-0x44u,0)=eax;
edi=M32(ebp-0x20u,0);
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f5520;}
L22f547e:;
x4=v_d(M32(ebp-0x68u,0));
eax=eax-ecx;
M32(ebp-0x2cu,0)=eax;
esi=esi-ecx;
M32(ebp-0x4u,0)=edx;
eax=ecx;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edi;
eax=eax-M32(ebx,16);
x3=x0;
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x2cu,0);

L22f54b0:;
edi=M32(ebp-0x14u,0);
x0=x6;
edi=edi+esi;
x1=x7;
x2=x4;
x0=S_mulss(x0,v_d(M32(edi+ecx,0)));
ecx=M32(ebp-0xcu,0);
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(edi,0)));
x1=S_addss(x1,x0);
x0=x3;
M32(esi,0)=x1[0];
x2=S_mulss(x2,v_d(M32(edi+eax,0)));
x2=S_addss(x2,x1);
M32(esi,0)=x2[0];
x0=S_mulss(x0,v_d(M32(edi+ecx,0)));
ecx=M32(ebp-0x4u,0);
x0=S_addss(x0,x2);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f54b0;}
L22f5502:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
x4=MV(ebp-0x90u,0);
x1=MV(ebp-0x80u,0);
x3=MV(ebp-0xa0u,0);
edx=M32(ebp-0x40u,0);
edi=M32(ebp-0x20u,0);
L22f5520:;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f57fd;}
L22f5529:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=edi;
{u32 t=(ebp-0x4u);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa==fb)){goto L22f5a8b;}
L22f553c:;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L22f59fa;}
L22f5546:;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L22f55e7;}
L22f5550:;
esi=(eax+edi*4);
edi=M32(ebx,16);
edi=edi-eax;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=edi;
esi=esi-eax;
edi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=esi;
{u32 a=edi;u32 r=a-1;edi=r;}
esi=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi-eax;
ecx=edx;
edx=M32(ebp-0x18u,0);
ecx=ecx-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x28u,0);

L22f55a0:;
x2=MV(eax+edi,0);
x0=MV(ecx+edi,0);
x2=S_mulps(x2,x4);
x0=S_mulps(x0,x1);
x1=MV(edx+edi,0);
x2=S_addps(x2,x0);
x1=S_mulps(x1,x5);
x0=MV(edi,0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x80u,0);
x2=S_addps(x2,MV(esi+edi,0));
MV(esi+edi,0)=x2;
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f55a0;}
L22f55d9:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x40u,0);
goto L22f57fd;
L22f55e7:;
esi=M32(ebp-0x10u,0);
x7=MV(ecx+edi*4-0x4u,0);
x2=MV(eax+edi*4-0x8u,0);
M32(ebp-0x4u,0)=edi;
x6=MV(esi+edi*4-0xcu,0);
MV(ebp-0xb0u,0)=x6;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f576f;}
L22f560c:;
edx=(esi+20);
esi=M32(ebx,16);
edx=(edx+edi*4);
M32(ebp-0x2cu,0)=edx;
edx=(edi+6);
edx=(eax+edx*4);
eax=(edi+7);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x40u,0);
eax=(ecx+eax*4);
esi=(esi+edi*4);
M32(ebp-0xcu,0)=eax;
esi=esi+0x10u;
ecx=edx;
ecx=ecx-M32(ebx,16);
M32(ebp-0x18u,0)=ecx;
ecx=esi;
eax=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=esi;
L22f5643:;
esi=M32(ebp-0xcu,0);
x5=MV(eax+ecx,0);
eax=M32(ebp-0xcu,0);
x2=S_movhlps(x2,x2);
x0=MV(esi-0x10u,0);
esi=M32(ebp-0x14u,0);
x7=v_ss(x7,x0);
x5=S_mulps(x5,x4);
{u32 t=(ebp-0xcu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x4=MV(eax,0);
x1=MV(esi-0x10u,0);
x0=v_ss(x0,x4);
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x2cu,0);
x2=S_movlhps(x2,x1);
x2=S_mulps(x2,MV(ebp-0xa0u,0));
MV(ebp-0xd0u,0)=x1;
x3=S_pshufd(x3,x7,57);
x3=S_mulps(x3,MV(ebp-0x80u,0));
x7=MV(esi-0x10u,0);
x1=x2;
x2=MV(eax,0);
eax=eax+0x20u;
MV(ebp-0xe0u,0)=x2;
x2=MV(edx+edi*4,0);
edi=edi+0x8u;
x2=S_mulps(x2,MV(ebp-0x90u,0));
M32(ebp-0x14u,0)=eax;
MV(ebp-0xf0u,0)=x4;
x4=S_pshufd(x4,x0,57);
x0=MV(ebp-0xb0u,0);
x2=S_addps(x2,MV(ecx-0x10u,0));
x0=v_ss(x0,x7);
eax=M32(ebp-0x18u,0);
x0=S_shufps(x0,x7,147);
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x2=S_addps(x2,x3);
x3=MV(ebp-0xa0u,0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x80u,0);
x4=S_mulps(x4,x1);
x2=S_addps(x2,x0);
MV(ecx-0x10u,0)=x2;
x0=MV(esi,0);
esi=esi+0x20u;
x5=S_addps(x5,MV(ecx,0));
x2=MV(ebp-0xe0u,0);
MV(ebp-0xb0u,0)=x0;
x0=MV(ebp-0xd0u,0);
x6=MV(ebp-0xb0u,0);
x0=S_movhlps(x0,x0);
x4=S_addps(x4,x5);
x5=MV(ebp-0xc0u,0);
x7=v_ss(x7,x6);
x0=S_movlhps(x0,x2);
x0=S_mulps(x0,x3);
M32(ebp-0x2cu,0)=esi;
x7=S_shufps(x7,x6,147);
x7=S_mulps(x7,x5);
x0=S_addps(x0,x4);
x4=MV(ebp-0x90u,0);
x0=S_addps(x0,x7);
x7=MV(ebp-0xf0u,0);
MV(ecx,0)=x0;
ecx=ecx+0x20u;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f5643;}
L22f575f:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
x4=MV(ebp-0x90u,0);
M32(ebp-0x4u,0)=edi;
L22f576f:;
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f57f3;}
L22f5777:;
esi=edi;
edx=edx-eax;
edi=M32(ebx,16);
ecx=ecx-eax;
edi=edi-eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0xcu,0)=ecx;
esi=(eax+esi*4);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x8u,0);
esi=esi-M32(ebp-0x4u,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=esi;u32 r=a-1;esi=r;}
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x30u,0);
L22f57b1:;
x0=MV(ecx+esi,0);
x2=MV(eax+esi,0);
x0=S_mulps(x0,x1);
x1=MV(edx+esi,0);
x2=S_mulps(x2,x4);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x0);
x0=MV(esi,0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x80u,0);
x2=S_addps(x2,MV(edi+esi,0));
MV(edi+esi,0)=x2;
esi=esi+0x10u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f57b1;}
L22f57ea:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x40u,0);
L22f57f3:;
x7=v_d(M32(ebp-0x28u,0));
x6=v_d(M32(ebp-0x34u,0));
L22f57fd:;
edi=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5888;}
L22f5809:;
edi=M32(ebx,16);
edx=edx-ecx;
esi=M32(ebp-0x8u,0);
eax=eax-ecx;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
x3=v_d(M32(ebp-0x68u,0));
esi=(edi+esi*4);
edi=M32(ebp-0x4cu,0);
edi=edi-M32(ebp-0x8u,0);
M32(ebp-0x28u,0)=edi;
edi=esi;
M32(ebp-0xcu,0)=esi;

L22f5830:;
esi=M32(ebp-0xcu,0);
edi=edi+ecx;
x0=x6;
x1=x7;
x2=x3;
x0=S_mulss(x0,v_d(M32(edi+edx,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(edi,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x58u,0));
M32(esi,0)=x1[0];
x2=S_mulss(x2,v_d(M32(edi+eax,0)));
x2=S_addss(x2,x1);
M32(esi,0)=x2[0];
esi=M32(ebp-0x10u,0);
x0=S_mulss(x0,v_d(M32(edi+esi,0)));
edi=M32(ebp-0xcu,0);
x0=S_addss(x0,x2);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
if((fa!=fb)){goto L22f5830;}
L22f5888:;
edi=M32(ebp-0x50u,0);
edx=M32(ebp-0x38u,0);
edi=edi+0x4u;
x2=v_d(M32(ebx,24));
M32(ebp-0x50u,0)=edi;
eax=(edi-0x2u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f5395;}
L22f58a4:;
esi=M32(ebx,16);
edi=M32(ebp-0x54u,0);
L22f58aa:;
eax=M32(ebp-0x24u,0);

L22f58b0:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5c35;}
L22f58b8:;
edi=M32(ebp-0x20u,0);

L22f58c0:;
eax=M32(ebx,12);
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*edx;
x2=S_mulss(x2,v_d(M32(eax+ecx*4,0)));
eax=M32(ebx,8);
x3=x2;
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*edx;
x3=S_shufps(x3,x3,0);
eax=(eax+ecx*4);
ecx=0;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f5976;}
L22f58f6:;
ecx=(esi+4);
edi=eax;
edi=edi-esi;
edx=(eax+12);
esi=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edi;
esi=(esi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(esi*4);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x1cu,0);

L22f5920:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+ecx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5920;}
L22f5970:;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
L22f5976:;
esi=M32(ebx,16);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f59ab;}
L22f597d:;
edx=eax;
ecx=(esi+ecx*4);
edx=edx-esi;
M32(ebp-0x1cu,0)=edx;
edx=edi;
edx=edx-M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);

L22f5990:;
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+esi,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5990;}
L22f59a8:;
esi=M32(ebx,16);
L22f59ab:;
edx=M32(ebp-0x8u,0);
ecx=(eax+edi*4);
ecx=ecx&0xfu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5b4b;}
L22f59bc:;
edx=eax;
edx=edx-esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(esi+edi*4);
if(!((i32)fr==0)){goto L22f5b1c;}
L22f59cb:;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x1cu,0);
edx=edx-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L22f59e0:;
x1=MV(ecx+esi,0);
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(ecx,0));
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f59e0;}
L22f59f5:;
goto L22f5b45;
L22f59fa:;
esi=(eax+edi*4);
edi=M32(ebx,16);
edi=edi-eax;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=edi;
esi=esi-eax;
edi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=edi;u32 r=a-1;edi=r;}
esi=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi-eax;
ecx=edx;
edx=M32(ebp-0x28u,0);
ecx=ecx-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=esi;
esi=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x1cu,0);
L22f5a44:;
x0=MV(ecx+edi,0);
x2=MV(eax+edi,0);
x0=S_mulps(x0,x1);
x1=MV(edx+edi,0);
x2=S_mulps(x2,x4);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x80u,0);
x2=S_addps(x2,MV(esi+edi,0));
MV(esi+edi,0)=x2;
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5a44;}
L22f5a7d:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x40u,0);
goto L22f57fd;
L22f5a8b:;
esi=(eax+edi*4);
edi=M32(ebx,16);
edi=edi-eax;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=edi;
esi=esi-eax;
edi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=edi;u32 r=a-1;edi=r;}
esi=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi-eax;
ecx=edx;
ecx=ecx-eax;
M32(ebp-0x34u,0)=esi;
esi=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x1cu,0);
L22f5ad5:;
x2=MV(edi+eax,0);
x0=MV(edi+edx,0);
x0=S_mulps(x0,x1);
x1=MV(edi+ecx,0);
x2=S_mulps(x2,x4);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x80u,0);
x2=S_addps(x2,MV(esi+edi,0));
MV(esi+edi,0)=x2;
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5ad5;}
L22f5b0e:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x40u,0);
goto L22f57fd;
L22f5b1c:;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x1cu,0);
edx=edx-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L22f5b30:;
x1=MV(ecx+esi,0);
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(ecx,0));
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5b30;}
L22f5b45:;
edx=M32(ebp-0x8u,0);
esi=M32(ebx,16);
L22f5b4b:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5c1a;}
L22f5b59:;
ecx=ecx-edx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f5bee;}
L22f5b64:;
ecx=M32(ebp-0x8u,0);
edi=eax;
edi=edi-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=edi;
edx=edx+0x3u;
edi=M32(ebp-0x8u,0);
ecx=(esi+ecx*4);
esi=M32(ebp-0x4cu,0);
esi=esi-edi;
edx=(eax+edx*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edi+esi*4);
edi=M32(ebp-0x20u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x1cu,0);
L22f5b93:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5b93;}
L22f5be3:;
eax=M32(ebp-0x4cu,0);
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if(((i32)fa>=(i32)fb)){goto L22f5c1a;}
L22f5bee:;
esi=M32(ebx,16);
eax=eax-esi;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x4cu,0);
edx=edx-M32(ebp-0xcu,0);
ecx=(esi+ecx*4);

L22f5c00:;
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5c00;}
L22f5c18:;
goto L22f5c1d;
L22f5c1a:;
esi=M32(ebx,16);
L22f5c1d:;
edx=M32(ebp-0x38u,0);
x2=v_d(M32(ebx,24));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f58c0;}
L22f5c32:;
eax=M32(ebp-0x24u,0);
L22f5c35:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f5c52;}
L22f5c39:;
x2=v_d(M32(ebx,24));
edx=0;
edi=eax;
M32(ebp-0x38u,0)=edx;
eax=0;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x24u,0)=eax;
goto L22f58b0;
L22f5c52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22f5c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f5c60:;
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
CP(0x22f5cc4)g_esp=esp;eax=f_22f6c90(ecx,edx);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22f5cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22f5cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5d3e;}
L22f5ce0:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
eax=M32(eax,0);
if(((i32)fa<(i32)fb)){goto L22f5d2c;}
L22f5cf0:;
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp,8)=eax;
edi=edi-ebx;
edx=(ebx+2);
edi=edi-0x4u;
edx=(eax+edx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=(ebx+edi*4);
L22f5d08:;
eax=M32(ecx,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
eax=M32(ecx,0);
M32(edx-0x14u,0)=eax;
eax=M32(ecx,0);
M32(edx-0x10u,0)=eax;
eax=M32(ecx,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5d08;}
L22f5d24:;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5d3e;}
L22f5d29:;
eax=M32(ebp,8);
L22f5d2c:;
edx=(eax+ebx*4);
esi=esi-ebx;
L22f5d31:;
eax=M32(ecx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5d31;}
L22f5d3e:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22f5d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f5d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
esi=M32(eax,36);
eax=esi;
ecx=M32(ecx,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(esp,24)=esi;
M32(esp,28)=ecx;
edi=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edi=edi&0xfffffffcu;
edx=edx&0x7u;
M32(esp,8)=edi;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,36)=eax;
edx=(eax*8);
M32(esp,16)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f5f2e;}
L22f5da2:;
edx=M32(esp,12);
x3=MV(ecx,0);
edx=M32(edx,4);
M32(esp,20)=edx;
x0=MV(edx,0);
x3=S_mulps(x3,x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f5e3f;}
L22f5dbf:;
{u32 a=M32(esp,16),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=MV(ecx,16);
x0=MV(edx,16);
x2=S_mulps(x2,x0);
if(((i32)fa<=(i32)fb)){goto L22f5e25;}
L22f5dd1:;
eax=(edx+48);
edi=ecx;
edi=edi-edx;
edx=M32(esp,16);
edx=edx+0xfffffff7u;
M32(esp,32)=edi;
esi=edi;
edi=(ecx+32);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L22f5df0:;
x0=MV(edi,0);
edi=edi+0x20u;
x1=MV(eax-0x10u,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x3=S_addps(x3,x1);
x1=MV(esi+eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5df0;}
L22f5e15:;
esi=M32(esp,24);
edi=M32(esp,8);
edx=M32(esp,20);
eax=M32(esp,36);
L22f5e25:;
x3=S_addps(x3,x2);
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f5e3f;}
L22f5e2e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=MV(eax+edx,0);
x0=MV(ecx+eax,0);
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
L22f5e3f:;
x2=x3;
x2=S_movhlps(x2,x3);
x2=S_addps(x2,x3);
x0=x2;
x0=S_shufps(x0,x2,1);
x2=S_addss(x2,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5ff5;}
L22f5e5b:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f5f01;}
L22f5e68:;
eax=M32(esp,20);
edx=(ecx+12);
edx=(edx+edi*4);
eax=(eax+edi*4);
edi=ecx;
ecx=M32(esp,12);
eax=eax+0x4u;
edi=edi-M32(ecx,4);
ecx=M32(esp,8);
M32(esp,36)=edi;
edi=esi;
esi=M32(esp,36);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
M32(esp,8)=ecx;
ecx=M32(esp,28);


L22f5eb0:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5eb0;}
L22f5ef1:;
esi=M32(esp,24);
edi=M32(esp,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5ff5;}
L22f5f01:;
edx=M32(esp,20);
ecx=ecx-edx;
esi=esi-edi;
eax=(edx+edi*4);

L22f5f10:;
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5f10;}
L22f5f25:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L22f5f2e:;
eax=M32(esp,12);
edx=0x1u;
x2=v_d(M32(ecx,0));
edi=M32(eax,4);
M32(esp,24)=edi;
x2=S_mulss(x2,v_d(M32(edi,0)));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f5ff5;}
L22f5f4e:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f5fd1;}
L22f5f57:;
eax=(edi+8);
edi=ecx;
edx=(ecx+16);
ecx=M32(esp,12);
edi=edi-M32(ecx,4);
M32(esp,36)=edi;
edi=(esi-0x5u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4+1);
M32(esp,32)=ecx;
ecx=M32(esp,36);
L22f5f80:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5f80;}
L22f5fc1:;
edx=M32(esp,32);
ecx=M32(esp,28);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f5ff5;}
L22f5fcd:;
edi=M32(esp,24);
L22f5fd1:;
ecx=ecx-edi;
eax=(edi+edx*4);
esi=esi-edx;

L22f5fe0:;
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f5fe0;}
L22f5ff5:;
edi=M32(esp,0);esp+=4;
x0=x2;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_22f6000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f6000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
edx=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(eax+esi*4);
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=edx;
x0=v_q(M64(ecx,0));
M64(edi,12)=v_lo64(x0);
ecx=M32(ecx,8);
M32(edi,20)=ecx;
M32(edi,28)=0x0u;
M32(edi,32)=esi;
M32(edi,36)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22f6040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f6040:;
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
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
M32(ebp-0x3cu,0)=ecx;
edi=M32(esi,0);
ecx=edi;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x58u,0)=edx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x34u,0)=ecx;
if(((i32)fr==0)){goto L22f6081;}
L22f607c:;
edi=edi|0xffffffffu;
goto L22f6095;
L22f6081:;
eax=edi;
edi=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp-0x40u,0);
L22f6095:;
ecx=edx;
M32(ebp-0x4u,0)=edi;
ecx=ecx-edi;
ecx=ecx&0xfffffffcu;
ecx=ecx+edi;
M32(ebp-0x10u,0)=ecx;
ecx=ecx+0xfffffff5u;
M32(ebp-0x88u,0)=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f60b9;}
L22f60b4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f60b9:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x40u,0)=eax;
if(!((i32)fr==0)){goto L22f60cc;}
L22f60c3:;
M32(ebp-0x44u,0)=0x0u;
goto L22f60d8;
L22f60cc:;
ecx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
L22f60d8:;
eax=M32(ebx,8);
eax=M32(eax,0);
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22f60e6;}
L22f60e1:;
ecx=ecx|0xffffffffu;
goto L22f60f5;
L22f60e6:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
L22f60f5:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f6100;}
L22f60fb:;
eax=eax|0xffffffffu;
goto L22f611b;
L22f6100:;
eax=M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
M32(ebp-0x34u,0)=esi;
esi=M32(ebx,12);
eax=M32(ebp-0x34u,0);
L22f611b:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22f61d1;}
L22f612a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f61d1;}
L22f6132:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22f61d1;}
L22f613a:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f61d1;}
L22f6143:;
edx=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;

L22f6150:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f615e;}
L22f6159:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f615e:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f6183;}
L22f6162:;
eax=M32(ebp-0x14u,0);
ecx=ecx+edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f6150;}
L22f6170:;
ecx=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f6186;}
L22f6177:;
eax=0x3u;
ecx=0;
M32(ebp-0x44u,0)=eax;
goto L22f6190;
L22f6183:;
ecx=M32(ebp-0x14u,0);
L22f6186:;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x3cu,0);}
L22f6190:;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f61ac;}
L22f6198:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f61ac;}
L22f619d:;
M32(ebp-0x68u,0)=0x3u;
M32(ebp-0x84u,0)=edx;
goto L22f61f7;
L22f61ac:;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x68u,0)=0x1u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f61e6;}
L22f61be:;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f61e6;}
L22f61c9:;
M32(ebp-0x84u,0)=edx;
goto L22f61f7;
L22f61d1:;
edi=0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=edi;
ecx=edi;
M32(ebp-0x44u,0)=0x3u;
L22f61e6:;
M32(ebp-0x84u,0)=0x3u;
M32(ebp-0x68u,0)=0x1u;
L22f61f7:;
eax=M32(ebp-0x3cu,0);
x4=v_d(M32(ebx,24));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*4);
M32(ebp-0x5cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f68ea;}
L22f6218:;
esi=M32(ebx,20);
ecx=ecx+0x2u;
edx=M32(ebp-0x14u,0);
eax=esi;
edi=M32(ebx,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x64u,0)=eax;
eax=edx;
eax=eax*esi;
M32(ebp-0x40u,0)=ecx;
eax=(edi+eax*4);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x84u,0);
eax=eax+edx;
eax=eax*esi;
eax=(edi+eax*4);
M32(ebp-0x34u,0)=eax;
eax=ecx;
eax=eax*esi;
eax=(edi+eax*4);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x68u,0);
eax=eax+edx;
eax=eax*esi;
eax=(edi+eax*4);
M32(ebp-0x48u,0)=eax;
L22f6267:;
eax=M32(ebx,8);
x0=(V){0,0,0,0};
edx=M32(ebp-0x68u,0);
x6=(V){0,0,0,0};
edx=edx+0xfffffffeu;
M32(ebp-0x80u,0)=x6[0];
x7=(V){0,0,0,0};
M32(ebp-0x6cu,0)=x0[0];
edi=M32(eax,4);
x5=(V){0,0,0,0};
esi=M32(eax,0);
x2=(V){0,0,0,0};
eax=(ecx-0x2u);
M32(ebp-0x4cu,0)=x7[0];
eax=eax*edi;
ecx=ecx+edx;
edx=edi;
ecx=ecx*edi;
edx=edx*M32(ebp-0x40u,0);
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
M32(ebp-0x70u,0)=x0[0];
MV(ebp-0xe0u,0)=x5;
MV(ebp-0xf0u,0)=x2;
MV(ebp-0xb0u,0)=x3;
MV(ebp-0xd0u,0)=x4;
eax=(esi+eax*4);
M32(ebp-0x30u,0)=eax;
ecx=(esi+ecx*4);
eax=M32(ebp-0x84u,0);
edx=(esi+edx*4);
esi=M32(ebp-0x40u,0);
eax=eax+0xfffffffeu;
esi=esi+eax;
M32(ebp-0x28u,0)=ecx;
eax=M32(ebx,8);
esi=esi*edi;
M32(ebp-0x50u,0)=edx;
edi=M32(eax,0);
eax=M32(ebp-0x30u,0);
esi=(edi+esi*4);
edi=M32(ebp-0x4u,0);
M32(ebp-0x54u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f6399;}
L22f6307:;
edi=M32(ebx,12);
ecx=ecx-eax;
edx=edx-eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x20u,0)=edx;
x4=x0;
x3=x0;
edi=M32(edi,0);
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x80u,0)=edi;
edi=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edi;
edi=eax;
eax=M32(ebp-0x80u,0);
M32(ebp-0x2cu,0)=esi;
L22f6331:;
x1=v_d(M32(eax+edi,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,0)));
x6=S_addss(x6,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+edi,0)));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+edi,0)));
x1=S_mulss(x1,v_d(M32(esi+edi,0)));
edi=edi+0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=S_addss(x4,x0);
x3=S_addss(x3,x1);
if((fa!=fb)){goto L22f6331;}
L22f636b:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x54u,0);
edi=M32(ebp-0x4u,0);
M32(ebp-0x70u,0)=x3[0];
x3=MV(ebp-0xb0u,0);
M32(ebp-0x6cu,0)=x4[0];
x4=MV(ebp-0xd0u,0);
M32(ebp-0x4cu,0)=x7[0];
M32(ebp-0x80u,0)=x6[0];
L22f6399:;
eax=M32(ebp-0x30u,0);
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f67f9;}
L22f63a5:;
edi=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=edi;
{u32 t=(ebp-0x18u);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa==fb)){goto L22f670f;}
L22f63b8:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L22f668f;}
L22f63c2:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L22f644f;}
L22f63cc:;
ecx=(eax+edi*4);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebx,12);
ecx=M32(ecx,0);
ecx=ecx-eax;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x18u,0);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
eax=eax-edi;
M32(ebp-0x38u,0)=ecx;
edi=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp-0x20u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;

L22f6410:;
x1=MV(edi+ecx,0);
x0=MV(edi,0);
eax=M32(ebp-0x38u,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(edi+edx,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(edi+esi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edi+eax,0);
eax=M32(ebp-0x30u,0);
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f6410;}
L22f644a:;
goto L22f678a;
L22f644f:;
x0=MV(edx+edi*4-0x8u,0);
x6=MV(esi+edi*4-0xcu,0);
x7=MV(ecx+edi*4-0x4u,0);
M32(ebp-0x2cu,0)=edi;
MV(ebp-0xa0u,0)=x0;
MV(ebp-0xc0u,0)=x6;
{u32 a=edi,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f660c;}
L22f647b:;
eax=M32(ebx,12);
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=(eax+edi*4);
eax=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x28u,0);
eax=(eax+edi*4);
eax=eax+0x10u;
M32(ebp-0x8u,0)=eax;
eax=(edi+5);
eax=(esi+eax*4);
esi=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=eax;
eax=(edi+6);
eax=(edx+eax*4);
edi=edi+0x7u;
edx=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
eax=(ecx+edi*4);
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x88u,0);
eax=eax-edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(edi+eax*8);
edi=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=eax;
L22f64e1:;
eax=M32(ebp-0x20u,0);
x1=MV(edi+esi,0);
x4=MV(edx-0x10u,0);
x5=MV(esi,0);
x0=MV(eax-0x10u,0);
x2=MV(eax,0);
x7=v_ss(x7,x0);
x0=v_ss(x0,x2);
edi=M32(ebp-0x8u,0);
MV(ebp-0x110u,0)=x2;
eax=eax+0x20u;
x2=S_pshufd(x2,x0,57);
x0=MV(ebp-0xa0u,0);
x0=S_movhlps(x0,x0);
x6=S_pshufd(x6,x7,57);
x7=MV(ecx-0x10u,0);
x0=S_movlhps(x0,x7);
x0=S_mulps(x0,x1);
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(ebp-0x100u,0)=x4;
x5=S_mulps(x5,x1);
M32(ebp-0x20u,0)=eax;
x3=x0;
x6=S_mulps(x6,x1);
eax=M32(ebp-0x30u,0);
x0=MV(ecx,0);
ecx=ecx+0x20u;
x5=S_addps(x5,MV(ebp-0xe0u,0));
MV(ebp-0xa0u,0)=x0;
x0=MV(ebp-0xc0u,0);
x6=S_addps(x6,MV(ebp-0xf0u,0));
x0=v_ss(x0,x4);
x7=S_movhlps(x7,x7);
x0=S_shufps(x0,x4,147);
x0=S_mulps(x0,x1);
x1=MV(edi,0);
x3=S_addps(x3,MV(ebp-0xb0u,0));
edi=M32(ebp-0x18u,0);
x4=x0;
x2=S_mulps(x2,x1);
x0=MV(edx,0);
edx=edx+0x20u;
x4=S_addps(x4,MV(ebp-0xd0u,0));
MV(ebp-0xc0u,0)=x0;
x0=MV(esi,16);
x2=S_addps(x2,x6);
x6=MV(ebp-0xc0u,0);
esi=esi+0x20u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
MV(ebp-0xf0u,0)=x2;
x5=S_addps(x5,x0);
x0=MV(ebp-0xa0u,0);
x7=S_movlhps(x7,x0);
x0=MV(ebp-0x100u,0);
x0=v_ss(x0,x6);
x7=S_mulps(x7,x1);
x0=S_shufps(x0,x6,147);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x7);
MV(ebp-0xe0u,0)=x5;
x7=MV(ebp-0x110u,0);
x4=S_addps(x4,x0);
MV(ebp-0xb0u,0)=x3;
MV(ebp-0xd0u,0)=x4;
if((fa!=fb)){goto L22f64e1;}
L22f6603:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x54u,0);
L22f660c:;
edi=M32(ebp-0x2cu,0);
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f6793;}
L22f6618:;
edi=(eax+edi*4);
ecx=ecx-eax;
M32(ebp-0x1cu,0)=edi;
edx=edx-eax;
edi=M32(ebx,12);
esi=esi-eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x8u,0)=esi;
esi=ecx;
M32(ebp-0x38u,0)=ecx;
edi=M32(edi,0);
ecx=M32(ebp-0x20u,0);
edi=edi-eax;
eax=M32(ebp-0x10u,0);
edx=edi;
eax=eax-M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x24u,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x1cu,0);

L22f6650:;
x1=MV(edx+eax,0);
x0=MV(eax,0);
edi=M32(ebp-0x8u,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(esi+eax,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(ecx+eax,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edi+eax,0);
eax=eax+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f6650;}
L22f6687:;
eax=M32(ebp-0x30u,0);
goto L22f678a;
L22f668f:;
ecx=(eax+edi*4);
edi=edx;
M32(ebp-0x1cu,0)=ecx;
edi=edi-eax;
ecx=M32(ebx,12);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
ecx=ecx-eax;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
ecx=ecx-eax;
M32(ebp-0x38u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x38u,0);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;

L22f66d0:;
x1=MV(edx+edi,0);
x0=MV(edi,0);
eax=M32(ebp-0x8u,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(esi+edi,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(eax+edi,0);
eax=M32(ebp-0x30u,0);
edi=edi+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f66d0;}
L22f670a:;
goto L22f678a;
L22f670f:;
ecx=(eax+edi*4);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebx,12);
edi=M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
ecx=ecx-eax;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
edx=M32(ebp-0x8u,0);
M32(ebp-0x38u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x38u,0);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
L22f6750:;
x1=MV(edi+ecx,0);
x0=MV(edi,0);
eax=M32(ebp-0x20u,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(edi+edx,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(edi+esi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edi+eax,0);
eax=M32(ebp-0x30u,0);
edi=edi+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f6750;}
L22f678a:;
esi=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);
ecx=M32(ebp-0x28u,0);
L22f6793:;
x1=x5;
x1=S_movhlps(x1,x5);
x1=S_addps(x1,x5);
x6=x1;
x6=S_shufps(x6,x1,1);
x6=S_addss(x6,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x6=S_addss(x6,v_d(M32(ebp-0x80u,0)));
x7=x1;
x7=S_shufps(x7,x1,1);
x7=S_addss(x7,x1);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x7=S_addss(x7,v_d(M32(ebp-0x4cu,0)));
x2=x1;
x2=S_shufps(x2,x1,1);
x2=S_addss(x2,x1);
x1=x4;
x1=S_movhlps(x1,x4);
x1=S_addps(x1,x4);
x2=S_addss(x2,v_d(M32(ebp-0x6cu,0)));
x3=x1;
x3=S_shufps(x3,x1,1);
x3=S_addss(x3,x1);
x3=S_addss(x3,v_d(M32(ebp-0x70u,0)));
goto L22f6803;
L22f67f9:;
x2=v_d(M32(ebp-0x6cu,0));
x3=v_d(M32(ebp-0x70u,0));
L22f6803:;
edi=M32(ebp-0x58u,0);
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){goto L22f6873;}
L22f680e:;
edi=M32(ebp-0x10u,0);
ecx=ecx-eax;
edx=edx-eax;
esi=esi-eax;
edi=(eax+edi*4);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebx,12);
edi=M32(edi,0);
edi=edi-eax;
eax=M32(ebp-0x58u,0);
eax=eax-M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=edi;
L22f6833:;
edi=M32(ebp-0x24u,0);
x1=v_d(M32(edi+eax,0));
edi=M32(ebp-0x4u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x6=S_addss(x6,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+eax,0)));
x1=S_mulss(x1,v_d(M32(esi+eax,0)));
eax=eax+0x4u;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,x0);
x3=S_addss(x3,x1);
if((fa!=fb)){goto L22f6833;}
L22f6873:;
x4=v_d(M32(ebx,24));
ecx=M32(ebp-0x8cu,0);
eax=M32(ebp-0x48u,0);
esi=M32(ebp-0x60u,0);
edx=M32(ebp-0x34u,0);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x6=S_addss(x6,v_d(M32(ecx,0)));
x2=S_mulss(x2,x4);
x3=S_mulss(x3,x4);
M32(ecx,0)=x6[0];
x7=S_addss(x7,v_d(M32(eax,0)));
M32(eax,0)=x7[0];
x2=S_addss(x2,v_d(M32(esi,0)));
eax=M32(ebp-0x64u,0);
ecx=ecx+eax;
{u32 t=(ebp-0x48u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x8cu,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(esi,0)=x2[0];
ecx=ecx+0x4u;
x3=S_addss(x3,v_d(M32(edx,0)));
esi=esi+eax;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x60u,0)=esi;
M32(edx,0)=x3[0];
edx=edx+eax;
eax=(ecx-0x2u);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f6267;}
L22f68e4:;
esi=M32(ebx,12);
eax=M32(ebp-0x5cu,0);
L22f68ea:;
ecx=M32(ebp-0x14u,0);
x5=(V){0,0,0,0};
L22f68f0:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f6b3c;}
L22f68f9:;
eax=eax*M32(ebx,20);
ecx=M32(ebx,16);
eax=(ecx+eax*4);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x5cu,0);

L22f6910:;
edx=M32(ebx,8);
x2=x5;
x3=(V){0,0,0,0};
ecx=M32(edx,4);
ecx=ecx*eax;
eax=M32(edx,0);
eax=(eax+ecx*4);
ecx=0;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x48u,0)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f6a06;}
L22f6935:;
esi=M32(esi,0);
ecx=(eax+4);
M32(ebp-0x1cu,0)=esi;
edx=(esi+12);
esi=esi-eax;
M32(ebp-0x64u,0)=esi;
esi=(edi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x64u,0);

L22f6960:;
x1=v_d(M32(ecx-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
ecx=ecx+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f6960;}
L22f69a1:;
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f69d5;}
L22f69ab:;
esi=M32(ebp-0x1cu,0);
L22f69ae:;
edx=edi;
ecx=(eax+ecx*4);
esi=esi-eax;
edx=edx-M32(ebp-0x48u,0);

L22f69c0:;
x0=v_d(M32(ecx+esi,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f69c0;}
L22f69d5:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f6a40;}
L22f69dc:;
esi=M32(ebx,12);
ecx=(eax+edi*4);
edx=edx-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(esi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi-eax;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f6a10;}
L22f69f2:;
x1=MV(ecx+esi,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x3=S_addps(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f69f2;}
L22f6a04:;
goto L22f6a25;
L22f6a06:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f69d5;}
L22f6a0a:;
esi=M32(esi,0);
goto L22f69ae;
L22f6a10:;
x0=MV(ecx,0);
x1=MV(ecx+esi,0);
ecx=ecx+0x10u;
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f6a10;}
L22f6a25:;
edx=M32(ebp-0x10u,0);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,1);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
L22f6a40:;
ecx=M32(ebp-0x58u,0);
esi=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f6b08;}
L22f6a4d:;
edi=M32(ebx,12);
ecx=ecx-edx;
edi=M32(edi,0);
M32(ebp-0x24u,0)=edi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f6adc;}
L22f6a60:;
ecx=M32(ebp-0x10u,0);
esi=edi;
esi=esi-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x64u,0)=esi;
edx=edx+0x3u;
esi=M32(ebp-0x58u,0);
ecx=(eax+ecx*4);
eax=M32(ebp-0x10u,0);
esi=esi-eax;
edx=(edi+edx*4);
edi=M32(ebp-0x64u,0);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+esi*4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x34u,0);

L22f6a90:;
x1=v_d(M32(ecx-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(ecx+edi,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
ecx=ecx+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f6a90;}
L22f6ad1:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x24u,0);
{u32 a=esi,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f6b05;}
L22f6adc:;
ecx=(eax+esi*4);
edi=edi-eax;
eax=M32(ebp-0x58u,0);
eax=eax-esi;

L22f6af0:;
x0=v_d(M32(edi+ecx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f6af0;}
L22f6b05:;
edi=M32(ebp-0x4u,0);
L22f6b08:;
edx=M32(ebp-0x60u,0);
esi=M32(ebx,20);
eax=M32(ebp-0x5cu,0);
x2=S_mulss(x2,x4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x5cu,0)=eax;
ecx=(esi*4);
esi=M32(ebx,12);
x2=S_addss(x2,v_d(M32(edx,0)));
M32(edx,0)=x2[0];
edx=edx+ecx;
M32(ebp-0x60u,0)=edx;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f6910;}
L22f6b39:;
ecx=M32(ebp-0x14u,0);
L22f6b3c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6b55;}
L22f6b40:;
esi=M32(ebx,12);
eax=0;
M32(ebp-0x3cu,0)=ecx;
ecx=0;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
goto L22f68f0;
L22f6b55:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22f6b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f6b60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x90u;
x0=MV(ecx,0);
eax=M32(ecx,48);
x1=MV(edx,16);
M32(ebp-0x8u,0)=eax;
MV(ebp-0x40u,0)=x0;
eax=M32(ebx,12);
x0=MV(ecx,16);
esp-=4;M32(esp,0)=esi;
MV(ebp-0x90u,0)=x1;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x30u,0)=x0;
x0=MV(ecx,32);
x1=S_psrldq(x1,4);
MV(ebp-0x20u,0)=x0;
x0=MV(edx,32);
MV(ebp-0x80u,0)=x0;
x0=MV(edx,48);
MV(ebp-0x70u,0)=x0;
x0=MV(edx,64);
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(edx,80));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_d(M32(edx,12));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=x1[0];
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f6c87;}
L22f6bf0:;
edi=M32(ebp-0x90u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6bfe;}
L22f6bfa:;
ecx=edi;
goto L22f6c34;
L22f6bfe:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f6c19;}
L22f6c08:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L22f6c34;
L22f6c19:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f6c22)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6c87;}
L22f6c29:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L22f6c34:;
edx=M32(ebp-0x3cu,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esi=0;
esp-=4;M32(esp,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){esi=ecx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f6c59)g_esp=esp;eax=f_22f70b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x1cu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22f6c78;}
L22f6c69:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6c78;}
L22f6c6d:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f6c75)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f6c78:;
esp=(ebp-0x98u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L22f6c87:;
CP(0x22f6c8c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f6c8c);
}
u32 f_22f6c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f6c90:;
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
x0=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f6e0d;}
L22f6d22:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6d2d;}
L22f6d29:;
ecx=eax;
goto L22f6d73;
L22f6d2d:;
eax=(edx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f6d4c;}
L22f6d3b:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L22f6d6b;
L22f6d4c:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f6d55)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6e0d;}
L22f6d60:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L22f6d6b:;
x0=v_d(M32(ebp-0x14u,0));
edx=M32(ebp-0x1cu,0);
L22f6d73:;
esi=(edx*4);
M32(ebp-0x2cu,0)=edx;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
edi=0;
{u32 a=M32(ebp-0x64u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x28u,0)=(u8)eax;
if((fa==fb)){edi=ecx;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x98u,0);
edx=M32(ebp-0x94u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,8);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x20u,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x90u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x1cu,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x22f6dda)g_esp=esp;eax=f_22f6040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22f6df4;}
L22f6de5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6df4;}
L22f6de9:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f6df1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f6df4:;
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
L22f6e0d:;
CP(0x22f6e12)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f6e12);
}
u32 f_22f6e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f6e20:;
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
esp-=4;M32(esp,0)=0x283d59du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
eax=M32(edx,24);
x0=v_q(M64(edx,16));
x1=MV(edx,0);
M32(ebp-0x20u,0)=eax;
edx=(ebp-0x4cu);
eax=M32(ebx,12);
M64(ebp-0x44u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(eax,0));
esi=M32(ebx,8);
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_psrldq(x0,8);
ecx=x0[0];
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x44u,0)=eax;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x54u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x38u,0)=x1;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x14u,0)=edi;
CP(0x22f6eca)g_esp=esp;eax=f_a58ef0(ecx,edx);esp+=4;
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x4cu,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x48u,0);
eax=eax*M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=eax;
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
edx=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x38u,0);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f6f0e)g_esp=esp;eax=f_22f7360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x54u,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6f23;}
L22f6f18:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f6f20)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f6f23:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f6f35;}
L22f6f2a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f6f32)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f6f35:;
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
u32 f_22f6f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22f6f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f7028;}
L22f6f6a:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
edi=M32(ecx,4);
if(((i32)fa<(i32)fb)){goto L22f702e;}
L22f6f80:;
eax=M32(eax,0);
edx=(ebx+3);
M32(ebp-0x8u,0)=eax;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x8u,0);
eax=(eax+ebx*4);
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x4u;
ebx=ebx-esi;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(esi+ebx*4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);

L22f6fb0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
edx=(edx+16);
x0=S_divss(x0,v_d(M32(ecx,16)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_divss(x0,v_d(M32(ecx,16)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_divss(x0,v_d(M32(ecx,16)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_divss(x0,v_d(M32(ecx,16)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f6fb0;}
L22f6ff8:;
ebx=M32(ebp-0x4u,0);
edi=M32(ecx,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f7027;}
L22f7002:;
edx=M32(ebp-0x8u,0);
L22f7005:;
edi=edi-edx;
eax=(edx+ebx*4);
esi=esi-ebx;

L22f7010:;
x0=v_d(M32(eax+edi,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(ecx,16)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7010;}
L22f7027:;
edi=M32(esp,0);esp+=4;
L22f7028:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22f702e:;
edx=M32(eax,0);
goto L22f7005;
}
u32 f_22f7040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f7040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
edi=edi*M32(ebp,12);
ecx=M32(ebx,20);
ecx=ecx*M32(ebp,12);
edx=M32(ebx,4);
eax=M32(ebx,16);
edi=edi+M32(ebp,8);
ecx=ecx+M32(ebp,8);
x0=v_d(M32(edx+edi*4,0));
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x0=x0;return eax;
}
u32 f_22f7080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22f7080:;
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
eax=M32(edx,44);
eax=M32(eax,4);
M32(ecx,20)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22f70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x180u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xe0u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
M32(ebp-0x60u,0)=ebx;
if(((i32)fa<(i32)fb)){eax=edi;}
M32(ebp-0x5cu,0)=edi;
esi=0;
M32(ebp-0x40u,0)=eax;
M32(ebp-0xdcu,0)=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f7355;}
L22f70f0:;
edx=M32(ebp,12);
ecx=0;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x18u,0)=eax;
esi=(edx*8);
M32(ebp-0x34u,0)=esi;
esi=M32(ebp,28);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x3cu,0)=esi;
esi=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx+0x4u;
M32(ebp-0x38u,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x20u,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=ebx;
L22f7124:;
ebx=0x8u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
M32(ebp-0x2cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f72ce;}
L22f7139:;
eax=M32(ebp-0x20u,0);
ecx=(esi+1);
esi=M32(ebp,24);
edi=(ebx-0x1u);
ebx=M32(ebp-0x1cu,0);
edx=0xfffffffcu;
edx=edx-M32(ebp,16);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x2cu,0);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;

L22f7160:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f727b;}
L22f7168:;
edx=M32(ebp-0x30u,0);
M32(ebp-0x180u,0)=eax;
edx=edx+0x4u;
x0=v_q(M64(ebp-0x180u,0));
eax=eax+edx;
edx=M32(ebp,12);
eax=eax+ebx;
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x10u,0);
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
CP(0x22f71ff)g_esp=esp;eax=f_22f8950(ecx,0);esp+=8;
eax=M32(ebp-0x80u,0);
x0=v_q(M64(ebp-0x88u,0));
ecx=M32(ebp-0x10u,0);
M32(ebp-0x104u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xf8u,0)=eax;
eax=M32(ebp-0xcu,0);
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
CP(0x22f7269)g_esp=esp;eax=f_22f8be0(ecx,0);esp+=4;x0=g_x0;
eax=M32(ebp,32);
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x24u,0);
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
L22f727b:;
edx=M32(ebp,32);
{u32 a=edi;u32 r=a-1;edi=r;}
x0=v_d(M32(ebx-0x4u,0));
ebx=ebx+0x4u;
ecx=M32(ebp,12);
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=(ecx*4);
ecx=M32(ebp,28);
eax=eax+edx;
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ebp-0x24u,0)=eax;
edx=(ecx*4);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
M32(esi,0)=x0[0];
esi=esi+edx;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7160;}
L22f72bf:;
ebx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
L22f72ce:;
edx=edi;
edx=edx-ebx;
edx=edx-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f732a;}
L22f72d8:;
eax=M32(ebp,16);
ecx=(ebx+esi);
M32(ebp-0x44u,0)=0x1u;
eax=(eax+ecx*4);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=(ecx+eax*4);
ecx=ebx;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,32);
x0=v_d(M32(eax,0));
eax=(ebp-0x48u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x22f7321)g_esp=esp;eax=f_22f7b50(ecx,edx);esp+=4;
eax=M32(ebp-0x18u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x8u,0);
L22f732a:;
edx=M32(ebp-0x38u,0);
esi=esi+0x8u;
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-0x8u;
ecx=ecx+M32(ebp-0x34u,0);
edx=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x1cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+24),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f7124;}
L22f7355:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22f7360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f7360:;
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
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x54u);
if(((i32)fa<(i32)fb)){ecx=M32(ebx,8);}
edi=M32(ebx,40);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x50u,0)=0x8u;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,16);
if(((i32)fa<(i32)fb)){ecx=M32(edi,8);}
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
ecx=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x54u,0)=esi;
eax=(ebp-0x50u);
M32(ebp-0x4cu,0)=esi;
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x4cu,0);
esi=esi*M32(ebp-0x40u,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f7abf;}
L22f73f7:;
edx=M32(edi,0);
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f7444;}
L22f7400:;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f741f;}
L22f740e:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f743e;
L22f741f:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f7428)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f7ac4;}
L22f7433:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f743e:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=edx;
L22f7444:;
eax=0;
M32(ebp-0xd8u,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x9cu,0)=eax;
M32(ebp-0xdcu,0)=eax;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xd4u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f7ac9;}
L22f7483:;
edx=M32(edi,4);
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f74d1;}
L22f748d:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f74ac;}
L22f749b:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f74cb;
L22f74ac:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f74b5)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f7ace;}
L22f74c0:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f74cb:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=edx;
L22f74d1:;
esi=0;
M32(ebp-0xccu,0)=ecx;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx*4);
if((fa==fb)){esi=edx;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x98u,0)=esi;
M32(ebp-0xd0u,0)=esi;
M8(ebp-0xc8u,0)=((fa>fb)?1:0);
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x8cu);
M32(ebp-0x20u,0)=0x0u;
CP(0x22f751c)g_esp=esp;eax=f_22f8e90(ecx,0);esp+=16;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0x22f752b)g_esp=esp;eax=f_22fa450(ecx,0);esp+=8;
eax=(ebp-0x1e0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
CP(0x22f753d)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x84u,0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,16)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,32)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,48)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,64)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,80)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,96)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,112)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,128)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,144)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,160)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,176)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,192)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,208)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,224)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,240)=x0;
M32(ebp-0x1e0u,0)=0x3f800000u;
M32(ebp-0x1bcu,0)=0x3f800000u;
M32(ebp-0x198u,0)=0x3f800000u;
M32(ebp-0x174u,0)=0x3f800000u;
M32(ebp-0x150u,0)=0x3f800000u;
M32(ebp-0x12cu,0)=0x3f800000u;
edi=M32(ebx,8);
edx=0;
M32(ebp-0x108u,0)=0x3f800000u;
M32(ebp-0xe4u,0)=0x3f800000u;
M32(ebp-0x38u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f7a70;}
L22f768a:;
eax=M32(ebx,24);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x4cu,0);
L22f7696:;
ecx=edx;
M32(ebp-0x44u,0)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=edx;
edi=edi+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x30u,0)=edi;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f76c8;}
L22f76ae:;
eax=(edi+edx);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f76c8;}
L22f76b6:;
edi=M32(ebp-0x3cu,0);
edi=edi+ecx;
eax=edi;
M32(ebp-0x30u,0)=edi;
eax=eax-M32(ebp-0x4cu,0);
edx=edx+eax;
M32(ebp-0x38u,0)=edx;
L22f76c8:;
eax=M32(ebx,20);
esp=esp-0x8u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*4);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f76ea)g_esp=esp;eax=f_a5a180(0,0);esp+=28;ecx=RG(ecx);
edx=M32(ebp-0x3cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f79a4;}
L22f76f5:;
M32(ebp-0x54u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f79a4;}
L22f7704:;
ecx=M32(ebx,28);
eax=(ebp-0x1e0u);
M32(ebp-0xacu,0)=eax;
edx=edi;
eax=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
esi=(ecx+esi*4);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x68u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x90u,0)=esi;
M32(ebp-0x74u,0)=esi;
esi=(eax+2);
eax=M32(ebx,16);
esi=esi*eax;
M32(ebp-0xa8u,0)=0x8u;
M32(ebp-0x70u,0)=esi;
esi=M32(ebp-0x44u,0);
esi=esi+0x3u;
esi=esi*eax;
edi=edi*eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x6cu,0)=esi;
M32(ebp-0x18u,0)=edi;

L22f7760:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i32)fa<(i32)fb)){esi=eax;}
edi=0;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f789d;}
L22f7777:;
eax=(ebp-0x1c0u);
M32(ebp-0x64u,0)=eax;
goto L22f7785;
L22f7782:;
ecx=M32(ebp-0x24u,0);
L22f7785:;
edx=0;
M32(ebp-0x60u,0)=edx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22f783f;}
L22f7793:;
edx=eax;
esi=M32(ebx,16);
eax=M32(ebx,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx*eax;
eax=M32(ebx,12);
M32(ebp-0x94u,0)=esi;
esi=M32(ebx,12);
ecx=ecx+edi;
edi=(eax+ecx*4);
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x6cu,0);
eax=(esi+eax*4);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x70u,0);
eax=(esi+eax*4);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebx,16);
eax=eax+ecx;
ecx=M32(ebp-0x78u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x94u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x7cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x60u,0)=eax;

L22f7800:;
eax=M32(edi,0);
edx=(edx+128);
M32(edx-0xa0u,0)=eax;
edi=edi+esi;
eax=M32(ebp-0x58u,0);
{u32 t=(ebp-0x58u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx-0x80u,0)=eax;
eax=M32(ebp-0x5cu,0);
{u32 t=(ebp-0x5cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx-0x60u,0)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
{u32 t=(ebp-0x7cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edx-0x40u,0)=eax;
if((fa!=fb)){goto L22f7800;}
L22f7833:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x60u,0);
esi=M32(ebp-0x50u,0);
eax=M32(ebp-0x64u,0);
L22f783f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f788b;}
L22f7843:;
eax=M32(ebx,16);
ecx=(ebp-0x1e0u);
esi=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x78u,0)=eax;
eax=(edi+edx*8);
ecx=(ecx+eax*4);
eax=(esi+edx);
edx=M32(ebx,12);
eax=eax*M32(ebx,16);
eax=eax+esi;
esi=edi;
eax=eax+edi;
esi=esi-M32(ebp-0x60u,0);
edi=M32(ebp-0x78u,0);
edx=(edx+eax*4);
L22f7874:;
eax=M32(edx,0);
edx=edx+edi;
M32(ecx,0)=eax;
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7874;}
L22f7882:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x50u,0);
eax=M32(ebp-0x64u,0);
L22f788b:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x64u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f7782;}
L22f789d:;
esp=esp-0x8u;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f78b1)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x74u,0);
edi=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb4u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xb4u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f78f4)g_esp=esp;eax=f_a58090(0,0);esp+=48;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f796d;}
L22f78f8:;
ecx=M32(ebx,16);
esp=esp-0x8u;
eax=M32(ebp-0x44u,0);
edx=M32(ebx,12);
eax=eax*ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xb8u,0)=ecx;
eax=eax+M32(ebp-0x24u,0);
eax=(edx+eax*4);
M32(ebp-0xbcu,0)=eax;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f792a)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xc4u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xc0u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xc4u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f796d)g_esp=esp;eax=f_a58090(0,0);esp+=48;
L22f796d:;
eax=M32(ebp-0x68u,0);
edi=edi+eax;
esi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x6cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x70u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x20u,0);
esi=(eax*4);
ecx=M32(ebp-0x24u,0);
edx=edx-eax;
{u32 t=(ebp-0x74u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+eax;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f7760;}
L22f79a1:;
edx=M32(ebp-0x3cu,0);
L22f79a4:;
ecx=M32(ebp-0x44u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
eax=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f7a54;}
L22f79bc:;
edx=M32(ebx,16);
M32(ebp-0x80u,0)=edx;
L22f79c2:;
edi=M32(ebp-0x40u,0);
edi=edi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebx,12);
esi=esi-eax;
esp=esp-0x8u;
eax=eax*edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x44u,0);
eax=(ecx+eax*4);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f79f8)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
ecx=M32(ebp-0x20u,0);
edx=M32(ebx,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(edx+ecx*4);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x88u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0x8cu);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f7a41)g_esp=esp;eax=f_a58090(0,0);esp+=48;
ecx=M32(ebp-0x18u,0);
eax=edi;
edx=M32(ebx,16);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f79c2;}
L22f7a54:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x4cu,0);
edx=edx+eax;
edi=M32(ebx,8);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f7696;}
L22f7a6a:;
esi=M32(ebp-0x98u,0);
L22f7a70:;
{u8 a=M8(ebp-0xc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f7a88;}
L22f7a79:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f7a88;}
L22f7a7d:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f7a85)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f7a88:;
{u8 a=M8(ebp-0xd4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f7aa6;}
L22f7a91:;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f7aa6;}
L22f7a9b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f7aa3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f7aa6:;
esp=(ebp-0x1f0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f7abf:;
CP(0x22f7ac4)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f7ac4);
L22f7ac4:;
CP(0x22f7ac9)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f7ac9);
L22f7ac9:;
CP(0x22f7ace)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f7ace);
L22f7ace:;
CP(0x22f7ad3)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f7ad3);
}
