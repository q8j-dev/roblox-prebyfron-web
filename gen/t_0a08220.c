#include "web.h"
u32 f_6f8e00(u32,u32);
u32 f_701070(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7642f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_81d7c0(u32,u32);
u32 f_845e20(u32,u32);
u32 f_84ca70(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_897930(u32,u32);
u32 f_97c710(u32,u32);
u32 f_9b9b70(u32,u32);
u32 f_9df490(u32,u32);
u32 f_9f6e10(u32,u32);
u32 f_a017f0(u32,u32);
u32 f_a04fc0(u32,u32);
u32 f_a05160(u32,u32);
u32 f_a07c00(u32,u32);
u32 f_a08220(u32,u32);
u32 f_a09100(u32,u32);
u32 f_a09880(u32,u32);
u32 f_a099ac(u32,u32);
u32 f_a09d60(u32,u32);
u32 f_a0a5b0(u32,u32);
u32 f_a0b8d0(u32,u32);
u32 f_a0f0c0(u32,u32);
u32 f_a106d0(u32,u32);
u32 f_a10700(u32,u32);
u32 f_a10740(u32,u32);
u32 f_a10860(u32,u32);
u32 f_a10940(u32,u32);
u32 f_a10ab0(u32,u32);
u32 f_a10d70(u32,u32);
u32 f_a10e30(u32,u32);
u32 f_a110b0(u32,u32);
u32 f_a11210(u32,u32);
u32 f_a11420(u32,u32);
u32 f_a114b0(u32,u32);
u32 f_a11620(u32,u32);
u32 f_a118b0(u32,u32);
u32 f_a11c30(u32,u32);
u32 f_a11d00(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b80450(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_a08220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La08220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xd8u;
x3=v_d(M32(0x398fc00u,0));
eax=0x1u;
M32(esp,8)=ecx;
x2=(V){0,0,0,0};
ecx=M32(ebp,20);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,192)=edx;
x1=v_d(eax);
eax=M32(ebp,24);
x1=S_cvtdq2ps(x1,x1);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=x1[0];
if((fa!=fb)){goto La08274;}
La08264:;
x0=x3;
x7=x3;
x0=S_divss(x0,x1);
x7=S_subss(x7,x0);
goto La08277;
La08274:;
x7=(V){0,0,0,0};
La08277:;
eax=M32(ebp,12);
x3=v_d(M32(ebp,28));
x3=S_cvtdq2ps(x3,x3);
edx=M32(eax,4);
ecx=M32(eax,0);
M32(esp,200)=edx;
edx=M32(eax,8);
eax=edx;
eax=eax*ecx;
x3=S_mulss(x3,x1);
M32(esp,76)=ecx;
M32(esp,84)=x7[0];
M32(esp,208)=edx;
M32(esp,28)=eax;
eax=M32(ebp,16);
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(eax,8);
M32(esp,196)=eax;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,24);
M32(esp,172)=edi;
M32(esp,212)=esi;
esi=esi|0xffffffffu;
M32(esp,176)=esi;
x3=S_addss(x3,x0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
edi=0;
{u32 a=M32(eax,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,28);
M32(esp,40)=edi;
M32(esp,188)=x3[0];
x3=v_d(M32(ebp,32));
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(esp,196));
x0=S_cvtdq2ps(x0,x0);
M32(esp,184)=x3[0];
x3=v_d(M32(ebp,36));
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
M32(esp,88)=x0[0];
M32(esp,52)=x0[0];
M32(esp,92)=x0[0];
M32(esp,56)=x0[0];
M32(esp,180)=x3[0];
M32(esp,96)=x0[0];
M32(esp,60)=x0[0];
if((fa==fb)){goto La083c0;}
La0836a:;
M32(esp,64)=ecx;
ecx=M32(esp,200);
M32(esp,68)=ecx;
ecx=M32(ebp,24);
M32(esp,72)=edx;
edx=M32(ecx,12);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0838f;}
La08389:;
ecx=M32(ebp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto La0839e;
La0838f:;
eax=M32(edx,0);
ecx=M32(esp+eax*4,64);
ecx=ecx-M32(ebp,48);
eax=M32(ebp,28);
ecx=ecx-0x3u;
La0839e:;
M32(esp,64)=eax;
eax=M32(ebp,32);
M32(esp,68)=eax;
eax=M32(ebp,36);
M32(esp,72)=eax;
eax=M32(edx,0);
{u32 a=M32(esp+eax*4,64),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
M32(esp,176)=esi;
La083c0:;
eax=M32(ebp,24);
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08946;}
La083cc:;
edx=M32(ebp,40);
eax=0x1u;
ecx=0x2964aaau;
M32(esp,100)=eax;
x4=(V){0,0,0,0};
M32(esp,20)=ecx;
x5=(V){0,0,0,0};
x3=(V){0,0,0,0};

La083f0:;
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La084cc;}
La083f8:;
eax=M8(ecx-0x2u,0);
edi=M8(ecx,2);
esi=M8(ecx,1);
edx=M32(ebp,36);
M32(esp,40)=eax;
eax=M8(ecx-0x1u,0);
M32(esp,48)=eax;
eax=M8(ecx,0);
ecx=M8(ecx,3);
M32(esp,44)=eax;
edx=edx+ecx;
eax=M32(ebp,32);
edx=edx*M32(esp,76);
eax=eax+edi;
eax=eax*M32(esp,28);
M32(esp,168)=ecx;
ecx=M32(esp,44);
ecx=ecx+M32(ebp,36);
ecx=ecx*M32(esp,76);
eax=eax+esi;
M32(esp,84)=edi;
edx=edx+eax;
eax=M32(esp,48);
eax=eax+M32(ebp,32);
eax=eax*M32(esp,28);
edx=edx+M32(ebp,28);
eax=eax+M32(esp,40);
ecx=ecx+eax;
eax=M32(esp,16);
ecx=ecx+M32(ebp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*8,0));
ecx=M32(esp,16);
{u8 a=M8(ecx+edx*8,0),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edx=M32(ebp,40);
eax=eax&0x2u;
{u32 a=eax;u32 r=a-1;eax=r;}
x1=v_d(eax);
eax=M32(esp,40);
eax=eax-esi;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=M32(esp,48);
x0=S_cvtdq2ps(x0,x0);
eax=eax-edi;
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
x0=v_d(eax);
eax=M32(esp,44);
eax=eax-M32(esp,168);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x5=S_addss(x5,x0);
x0=v_d(eax);
eax=M32(esp,100);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
La084cc:;
ecx=ecx+0x6u;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(esp,20)=ecx;
M32(esp,100)=eax;
{u32 a=ecx,b=0x2964af2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La083f0;}
La084e5:;
x1=v_d(M32(0x399a940u,0));
eax=(esp+52);
x0=x4;
M32(esp,48)=x5[0];
x0=S_andps(x0,x1);
M32(esp,44)=x4[0];
M32(esp,52)=x0[0];
ecx=(esp+56);
x0=x5;
M32(esp,40)=x3[0];
x0=S_andps(x0,x1);
M32(esp,56)=x0[0];
x0=x3;
x0=S_andps(x0,x1);
M32(esp,60)=x0[0];

La08530:;
x0=v_d(M32(ecx,0));
edx=(esp+64);
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La08530;}
La08545:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0857e;}
La0854e:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,x4);
M32(esp,44)=x0[0];
x0=x1;
x5=S_mulss(x5,x0);
x1=S_mulss(x1,x3);
M32(esp,48)=x5[0];
M32(esp,40)=x1[0];
La0857e:;
edi=M32(esp,76);
edx=0;
ecx=M32(esp,28);
esi=0;
x7=v_d(M32(0x39910c4u,0));
x3=x2;
x6=v_d(M32(0x3990f4cu,0));
x4=x2;
eax=(edi*8);
M32(esp,20)=edx;
M32(esp,84)=eax;
x5=x2;
eax=(ecx*8);
ecx=ecx*M32(ebp,32);
M32(esp,168)=eax;
eax=edi;
eax=eax*M32(ebp,36);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
ecx=(ecx+eax*8);
M32(esp,176)=ecx;

La085e0:;
eax=0;
M32(esp,100)=ecx;
M32(esp,16)=eax;

La085f0:;
edi=0;
M32(esp,28)=ecx;
La085f6:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0887a;}
La085ff:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La08876;}
La0860a:;
x0=v_d(M32(esp,44));
ecx=(eax+eax*2);
eax=M32(esp,192);
edx=M32(eax,0);
x1=v_d(M32(edx+ecx*8,0));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La0866c;}
La0862a:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto La08634;}
La0862f:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto La0866c;}
La08634:;
x0=(V){0,0,0,0};
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsi2ss(x0,(i32)M32(esp,20));
x0=S_addss(x0,x1);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,16));
x0=S_addss(x0,x2);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_addss(x0,x2);
x5=S_addss(x5,x0);
x0=v_d(M32(esp,44));
La0866c:;
x1=v_d(M32(edx+ecx*8,4));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La086da;}
La0867b:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0868a;}
La08680:;
x0=v_d(M32(0x398fe6cu,0));
goto La08697;
La0868a:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La08694;}
La0868f:;
x0=x6;
goto La08697;
La08694:;
x0=x2;
La08697:;
x0=S_mulss(x0,x6);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto La086da;}
La086a0:;
x0=(V){0,0,0,0};
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsi2ss(x0,(i32)M32(esp,20));
x0=S_subss(x0,x1);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,16));
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
x5=S_addss(x5,x0);
La086da:;
x1=v_d(M32(edx+ecx*8,8));
x0=v_d(M32(esp,48));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La08731;}
La086ef:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto La086f9;}
La086f4:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto La08731;}
La086f9:;
x0=(V){0,0,0,0};
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsi2ss(x0,(i32)M32(esp,20));
x0=S_addss(x0,x2);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,16));
x0=S_addss(x0,x1);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_addss(x0,x2);
x5=S_addss(x5,x0);
x0=v_d(M32(esp,48));
La08731:;
x1=v_d(M32(edx+ecx*8,12));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La0879f;}
La08740:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0874f;}
La08745:;
x0=v_d(M32(0x398fe6cu,0));
goto La0875c;
La0874f:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La08759;}
La08754:;
x0=x6;
goto La0875c;
La08759:;
x0=x2;
La0875c:;
x0=S_mulss(x0,x6);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto La0879f;}
La08765:;
x0=(V){0,0,0,0};
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsi2ss(x0,(i32)M32(esp,20));
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,16));
x0=S_subss(x0,x1);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
x5=S_addss(x5,x0);
La0879f:;
x1=v_d(M32(edx+ecx*8,16));
x0=v_d(M32(esp,40));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La087f6;}
La087b4:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto La087be;}
La087b9:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto La087f6;}
La087be:;
x0=(V){0,0,0,0};
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsi2ss(x0,(i32)M32(esp,20));
x0=S_addss(x0,x2);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,16));
x0=S_addss(x0,x2);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_addss(x0,x1);
x5=S_addss(x5,x0);
x0=v_d(M32(esp,40));
La087f6:;
x1=v_d(M32(edx+ecx*8,20));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La0886e;}
La08805:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La08814;}
La0880a:;
x0=v_d(M32(0x398fe6cu,0));
goto La08821;
La08814:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La0881e;}
La08819:;
x0=x6;
goto La08821;
La0881e:;
x0=x2;
La08821:;
edx=M32(esp,20);
eax=M32(esp,16);
ecx=M32(esp,28);
x0=S_mulss(x0,x6);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto La0887a;}
La08836:;
x0=(V){0,0,0,0};
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsi2ss(x0,(i32)edx);
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_subss(x0,x1);
x5=S_addss(x5,x0);
goto La0887a;
La0886e:;
edx=M32(esp,20);
ecx=M32(esp,28);
La08876:;
eax=M32(esp,16);
La0887a:;
ecx=ecx+M32(esp,84);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,28)=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La085f6;}
La0888c:;
ecx=M32(esp,100);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+M32(esp,168);
M32(esp,16)=eax;
M32(esp,100)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La085f0;}
La088a9:;
ecx=M32(esp,176);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x8u;
M32(esp,20)=edx;
M32(esp,176)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La085e0;}
La088c8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0891a;}
La088cc:;
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,x3);
M32(esp,40)=x0[0];
M32(esp,64)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x5);
M32(esp,48)=x0[0];
M32(esp,68)=x0[0];
M32(esp,44)=x1[0];
M32(esp,72)=x1[0];
goto La08c3f;
La0891a:;
x0=x2;
M32(esp,40)=x0[0];
M32(esp,64)=x0[0];
M32(esp,48)=x0[0];
M32(esp,68)=x0[0];
M32(esp,44)=x0[0];
M32(esp,72)=x0[0];
goto La08c3f;
La08946:;
x5=v_d(M32(0x398fe6cu,0));
esi=0;
x6=v_d(M32(0x398f848u,0));
ecx=0x1u;
eax=0x41bbd8cu;
M32(esp,192)=esi;
M32(esp,92)=x2[0];
edx=0x2964aaau;
M32(esp,88)=x2[0];
x7=x1;
M32(esp,20)=x2[0];
M32(esp,168)=ecx;
M32(esp,96)=eax;

La08990:;
edi=M32(esp,40);
{u32 a=M32(ebp,40),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La08b6c;}
La0899d:;
eax=M8(edx-0x1u,0);
esi=M8(edx,0);
edi=M8(edx-0x2u,0);
ecx=M8(edx,1);
M32(esp,216)=eax;
eax=eax+M32(ebp,32);
eax=eax*M32(esp,28);
M32(esp,220)=esi;
esi=esi+M32(ebp,36);
esi=esi*M32(esp,76);
M32(esp,48)=ecx;
ecx=M8(edx,2);
eax=eax+edi;
M32(esp,100)=edi;
edi=M32(ebp,36);
esi=esi+eax;
M32(esp,44)=ecx;
eax=M32(esp,44);
eax=eax+M32(ebp,32);
eax=eax*M32(esp,28);
ecx=M8(edx,3);
esi=esi+M32(ebp,28);
edi=edi+ecx;
edi=edi*M32(esp,76);
M32(esp,204)=esi;
eax=eax+M32(esp,48);
M32(esp,32)=ecx;
edi=edi+eax;
eax=M32(esp,16);
edi=edi+M32(ebp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi*8,0));
esi=M32(esp,16);
M8(esp,15)=(u8)eax;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esi+edi*8,0))<<8);
esi=M32(esp,204);
M8(esp,27)=(u8)(eax>>8);
{u8 a=(u8)eax,b=(u8)(eax>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08a47;}
La08a30:;
eax=M32(esp,16);
eax=M8(eax+esi*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x4=v_d(eax);
x4=S_cvtdq2ps(x4,x4);
x4=S_mulss(x4,x6);
goto La08a63;
La08a47:;
esi=M32(esp,16);
x4=x5;
eax=M8(esi+edi*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x4=S_subss(x4,x0);
La08a63:;
eax=M32(esp,96);
ecx=M32(esp,168);
eax=M16(eax,0);
M32(esp,204)=eax;
{u32 a=M32(esp,176),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08ab6;}
La08a81:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
{u8 a=M8(esp,15),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08a95;}
La08a8b:;
x0=v_d(M32(0x3990f4cu,0));
goto La08a98;
La08a95:;
x0=x5;
La08a98:;
eax=M32(esp,204);
edi=M32(esp,40);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,40)=edi;
x0=S_addss(x0,v_d(M32(esp+eax*4,52)));
M32(esp+eax*4,52)=x0[0];
goto La08aba;
La08ab6:;
edi=M32(esp,40);
La08aba:;
x0=(V){0,0,0,0};
esi=M32(esp,192);
x0=S_cvtsi2ss(x0,(i32)M32(esp,48));
eax=M32(esp,96);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,192)=esi;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(esp,100));
x0=S_mulss(x0,x7);
x3=(V){0,0,0,0};
x2=S_cvtsi2ss(x2,(i32)M32(esp,216));
x1=S_mulss(x1,x7);
x2=S_mulss(x2,x7);
x0=S_subss(x0,x1);
x3=S_cvtsi2ss(x3,(i32)M32(esp,220));
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x7);
x0=S_addss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,92)));
M32(esp,92)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,44));
x0=S_mulss(x0,x7);
x0=S_subss(x0,x2);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x2);
x0=S_addss(x0,v_d(M32(esp,88)));
M32(esp,88)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esp,32));
x0=S_mulss(x0,x7);
x0=S_subss(x0,x3);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x3);
x0=S_addss(x0,v_d(M32(esp,20)));
x2=x0;
M32(esp,20)=x2[0];
La08b6c:;
edx=edx+0x6u;
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=eax+0x2u;
M32(esp,168)=ecx;
M32(esp,96)=eax;
{u32 a=edx,b=0x2964af2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La08990;}
La08b8b:;
x0=v_d(esi);
x1=x5;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x3=x1;
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,92)));
M32(esp,40)=x0[0];
M32(esp,64)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,88)));
x3=S_mulss(x3,x2);
M32(esp,48)=x0[0];
M32(esp,68)=x0[0];
M32(esp,44)=x3[0];
M32(esp,72)=x3[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La08bf9;}
La08beb:;
x0=v_d(edi);
x1=x5;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
La08bf9:;
x3=v_d(M32(esp,84));
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,52)));
x2=x1;
x1=S_mulss(x1,v_d(M32(esp,60)));
x2=S_mulss(x2,v_d(M32(esp,56)));
x3=S_mulss(x3,x7);
x4=x3;
x4=S_mulss(x4,x0);
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x1);
M32(esp,88)=x4[0];
M32(esp,92)=x0[0];
M32(esp,96)=x3[0];
La08c3f:;
esp-=4;M32(esp,0)=0x40u;
edi=0;
eax=(esp+108);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa08c4e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
eax=M32(edx,16);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La08c7e;}
La08c5f:;
ecx=M32(edx,0);
ecx=ecx*M32(ebp,36);
eax=M32(edx,12);
eax=eax*M32(ebp,32);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
ecx=(ecx+eax*4);
eax=M32(esp,16);
goto La08c83;
La08c7e:;
ecx=0x3f35058u;
La08c83:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08ca6;}
La08c8a:;
esi=M8(ecx,1);
edi=0x1u;
M8(esp,36)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(esp,36);
M32(esp,104)=esi;
M32(esp,108)=edx;
goto La08cae;
La08ca6:;
edx=M32(esp,108);
esi=M32(esp,104);
La08cae:;
M32(esp,20)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La08cd9;}
La08cb6:;
eax=M32(ebp,12);
ecx=M32(esp,76);
ecx=ecx*M32(ebp,36);
eax=M32(eax,12);
eax=eax*M32(ebp,32);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
ecx=ecx+0x4u;
eax=(ecx+eax*4);
goto La08cde;
La08cd9:;
eax=0x3f35058u;
La08cde:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08d07;}
La08ce3:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08d07:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08d32;}
La08d0e:;
eax=M32(ebp,12);
ecx=M32(ebp,32);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(eax,12);
eax=M32(esp,76);
eax=eax*M32(ebp,36);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
ecx=ecx+0x4u;
eax=(ecx+eax*4);
goto La08d37;
La08d32:;
eax=0x3f35058u;
La08d37:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08d60;}
La08d3c:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08d60:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08d88;}
La08d67:;
eax=M32(ebp,12);
ecx=M32(ebp,32);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(eax,12);
eax=M32(esp,76);
eax=eax*M32(ebp,36);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
eax=(ecx+eax*4);
goto La08d8d;
La08d88:;
eax=0x3f35058u;
La08d8d:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08db6;}
La08d92:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08db6:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08dde;}
La08dbd:;
eax=M32(ebp,12);
ecx=M32(ebp,36);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(esp,76);
eax=M32(eax,12);
eax=eax*M32(ebp,32);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
eax=(ecx+eax*4);
goto La08de3;
La08dde:;
eax=0x3f35058u;
La08de3:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08e0c;}
La08de8:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08e0c:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08e37;}
La08e13:;
eax=M32(ebp,12);
ecx=M32(ebp,36);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(esp,76);
eax=M32(eax,12);
eax=eax*M32(ebp,32);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
ecx=ecx+0x4u;
eax=(ecx+eax*4);
goto La08e3c;
La08e37:;
eax=0x3f35058u;
La08e3c:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08e65;}
La08e41:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08e65:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08e95;}
La08e6c:;
ecx=M32(ebp,36);
edx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(esp,76);
eax=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(edx,12);
edx=M32(esp,20);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
ecx=ecx+0x4u;
eax=(ecx+eax*4);
goto La08e9a;
La08e95:;
eax=0x3f35058u;
La08e9a:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08ec3;}
La08e9f:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08ec3:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La08ef0;}
La08eca:;
ecx=M32(ebp,36);
edx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(esp,76);
eax=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(edx,12);
edx=M32(esp,20);
ecx=ecx+M32(ebp,28);
eax=eax+ecx;
ecx=M32(esp,16);
eax=(ecx+eax*4);
goto La08ef5;
La08ef0:;
eax=0x3f35058u;
La08ef5:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La08f1e;}
La08efa:;
ecx=M8(eax,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp+edi*8,104)=ecx;
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp+edi*8,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,108);
esi=M32(esp,104);
M32(esp,20)=edx;
La08f1e:;
eax=M32(ebp,24);
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09478;}
La08f2b:;
{u8 a=M8(ebp,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(eax);SG(ebp);g_esp=esp;eax=f_a09100(ecx,edx);esp+=4;edx=RG(edx);return eax;}
La08f35:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(eax);SG(ebp);g_esp=esp;eax=f_a09100(ecx,edx);esp+=4;edx=RG(edx);return eax;}
La08f3d:;
eax=M32(esp,124);
M32(esp,28)=eax;
{u8 a=(u8)eax,b=M8(esp,132);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La08f63;}
La08f4e:;
ecx=M32(esp,128);
ecx=ecx+M32(esp,120);
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
goto La08f8b;
La08f63:;
ecx=M32(esp,120);
{u32 a=ecx,b=M32(esp,128);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La08f74;}
La08f70:;
if((fa>fb)){goto La08f8f;}
La08f72:;
goto La08f7d;
La08f74:;
{u8 a=(u8)eax,b=M8(esp,132);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La08f8b;}
La08f7d:;
eax=M32(esp,132);
ecx=M32(esp,128);
La08f8b:;
M32(esp,28)=eax;
La08f8f:;
{u8 a=(u8)edx,b=M8(esp,116);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La08fa7;}
La08f95:;
esi=esi+M32(esp,112);
eax=M32(esp,28);
M8(esp,36)=(u8)edx;
edx=M32(esp,36);
goto La08fbf;
La08fa7:;
{u32 a=esi,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La08fb1;}
La08fad:;
if((fa>fb)){goto La08fc3;}
La08faf:;
goto La08fb7;
La08fb1:;
{u8 a=(u8)edx,b=M8(esp,116);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La08fbf;}
La08fb7:;
edx=M32(esp,116);
esi=M32(esp,112);
La08fbf:;
M32(esp,20)=edx;
La08fc3:;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La08fd3;}
La08fc7:;
M8(esp,36)=(u8)edx;
esi=esi+ecx;
edx=M32(esp,36);
goto La08fe3;
La08fd3:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La08fdb;}
La08fd7:;
if((fa>fb)){goto La08fe7;}
La08fd9:;
goto La08fdf;
La08fdb:;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La08fe3;}
La08fdf:;
edx=eax;
esi=ecx;
La08fe3:;
M32(esp,20)=edx;
La08fe7:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La090fa;}
La08ff0:;
eax=M32(esp,156);
ecx=M32(esp,164);
M32(esp,16)=eax;
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09022;}
La09006:;
edi=M32(esp,160);
edi=edi+M32(esp,152);
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp,16)=eax;
goto La09056;
La09022:;
edi=M32(esp,152);
{u32 a=edi,b=M32(esp,160);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09041;}
La09032:;
eax=M32(esp,160);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La09056;}
La0903d:;
edi=eax;
goto La09052;
La09041:;
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0904b;}
La09045:;
M32(esp,16)=eax;
goto La09056;
La0904b:;
edi=M32(esp,160);
La09052:;
M32(esp,16)=ecx;
La09056:;
ecx=M32(esp,140);
eax=M32(esp,136);
{u8 a=(u8)ecx,b=M8(esp,148);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0907e;}
La0906d:;
eax=eax+M32(esp,144);
M8(esp,36)=(u8)ecx;
ecx=M32(esp,36);
goto La090a2;
La0907e:;
{u32 a=eax,b=M32(esp,144);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La0908b;}
La09087:;
if((fa>fb)){goto La090a2;}
La09089:;
goto La09094;
La0908b:;
{u8 a=(u8)ecx,b=M8(esp,148);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La090a2;}
La09094:;
ecx=M32(esp,148);
eax=M32(esp,144);
La090a2:;
{u8 a=(u8)ecx,b=M8(esp,16);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La090b4;}
La090a8:;
M8(esp,36)=(u8)ecx;
eax=eax+edi;
ecx=M32(esp,36);
goto La090c8;
La090b4:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La090bc;}
La090b8:;
if((fa>fb)){goto La090c8;}
La090ba:;
goto La090c2;
La090bc:;
{u8 a=(u8)ecx,b=M8(esp,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La090c8;}
La090c2:;
ecx=M32(esp,16);
eax=edi;
La090c8:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La090de;}
La090cc:;
M8(esp,36)=(u8)edx;
edx=M32(esp,36);
M32(esp,20)=edx;
M8(esp,28)=(u8)edx;
goto La0910a;
La090de:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La090f0;}
La090e2:;
if((fa>fb)){goto La090f6;}
La090e4:;
edx=ecx;
M32(esp,20)=edx;
M8(esp,28)=(u8)edx;
goto La0910a;
La090f0:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La090f6;}
La090f4:;
edx=ecx;
La090f6:;
M32(esp,20)=edx;
La090fa:;
M8(esp,28)=(u8)edx;
goto La0910a;
La0910a:;
edx=M32(ebp,28);
ecx=M32(ebp,48);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09156;}
La09114:;
eax=M32(esp,76);
eax=eax-ecx;
eax=eax-0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09156;}
La09121:;
eax=M32(ebp,32);
edi=M32(ebp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0912b:;
esi=M32(esp,200);
esi=esi-ecx;
esi=esi-0x2u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0913b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0913f:;
eax=M32(esp,208);
eax=eax-ecx;
eax=eax-0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0914f:;
M8(esp,27)=0x0u;
goto La0915e;
La09156:;
edi=M32(ebp,36);
La09159:;
M8(esp,27)=0x1u;
La0915e:;
ecx=M32(ebp,20);
eax=M32(esp,212);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(esp+172);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
edx=edx+eax;
esi=(edx+0x9e3779b9u);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=esi;
edx=edx+0x2c15e7f9u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(ebp,32);
eax=eax+M32(esp,172);
eax=eax+edx;
edx=M32(esp,196);
esi=esi^eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x9e3779b9u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+edx;
ecx=ecx+eax;
ecx=ecx^esi;
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx+eax;
eax=ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(eax+eax*8);
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx+eax;
eax=0;
esi=ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
{u8 a=M8(0x3cf925cu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
eax=M32(ebp,24);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La092b9;}
La091f7:;
{u8 a=M8(ebp,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09217;}
La091fd:;
eax=M32(esp,72);
x0=v_q(M64(esp,64));
M32(esp,60)=eax;
eax=(esp+52);
M64(esp,52)=v_lo64(x0);
goto La09234;
La09217:;
x2=v_d(M32(esp,80));
edx=(esp+64);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=(esp+60);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0xa09231)g_esp=esp;eax=f_a05160(ecx,edx);esp+=4;
esp=esp+0xcu;
La09234:;
x0=v_q(M64(eax,0));
x4=v_d(M32(0x398fc00u,0));
x1=v_d(M32(esp,80));
eax=M32(eax,8);
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(esp,64));
x0=S_addss(x0,x4);
M32(esp,72)=eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,188)));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,68));
x0=S_addss(x0,x4);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,56)=x0[0];
x0=v_d(M32(esp,72));
x0=S_addss(x0,x4);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,180)));
M32(esp,60)=x0[0];
ecx=M32(esp,60);
x0=v_q(M64(esp,52));
goto La0985b;
La092b9:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,44));
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(esp,88)));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La092fc;}
La092cc:;
M32(esp,64)=x0[0];
eax=(esp+64);
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,92)));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(esp,96)));
M32(esp,72)=x0[0];
goto La09346;
La092fc:;
x2=v_d(M32(esp,80));
edx=(esp+52);
M32(esp,52)=x0[0];
ecx=(esp+64);
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,92)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
M32(esp,68)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,108)));
M32(esp,72)=x0[0];
g_x2=x2;CP(0xa09340)g_esp=esp;eax=f_a05160(ecx,edx);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,44));
esp=esp+0xcu;
La09346:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
ecx=M32(ebp,20);
x3=v_d(M32(esp,80));
x4=v_d(M32(0x398fc00u,0));
x1=x3;
M32(esp,60)=eax;
eax=(esp+64);
M64(esp,52)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La093c4;}
La09373:;
x0=v_d(M32(esp,52));
x0=S_addss(x0,v_d(M32(esp,188)));
x2=v_d(M32(esp,180));
x2=S_addss(x2,v_d(M32(esp,60)));
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
x2=S_addss(x2,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,72)=x2[0];
x0=S_addss(x0,x1);
M32(esp,68)=x0[0];
goto La0942a;
La093c4:;
x0=(V){0,0,0,0};
x2=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,52)));
x2=S_maxss(x2,v_d(M32(esp,60)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,56)));
x1=S_addss(x1,v_d(M32(esp,188)));
x1=S_addss(x1,x4);
M32(esp,64)=x1[0];
x1=x3;
x1=S_minss(x1,x0);
x0=x3;
x0=S_minss(x0,x2);
x1=S_addss(x1,v_d(M32(esp,184)));
x0=S_addss(x0,v_d(M32(esp,180)));
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
M32(esp,68)=x1[0];
M32(esp,72)=x0[0];
La0942a:;
x0=v_q(M64(eax,0));
ecx=M32(eax,8);
M64(esp,52)=v_lo64(x0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0946d;}
La0943b:;
{u8 a=M8(0x3cf927cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,56));
if((fa==fb)){goto La0945f;}
La0944a:;
x0=S_subss(x0,x4);
M32(esp,56)=x0[0];
x0=v_q(M64(esp,52));
goto La0985b;
La0945f:;
x3=S_mulss(x3,x4);
x0=S_subss(x0,x3);
M32(esp,56)=x0[0];
La0946d:;
x0=v_q(M64(esp,52));
goto La0985b;
La09478:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09643;}
La09480:;
eax=M32(esp,124);
M32(esp,28)=eax;
{u8 a=(u8)eax,b=M8(esp,132);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La094a6;}
La09491:;
ecx=M32(esp,128);
ecx=ecx+M32(esp,120);
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
goto La094ce;
La094a6:;
ecx=M32(esp,120);
{u32 a=ecx,b=M32(esp,128);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La094b7;}
La094b3:;
if((fa>fb)){goto La094d2;}
La094b5:;
goto La094c0;
La094b7:;
{u8 a=(u8)eax,b=M8(esp,132);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La094ce;}
La094c0:;
eax=M32(esp,132);
ecx=M32(esp,128);
La094ce:;
M32(esp,28)=eax;
La094d2:;
{u8 a=(u8)edx,b=M8(esp,116);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La094ea;}
La094d8:;
esi=esi+M32(esp,112);
eax=M32(esp,28);
M8(esp,36)=(u8)edx;
edx=M32(esp,36);
goto La09502;
La094ea:;
{u32 a=esi,b=M32(esp,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La094f4;}
La094f0:;
if((fa>fb)){goto La09506;}
La094f2:;
goto La094fa;
La094f4:;
{u8 a=(u8)edx,b=M8(esp,116);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La09502;}
La094fa:;
edx=M32(esp,116);
esi=M32(esp,112);
La09502:;
M32(esp,20)=edx;
La09506:;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09516;}
La0950a:;
M8(esp,36)=(u8)edx;
esi=esi+ecx;
edx=M32(esp,36);
goto La09526;
La09516:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La0951e;}
La0951a:;
if((fa>fb)){goto La0952a;}
La0951c:;
goto La09522;
La0951e:;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La09526;}
La09522:;
edx=eax;
esi=ecx;
La09526:;
M32(esp,20)=edx;
La0952a:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0963d;}
La09533:;
eax=M32(esp,156);
ecx=M32(esp,164);
M32(esp,16)=eax;
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09565;}
La09549:;
edi=M32(esp,160);
edi=edi+M32(esp,152);
M8(esp,36)=(u8)eax;
eax=M32(esp,36);
M32(esp,16)=eax;
goto La09599;
La09565:;
edi=M32(esp,152);
{u32 a=edi,b=M32(esp,160);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09584;}
La09575:;
eax=M32(esp,160);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La09599;}
La09580:;
edi=eax;
goto La09595;
La09584:;
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0958e;}
La09588:;
M32(esp,16)=eax;
goto La09599;
La0958e:;
edi=M32(esp,160);
La09595:;
M32(esp,16)=ecx;
La09599:;
ecx=M32(esp,140);
eax=M32(esp,136);
{u8 a=(u8)ecx,b=M8(esp,148);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La095c1;}
La095b0:;
eax=eax+M32(esp,144);
M8(esp,36)=(u8)ecx;
ecx=M32(esp,36);
goto La095e5;
La095c1:;
{u32 a=eax,b=M32(esp,144);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La095ce;}
La095ca:;
if((fa>fb)){goto La095e5;}
La095cc:;
goto La095d7;
La095ce:;
{u8 a=(u8)ecx,b=M8(esp,148);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La095e5;}
La095d7:;
ecx=M32(esp,148);
eax=M32(esp,144);
La095e5:;
{u8 a=(u8)ecx,b=M8(esp,16);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La095f7;}
La095eb:;
M8(esp,36)=(u8)ecx;
eax=eax+edi;
ecx=M32(esp,36);
goto La0960b;
La095f7:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La095ff;}
La095fb:;
if((fa>fb)){goto La0960b;}
La095fd:;
goto La09605;
La095ff:;
{u8 a=(u8)ecx,b=M8(esp,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0960b;}
La09605:;
ecx=M32(esp,16);
eax=edi;
La0960b:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09621;}
La0960f:;
M8(esp,36)=(u8)edx;
edx=M32(esp,36);
M32(esp,20)=edx;
M8(esp,84)=(u8)edx;
goto La0964d;
La09621:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto La09633;}
La09625:;
if((fa>fb)){goto La09639;}
La09627:;
edx=ecx;
M32(esp,20)=edx;
M8(esp,84)=(u8)edx;
goto La0964d;
La09633:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La09639;}
La09637:;
edx=ecx;
La09639:;
M32(esp,20)=edx;
La0963d:;
M8(esp,84)=(u8)edx;
goto La0964d;
La09643:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esp,20)=eax;
M8(esp,84)=(u8)eax;
La0964d:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09690;}
La09654:;
eax=M32(esp,76);
eax=eax+0xfffffffeu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09690;}
La0965f:;
ecx=M32(ebp,32);
edi=M32(ebp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09693;}
La09669:;
eax=M32(esp,200);
eax=eax+0xfffffffeu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09693;}
La09677:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09693;}
La0967b:;
eax=M32(esp,208);
eax=eax+0xfffffffeu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09693;}
La09689:;
M8(esp,27)=0x0u;
goto La09698;
La09690:;
edi=M32(ebp,36);
La09693:;
M8(esp,27)=0x1u;
La09698:;
ecx=M32(ebp,20);
eax=M32(esp,212);
{u32 t=(esp+172);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(esp,88)));
x2=v_d(M32(esp,80));
esi=(edx+0x9e3779b9u);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x2c15e7f9u;
eax=esi;
edx=edx+M32(ebp,32);
edx=edx+M32(esp,172);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,64)=x0[0];
edx=M32(esp,196);
esi=esi^eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
eax=eax+0x9e3779b9u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
x0=v_d(M32(esp,48));
ecx=ecx+edx;
edx=(esp+64);
ecx=ecx+eax;
ecx=ecx^esi;
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx+eax;
x0=S_addss(x0,v_d(M32(esp,92)));
eax=ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
M32(esp,68)=x0[0];
x0=v_d(M32(esp,44));
ecx=(eax+eax*8);
x0=S_addss(x0,v_d(M32(esp,96)));
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
M32(esp,72)=x0[0];
ecx=ecx+eax;
eax=0;
esi=ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
{u8 a=M8(0x3cf925cu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esp+52);
if((fa!=fb)){esi=eax;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0xa09777)g_esp=esp;eax=f_a05160(ecx,edx);esp+=4;
ecx=M32(ebp,20);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(esp+64);
if(((i32)fr<=0)){goto La097e0;}
La09785:;
x0=v_d(M32(esp,52));
x0=S_addss(x0,v_d(M32(esp,188)));
x1=v_d(M32(esp,80));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x2=v_d(M32(esp,180));
x2=S_addss(x2,v_d(M32(esp,60)));
x0=S_addss(x0,x1);
x2=S_addss(x2,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,72)=x2[0];
x0=S_addss(x0,x1);
M32(esp,68)=x0[0];
goto La09854;
La097e0:;
x3=v_d(M32(esp,80));
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,52)));
x4=v_d(M32(0x398fc00u,0));
x1=x3;
x2=(V){0,0,0,0};
x2=S_maxss(x2,v_d(M32(esp,60)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,56)));
x1=S_addss(x1,v_d(M32(esp,188)));
x1=S_addss(x1,x4);
M32(esp,64)=x1[0];
x1=x3;
x1=S_minss(x1,x0);
x3=S_minss(x3,x2);
x1=S_addss(x1,v_d(M32(esp,184)));
x3=S_addss(x3,v_d(M32(esp,180)));
x1=S_addss(x1,x4);
x3=S_addss(x3,x4);
M32(esp,68)=x1[0];
M32(esp,72)=x3[0];
La09854:;
x0=v_q(M64(ecx,0));
ecx=M32(ecx,8);
La0985b:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,23));
M8(eax,12)=(u8)ecx;
ecx=M32(esp,16);
M16(eax,14)=(u16)esi;
M8(eax,13)=(u8)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a09100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La09100:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esp,20)=eax;
M8(esp,28)=(u8)eax;
edx=M32(ebp,28);
ecx=M32(ebp,48);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09156;}
La09114:;
eax=M32(esp,76);
eax=eax-ecx;
eax=eax-0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09156;}
La09121:;
eax=M32(ebp,32);
edi=M32(ebp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0912b:;
esi=M32(esp,200);
esi=esi-ecx;
esi=esi-0x2u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0913b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0913f:;
eax=M32(esp,208);
eax=eax-ecx;
eax=eax-0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09159;}
La0914f:;
M8(esp,27)=0x0u;
goto La0915e;
La09156:;
edi=M32(ebp,36);
La09159:;
M8(esp,27)=0x1u;
La0915e:;
ecx=M32(ebp,20);
eax=M32(esp,212);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(esp+172);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
edx=edx+eax;
esi=(edx+0x9e3779b9u);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=esi;
edx=edx+0x2c15e7f9u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(ebp,32);
eax=eax+M32(esp,172);
eax=eax+edx;
edx=M32(esp,196);
esi=esi^eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x9e3779b9u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+edx;
ecx=ecx+eax;
ecx=ecx^esi;
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx+eax;
eax=ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(eax+eax*8);
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx+eax;
eax=0;
esi=ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
{u8 a=M8(0x3cf925cu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
eax=M32(ebp,24);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La092b9;}
La091f7:;
{u8 a=M8(ebp,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09217;}
La091fd:;
eax=M32(esp,72);
x0=v_q(M64(esp,64));
M32(esp,60)=eax;
eax=(esp+52);
M64(esp,52)=v_lo64(x0);
goto La09234;
La09217:;
x2=v_d(M32(esp,80));
edx=(esp+64);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=(esp+60);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0xa09231)g_esp=esp;eax=f_a05160(ecx,edx);esp+=4;
esp=esp+0xcu;
La09234:;
x0=v_q(M64(eax,0));
x4=v_d(M32(0x398fc00u,0));
x1=v_d(M32(esp,80));
eax=M32(eax,8);
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(esp,64));
x0=S_addss(x0,x4);
M32(esp,72)=eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,188)));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,68));
x0=S_addss(x0,x4);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,56)=x0[0];
x0=v_d(M32(esp,72));
x0=S_addss(x0,x4);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,180)));
M32(esp,60)=x0[0];
ecx=M32(esp,60);
x0=v_q(M64(esp,52));
goto La0985b;
La092b9:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,44));
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(esp,88)));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La092fc;}
La092cc:;
M32(esp,64)=x0[0];
eax=(esp+64);
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,92)));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(esp,96)));
M32(esp,72)=x0[0];
goto La09346;
La092fc:;
x2=v_d(M32(esp,80));
edx=(esp+52);
M32(esp,52)=x0[0];
ecx=(esp+64);
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,92)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
M32(esp,68)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,108)));
M32(esp,72)=x0[0];
g_x2=x2;CP(0xa09340)g_esp=esp;eax=f_a05160(ecx,edx);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,44));
esp=esp+0xcu;
La09346:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
ecx=M32(ebp,20);
x3=v_d(M32(esp,80));
x4=v_d(M32(0x398fc00u,0));
x1=x3;
M32(esp,60)=eax;
eax=(esp+64);
M64(esp,52)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La093c4;}
La09373:;
x0=v_d(M32(esp,52));
x0=S_addss(x0,v_d(M32(esp,188)));
x2=v_d(M32(esp,180));
x2=S_addss(x2,v_d(M32(esp,60)));
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
x2=S_addss(x2,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,72)=x2[0];
x0=S_addss(x0,x1);
M32(esp,68)=x0[0];
goto La0942a;
La093c4:;
x0=(V){0,0,0,0};
x2=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,52)));
x2=S_maxss(x2,v_d(M32(esp,60)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,56)));
x1=S_addss(x1,v_d(M32(esp,188)));
x1=S_addss(x1,x4);
M32(esp,64)=x1[0];
x1=x3;
x1=S_minss(x1,x0);
x0=x3;
x0=S_minss(x0,x2);
x1=S_addss(x1,v_d(M32(esp,184)));
x0=S_addss(x0,v_d(M32(esp,180)));
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
M32(esp,68)=x1[0];
M32(esp,72)=x0[0];
La0942a:;
x0=v_q(M64(eax,0));
ecx=M32(eax,8);
M64(esp,52)=v_lo64(x0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0946d;}
La0943b:;
{u8 a=M8(0x3cf927cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,56));
if((fa==fb)){goto La0945f;}
La0944a:;
x0=S_subss(x0,x4);
M32(esp,56)=x0[0];
x0=v_q(M64(esp,52));
goto La0985b;
La0945f:;
x3=S_mulss(x3,x4);
x0=S_subss(x0,x3);
M32(esp,56)=x0[0];
La0946d:;
x0=v_q(M64(esp,52));
goto La0985b;
La0985b:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,23));
M8(eax,12)=(u8)ecx;
ecx=M32(esp,16);
M16(eax,14)=(u16)esi;
M8(eax,13)=(u8)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a09880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
La09880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
eax=M32(ebp,36);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,12);
M32(ebp-0x8u,0)=ecx;
ecx=(eax+1);
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
edx=edx*ebx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
edi=(esi+1);
M32(ebp-0x18u,0)=edx;
if((fa==fb)){goto La09b53;}
La098b9:;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09d4c;}
La098d1:;
ebx=ebx-M32(ebp,36);
eax=edi;
ecx=M32(ebp,36);
M32(ebp,20)=ebx;
ebx=esi;
ebx=ebx*edx;
ecx=ecx*edx;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=ecx;

La098f0:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09b2c;}
La098ff:;
edi=M32(ebp,12);
ecx=edx;
eax=M32(ebp-0x30u,0);
esi=edi;
esi=esi-M32(ebp,36);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,36);
ecx=ecx*edi;
eax=eax*edi;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=eax;
La09921:;
edi=M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x4cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09b03;}
La0992d:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp,8);
M32(ebp-0x34u,0)=eax;
eax=(ecx+ebx);
eax=eax+edi;
ebx=(edx+eax*4);
edx=M32(ebp-0x4u,0);
M32(ebp,28)=ebx;
ebx=M32(ebp-0x4u,0);
esi=(edx+eax*8);
edx=M32(ebp-0x10u,0);
eax=(ecx+edx);
eax=eax+edi;
eax=eax+M32(ebp,12);
eax=(ebx+eax*8);
M32(ebp-0x1cu,0)=eax;
eax=(ecx+edx);
eax=eax+edi;
ecx=ebx;
eax=eax+M32(ebp-0x18u,0);
ebx=M32(ebp,28);
eax=(ecx+eax*8);
M32(ebp-0x28u,0)=eax;

La09970:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,8));
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
if((fa==fb)){goto La09999;}
La0997b:;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09984;}
La09980:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i8)fr==0);}}
goto La0998b;
La09984:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La0998d;}
La09988:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
La0998b:;
if(zf){goto La0999d;}
La0998d:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u8)edx;
eax=(u8)ebx;
goto La099fc;
La09999:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La099ec;}
La0999d:;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_a099ac(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
La099a2:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_a099ac(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
La099a8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto La099ae;
La099ae:;
esp-=4;M32(esp,0)=eax;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
edx=M32(ebx,0);
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+edi;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+edi;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x14u,0);
eax=eax+edi;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
CP(0xa099e6)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x28u,0);
esp=esp+0x14u;
La099ec:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u8)edx;
eax=(u8)ebx;
if((fa==fb)){goto La09a1d;}
La099fc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09a05;}
La09a01:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
goto La09a0c;
La09a05:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La09a0e;}
La09a09:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
La09a0c:;
if(zf){goto La09a21;}
La09a0e:;
eax=M32(ebp-0x1cu,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)ebx;
eax=(u8)(ebx>>8);
goto La09a6e;
La09a1d:;
{u8 a=(u8)ebx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09a5b;}
La09a21:;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x10u,0);
ecx=M32(ebp,8);
eax=eax+edi;
{u32 a=M32(ebp-0x44u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+eax*4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)ebx,b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,28);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(edx-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
CP(0xa09a58)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
La09a5b:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)ebx;
eax=(u8)(ebx>>8);
if((fa==fb)){goto La09a84;}
La09a6e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09a79;}
La09a73:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09a88;}
La09a77:;
goto La09acc;
La09a79:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La09acc;}
La09a7d:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09acc;}
La09a82:;
goto La09a88;
La09a84:;
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09acc;}
La09a88:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09a9a;}
La09a90:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La09a9a;}
La09a96:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto La09a9c;
La09a9a:;
edx=(edx&0xffffff00u)|(u8)(0);
La09a9c:;
eax=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp,8);
eax=eax+edi;
ecx=(ecx+eax*4);
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax,0);
CP(0xa09ac9)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
La09acc:;
ecx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp+28),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
{u32 t=(ebp-0x1cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x8u;
ebx=M32(ebp,28);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09970;}
La09af4:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x38u,0);
La09b03:;
edi=M32(ebp-0x3cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+M32(ebp,12);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09921;}
La09b23:;
ecx=M32(ebp-0x14u,0);
edi=M32(ebp-0x48u,0);
eax=M32(ebp-0x40u,0);
La09b2c:;
ebx=ebx+M32(ebp-0x18u,0);
esi=edi;
ecx=ecx+M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=esi;
M32(ebp-0x10u,0)=ebx;
edi=(esi+1);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La098f0;}
La09b4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La09b53:;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09d4c;}
La09b62:;
ebx=ebx-M32(ebp,36);
eax=edi;
M32(ebp,20)=ebx;
ebx=esi;
ebx=ebx*edx;
edx=M32(ebp,36);
edx=edx*M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=edx;

La09b80:;
M32(ebp,28)=ecx;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09d2c;}
La09b8c:;
eax=M32(ebp,12);
eax=eax-M32(ebp,36);
edx=M32(ebp-0x2cu,0);
edi=edx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=edx;

La09ba0:;
esi=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09d0c;}
La09bab:;
edx=ecx;
ecx=M32(ebp,28);
edx=edx*M32(ebp,12);
M32(ebp-0x48u,0)=edx;
eax=(ebx+edx);
eax=eax+M32(ebp-0x18u,0);
M32(ebp-0x4cu,0)=eax;
eax=edi;
eax=eax*M32(ebp,12);
eax=eax+ebx;
M32(ebp-0x38u,0)=eax;
eax=(ebx+edx);
M32(ebp-0x1cu,0)=eax;
La09bd1:;
ebx=M32(ebp-0x4u,0);
edi=(eax+esi);
eax=M32(ebp-0x4cu,0);
eax=eax+esi;
edx=(edx&0xffffff00u)|(u8)(M8(ebx+edi*8,0));
eax=(ebx+eax*8);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+esi;
eax=(ebx+eax*8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx+edi*8,8));
M32(ebp-0x30u,0)=eax;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09c4b;}
La09bf8:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09c07;}
La09bfd:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La09c07;}
La09c03:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto La09c09;
La09c07:;
eax=(eax&0xffffff00u)|(u8)(0);
La09c09:;
esp-=4;M32(esp,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(ebp,12);
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
ebx=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+ecx;
eax=eax+esi;
{u32 t=M32(edx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=(ebx+ecx);
ecx=M32(ebp-0x8u,0);
eax=eax+esi;
{u32 t=M32(edx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x48u,0);
eax=eax+ebx;
eax=eax+esi;
{u32 t=M32(edx+eax*4,0);esp-=4;M32(esp,0)=t;}
edx=M32(edx+edi*4,0);
CP(0xa09c45)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,28);
esp=esp+0x14u;
La09c4b:;
eax=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)(M8(eax+edi*8,0));
eax=M32(ebp-0x34u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09c9a;}
La09c5a:;
eax=(ecx-0x1u);
ecx=M32(ebp,8);
eax=eax*M32(ebp,12);
eax=eax+M32(ebp-0x24u,0);
eax=eax+esi;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+eax*4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(eax+edi*4-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax+edi*4,0);
CP(0xa09c97)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
La09c9a:;
eax=M32(ebp-0x4u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+edi*8,0));
eax=M32(ebp-0x30u,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09ced;}
La09ca9:;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09cb9;}
La09caf:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La09cb9;}
La09cb5:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto La09cbb;
La09cb9:;
edx=(edx&0xffffff00u)|(u8)(0);
La09cbb:;
eax=M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x20u,0);
ecx=M32(ebp,8);
eax=eax+esi;
ecx=(ecx+eax*4);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(eax+edi*4-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax+edi*4,0);
CP(0xa09cea)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
La09ced:;
ecx=M32(ebp,28);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi+1);
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if(((i32)fa<(i32)fb)){goto La09bd1;}
La09d00:;
ebx=M32(ebp-0x24u,0);
eax=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
edx=M32(ebp-0x2cu,0);
La09d0c:;
ecx=edi;
M32(ebp,28)=ecx;
edi=(ecx+1);
M32(ebp-0x40u,0)=edi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09ba0;}
La09d20:;
edx=M32(ebp-0x20u,0);
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x3cu,0);
La09d2c:;
ebx=ebx+M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0xcu,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09b80;}
La09d4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a099ac(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto La099ac;
La098f0:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09b2c;}
La098ff:;
edi=M32(ebp,12);
ecx=edx;
eax=M32(ebp-0x30u,0);
esi=edi;
esi=esi-M32(ebp,36);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,36);
ecx=ecx*edi;
eax=eax*edi;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=eax;
La09921:;
edi=M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x4cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La09b03;}
La0992d:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp,8);
M32(ebp-0x34u,0)=eax;
eax=(ecx+ebx);
eax=eax+edi;
ebx=(edx+eax*4);
edx=M32(ebp-0x4u,0);
M32(ebp,28)=ebx;
ebx=M32(ebp-0x4u,0);
esi=(edx+eax*8);
edx=M32(ebp-0x10u,0);
eax=(ecx+edx);
eax=eax+edi;
eax=eax+M32(ebp,12);
eax=(ebx+eax*8);
M32(ebp-0x1cu,0)=eax;
eax=(ecx+edx);
eax=eax+edi;
ecx=ebx;
eax=eax+M32(ebp-0x18u,0);
ebx=M32(ebp,28);
eax=(ecx+eax*8);
M32(ebp-0x28u,0)=eax;

La09970:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,8));
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
if((fa==fb)){goto La09999;}
La0997b:;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09984;}
La09980:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i8)fr==0);}}
goto La0998b;
La09984:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La0998d;}
La09988:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
La0998b:;
if(zf){goto La0999d;}
La0998d:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u8)edx;
eax=(u8)ebx;
goto La099fc;
La09999:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La099ec;}
La0999d:;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La099ac;}
La099a2:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La099ac;}
La099a8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto La099ae;
La099ac:;
eax=(eax&0xffffff00u)|(u8)(0);
La099ae:;
esp-=4;M32(esp,0)=eax;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
edx=M32(ebx,0);
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+edi;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+edi;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x14u,0);
eax=eax+edi;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
CP(0xa099e6)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x28u,0);
esp=esp+0x14u;
La099ec:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u8)edx;
eax=(u8)ebx;
if((fa==fb)){goto La09a1d;}
La099fc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09a05;}
La09a01:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
goto La09a0c;
La09a05:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La09a0e;}
La09a09:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
La09a0c:;
if(zf){goto La09a21;}
La09a0e:;
eax=M32(ebp-0x1cu,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)ebx;
eax=(u8)(ebx>>8);
goto La09a6e;
La09a1d:;
{u8 a=(u8)ebx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09a5b;}
La09a21:;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x10u,0);
ecx=M32(ebp,8);
eax=eax+edi;
{u32 a=M32(ebp-0x44u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+eax*4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)ebx,b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,28);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(edx-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
CP(0xa09a58)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
La09a5b:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u8)ebx;
eax=(u8)(ebx>>8);
if((fa==fb)){goto La09a84;}
La09a6e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09a79;}
La09a73:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09a88;}
La09a77:;
goto La09acc;
La09a79:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La09acc;}
La09a7d:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09acc;}
La09a82:;
goto La09a88;
La09a84:;
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09acc;}
La09a88:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09a9a;}
La09a90:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La09a9a;}
La09a96:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto La09a9c;
La09a9a:;
edx=(edx&0xffffff00u)|(u8)(0);
La09a9c:;
eax=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp,8);
eax=eax+edi;
ecx=(ecx+eax*4);
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax,0);
CP(0xa09ac9)g_esp=esp;eax=f_a04fc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
La09acc:;
ecx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp+28),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
{u32 t=(ebp-0x1cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x8u;
ebx=M32(ebp,28);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09970;}
La09af4:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x38u,0);
La09b03:;
edi=M32(ebp-0x3cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+M32(ebp,12);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09921;}
La09b23:;
ecx=M32(ebp-0x14u,0);
edi=M32(ebp-0x48u,0);
eax=M32(ebp-0x40u,0);
La09b2c:;
ebx=ebx+M32(ebp-0x18u,0);
esi=edi;
ecx=ecx+M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=esi;
M32(ebp-0x10u,0)=ebx;
edi=(esi+1);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La098f0;}
La09b4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_a09d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
La09d60:;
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
esp-=4;M32(esp,0)=0x270deb1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x74u,0)=edx;
esi=ecx;
M32(ebp-0x40u,0)=esi;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebp-0x54u,0)=ecx;
ecx=M32(edx,8);
edx=ecx;
edi=ecx;
edx=edx*eax;
edi=edi*M32(ebp-0x54u,0);
M32(ebp-0x68u,0)=ecx;
ecx=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x34u,0)=edx;
edx=0x8u;
edi=edi*eax;
eax=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xa09dd6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a441;}
La09de4:;
M32(ebp-0xa8u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
ecx=M32(ebx,16);
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09e3b;}
La09e16:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La09e3b;}
La09e1d:;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0a43c;}
La09e29:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x84u);
SG(ebx);CP(0xa09e35)g_esp=esp;eax=f_a10740(ecx,0);esp+=8;
eax=M32(ebp-0x14u,0);
ecx=M32(ebx,16);
La09e3b:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0x84u);
if((fa==fb)){goto La0a126;}
La09e4b:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0xa09e59)g_esp=esp;eax=f_a07c00(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,16);
esp=esp+0xcu;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La09e76;}
La09e68:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La09e76;}
La09e6e:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0a3ae;}
La09e76:;
ecx=0;
eax=edi;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xa09e8e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a441;}
La09e9c:;
M32(ebp-0xa4u,0)=eax;
ecx=M32(ebx,20);
edi=0x41b5700u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x4u,0)=0x3u;
edx=0x41b8a48u;
if(((i8)fr==0)){edx=edi;}
edi=M32(ebx,24);
M32(ebp-0x9cu,0)=edx;
edx=M32(ebp-0x54u,0);
edx=edx-edi;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x70u,0)=edx;
edx=(edi+1);
M32(ebp-0x78u,0)=edx;
M32(ebp-0x6cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0a0ee;}
La09ede:;
ecx=M32(ebp-0x68u,0);
edx=M32(ebp-0x34u,0);
ecx=ecx-edi;
edx=edx*edi;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x20u,0)=edx;
La09ef2:;
eax=(edi+1);
M32(ebp-0x4cu,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0a0cc;}
La09f00:;
ecx=M32(ebp-0x18u,0);
eax=ecx;
esi=M32(ebp-0x14u,0);
eax=eax-edi;
M32(ebp-0x5cu,0)=eax;
eax=ecx;
eax=eax*edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*edi;
M32(ebp-0x50u,0)=eax;
eax=(edx+ecx);
edx=edx+M32(ebp-0x34u,0);
eax=(esi+eax*8);
M32(ebp-0x38u,0)=eax;
eax=(edx+ecx);
ecx=esi;
eax=(ecx+eax*8);
M32(ebp-0x30u,0)=eax;
ecx=(edi+1);
ecx=ecx*M32(ebp-0x18u,0);
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
eax=eax+edi;
eax=(esi+eax*8);
M32(ebp-0x2cu,0)=eax;
eax=(edx+ecx);
edx=M32(ebp-0x38u,0);
ecx=esi;
esi=M32(ebp-0x40u,0);
eax=eax+edi;
eax=(ecx+eax*8);
M32(ebp-0x1cu,0)=eax;
La09f57:;
eax=M8(eax,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x30u,0);
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x2cu,0);
eax=M8(eax,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=M8(edx,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x64u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0a092;}
La09f87:;
eax=M32(ebp-0x2cu,0);
edx=edx+0x8u;
ecx=M32(ebp-0x1cu,0);
eax=eax+0x8u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+0x8u;
M32(ebp-0x28u,0)=edx;
ecx=ecx+0x8u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x60u,0)=ecx;

La09fb0:;
eax=M8(ecx,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x44u,0);
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x48u,0);
eax=M8(eax,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=M8(edx,0);
edx=M32(ebp-0x9cu,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=ecx*0x51u;
eax=eax+M32(ebp-0x64u,0);
M32(ebp-0x64u,0)=ecx;
eax=M16(edx+eax*2,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0xa0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a06b;}
La09ff1:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x50u,0);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x20u,0);
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,4);
eax=eax+edi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=ecx-M32(esi,0);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(edx+eax*4,0)=ecx;
eax=(ebp-0xb8u);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x84u);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa0a03b)g_esp=esp;eax=f_a08220(ecx,edx);esp+=4;
esp=esp+0x2cu;
x0=MV(eax,0);
eax=M32(esi,4);
MV(ebp-0x98u,0)=x0;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0a059;}
La0a050:;
MV(eax,0)=x0;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0a068;
La0a059:;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0a068)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
La0a068:;
edx=M32(ebp-0x28u,0);
La0a06b:;
ecx=M32(ebp-0x60u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x44u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x8u;
{u32 t=(ebp-0x48u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x8u;
M32(ebp-0x60u,0)=ecx;
eax=(edi+1);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09fb0;}
La0a08f:;
edx=M32(ebp-0x38u,0);
La0a092:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x50u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4cu,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi*8);
edi=M32(ebx,24);
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ecx;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x88u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=edx;
if(((i32)fa<(i32)fb)){goto La09f57;}
La0a0c9:;
edx=M32(ebp-0x20u,0);
La0a0cc:;
eax=M32(ebp-0x6cu,0);
edx=edx+M32(ebp-0x34u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x58u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x6cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La09ef2;}
La0a0e8:;
ecx=M32(ebx,20);
eax=M32(ebp-0x3cu,0);
La0a0ee:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
edx=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa0a10c)g_esp=esp;eax=f_a09880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa0a118)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0x24u;
M32(ebp-0x24u,0)=eax;
goto La0a3b1;
La0a126:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0xa0a133)g_esp=esp;eax=f_a07c00(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
esp=esp+0xcu;
eax=edi;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xa0a14e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x78u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a441;}
La0a15e:;
M32(ebp-0xa4u,0)=edi;
eax=M32(ebp-0x54u,0);
ecx=0;
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La0a37c;}
La0a179:;
edx=M32(ebp-0x14u,0);
edi=0;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x58u,0)=edx;
M32(ebp-0x28u,0)=edi;
edx=(edx+eax*8);
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp-0x14u,0);
edx=(edx+esi*8);
M32(ebp-0x2cu,0)=edx;
edx=edx+0x8u;
M32(ebp-0x64u,0)=edx;
eax=eax+esi;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x40u,0);
eax=(edx+eax*8);
M32(ebp-0x60u,0)=eax;

La0a1b0:;
edx=0;
{u32 a=M32(ebp-0x68u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x50u,0)=edx;
if(((i32)fa<=(i32)fb)){goto La0a348;}
La0a1bf:;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x58u,0);
ecx=M32(ebp-0x64u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=ecx;
La0a1e0:;
eax=M8(eax,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x44u,0);
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
eax=M8(eax,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=M8(edi,0);
edi=0;
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x70u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La0a311;}
La0a212:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x48u,0);
eax=eax+0x8u;
ecx=M32(ebp-0x1cu,0);
edx=edx+0x8u;
M32(ebp-0x3cu,0)=eax;
ecx=ecx+0x8u;
eax=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x6cu,0)=ecx;
La0a233:;
eax=M8(ecx,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x40u,0);
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0x3cu,0);
eax=M8(eax,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=M8(edx,0);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
eax=ecx*0x51u;
eax=eax+M32(ebp-0x70u,0);
M32(ebp-0x70u,0)=ecx;
eax=M16(eax*2+0x41b5700u,0);
M32(ebp-0x88u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a2e7;}
La0a26f:;
eax=M32(ebp-0x28u,0);
ecx=M32(esi,4);
eax=eax+edi;
ecx=ecx-M32(esi,0);
eax=eax+M32(ebp-0x4cu,0);
edx=M32(ebp-0x78u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(edx+eax*4,0)=ecx;
eax=(ebp-0xb8u);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x84u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa0a2b7)g_esp=esp;eax=f_a08220(ecx,edx);esp+=4;
esp=esp+0x2cu;
x0=MV(eax,0);
eax=M32(esi,4);
MV(ebp-0x98u,0)=x0;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0a2d5;}
La0a2cc:;
MV(eax,0)=x0;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0a2e4;
La0a2d5:;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0a2e4)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
La0a2e4:;
edx=M32(ebp-0x38u,0);
La0a2e7:;
ecx=M32(ebp-0x6cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x40u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x8u;
{u32 t=(ebp-0x3cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x8u;
M32(ebp-0x6cu,0)=ecx;
eax=(edi+1);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0a233;}
La0a30b:;
edx=M32(ebp-0x50u,0);
eax=M32(ebp-0x18u,0);
La0a311:;
{u32 t=(ebp-0x4cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(eax*8);
edi=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+ecx;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x44u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edx+1);
{u32 a=eax,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x50u,0)=edx;
M32(ebp-0x48u,0)=edi;
if(((i32)fa<(i32)fb)){goto La0a1e0;}
La0a342:;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x28u,0);
La0a348:;
edx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x28u,0)=edi;
eax=(edx*8);
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x58u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x60u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x64u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+1);
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0a1b0;}
La0a376:;
edi=M32(ebp-0x78u,0);
eax=M32(ebp-0x54u,0);
La0a37c:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xa0a39a)g_esp=esp;eax=f_a09880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa0a3ab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
La0a3ae:;
edi=M32(ebp-0x14u,0);
La0a3b1:;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a416;}
La0a3bf:;
ecx=M32(ebp-0x7cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0a3f1;}
La0a3e4:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0a45d;}
La0a3f1:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa0a3fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
La0a416:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xa0a423)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=M32(ebp-0x24u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La0a43c:;
CP(0xa0a441)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0a441);
La0a441:;
ecx=(ebp-0x94u);
CP(0xa0a44c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0xa0a45d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La0a45d:;
SG(ebx);SG(edi);CP(0xa0a462)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0a462);
}
u32 f_a0a470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La0a470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x270ded9u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0a544;}
La0a49c:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42aec78u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0a555;}
La0a4b5:;
{u32 t=M32(0x42aec84u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
{u32 t=M32(0x42aec80u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0a4c9)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0a4df;}
La0a4d9:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0a529;}
La0a4df:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
ecx=ebx;
if((fa==fb)){goto La0a516;}
La0a4e9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa0a4f9)g_esp=esp;eax=f_a09d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0a529;}
La0a502:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0a529;}
La0a508:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0a529;}
La0a50c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=ebx;
goto La0a51a;
La0a516:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
La0a51a:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa0a526)g_esp=esp;eax=f_a09d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
La0a529:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0a541)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
La0a544:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La0a555:;
esp-=4;M32(esp,0)=0x42aec78u;
CP(0xa0a55f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aec78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0a4b5;}
La0a56f:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3793404u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0a587)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aec80u,0)=eax;
M32(0x42aec84u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aec78u;
CP(0xa0a5a6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0a4b5;
}
u32 f_a0a5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
La0a5b0:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto La0a6ce;}
La0a5b9:;
x1=v_d(M32(ecx,4));
x1=S_cvtps2pd(x1,x1);
{double a=v_g(x1),b=MD(0x3990410u,0);da=a;db=b;}
if((!(da>db))){goto La0a5d1;}
La0a5cb:;
eax=0x8u;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a5d1:;
{double a=v_g(x1),b=MD(0x3990280u,0);da=a;db=b;}
if((!(da>db))){goto La0a619;}
La0a5db:;
x3=v_d(M32(ecx,0));
eax=0;
x4=v_d(M32(ecx,8));
x2=x3;
x2=S_andps(x2,MV(0x399a940u,0));
x0=x4;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x0=(V){0,0,0,0};
if((!(da>db))){goto La0a60c;}
La0a602:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+0x9u;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a60c:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+0x2u;
eax=eax+0x9u;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a619:;
x0=v_q(M64(0x3990fd8u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto La0a62d;}
La0a627:;
eax=0xdu;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a62d:;
x0=v_q(M64(0x3990fb0u,0));
eax=0;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
x3=v_d(M32(ecx,0));
x4=v_d(M32(ecx,8));
if((!(da>db))){goto La0a679;}
La0a646:;
x0=x4;
x2=x3;
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x0=(V){0,0,0,0};
if((!(da>db))){goto La0a66c;}
La0a662:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+0xeu;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a66c:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+0x2u;
eax=eax+0xeu;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a679:;
x2=x4;
x1=x3;
x2=S_andps(x2,MV(0x399a940u,0));
x1=S_andps(x1,MV(0x399a940u,0));
x0=x2;
x0=S_addss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=(V){0,0,0,0};
if((!(da>db))){goto La0a6a3;}
La0a69c:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a6a3:;
x1=S_addss(x1,x1);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La0a6b6;}
La0a6ac:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+0x2u;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a6b6:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=0;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax*2+4);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+ecx;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a6ce:;
x5=v_d(M32(ecx,0));
x6=v_d(M32(ecx,8));
x3=x5;
x3=S_andps(x3,MV(0x399a940u,0));
x1=x6;
x2=v_d(M32(ecx,4));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x1=S_andps(x1,MV(0x399a940u,0));
if((!(da>db))){goto La0a6fe;}
La0a6f5:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto La0a5cb;}
La0a6fe:;
x4=v_d(M32(0x399a9d0u,0));
x0=x3;
x0=S_xorps(x0,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0a720;}
La0a711:;
x0=x1;
x0=S_xorps(x0,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto La0a627;}
La0a720:;
eax=0;
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La0a731;}
La0a72a:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
La0a731:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax+0x2u;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
}
u32 f_a0a740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La0a740:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0xaaaaaaabu;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
edx=M32(esi,16);
ecx=(esi+36);
edx=edx-M32(esi,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(esi,4);
eax=eax-M32(esi,0);
edi=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=ecx;
CP(0xa0a78b)g_esp=esp;eax=f_9b9b70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
eax=(esi+48);
esp-=4;M32(esp,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0xa0a799)g_esp=esp;eax=f_9b9b70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a957;}
La0a7a1:;
edx=0;
M32(ebp-0x8u,0)=edx;
La0a7a6:;
eax=M32(esi,12);
esi=M32(edx+eax,0);
edi=M32(edx+eax,4);
eax=M32(edx+eax,8);
ecx=eax;
edx=M32(ebp-0x4u,0);
ecx=ecx+ecx;
M32(ebp-0x14u,0)=eax;
eax=esi;
eax=eax+eax;
edx=M32(edx,0);
x2=v_d(M32(edx+eax*8,0));
x1=v_d(M32(edx+eax*8,4));
x0=v_d(M32(edx+eax*8,8));
eax=edi;
x5=v_d(M32(edx+ecx*8,0));
eax=eax+eax;
x4=v_d(M32(edx+ecx*8,4));
x5=S_subss(x5,x2);
x3=v_d(M32(edx+ecx*8,8));
x4=S_subss(x4,x1);
x3=S_subss(x3,x0);
x7=v_d(M32(edx+eax*8,0));
x6=v_d(M32(edx+eax*8,8));
x7=S_subss(x7,x2);
x2=v_d(M32(edx+eax*8,4));
x6=S_subss(x6,x0);
eax=M32(ebp-0x10u,0);
x2=S_subss(x2,x1);
ecx=M32(eax,0);
x0=x6;
x0=S_mulss(x0,x4);
eax=(esi+esi*2);
x1=x2;
x6=S_mulss(x6,x5);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x5);
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x0);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
x7=S_subss(x7,x2);
MV(ebp-0x40u,0)=x1;
M32(ebp-0x18u,0)=x6[0];
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ebp-0x1cu,0)=x7[0];
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
eax=(edi+edi*2);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
x0=x1;
eax=M32(ebp-0x14u,0);
eax=(eax+eax*2);
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa0a902)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(eax,0);
x2=MV(ebp-0x40u,0);
x0=v_d(M32(ebp-0x18u,0));
x3=v_d(M32(ebp-0x1cu,0));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x2=S_unpcklps(x2,x0);
M64(ecx+edx,0)=v_lo64(x2);
M32(ebp-0x24u,0)=x3[0];
eax=M32(ebp-0x24u,0);
M32(ecx+edx,8)=eax;
edx=edx+0xcu;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto La0a7a6;}
La0a957:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0a9ff;}
La0a96e:;
edi=0;
La0a970:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
x1=v_d(M32(edi+esi,0));
x0=x1;
MV(ebp-0x40u,0)=x1;
x0=S_mulss(x0,x1);
x1=v_d(M32(edi+esi,4));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=v_d(M32(edi+esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa0a9a6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
x2=v_d(M32(edi+esi,4));
x0=v_d(M32(edi+esi,8));
x3=MV(ebp-0x40u,0);
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_unpcklps(x3,x2);
M64(edi+esi,0)=v_lo64(x3);
M32(ebp-0x24u,0)=x0[0];
eax=M32(ebp-0x24u,0);
M32(edi+esi,8)=eax;
edi=edi+0xcu;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0a970;}
La0a9ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a0aa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La0aa10:;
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
esp-=4;M32(esp,0)=0x270df2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x178u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x28u,0)=esi;
eax=M32(edi,12);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b856;}
La0aa5a:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42aec88u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0b869;}
La0aa73:;
{u32 t=M32(0x42aec94u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x180u);
{u32 t=M32(0x42aec90u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0aa8a)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=0x1u;
edi=M32(edi,16);
ecx=M32(esi,4);
edi=edi-M32(eax,12);
eax=0xaaaaaaabu;
ecx=ecx-M32(esi,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
eax=0x92492493u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x70u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x34u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0aad8;}
La0aac8:;
edx=M32(esi,0);
eax=(edi*8);
eax=eax-edi;
eax=(edx+eax*4);
goto La0ab13;
La0aad8:;
if((fa<=fb)){goto La0ab16;}
La0aada:;
ecx=M32(esi,8);
eax=0x92492493u;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0ab04;}
La0aaf6:;
eax=(ebp-0x34u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0ab02)g_esp=esp;eax=f_a11d00(ecx,0);esp+=12;
goto La0ab16;
La0ab04:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=edi-M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0xa0ab13)g_esp=esp;eax=f_a11620(0,0);esp+=16;
La0ab13:;
M32(esi,4)=eax;
La0ab16:;
edi=M32(ebp-0x3cu,0);
ecx=(esi+12);
eax=M32(ecx,8);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(edi,16);
edx=edx-M32(edi,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x40u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0ab46;}
La0ab34:;
{u32 a=edx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0b8c2;}
La0ab40:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0xa0ab46)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
La0ab46:;
edx=M32(edi,16);
ecx=(esi+24);
eax=M32(ecx,8);
edx=edx-M32(edi,12);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0ab73;}
La0ab61:;
{u32 a=edx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0b8c2;}
La0ab6d:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0xa0ab73)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
La0ab73:;
esi=M32(ebp-0x70u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x164u);
CP(0xa0ab83)g_esp=esp;eax=f_6f8e00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(edi,4);
eax=eax-M32(edi,0);
esp-=4;M32(esp,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0xa0ab9c)g_esp=esp;eax=f_97c710(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x170u);
M8(ebp-0x4u,0)=0x3u;
CP(0xa0abad)g_esp=esp;eax=f_97c710(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0adad;}
La0abc0:;
esi=0;
M32(ebp-0x2cu,0)=esi;
La0abc5:;
eax=M32(edi,12);
ecx=M32(esi+eax,0);
edx=M32(esi+eax,4);
esi=M32(esi+eax,8);
eax=M32(edi,0);
edi=ecx;
M32(ebp-0x20u,0)=edx;
{u32 t=(ebp-0x20u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x18u,0)=esi;
{u32 t=(ebp-0x18u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
x1=v_d(M32(edi,4));
x5=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x4=S_subss(x4,x1);
eax=M32(ebp-0x20u,0);
x3=S_subss(x3,v_d(M32(edi,8)));
x5=S_subss(x5,v_d(M32(edi,0)));
x6=v_d(M32(eax,8));
x2=v_d(M32(eax,4));
x6=S_subss(x6,v_d(M32(edi,8)));
x7=v_d(M32(eax,0));
x2=S_subss(x2,x1);
x7=S_subss(x7,v_d(M32(edi,0)));
eax=(ecx+ecx*2);
ecx=M32(ebp-0x84u,0);
x0=x6;
x6=S_mulss(x6,x5);
x0=S_mulss(x0,x4);
x1=x2;
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x5);
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x0);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
x7=S_subss(x7,x2);
MV(ebp-0xb0u,0)=x1;
M32(ebp-0x38u,0)=x6[0];
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ebp-0x54u,0)=x7[0];
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
eax=(edx+edx*2);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
eax=(esi+esi*2);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa0ad21)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x170u,0);
x2=MV(ebp-0xb0u,0);
x0=v_d(M32(ebp-0x38u,0));
x3=v_d(M32(ebp-0x54u,0));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x2=S_unpcklps(x2,x0);
M64(esi+ecx,0)=v_lo64(x2);
M32(ebp-0xe4u,0)=x3[0];
eax=M32(ebp-0xe4u,0);
M32(esi+ecx,8)=eax;
{u8 a=M8(edi,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ad89;}
La0ad73:;
eax=M32(ebp-0x20u,0);
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ad89;}
La0ad7c:;
eax=M32(ebp-0x18u,0);
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ad89;}
La0ad85:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto La0ad8b;
La0ad89:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
La0ad8b:;
eax=M32(ebp-0x14u,0);
esi=esi+0xcu;
edx=M32(ebp-0x164u,0);
edi=M32(ebp-0x3cu,0);
M32(ebp-0x2cu,0)=esi;
M8(edx+eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0abc5;}
La0adad:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0ae5b;}
La0adc4:;
esi=M32(ebp-0x84u,0);
edi=M32(ebp-0x3cu,0);

La0add0:;
x1=v_d(M32(esi,0));
x0=x1;
MV(ebp-0xb0u,0)=x1;
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa0ae01)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
x2=v_d(M32(esi,8));
x3=MV(ebp-0xb0u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x3=S_unpcklps(x3,x0);
M64(esi,0)=v_lo64(x3);
M32(ebp-0xe4u,0)=x2[0];
eax=M32(ebp-0xe4u,0);
M32(esi,8)=eax;
esi=esi+0xcu;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0add0;}
La0ae5b:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x84u,0);
M32(ebp-0x6cu,0)=0x0u;
if((fa<=fb)){goto La0b7a9;}
La0ae72:;
esi=M32(ebp-0x170u,0);
ecx=0;
x7=v_d(M32(0x398fce4u,0));
x5=v_d(M32(0x3990bfcu,0));
x6=v_d(M32(0x3990c00u,0));
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x18u,0)=0x1u;
La0aea3:;
edx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x4cu,0);
x0=v_q(M64(esi,0));
M64(ebp-0xecu,0)=v_lo64(x0);
eax=M32(edx,12);
x2=v_d(M32(ebp-0xe8u,0));
x4=v_d(M32(ebp-0xecu,0));
edi=M32(eax+edi,4);
ecx=M32(eax+ecx,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x4cu,0);
edi=M32(eax+edi,8);
eax=M32(edx,0);
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(ecx+ecx*2);
edx=edx+eax;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x68u,0)=edx;
edx=M32(ebp-0x14u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x64u,0)=edx;
edx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(esi,8);
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0x68u,0);
x3=v_d(M32(ebp-0xe4u,0));
M32(ebp-0x60u,0)=edx;
edx=M32(ebx,8);
edi=M8(eax,13);
M32(ebp-0x38u,0)=edi;
edx=M32(edx,0);
eax=(edi*8);
eax=eax-edi;
edi=M32(ebp-0x84u,0);
edx=M32(edx,24);
eax=M32(edx+eax*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0afa4;}
La0af3b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0af57;}
La0af40:;
x0=v_q(M64(edi+ecx*4,0));
eax=M32(edi+ecx*4,8);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
goto La0afb7;
La0af57:;
eax=M32(esi,8);
x0=x4;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
x1=x2;
M32(ebp-0xa8u,0)=eax;
x1=S_mulss(x1,v_d(M32(edi+ecx*4,4)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,8)));
x1=S_addss(x1,x0);
x0=v_q(M64(esi,0));
M64(ebp-0xb0u,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La0af9e;}
La0af93:;
x0=v_q(M64(edi+ecx*4,0));
eax=M32(edi+ecx*4,8);
goto La0afbd;
La0af9e:;
x0=v_q(M64(esi,0));
goto La0afbd;
La0afa4:;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
La0afb7:;
M32(ebp-0xa8u,0)=eax;
La0afbd:;
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x14u,0);
M64(ebp-0xa4u,0)=v_lo64(x0);
ecx=(eax+eax*2);
eax=M32(ebp-0x64u,0);
eax=M8(eax,13);
M32(ebp-0x14u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x14u,0);
eax=M32(edx+eax*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0b053;}
La0afea:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0b006;}
La0afef:;
x0=v_q(M64(edi+ecx*4,0));
eax=M32(edi+ecx*4,8);
M64(ebp-0xc8u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
goto La0b066;
La0b006:;
eax=M32(esi,8);
x0=x4;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
x1=x2;
M32(ebp-0xc0u,0)=eax;
x1=S_mulss(x1,v_d(M32(edi+ecx*4,4)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,8)));
x1=S_addss(x1,x0);
x0=v_q(M64(esi,0));
M64(ebp-0xc8u,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La0b04d;}
La0b042:;
x0=v_q(M64(edi+ecx*4,0));
eax=M32(edi+ecx*4,8);
goto La0b06c;
La0b04d:;
x0=v_q(M64(esi,0));
goto La0b06c;
La0b053:;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(ebp-0xc8u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
La0b066:;
M32(ebp-0xc0u,0)=eax;
La0b06c:;
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x2cu,0);
M64(ebp-0xbcu,0)=v_lo64(x0);
ecx=(eax+eax*2);
eax=M32(ebp-0x60u,0);
eax=M8(eax,13);
M32(ebp-0x44u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x44u,0);
eax=M32(edx+eax*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0b0f9;}
La0b099:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0b0b5;}
La0b09e:;
x0=v_q(M64(edi+ecx*4,0));
eax=M32(edi+ecx*4,8);
M64(ebp-0xe0u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
goto La0b10c;
La0b0b5:;
x2=S_mulss(x2,v_d(M32(edi+ecx*4,4)));
eax=M32(esi,8);
x4=S_mulss(x4,v_d(M32(edi+ecx*4,0)));
M32(ebp-0xd8u,0)=eax;
x3=S_mulss(x3,v_d(M32(edi+ecx*4,8)));
x0=v_q(M64(esi,0));
x2=S_addss(x2,x4);
M64(ebp-0xe0u,0)=v_lo64(x0);
x2=S_addss(x2,x3);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La0b0f3;}
La0b0e8:;
x0=v_q(M64(edi+ecx*4,0));
eax=M32(edi+ecx*4,8);
goto La0b112;
La0b0f3:;
x0=v_q(M64(esi,0));
goto La0b112;
La0b0f9:;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(ebp-0xe0u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
La0b10c:;
M32(ebp-0xd8u,0)=eax;
La0b112:;
x2=v_d(M32(ebp-0xb0u,0));
x1=v_d(M32(ebp-0xacu,0));
x2=S_mulss(x2,x5);
M32(ebp-0xccu,0)=eax;
x1=S_mulss(x1,x5);
ecx=M32(ebp-0x38u,0);
x2=S_addss(x2,x6);
M64(ebp-0xd4u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xa8u,0));
x1=S_addss(x1,x6);
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0xc8u,0));
x0=S_addss(x0,x6);
M32(ebp-0x144u,0)=eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0xc4u,0));
M32(ebp-0x148u,0)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xc0u,0));
x2=S_mulss(x2,x5);
M32(ebp-0x14cu,0)=eax;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x6);
x0=S_addss(x0,x6);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0xe0u,0));
M32(ebp-0x150u,0)=eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0xdcu,0));
M32(ebp-0x154u,0)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xd8u,0));
x2=S_mulss(x2,x5);
M32(ebp-0x158u,0)=eax;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x6);
x0=S_addss(x0,x6);
eax=S_tt(v_f(x2));
M32(ebp-0x74u,0)=eax;
eax=S_tt(v_f(x1));
M32(ebp-0x30u,0)=eax;
eax=S_tt(v_f(x0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x68u,0);
eax=M16(eax,14);
M32(ebp-0x58u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebp-0xa4u);
M32(ebp-0x24u,0)=eax;
edx=M32(edx+eax*4,16);
CP(0xa0b229)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x78u,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0b242;}
La0b234:;
eax=M32(ebx,8);
edi=M32(eax,0);
edx=M32(edi,24);
eax=M32(edx+ecx*4,8);
goto La0b258;
La0b242:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
edi=M32(eax,0);
edx=M32(edi,24);
if(((i32)fa<(i32)fb)){goto La0b254;}
La0b24f:;
eax=M32(edx+ecx*4,0);
goto La0b258;
La0b254:;
eax=M32(edx+ecx*4,4);
La0b258:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x58u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x64u,0);
eax=M16(eax,14);
M32(ebp-0x5cu,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebp-0xbcu);
M32(ebp-0x24u,0)=eax;
edx=M32(edx+eax*4,16);
CP(0xa0b28c)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0b2a0;}
La0b297:;
eax=M32(edi,24);
eax=M32(eax+ecx*4,8);
goto La0b2b1;
La0b2a0:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if(((i32)fa<(i32)fb)){goto La0b2ad;}
La0b2a8:;
eax=M32(eax+ecx*4,0);
goto La0b2b1;
La0b2ad:;
eax=M32(eax+ecx*4,4);
La0b2b1:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x60u,0);
eax=M16(eax,14);
M32(ebp-0x24u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(edi,24);
M32(ebp-0x44u,0)=eax;
edx=M32(ecx+eax*4,16);
ecx=(ebp-0xd4u);
CP(0xa0b2e8)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(ebp-0x44u,0);
edx=M32(edi,24);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0b2fc;}
La0b2f6:;
edx=M32(edx+ecx*4,8);
goto La0b30a;
La0b2fc:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0b306;}
La0b301:;
edx=M32(edx+ecx*4,0);
goto La0b30a;
La0b306:;
edx=M32(edx+ecx*4,4);
La0b30a:;
eax=M32(ebp-0x68u,0);
ecx=M32(ebp-0x24u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0xf9u,0)=0x0u;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x100u,0)=eax;
eax=M32(ebp-0x144u,0);
M8(ebp-0xfcu,0)=(u8)eax;
eax=M32(ebp-0x148u,0);
M8(ebp-0xfbu,0)=(u8)eax;
eax=M32(ebp-0x14cu,0);
M8(ebp-0xfau,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
M8(ebp-0xf8u,0)=(u8)eax;
eax=M32(ebp-0x78u,0);
M8(ebp-0xf7u,0)=(u8)eax;
eax=M32(ebp-0x58u,0);
M8(ebp-0xf6u,0)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(ebp-0xf5u,0)=(u8)eax;
eax=M32(ebp-0x48u,0);
M8(ebp-0xf4u,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
M8(ebp-0xf3u,0)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M8(ebp-0xf2u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0xf1u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0xefu,0)=(u8)eax;
eax=M32(ebp-0x24u,0);
M8(ebp-0xeeu,0)=(u8)eax;
eax=M32(ebp-0x64u,0);
M64(ebp-0x108u,0)=v_lo64(x0);
M8(ebp-0xf0u,0)=(u8)edx;
M8(ebp-0xedu,0)=(u8)ecx;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x11cu,0)=eax;
eax=M32(ebp-0x150u,0);
M8(ebp-0x118u,0)=(u8)eax;
eax=M32(ebp-0x154u,0);
M8(ebp-0x117u,0)=(u8)eax;
eax=M32(ebp-0x158u,0);
M8(ebp-0x116u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
M8(ebp-0x114u,0)=(u8)eax;
eax=M32(ebp-0x78u,0);
M8(ebp-0x113u,0)=(u8)eax;
eax=M32(ebp-0x58u,0);
M8(ebp-0x112u,0)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(ebp-0x111u,0)=(u8)eax;
eax=M32(ebp-0x48u,0);
M8(ebp-0x110u,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
M8(ebp-0x10fu,0)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M8(ebp-0x10eu,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0x10du,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x10bu,0)=(u8)eax;
eax=M32(ebp-0x24u,0);
M8(ebp-0x10au,0)=(u8)eax;
eax=M32(ebp-0x60u,0);
M64(ebp-0x124u,0)=v_lo64(x0);
M8(ebp-0x115u,0)=0x1u;
M8(ebp-0x10cu,0)=(u8)edx;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x138u,0)=eax;
eax=M32(ebp-0x74u,0);
M8(ebp-0x134u,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
M8(ebp-0x133u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0x109u,0)=(u8)ecx;
M64(ebp-0x140u,0)=v_lo64(x0);
M8(ebp-0x132u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
x0=MV(ebp-0x108u,0);
M8(ebp-0x130u,0)=(u8)eax;
eax=M32(ebp-0x78u,0);
M8(ebp-0x12fu,0)=(u8)eax;
eax=M32(ebp-0x58u,0);
M8(ebp-0x12eu,0)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(ebp-0x12du,0)=(u8)eax;
eax=M32(ebp-0x48u,0);
edi=M32(ebp-0x20u,0);
M8(ebp-0x12cu,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
M8(ebp-0x12bu,0)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M8(ebp-0x12au,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0x125u,0)=(u8)ecx;
M8(ebp-0x129u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x128u,0)=(u8)edx;
edx=M32(ebp-0x28u,0);
M8(ebp-0x127u,0)=(u8)eax;
eax=M32(ebp-0x24u,0);
M8(ebp-0x126u,0)=(u8)eax;
ecx=M32(edx,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(ebp-0xf0u,0);
M8(ebp-0x131u,0)=0x2u;
MV(ecx,0)=x0;
x0=v_q(M64(ebp-0xf8u,0));
M64(ecx,16)=v_lo64(x0);
x0=MV(ebp-0x124u,0);
M32(ecx,24)=eax;
ecx=M32(edx,0);
eax=M32(ebp-0x20u,0);
MV(ecx+eax,28)=x0;
x0=v_q(M64(ebp-0x114u,0));
M64(ecx+eax,44)=v_lo64(x0);
eax=M32(ebp-0x10cu,0);
x0=MV(ebp-0x140u,0);
M32(ecx+edi,52)=eax;
eax=edi;
ecx=M32(edx,0);
MV(ecx+eax,56)=x0;
x0=v_q(M64(ebp-0x130u,0));
M64(ecx+eax,72)=v_lo64(x0);
eax=M32(ebp-0x128u,0);
M32(ecx+edi,80)=eax;
eax=M32(ebp-0x60u,0);
edi=M32(ebp-0x84u,0);
ecx=M8(eax,12);
eax=M32(ebp-0x64u,0);
eax=M8(eax,12);
ecx=ecx+eax;
eax=M32(ebp-0x68u,0);
eax=M8(eax,12);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La0b772;}
La0b5a3:;
edx=M32(ebp-0x6cu,0);
eax=M32(ebp-0x164u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x74u,0)=ecx;
{u8 a=M8(eax+edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
if((fa==fb)){goto La0b657;}
La0b5c6:;
edi=M32(edx,28);
{u32 a=edi,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b5d9;}
La0b5ce:;
M32(edi,0)=ecx;
ecx=(edx+24);
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b5ef;
La0b5d9:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0b5e6)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x34u,0);
La0b5ef:;
edi=M32(edx,28);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b605;}
La0b5fd:;
M32(edi,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b61a;
La0b605:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0b611)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x34u,0);
La0b61a:;
edi=(eax+1);
M32(ebp-0x1cu,0)=edi;
edi=M32(edx,28);
{u32 a=edi,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x84u,0);
edx=M32(edx,28);
if((fa==fb)){goto La0b64d;}
La0b631:;
x7=v_d(M32(0x398fce4u,0));
edi=(eax+1);
M32(edx,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x84u,0);
goto La0b775;
La0b64d:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
goto La0b765;
La0b657:;
edi=M32(edx,16);
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b66a;}
La0b65f:;
M32(edi,0)=ecx;
ecx=(edx+12);
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b680;
La0b66a:;
ecx=M32(ebp-0x40u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0b677)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x18u,0);
La0b680:;
edi=M32(edx,16);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b693;}
La0b68b:;
M32(edi,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b6a6;
La0b693:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0b69d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x18u,0);
La0b6a6:;
edi=M32(edx,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b6bd;}
La0b6b5:;
M32(edi,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b6cd;
La0b6bd:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0b6c7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x40u,0);
La0b6cd:;
eax=M32(ebp-0x6cu,0);
edi=M32(ebp-0x84u,0);
eax=eax^0x1u;
eax=eax+M32(ebp-0x164u,0);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b76a;}
La0b6e8:;
edi=M32(edx,16);
eax=M32(ebp-0x74u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b6fe;}
La0b6f6:;
M32(edi,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b70e;
La0b6fe:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0b708)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x40u,0);
La0b70e:;
edi=M32(edx,16);
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b724;}
La0b71c:;
M32(edi,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b734;
La0b724:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa0b72e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x40u,0);
La0b734:;
edi=M32(edx,16);
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x84u,0);
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto La0b75e;}
La0b74b:;
edx=M32(ebp-0x14u,0);
x7=v_d(M32(0x398fce4u,0));
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0b775;
La0b75e:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
La0b765:;
CP(0xa0b76a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0b76a:;
x7=v_d(M32(0x398fce4u,0));
La0b772:;
eax=M32(ebp-0x18u,0);
La0b775:;
ecx=M32(ebp-0x6cu,0);
eax=eax+0x3u;
{u32 t=(ebp-0x4cu),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x20u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0xcu;
{u32 a=ecx,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x5=v_d(M32(0x3990bfcu,0));
x6=v_d(M32(0x3990c00u,0));
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x18u,0)=eax;
if((ca<cb)){goto La0aea3;}
La0b7a9:;
esi=M32(ebp-0x170u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0b7d2;}
La0b7b3:;
ecx=M32(ebp-0x168u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa0b7d2)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0b7d2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0b7f2;}
La0b7d6:;
ecx=M32(ebp-0x7cu,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xa0b7f2)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0b7f2:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x164u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0b82f;}
La0b800:;
eax=M32(ebp-0x15cu,0);
edx=ecx;
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0b822;}
La0b811:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0b8c7;}
La0b822:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xa0b82c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0b82f:;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x174u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x178u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x17cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x180u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0b853)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
La0b856:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La0b869:;
esp-=4;M32(esp,0)=0x42aec88u;
CP(0xa0b873)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aec88u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0aa73;}
La0b883:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37933e8u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0b89b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aec90u,0)=eax;
M32(0x42aec94u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aec88u;
CP(0xa0b8ba)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0aa73;
La0b8c2:;
CP(0xa0b8c7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0b8c7);
La0b8c7:;
SG(ebx);SG(edi);CP(0xa0b8cc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0b8cc);
}
u32 f_a0b8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La0b8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0b8e7;}
La0b8e1:;
M32(esp,16)=ecx;
goto La0b8ed;
La0b8e7:;
M32(esp,16)=edi;
edi=ecx;
La0b8ed:;
esi=M32(ebp,12);
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
M32(esp,24)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0b905)g_esp=esp;eax=f_a11c30(ecx,0);esp+=12;
edx=M32(esi,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esi,12);
if(((i8)fr==0)){goto La0b914;}
La0b90e:;
ecx=M32(esp,12);
goto La0b91b;
La0b914:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
La0b91b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0b9be;}
La0b928:;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0xa0b939)g_esp=esp;eax=f_a11c30(ecx,0);esp+=12;
edx=M32(esp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La0b9ab;}
La0b941:;
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
ecx=(eax*4);
eax=M32(esi,12);
eax=(eax+eax*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,12);
if((ca<cb)){goto La0b961;}
La0b95d:;
eax=eax+eax;
goto La0b974;
La0b961:;
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-M32(esi,8);
ecx=ecx-M32(esp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0b991;}
La0b971:;
eax=M32(esi,12);
La0b974:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0b97c)g_esp=esp;eax=f_a10940(ecx,0);esp+=8;edx=RG(edx);
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0xa0b98d)g_esp=esp;eax=f_a11c30(ecx,0);esp+=12;
edx=M32(esp,12);
La0b991:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0b99f;}
La0b999:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0b9a2;}
La0b99f:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
La0b9a2:;
eax=M32(esp,16);
M32(edx,0)=eax;
M32(edx,4)=edi;
La0b9ab:;
eax=M32(ebp,8);
M32(edx,8)=eax;
M32(edx,12)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La0b9be:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0b9ca;}
La0b9c4:;
eax=M32(ebp,8);
M32(ecx,12)=eax;
La0b9ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a0b9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La0b9d0:;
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
esp-=4;M32(esp,0)=0x270df72u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1a0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x94u,0)=edx;
esi=M32(eax,0);
eax=M32(0x42aec98u,0);
M32(ebp-0x17cu,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0d3ed;}
La0ba2b:;
{u32 t=M32(0x42aeca4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x170u);
{u32 t=M32(0x42aeca0u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0ba42)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
M32(ebp-0x4u,0)=0x1u;
esi=M32(eax,4);
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0ba63;}
La0ba53:;
eax=0;
M32(edi,0)=eax;
M32(ebp-0x4u,0)=0x2u;
goto La0d3b8;
La0ba63:;
ecx=M32(ebx,8);
eax=0x1u;
x1=v_d(M32(ebx,28));
edi=0;
x1=S_mulss(x1,v_d(M32(0x3990c04u,0)));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=edi;
x0=v_d(eax);
eax=0;
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x88u,0)=eax;
M32(ebp-0x98u,0)=eax;
x1=S_divss(x1,x0);
M32(ebx,28)=x1[0];
x1=(V){0,0,0,0};
M32(ebp-0x2cu,0)=x1[0];
edi=M32(ebx,12);
eax=0x2aaaaaabu;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(edi,28);
ecx=ecx-M32(edi,24);
esi=esi-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+edx;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+ecx;
ecx=M32(edi,52);
ecx=ecx-M32(edi,48);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,76);
ecx=ecx-M32(edi,72);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi+eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto La0bb39;}
La0bb15:;
{u32 a=esi,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0d446;}
La0bb21:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa0u);
CP(0xa0bb2d)g_esp=esp;eax=f_845e20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
eax=M32(ebp-0x98u,0);
M32(ebp-0x88u,0)=eax;
La0bb39:;
ecx=M32(ebx,32);
eax=edi;
edi=M32(ebx,16);
ecx=ecx+0x8u;
edi=edi+0x18u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=edi;
La0bb57:;
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2aaaaaabu;
M32(ebp-0x28u,0)=0x0u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto La0c0e4;}
La0bb7b:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
La0bb80:;
eax=M32(ecx+esi,0);
ecx=M32(ecx+esi,4);
x0=MV(0x399d9d0u,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x74u,0)=ecx;
MV(ebp-0x68u,0)=x0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0c0b7;}
La0bba0:;
x0=MV(0x399d9d0u,0);
edx=M32(edi-0xcu,0);
MV(ebp-0x68u,0)=x0;
M32(ebp-0x90u,0)=edx;
x0=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(ebp-0x60u,0));
x7=v_d(M32(ebp-0x64u,0));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x80u,0)=x7[0];
La0bbd2:;
esi=M32(eax,0);
M32(ebp-0x70u,0)=esi;
eax=(esi+esi*2);
esi=M32(ebp-0x24u,0);
edi=M32(edx+eax*4,0);
ecx=M32(edx+eax*4,4);
edx=M32(edx+eax*4,8);
eax=M32(esi-0x18u,0);
esi=M32(ebp-0x70u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+eax;
edx=edx+eax;
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0bc15;}
La0bc05:;
eax=M32(ebp-0x24u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+M32(eax,0);
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0be57;}
La0bc15:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x28u,0);
eax=M32(eax,12);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0bc87;}
La0bc26:;
switch(eax){case 0:case 1:goto La0bc2d;case 2:case 3:goto La0bc4d;case 4:case 5:goto La0bc6a;case 6:case 7:goto La0bc37;case 8:case 9:goto La0bc56;case 10:case 11:goto La0bc73;case 12:case 13:goto La0bc41;case 14:case 15:goto La0bc5f;case 16:case 17:goto La0bc7c;case 18:case 19:goto La0ca25;case 20:case 21:goto La0ca58;case 22:case 23:goto La0ca86;case 24:case 25:goto La0ca3f;case 26:case 27:goto La0ca71;case 28:case 29:goto La0ca9f;case 30:case 31:goto La0caf4;case 32:case 33:goto La0cb00;case 34:case 35:goto La0cb0b;default:BADJMP(0xa0bc26,eax);}
La0bc2d:;
x3=v_d(M32(edi,4));
x2=v_d(M32(edi,8));
La0bc37:;
x6=v_d(M32(ecx,4));
x7=v_d(M32(ecx,8));
La0bc41:;
x4=v_d(M32(edx,4));
x5=v_d(M32(edx,8));
goto La0bcb9;
La0bc4d:;
x3=v_d(M32(edi,0));
x2=v_d(M32(edi,8));
La0bc56:;
x6=v_d(M32(ecx,0));
x7=v_d(M32(ecx,8));
La0bc5f:;
x4=v_d(M32(edx,0));
x5=v_d(M32(edx,8));
goto La0bcb9;
La0bc6a:;
x3=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
La0bc73:;
x6=v_d(M32(ecx,0));
x7=v_d(M32(ecx,4));
La0bc7c:;
x4=v_d(M32(edx,0));
x5=v_d(M32(edx,4));
goto La0bcb9;
La0bc87:;
x0=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x3=x0;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0bca1;}
La0bc9a:;
switch(eax){case 0:case 1:goto La0bc37;case 2:case 3:goto La0bc56;case 4:case 5:goto La0bc73;case 6:case 7:goto La0bc41;case 8:case 9:goto La0bc5f;case 10:case 11:goto La0bc7c;case 12:case 13:goto La0ca25;case 14:case 15:goto La0ca58;case 16:case 17:goto La0ca86;case 18:case 19:goto La0ca3f;case 20:case 21:goto La0ca71;case 22:case 23:goto La0ca9f;case 24:case 25:goto La0caf4;case 26:case 27:goto La0cb00;case 28:case 29:goto La0cb0b;default:BADJMP(0xa0bc9a,eax);}
La0bca1:;
x6=x0;
x7=(V){0,0,0,0};
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0bcb3;}
La0bcac:;
switch(eax){case 0:case 1:goto La0bc41;case 2:case 3:goto La0bc5f;case 4:case 5:goto La0bc7c;case 6:case 7:goto La0ca25;case 8:case 9:goto La0ca58;case 10:case 11:goto La0ca86;case 12:case 13:goto La0ca3f;case 14:case 15:goto La0ca71;case 16:case 17:goto La0ca9f;case 18:case 19:goto La0caf4;case 20:case 21:goto La0cb00;case 22:case 23:goto La0cb0b;default:BADJMP(0xa0bcac,eax);}
La0bcb3:;
x4=x0;
x5=(V){0,0,0,0};
La0bcb9:;
x0=v_d(M32(ebx,28));
ecx=(ebp-0xb8u);
x2=S_mulss(x2,x0);
eax=(ebp-0x64u);
x3=S_mulss(x3,x0);
{double a=v_f(x2),b=MF(ebp-0x80u,0);da=a;db=b;}
x4=S_mulss(x4,x0);
if((!(da>db))){eax=ecx;}
x6=S_mulss(x6,x0);
ecx=(ebp-0xbcu);
{double a=v_f(x3),b=MF(ebp-0x68u,0);da=a;db=b;}
x7=S_mulss(x7,x0);
M32(ebp-0xbcu,0)=x3[0];
M32(ebp-0xb8u,0)=x2[0];
x5=S_mulss(x5,x0);
x0=v_d(M32(eax,0));
eax=(ebp-0x68u);
if((!(da>db))){eax=ecx;}
M32(ebp-0xacu,0)=x4[0];
M32(ebp-0x70u,0)=x4[0];
ecx=(ebp-0xb8u);
x4=v_d(M32(ebp-0x14u,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x5cu);
x4=v_d(M32(ebp-0x1cu,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x68u,0)=x1[0];
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
ecx=(ebp-0xbcu);
M32(ebp-0x64u,0)=x0[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x60u);
if((!(da>db))){eax=ecx;}
M32(ebp-0xb4u,0)=x6[0];
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
ecx=(ebp-0xb0u);
M32(ebp-0xb0u,0)=x7[0];
x3=v_d(M32(eax,0));
eax=(ebp-0x64u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x60u,0)=x3[0];
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
ecx=(ebp-0xb4u);
M32(ebp-0x5cu,0)=x2[0];
x0=v_d(M32(eax,0));
eax=(ebp-0x68u);
if((!(da>db))){eax=ecx;}
x4=v_d(M32(ebp-0x70u,0));
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
ecx=(ebp-0xb0u);
M32(ebp-0xa8u,0)=x5[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x5cu);
if((!(da>db))){eax=ecx;}
M32(ebp-0x68u,0)=x1[0];
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
ecx=(ebp-0xb4u);
M32(ebp-0x64u,0)=x0[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x60u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xa8u);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x64u);
M32(ebp-0x60u,0)=x3[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x5cu,0)=x2[0];
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
ecx=(ebp-0xacu);
x7=v_d(M32(eax,0));
eax=(ebp-0x68u);
M32(ebp-0x80u,0)=x7[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xa8u);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=(ebp-0x5cu);
M32(ebp-0x68u,0)=x6[0];
M32(ebp-0x64u,0)=x7[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xacu);
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x60u);
M32(ebp-0x14u,0)=x0[0];
if((!(da>db))){eax=ecx;}
x2=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x68u,0)=x6[0];
M32(ebp-0x64u,0)=x7[0];
M32(ebp-0x60u,0)=x2[0];
M32(ebp-0x5cu,0)=x0[0];
goto La0be5c;
La0be57:;
x6=v_d(M32(ebp-0x68u,0));
La0be5c:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x90u,0);
eax=eax+0x4u;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0bbd2;}
La0be74:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto La0c0b4;}
La0be7d:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La0c0b4;}
La0be86:;
x3=v_d(M32(ebx,24));
x2=S_subss(x2,x6);
x4=x3;
x0=S_subss(x0,x7);
x4=S_addss(x4,x3);
x1=x6;
x5=x7;
x1=S_subss(x1,x3);
x5=S_subss(x5,x3);
M32(ebp-0x14u,0)=x0[0];
x3=x4;
x4=S_addss(x4,x0);
x3=S_addss(x3,x2);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La0bed8;}
La0bec0:;
x1=x6;
x3=(V){0,0,0,0};
x1=S_addss(x1,x2);
x2=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x2);
goto La0bee0;
La0bed8:;
x2=v_d(M32(0x398fc00u,0));
La0bee0:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La0bef4;}
La0bee5:;
x5=x7;
x4=(V){0,0,0,0};
x5=S_addss(x5,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,x2);
La0bef4:;
x3=S_addss(x3,x1);
M32(ebp-0x80u,0)=x1[0];
x4=S_addss(x4,x5);
M32(ebp-0x34u,0)=x5[0];
eax=(ebp-0x80u);
esi=(ebp-0x14u);
edi=(ebp-0x1cu);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
ecx=(ebp-0x80u);
M32(ebp-0x14u,0)=x3[0];
x0=v_d(M32(ebp-0x14u,0));
if((!(da>db))){esi=eax;}
M32(ebp-0x1cu,0)=x4[0];
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
eax=(ebp-0x34u);
x3=v_d(M32(esi,0));
M32(ebp-0x90u,0)=x3[0];
if((!(da>db))){edi=eax;}
M32(ebp-0x68u,0)=x3[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(ebp-0x14u);
x2=v_d(M32(edi,0));
M32(ebp-0x64u,0)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x34u);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
M32(ebp-0x74u,0)=eax;
x1=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x60u,0)=x1[0];
if((!(da>db))){eax=ecx;}
esp=esp-0x8u;
x0=v_d(M32(eax,0));
M32(ebp-0x5cu,0)=x0[0];
x0=S_subss(x0,x2);
M32(ebp-0x70u,0)=x0[0];
fp_push((double)MF(ebp-0x70u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0bf8b)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x44u,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0x44u,0));
eax=(u16)eax;
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x74u,0);
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ebp-0x90u,0)));
M32(ebp-0x70u,0)=x0[0];
fp_push((double)MF(ebp-0x70u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0bfb8)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x44u,0));
esp=esp+0x8u;
MF(ebp-0x58u,0)=(float)ST(0);fp_pop();
edx=S_tt(MF(ebp-0x58u,0));
eax=(u16)eax;
M32(ebp-0x44u,0)=eax;
eax=S_tt(MF(esi,0));
{u16 a=(u16)edx,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edx;
edx=M32(ebp-0x9cu,0);
esi=(u16)eax;
eax=S_tt(MF(edi,0));
edi=(u16)eax;
eax=M32(ebp-0x44u,0);
if(((i16)fa<(i16)fb)){goto La0c036;}
La0bfee:;
M16(ebp-0x6au,0)=(u16)eax;
eax=edi;
M16(ebp-0x66u,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x20u,0);
M16(ebp-0x6cu,0)=(u16)ecx;
M16(ebp-0x68u,0)=(u16)esi;
M32(ebp-0x60u,0)=eax;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=edx,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0c060;}
La0c018:;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xa0u);
CP(0xa0c028)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
edx=M32(ebp-0x98u,0);
M32(ebp-0x88u,0)=edx;
goto La0c094;
La0c036:;
M16(ebp-0x6cu,0)=(u16)eax;
eax=esi;
M16(ebp-0x66u,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x20u,0);
M16(ebp-0x6au,0)=(u16)ecx;
M16(ebp-0x68u,0)=(u16)edi;
M32(ebp-0x60u,0)=eax;
M8(ebp-0x5cu,0)=0x1u;
{u32 a=edx,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0c078;}
La0c060:;
x0=MV(ebp-0x6cu,0);
eax=M32(ebp-0x5cu,0);
MV(edx,0)=x0;
M32(edx,16)=eax;
edx=edx+0x14u;
M32(ebp-0x9cu,0)=edx;
goto La0c094;
La0c078:;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xa0u);
CP(0xa0c088)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
eax=M32(ebp-0x98u,0);
M32(ebp-0x88u,0)=eax;
La0c094:;
eax=S_tt(MF(ebp-0x58u,0));
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x7cu,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x2cu,0)=x0[0];
La0c0b4:;
edi=M32(ebp-0x24u,0);
La0c0b7:;
eax=M32(ebp-0x30u,0);
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x3cu),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x3cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0bb80;}
La0c0e4:;
ecx=M32(ebp-0x20u,0);
edi=edi+0x3cu;
eax=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x18u),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x18u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x30u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0bb57;}
La0c107:;
esi=M32(ebp-0xa0u,0);
edi=M32(ebp-0x9cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0c17b;}
La0c117:;
edi=M32(ebp-0x17cu,0);
eax=0;
M8(ebp-0x4u,0)=0x1u;
M32(edi,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0c16f;}
La0c129:;
ecx=M32(ebp-0x88u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0c162;}
La0c151:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0d44b;}
La0c162:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa0c16c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0c16f:;
M32(ebp-0x4u,0)=0x5u;
goto La0d3b8;
La0c17b:;
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x70u,0)=eax;
CP(0xa0c1a3)g_esp=esp;eax=f_a118b0(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x2cu,0));
esp=esp+0x8u;
g_x0=x0;CP(0xa0c1b0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
g_x0=x0;CP(0xa0c1b5)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=eax;
M32(ebp-0xccu,0)=0x0u;
eax=(u32)(i32)(i16)M16(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M32(ebp-0x74u,0)=ecx;
ecx=0;
eax=0;
M32(ebp-0xc8u,0)=ecx;
M32(ebp-0x80u,0)=eax;
M32(ebp-0xc4u,0)=eax;
edx=esi;
M8(ebp-0x4u,0)=0x6u;
esi=(esi&0xffff0000u)|(u16)((u16)eax);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x1cu,0)=eax;
M16(ebp-0x4au,0)=(u16)esi;
La0c201:;
ecx=(u32)(i32)(i16)M16(edx,0);
eax=(u16)eax;
M32(ebp-0x7cu,0)=eax;
eax=(u32)(i32)(i16)(u16)esi;
eax=eax+ecx;
ecx=M32(ebp-0xc8u,0);
{u32 a=eax,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0c240;}
La0c21a:;
eax=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=0x0u;
esi=(esi&0xffff0000u)|(u16)(M16(ebp-0x30u,0));
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M16(ebp-0x4au,0)=(u16)esi;
La0c240:;
eax=(u32)(i32)(i16)(u16)esi;
edi=(ebp-0x34u);
esi=(edx+2);
x4=v_d(eax);
eax=M32(ebp-0x28u,0);
eax=(u32)(i32)(i16)eax;
x4=S_cvtdq2ps(x4,x4);
x5=v_d(eax);
eax=(u32)(i32)(i16)M16(edx,0);
x2=x4;
x5=S_cvtdq2ps(x5,x5);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(esi,0);
x3=x5;
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
eax=(ebp-0x1cu);
x2=S_addss(x2,x0);
M32(ebp-0x34u,0)=x4[0];
x1=S_cvtdq2ps(x1,x1);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x3=S_addss(x3,x1);
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x58u,0)=x5[0];
if((!(da>db))){eax=edi;}
edi=(ebp-0x58u);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x44u);
M32(ebp-0x68u,0)=x0[0];
if((!(da>db))){eax=edi;}
M32(ebp-0x44u,0)=x3[0];
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
edi=(ebp-0x34u);
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x64u,0)=x0[0];
if((!(da>db))){eax=edi;}
edi=(ebp-0x58u);
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x44u);
M32(ebp-0x60u,0)=x0[0];
if((!(da>db))){eax=edi;}
x0=v_d(M32(eax,0));
M32(ebp-0x5cu,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0c2f9;}
La0c2e7:;
x0=MV(ebp-0x68u,0);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
M32(ebp-0xc8u,0)=ecx;
goto La0c31b;
La0c2f9:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xccu);
CP(0xa0c309)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0xc4u,0);
ecx=M32(ebp-0xc8u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x80u,0)=eax;
La0c31b:;
edi=M32(ebp-0x7cu,0);
eax=(ebp-0x24u);
{u16 a=(u16)edi,b=M16(esi,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=S_tt(MF(ecx-0x8u,0));
if(((i16)fa<(i16)fb)){eax=esi;}
esi=M16(eax,0);
eax=esi;
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4au,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,0));
{u16 a=M16(ebp-0x14u,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
M16(ebp-0x4au,0)=(u16)eax;
eax=M32(ebp-0x14u,0);
edx=(u16)eax;
eax=(u16)ecx;
if(((i16)fa<(i16)fb)){edx=eax;}
eax=(u16)edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xc8u,0);
ecx=S_tt(MF(eax-0x4u,0));
eax=M32(ebp-0x20u,0);
edx=(u16)eax;
{u16 a=M16(ebp-0x20u,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ecx;
if(((i16)fa<(i16)fb)){edx=eax;}
eax=(u16)edx;
edx=M32(ebp-0x3cu,0);
edx=edx+0x14u;
M32(ebp-0x20u,0)=eax;
eax=esi;
esi=(esi&0xffff0000u)|(u16)(M16(ebp-0x4au,0));
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=M32(ebp-0x9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0c201;}
La0c394:;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x74u);
x2=v_d(M32(0x3990d40u,0));
eax=(u32)(i32)(i16)eax;
x1=x2;
edi=M32(ebp-0x94u,0);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x74u,0)=0x3f800000u;
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x190u,0)=0x3f800000u;
M32(ebp-0x44u,0)=0x4u;
x1=S_divss(x1,x0);
x0=v_d(eax);
eax=(ebp-0x64u);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x64u,0)=x1[0];
x2=S_divss(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x5cu,0)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x190u);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x5cu);
M32(ebp-0x7cu,0)=x1[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x64u,0)=x1[0];
ecx=M32(ebx,16);
ecx=ecx+0xcu;
M32(ebp-0x194u,0)=eax;
M32(ebp-0x34u,0)=ecx;
edi=edi+0x58u;

La0c430:;
esi=M32(ecx,4);
esi=esi-M32(ecx,0);
eax=M32(edi,0);
ecx=eax;
edx=M32(edi-0x4u,0);
ecx=ecx-edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0c450;}
La0c44b:;
eax=(edx+esi*4);
goto La0c482;
La0c450:;
if((fa<=fb)){goto La0c484;}
La0c452:;
eax=M32(edi,4);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0c46a;}
La0c45e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(edi-0x4u);
CP(0xa0c468)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto La0c484;
La0c46a:;
esi=esi-ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0xa0c47a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
eax=eax+esi;
La0c482:;
M32(edi,0)=eax;
La0c484:;
ecx=M32(ebp-0x34u,0);
edi=edi+0xcu;
ecx=ecx+0x3cu;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto La0c430;}
La0c496:;
edx=M32(ebp-0xccu,0);
eax=0;
edi=0;
M32(ebp-0x174u,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x178u,0)=eax;
M32(ebp-0x74u,0)=edi;
{u32 a=M32(ebp-0x70u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0d31e;}
La0c4bb:;
eax=M32(ebp-0xa0u,0);
x2=v_d(M32(0x398fce4u,0));
eax=eax+0xcu;
x3=v_d(M32(0x3990bfcu,0));
x4=v_d(M32(0x3990c00u,0));
M32(ebp-0x24u,0)=edx;
M32(ebp-0x28u,0)=eax;
La0c4e2:;
esi=M32(eax,0);
eax=M32(eax-0x4u,0);
ecx=(esi+esi*2);
edx=(eax+eax*2);
eax=M32(ebx,12);
eax=M32(eax+ecx*8,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-esi;
M32(ebp-0xa4u,0)=ecx;
ecx=M32(eax+edx*4,0);
eax=M32(eax+edx*4,4);
M32(ebp-0x90u,0)=ecx;
M32(ebp-0xc0u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d2fe;}
La0c51b:;

La0c520:;
ecx=M32(ecx,0);
edx=M32(ebx,16);
eax=M32(ebp-0xa4u,0);
edi=(ecx+ecx*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx+eax*4,12);
M32(ebp-0x180u,0)=edi;
edx=M32(edi+eax,0);
esi=M32(edi+eax,4);
eax=M32(edi+eax,8);
edi=M32(ebx,16);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xa4u,0);
M32(ebp-0x30u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=esi;
eax=M32(edi+eax*4,0);
edx=edx+eax;
edi=M32(ebx,32);
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x58u,0)=edx;
eax=M32(ebp-0x28u,0);
M32(ebp-0x78u,0)=esi;
eax=M32(eax,0);
edx=(eax+eax*2);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(edx+edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x180u,0);
if((fa!=fb)){goto La0c5af;}
La0c594:;
esi=M32(ebx,16);
edx=M32(ebp-0xa4u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+M32(esi+edx*4,24);
esi=M32(ebp-0x78u,0);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d2e0;}
La0c5af:;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M32(ebx,16);
edx=M32(eax+ecx*4,48);
eax=M32(ebp-0x2cu,0);
edx=edx+edi;
edi=M32(ebx,32);
eax=M32(eax+edi,0);
edi=M32(ebx,16);
ecx=M32(edi+ecx*4,36);
edi=M32(eax,24);
eax=M32(ebp-0x3cu,0);
eax=M8(eax,13);
M32(ebp-0x1cu,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x1cu,0);
eax=M32(edi+eax*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0c67d;}
La0c5ef:;
esi=M32(ebp-0x30u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(esi+esi*2);
if((fa==fb)){goto La0c625;}
La0c5fa:;
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
M32(ebp-0x13cu,0)=eax;
eax=(esi+esi*2);
esi=M32(ebp-0x78u,0);
M64(ebp-0x144u,0)=v_lo64(x0);
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
goto La0c696;
La0c625:;
x1=v_d(M32(ecx+eax*4,4));
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
esi=M32(ebp-0x78u,0);
x1=S_mulss(x1,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx+eax*4,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
eax=M32(edx,8);
M32(ebp-0x13cu,0)=eax;
x1=S_addss(x1,x0);
x0=v_q(M64(edx,0));
M64(ebp-0x144u,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0c692;}
La0c669:;
esi=M32(ebp-0x30u,0);
eax=(esi+esi*2);
esi=M32(ebp-0x78u,0);
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
goto La0c696;
La0c67d:;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
M64(ebp-0x144u,0)=v_lo64(x0);
M32(ebp-0x13cu,0)=eax;
La0c692:;
x0=v_q(M64(edx,0));
La0c696:;
M32(ebp-0x130u,0)=eax;
eax=M8(esi,13);
M32(ebp-0x34u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x34u,0);
M64(ebp-0x138u,0)=v_lo64(x0);
eax=M32(edi+eax*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0c74c;}
La0c6be:;
esi=M32(ebp-0x18u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(esi+esi*2);
if((fa==fb)){goto La0c6f4;}
La0c6c9:;
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
M32(ebp-0x154u,0)=eax;
eax=(esi+esi*2);
esi=M32(ebp-0x78u,0);
M64(ebp-0x15cu,0)=v_lo64(x0);
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
goto La0c765;
La0c6f4:;
x1=v_d(M32(ecx+eax*4,4));
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
esi=M32(ebp-0x78u,0);
x1=S_mulss(x1,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx+eax*4,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
eax=M32(edx,8);
M32(ebp-0x154u,0)=eax;
x1=S_addss(x1,x0);
x0=v_q(M64(edx,0));
M64(ebp-0x15cu,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0c761;}
La0c738:;
esi=M32(ebp-0x18u,0);
eax=(esi+esi*2);
esi=M32(ebp-0x78u,0);
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
goto La0c765;
La0c74c:;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
M64(ebp-0x15cu,0)=v_lo64(x0);
M32(ebp-0x154u,0)=eax;
La0c761:;
x0=v_q(M64(edx,0));
La0c765:;
M32(ebp-0x148u,0)=eax;
eax=M32(ebp-0x58u,0);
M64(ebp-0x150u,0)=v_lo64(x0);
eax=M8(eax,13);
M32(ebp-0x18u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x18u,0);
eax=M32(edi+eax*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0c816;}
La0c790:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0c7b5;}
La0c795:;
eax=M32(ebp-0x20u,0);
edx=(eax+eax*2);
x0=v_q(M64(ecx+edx*4,0));
eax=M32(ecx+edx*4,8);
M64(ebp-0x12cu,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
goto La0c829;
La0c7b5:;
esi=M32(ebp-0x20u,0);
x0=v_d(M32(edx,0));
eax=(esi+esi*2);
esi=M32(ebp-0x78u,0);
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
x1=v_d(M32(ecx+eax*4,4));
x1=S_mulss(x1,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx+eax*4,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
eax=M32(edx,8);
M32(ebp-0x124u,0)=eax;
x1=S_addss(x1,x0);
x0=v_q(M64(edx,0));
M64(ebp-0x12cu,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La0c810;}
La0c7ff:;
edx=M32(ebp-0x20u,0);
eax=(edx+edx*2);
x0=v_q(M64(ecx+eax*4,0));
eax=M32(ecx+eax*4,8);
goto La0c82f;
La0c810:;
x0=v_q(M64(edx,0));
goto La0c82f;
La0c816:;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
M64(ebp-0x12cu,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
La0c829:;
M32(ebp-0x124u,0)=eax;
La0c82f:;
x2=v_d(M32(ebp-0x144u,0));
x1=v_d(M32(ebp-0x140u,0));
x2=S_mulss(x2,x3);
M32(ebp-0x118u,0)=eax;
x1=S_mulss(x1,x3);
ecx=M32(ebp-0x1cu,0);
x2=S_addss(x2,x4);
M64(ebp-0x120u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x13cu,0));
x1=S_addss(x1,x4);
x0=S_mulss(x0,x3);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0x15cu,0));
x0=S_addss(x0,x4);
M32(ebp-0x198u,0)=eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0x158u,0));
M32(ebp-0x19cu,0)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x154u,0));
x2=S_mulss(x2,x3);
M32(ebp-0x1a0u,0)=eax;
x1=S_mulss(x1,x3);
x2=S_addss(x2,x4);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0x12cu,0));
M32(ebp-0x1a4u,0)=eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0x128u,0));
M32(ebp-0x1a8u,0)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x124u,0));
x2=S_mulss(x2,x3);
M32(ebp-0x1acu,0)=eax;
x1=S_mulss(x1,x3);
x2=S_addss(x2,x4);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
eax=S_tt(v_f(x2));
M32(ebp-0xa8u,0)=eax;
eax=S_tt(v_f(x1));
M32(ebp-0xb0u,0)=eax;
eax=S_tt(v_f(x0));
M32(ebp-0xb8u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebp-0x138u);
M32(ebp-0x14u,0)=eax;
edx=M32(edi+eax*4,16);
CP(0xa0c945)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0c956;}
La0c94d:;
eax=M32(ebp-0x14u,0);
eax=M32(edi+eax*4,8);
goto La0c967;
La0c956:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto La0c963;}
La0c95e:;
eax=M32(edi+eax*4,0);
goto La0c967;
La0c963:;
eax=M32(edi+eax*4,4);
La0c967:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebp-0x150u);
M32(ebp-0x14u,0)=eax;
edx=M32(edi+eax*4,16);
CP(0xa0c988)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0c999;}
La0c990:;
eax=M32(ebp-0x14u,0);
eax=M32(edi+eax*4,8);
goto La0c9aa;
La0c999:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto La0c9a6;}
La0c9a1:;
eax=M32(edi+eax*4,0);
goto La0c9aa;
La0c9a6:;
eax=M32(edi+eax*4,4);
La0c9aa:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebp-0x120u);
M32(ebp-0x14u,0)=eax;
edx=M32(edi+eax*4,16);
CP(0xa0c9cb)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0c9dc;}
La0c9d3:;
eax=M32(ebp-0x14u,0);
eax=M32(edi+eax*4,8);
goto La0c9ed;
La0c9dc:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto La0c9e9;}
La0c9e4:;
eax=M32(edi+eax*4,0);
goto La0c9ed;
La0c9e9:;
eax=M32(edi+eax*4,4);
La0c9ed:;
edx=M32(ebp-0x58u,0);
edi=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
M8(ebp-0x49u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,14));
ecx=M32(edi-0x4u,0);
edi=M32(ebx,12);
M8(ebp-0x3du,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
eax=M32(eax+edi,12);
edi=M32(ebp-0x28u,0);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0cab4;}
La0ca1e:;
switch(eax){case 0:case 1:goto La0ca25;case 2:case 3:goto La0ca58;case 4:case 5:goto La0ca86;case 6:case 7:goto La0ca3f;case 8:case 9:goto La0ca71;case 10:case 11:goto La0ca9f;case 12:case 13:goto La0caf4;case 14:case 15:goto La0cb00;case 16:case 17:goto La0cb0b;default:BADJMP(0xa0ca1e,eax);}
La0ca25:;
ecx=M32(ebp-0x3cu,0);
x1=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(ecx,4));
x5=v_d(M32(ecx,8));
M32(ebp-0x48u,0)=x4[0];
La0ca3f:;
x2=v_d(M32(esi,4));
x3=v_d(M32(esi,8));
M32(ebp-0x54u,0)=x2[0];
M32(ebp-0x50u,0)=x3[0];
goto La0caed;
La0ca58:;
ecx=M32(ebp-0x3cu,0);
x1=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(ecx,0));
x5=v_d(M32(ecx,8));
M32(ebp-0x48u,0)=x4[0];
La0ca71:;
x2=v_d(M32(esi,0));
x3=v_d(M32(esi,8));
M32(ebp-0x54u,0)=x2[0];
M32(ebp-0x50u,0)=x3[0];
goto La0caed;
La0ca86:;
ecx=M32(ebp-0x3cu,0);
x1=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(ecx,0));
x5=v_d(M32(ecx,4));
M32(ebp-0x48u,0)=x4[0];
La0ca9f:;
x2=v_d(M32(esi,0));
x3=v_d(M32(esi,4));
M32(ebp-0x54u,0)=x2[0];
M32(ebp-0x50u,0)=x3[0];
goto La0caed;
La0cab4:;
x1=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x4=x1;
M32(ebp-0x48u,0)=x4[0];
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0cad3;}
La0cacc:;
switch(eax){case 0:case 1:goto La0ca3f;case 2:case 3:goto La0ca71;case 4:case 5:goto La0ca9f;case 6:case 7:goto La0caf4;case 8:case 9:goto La0cb00;case 10:case 11:goto La0cb0b;default:BADJMP(0xa0cacc,eax);}
La0cad3:;
M32(ebp-0x48u,0)=x4[0];
x3=(V){0,0,0,0};
M32(ebp-0x50u,0)=x3[0];
x2=x1;
M32(ebp-0x54u,0)=x2[0];
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0cb16;}
La0caed:;
switch(eax){case 0:case 1:goto La0caf4;case 2:case 3:goto La0cb00;case 4:case 5:goto La0cb0b;default:BADJMP(0xa0caed,eax);}
La0caf4:;
x6=v_d(M32(edx,4));
x7=v_d(M32(edx,8));
goto La0cb1c;
La0cb00:;
x6=v_d(M32(edx,0));
x7=v_d(M32(edx,8));
goto La0cb1c;
La0cb0b:;
x6=v_d(M32(edx,0));
x7=v_d(M32(edx,4));
goto La0cb1c;
La0cb16:;
x6=x1;
x7=(V){0,0,0,0};
La0cb1c:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=x6[0];
M32(ebp-0x2cu,0)=x7[0];
if((fa==fb)){goto La0cb5a;}
La0cb2c:;
x1=x2;
M32(ebp-0x54u,0)=x3[0];
x2=x6;
M32(ebp-0x50u,0)=x1[0];
x0=x4;
x6=x7;
x4=x5;
M32(ebp-0x18u,0)=x6[0];
x7=x2;
M32(ebp-0x48u,0)=x4[0];
x5=x0;
M32(ebp-0x2cu,0)=x7[0];
La0cb5a:;
esi=(u32)(i32)(i16)M16(edi-0x8u,0);
esp=esp-0x8u;
edi=(u32)(i32)(i16)M16(edi-0x6u,0);
x5=S_mulss(x5,v_d(M32(ebx,28)));
eax=M32(ebp-0x24u,0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x5=S_subss(x5,x0);
x5=S_addss(x5,v_d(M32(eax,4)));
M32(ebp-0x38u,0)=x5[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cb8d)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x48u,0));
x1=S_mulss(x1,v_d(M32(ebx,28)));
eax=M32(ebp-0x24u,0);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
MF(ebp-0x84u,0)=(float)ST(0);fp_pop();
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(eax,0)));
M32(ebp-0x38u,0)=x1[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cbbf)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x50u,0));
x1=S_mulss(x1,v_d(M32(ebx,28)));
eax=M32(ebp-0x24u,0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
MF(ebp-0x48u,0)=(float)ST(0);fp_pop();
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(eax,4)));
M32(ebp-0x38u,0)=x1[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cbef)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x54u,0));
x1=S_mulss(x1,v_d(M32(ebx,28)));
eax=M32(ebp-0x24u,0);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
MF(ebp-0x50u,0)=(float)ST(0);fp_pop();
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(eax,0)));
M32(ebp-0x38u,0)=x1[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cc1e)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,v_d(M32(ebx,28)));
eax=M32(ebp-0x24u,0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(eax,4)));
M32(ebp-0x38u,0)=x1[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cc4e)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,v_d(M32(ebx,28)));
eax=M32(ebp-0x24u,0);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
MF(ebp-0x38u,0)=(float)ST(0);fp_pop();
edi=S_tt(MF(ebp-0x38u,0));
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(eax,0)));
M32(ebp-0x38u,0)=x1[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cc82)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x48u,0));
MF(ebp-0x8cu,0)=(float)ST(0);fp_pop();
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
M32(ebp-0x38u,0)=x0[0];
fp_push((double)MF(ebp-0x38u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0ccaa)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x84u,0));
esi=M32(ebp-0x194u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(ebp-0x84u,0)=x0[0];
fp_push((double)MF(ebp-0x84u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0ccdd)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x54u,0));
MF(ebp-0x38u,0)=(float)ST(0);fp_pop();
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
M32(ebp-0x84u,0)=x0[0];
fp_push((double)MF(ebp-0x84u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cd08)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x50u,0));
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(ebp-0x84u,0)=x0[0];
fp_push((double)MF(ebp-0x84u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cd32)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x8cu,0));
MF(ebp-0x2cu,0)=(float)ST(0);fp_pop();
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
M32(ebp-0x8cu,0)=x0[0];
fp_push((double)MF(ebp-0x8cu,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cd60)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(u32)(i32)(i16)(u16)edi;
MF(ebp-0x48u,0)=(float)ST(0);fp_pop();
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(ebp-0x8cu,0)=x0[0];
fp_push((double)MF(ebp-0x8cu,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0cd87)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,20);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
x5=v_d(M32(0x398fc00u,0));
MF(ebp-0x50u,0)=(float)ST(0);fp_pop();
x7=v_d(M32(esi,12));
eax=S_tt(MF(ebp-0x50u,0));
x2=v_d(M32(esi,0));
x6=x7;
x6=S_mulss(x6,v_d(M32(ecx,0)));
x4=x7;
edx=(u16)eax;
x4=S_mulss(x4,v_d(M32(ecx,4)));
x3=x7;
eax=M32(ebp-0x78u,0);
x3=S_mulss(x3,v_d(M32(ecx,8)));
x6=S_addss(x6,x2);
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,8));
x4=S_addss(x4,x1);
x3=S_addss(x3,x0);
x6=S_addss(x6,x5);
x4=S_addss(x4,x5);
x3=S_addss(x3,x5);
x5=x7;
x5=S_mulss(x5,v_d(M32(eax,0)));
x5=S_addss(x5,x2);
x5=S_addss(x5,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(eax,4)));
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,14));
M32(ebp-0x8cu,0)=x5[0];
edi=S_tt(MF(ebp-0x38u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x49u,0))<<8);
M8(ebp-0xd9u,0)=(u8)ecx;
M8(ebp-0xd5u,0)=(u8)(ecx>>8);
M8(ebp-0xf1u,0)=(u8)ecx;
x7=S_addss(x7,x1);
x7=S_addss(x7,v_d(M32(0x398fc00u,0)));
M32(ebp-0x84u,0)=x7[0];
x7=v_d(M32(esi,12));
x5=x7;
x5=S_mulss(x5,v_d(M32(eax,8)));
eax=M32(ebp-0x58u,0);
x5=S_addss(x5,x0);
x7=S_mulss(x7,v_d(M32(eax,0)));
x7=S_addss(x7,x2);
x5=S_addss(x5,v_d(M32(0x398fc00u,0)));
x2=x7;
M32(ebp-0x58u,0)=x7[0];
x7=v_d(M32(0x398fc00u,0));
x2=S_addss(x2,x7);
M32(ebp-0x58u,0)=x2[0];
x2=v_d(M32(esi,12));
x2=S_mulss(x2,v_d(M32(eax,4)));
x2=S_addss(x2,x1);
x1=v_d(M32(esi,12));
x1=S_mulss(x1,v_d(M32(eax,8)));
eax=S_tt(v_f(x6));
esi=S_tt(MF(ebp-0x18u,0));
M16(ebp-0xe4u,0)=(u16)eax;
x1=S_addss(x1,x0);
eax=S_tt(v_f(x4));
x2=S_addss(x2,x7);
M16(ebp-0xe2u,0)=(u16)eax;
x1=S_addss(x1,x7);
eax=S_tt(v_f(x3));
M16(ebp-0xe0u,0)=(u16)eax;
eax=0x1u;
M16(ebp-0xdeu,0)=(u16)eax;
eax=M32(ebp-0x198u,0);
M8(ebp-0xdcu,0)=(u8)eax;
eax=M32(ebp-0x19cu,0);
M8(ebp-0xdbu,0)=(u8)eax;
eax=M32(ebp-0x1a0u,0);
M8(ebp-0xdau,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
M8(ebp-0xd8u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0xd7u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0xd6u,0)=(u8)eax;
eax=M32(ebp-0x44u,0);
M8(ebp-0xd4u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0xd3u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0xd2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3du,0));
M8(ebp-0xd1u,0)=(u8)eax;
eax=(u16)esi;
M16(ebp-0xd0u,0)=(u16)eax;
eax=(u16)edi;
M16(ebp-0xceu,0)=(u16)eax;
eax=S_tt(MF(ebp-0x8cu,0));
M16(ebp-0xfcu,0)=(u16)eax;
eax=S_tt(MF(ebp-0x84u,0));
M16(ebp-0xfau,0)=(u16)eax;
eax=S_tt(v_f(x5));
M16(ebp-0xf8u,0)=(u16)eax;
eax=0x2u;
M16(ebp-0xf6u,0)=(u16)eax;
eax=M32(ebp-0x1a4u,0);
M8(ebp-0xf4u,0)=(u8)eax;
eax=M32(ebp-0x1a8u,0);
M8(ebp-0xf3u,0)=(u8)eax;
eax=M32(ebp-0x1acu,0);
M8(ebp-0xf2u,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
M8(ebp-0xf0u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
esi=S_tt(MF(ebp-0x54u,0));
M8(ebp-0xefu,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0xeeu,0)=(u8)eax;
eax=M32(ebp-0x44u,0);
M8(ebp-0xecu,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0xebu,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0xeau,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3du,0));
M8(ebp-0xe9u,0)=(u8)eax;
eax=(u16)esi;
esi=S_tt(MF(ebp-0x2cu,0));
M16(ebp-0xe8u,0)=(u16)eax;
M8(ebp-0xedu,0)=(u8)(ecx>>8);
M8(ebp-0x109u,0)=(u8)ecx;
M8(ebp-0x105u,0)=(u8)(ecx>>8);
M16(ebp-0xfeu,0)=(u16)edx;
edx=(u16)edi;
ecx=S_tt(MF(ebp-0x48u,0));
eax=(u16)esi;
M16(ebp-0xe6u,0)=(u16)eax;
esi=(u32)(i32)(i16)(u16)edi;
eax=S_tt(MF(ebp-0x58u,0));
M16(ebp-0x114u,0)=(u16)eax;
eax=S_tt(v_f(x2));
M16(ebp-0x112u,0)=(u16)eax;
eax=S_tt(v_f(x1));
M16(ebp-0x110u,0)=(u16)eax;
eax=0x3u;
M16(ebp-0x10eu,0)=(u16)eax;
eax=M32(ebp-0xa8u,0);
M8(ebp-0x10cu,0)=(u8)eax;
eax=M32(ebp-0xb0u,0);
M8(ebp-0x10bu,0)=(u8)eax;
eax=M32(ebp-0xb8u,0);
M8(ebp-0x10au,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
M8(ebp-0x108u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0x107u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x106u,0)=(u8)eax;
eax=M32(ebp-0x44u,0);
M8(ebp-0x104u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0x103u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0x102u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3du,0));
M8(ebp-0x101u,0)=(u8)eax;
eax=(u16)ecx;
M16(ebp-0x100u,0)=(u16)eax;
eax=M32(ebp-0x178u,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ecx;
ecx=M32(ebp-0x174u,0);
if(((i32)fa>=(i32)fb)){edx=eax;}
ecx=(u32)(i32)(i16)(u16)ecx;
eax=S_tt(MF(ebp-0x18u,0));
edi=(u16)edx;
M16(ebp-0x18au,0)=(u16)edi;
edi=S_tt(MF(ebp-0x2cu,0));
esi=(u32)(i32)(i16)(u16)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)eax;
eax=(u16)ecx;
if(((i32)fa>=(i32)fb)){edx=eax;}
eax=(u16)edx;
M16(ebp-0x18cu,0)=(u16)eax;
esi=eax;
edx=M32(ebp-0x18cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edi;
eax=edx;
if(((i16)fa>=(i16)fb)){ecx=eax;}
edx=(u16)ecx;
edi=S_tt(MF(ebp-0x54u,0));
eax=esi;
M16(ebp-0x186u,0)=(u16)edx;
{u16 a=(u16)esi,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edi;
edi=S_tt(MF(ebp-0x50u,0));
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=(u16)ecx;
M16(ebp-0x188u,0)=(u16)eax;
esi=eax;
edx=M32(ebp-0x188u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edi;
edi=S_tt(MF(ebp-0x48u,0));
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=esi;
edx=(u16)ecx;
M16(ebp-0x182u,0)=(u16)edx;
{u16 a=(u16)esi,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edi;
edi=M32(ebp-0x94u,0);
if(((i16)fa>=(i16)fb)){ecx=eax;}
M16(ebp-0x184u,0)=(u16)ecx;
eax=M32(ebp-0x184u,0);
M32(ebp-0x14u,0)=eax;
esi=(edi+36);
eax=M32(edi,40);
{u32 a=eax,b=M32(edi,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d1ab;}
La0d18e:;
x0=MV(ebp-0xe4u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0xd4u,0));
M64(eax,16)=v_lo64(x0);
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0d1ba;
La0d1ab:;
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0d1ba)g_esp=esp;eax=f_a110b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
La0d1ba:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x28u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+0x7u;
ecx=ecx+edx;
eax=(eax+eax*2);
eax=M32(edi+eax*4,0);
edi=M32(ebp-0x180u,0);
M32(eax+edi,0)=ecx;
ecx=M32(ebp-0x94u,0);
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d213;}
La0d1f6:;
x0=MV(ebp-0xfcu,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0xecu,0));
M64(eax,16)=v_lo64(x0);
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0d222;
La0d213:;
ecx=(ebp-0xfcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0d222)g_esp=esp;eax=f_a110b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
La0d222:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x28u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
ecx=ecx+edx;
edx=M32(ebp-0x94u,0);
eax=eax+0x7u;
eax=(eax+eax*2);
eax=M32(edx+eax*4,0);
M32(edi+eax,4)=ecx;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d276;}
La0d259:;
x0=MV(ebp-0x114u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x104u,0));
M64(eax,16)=v_lo64(x0);
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0d285;
La0d276:;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0d285)g_esp=esp;eax=f_a110b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
La0d285:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x3=v_d(M32(0x3990bfcu,0));
x4=v_d(M32(0x3990c00u,0));
x2=v_d(M32(0x398fce4u,0));
eax=M32(ebp-0x28u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
ecx=ecx+edx;
edx=M32(ebp-0x94u,0);
eax=eax+0x7u;
eax=(eax+eax*2);
eax=M32(edx+eax*4,0);
M32(edi+eax,8)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x12u,0));
edi=(edi&0xffff0000u)|(u16)(M16(ebp-0x14u,0));
M32(ebp-0x178u,0)=eax;
M32(ebp-0x174u,0)=edi;
La0d2e0:;
ecx=M32(ebp-0x90u,0);
ecx=ecx+0x4u;
M32(ebp-0x90u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xc0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0c520;}
La0d2fb:;
edi=M32(ebp-0x74u,0);
La0d2fe:;
eax=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x14u;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0c4e2;}
La0d318:;
edx=M32(ebp-0xccu,0);
La0d31e:;
edi=M32(ebp-0x17cu,0);
eax=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x3u;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0d361;}
La0d331:;
ecx=M32(ebp-0x80u,0);
eax=edx;
ecx=ecx-edx;
ecx=ecx&0xfffffff0u;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0d354;}
La0d343:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0d44b;}
La0d354:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa0d35e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0d361:;
M8(ebp-0x4u,0)=0x1u;
eax=0x66666667u;
ecx=M32(ebp-0x88u,0);
esi=M32(ebp-0xa0u,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0d3a4;}
La0d393:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0d44b;}
La0d3a4:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa0d3ae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x9u;
La0d3b8:;
{u32 t=M32(ebp-0x164u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x168u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x16cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x170u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0d3d5)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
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
esp+=4;return eax;
La0d3ed:;
esp-=4;M32(esp,0)=0x42aec98u;
CP(0xa0d3f7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aec98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0ba2b;}
La0d407:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37933d0u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0d41f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aeca0u,0)=eax;
M32(0x42aeca4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aec98u;
CP(0xa0d43e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0ba2b;
La0d446:;
CP(0xa0d44b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0d44b);
La0d44b:;
SG(ebx);SG(edi);CP(0xa0d450)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0d450);
}
u32 f_a0d4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
La0d4e0:;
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
esp-=4;M32(esp,0)=0x270dfdeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x120u;
eax=M32(g_fs,44);
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ecx=M32(eax,0);
eax=M32(0x42aeca8u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0de0f;}
La0d538:;
{u32 t=M32(0x42aecb4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc0u);
{u32 t=M32(0x42aecb0u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0d54f)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=0xaaaaaaabu;
ecx=M32(esi,16);
ecx=ecx-M32(esi,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
edi=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x24u,0)=edi;
CP(0xa0d574)g_esp=esp;eax=f_a10700(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La0d58b;}
La0d57b:;
ecx=0;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=eax;
goto La0d5d5;
La0d58b:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xa0d598)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0ddf3;}
La0d5a8:;
ecx=0;
M32(ebp-0x50u,0)=edx;
eax=0;
M32(ebp-0x4cu,0)=ecx;
ecx=(esi+3);
M32(ebp-0x48u,0)=eax;
eax=(esi+edx);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=esi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0d5d5;}
La0d5c9:;
eax=0x7fffffffu;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
La0d5d5:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
CP(0xa0d5df)g_esp=esp;eax=f_a10700(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0d5f3;}
La0d5e4:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0xa0d5ed)g_esp=esp;eax=f_a10ab0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=eax;
La0d5f3:;
esi=0;
M32(ebp-0x14u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0d61f;}
La0d5fc:;

La0d600:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0xa0d611)g_esp=esp;eax=f_a10d70(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0d600;}
La0d619:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=eax;
La0d61f:;
esp-=4;M32(esp,0)=0x91c4c0u;
esp-=4;M32(esp,0)=0xa0dec0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xa0d639)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x0=v_d(edi);
eax=edi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=0x3u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
g_x0=x0;CP(0xa0d664)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
CP(0xa0d66a)g_esp=esp;eax=f_a10700(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esi=(ebp-0x120u);
eax=0x6u;
M32(ebp-0x14u,0)=eax;

La0d680:;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0d690;}
La0d685:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xa0d68d)g_esp=esp;eax=f_a10940(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
La0d690:;
esi=esi+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto La0d680;}
La0d69b:;
ecx=M32(ebp-0x18u,0);
eax=M32(0x42aecb8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0de68;}
La0d6af:;
{u32 t=M32(0x42aecc4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x78u);
{u32 t=M32(0x42aecc0u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0d6c3)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
edi=0;
x6=(V){0,0,0,0};
x7=v_d(M32(0x399a940u,0));
{u32 a=M32(ebp-0x24u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0d7d8;}
La0d6dd:;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
La0d6e2:;
eax=M32(ebx,12);
esi=M32(ebp-0x54u,0);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d6fe;}
La0d6ee:;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(esi,24);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d7c8;}
La0d6fe:;
eax=M32(esi,12);
edx=M32(eax+ecx,0);
M32(ebp-0x40u,0)=edx;
edx=M32(eax+ecx,4);
eax=M32(eax+ecx,8);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,48);
M32(ebp-0x18u,0)=edx;
x0=v_q(M64(eax+ecx,0));
eax=M32(eax+ecx,8);
M64(ebp-0x60u,0)=v_lo64(x0);
x4=v_d(M32(ebp-0x60u,0));
x5=v_d(M32(ebp-0x5cu,0));
x2=x4;
x3=x5;
M32(ebp-0x58u,0)=eax;
x1=v_d(M32(ebp-0x58u,0));
x2=S_andps(x2,x7);
x3=S_andps(x3,x7);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La0d765;}
La0d749:;
x0=x1;
x0=S_andps(x0,x7);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La0d765;}
La0d754:;
esi=(ebp-0x120u);
eax=(ebp-0x110u);
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
goto La0d790;
La0d765:;
x0=x1;
x0=S_andps(x0,x7);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La0d781;}
La0d770:;
esi=(ebp-0x100u);
eax=(ebp-0xf0u);
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
goto La0d790;
La0d781:;
esi=(ebp-0xe0u);
eax=(ebp-0xd0u);
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
La0d790:;
ecx=M32(ebp-0x40u,0);
if((!(da>db))){esi=eax;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xa0d79d)g_esp=esp;eax=f_a0b8d0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xa0d7aa)g_esp=esp;eax=f_a0b8d0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xa0d7b7)g_esp=esp;eax=f_a0b8d0(ecx,edx);esp+=4;edx=RG(edx);
x7=v_d(M32(0x399a940u,0));
esp=esp+0x18u;
ecx=M32(ebp-0x2cu,0);
x6=(V){0,0,0,0};
La0d7c8:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0xcu;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0d6e2;}
La0d7d8:;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0d7ed)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=0;
ecx=0;
esi=0;
M32(ebp-0x28u,0)=edx;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x30u,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0dd56;}
La0d814:;
edx=M32(ebp-0x20u,0);
ecx=(edx+12);
M32(ebp-0x94u,0)=ecx;
La0d820:;
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x44u,0);
edx=(ecx+eax*4);
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d849;}
La0d82f:;

La0d830:;
ecx=M32(eax,0);
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d842;}
La0d83a:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d849;}
La0d842:;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d830;}
La0d849:;
edi=M32(eax,0);
eax=M32(ebp-0x54u,0);
x6=v_d(M32(0x399a940u,0));
edx=M32(ebp-0x20u,0);
ecx=(edi+edi*2);
M32(ebp-0x18u,0)=edi;
eax=M32(eax,48);
x0=v_q(M64(eax+ecx*4,0));
eax=M32(eax+ecx*4,8);
M64(ebp-0x74u,0)=v_lo64(x0);
x4=v_d(M32(ebp-0x74u,0));
x5=v_d(M32(ebp-0x70u,0));
x2=x4;
x3=x5;
M32(ebp-0x6cu,0)=eax;
x1=v_d(M32(ebp-0x6cu,0));
x2=S_andps(x2,x6);
x3=S_andps(x3,x6);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La0d8ab;}
La0d893:;
x0=x1;
x0=S_andps(x0,x6);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La0d8ab;}
La0d89e:;
ecx=0;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
goto La0d8cf;
La0d8ab:;
x0=x1;
ecx=0;
x0=S_andps(x0,x6);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x0=(V){0,0,0,0};
if((!(da>db))){goto La0d8c6;}
La0d8bb:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
ecx=ecx+0x2u;
goto La0d8cf;
La0d8c6:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
ecx=ecx+0x4u;
La0d8cf:;
eax=M32(edx,16);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d8e5;}
La0d8dd:;
M32(eax,0)=ecx;
{u32 t=(edx+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0d8fe;
La0d8e5:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x94u,0);
esp-=4;M32(esp,0)=eax;
CP(0xa0d8f5)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=eax;
La0d8fe:;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(edx,4);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d937;}
La0d91f:;
ecx=0;
edx=0;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
M32(eax,8)=ecx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x5cu,0)=edx;
{u32 t=(eax+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0d949;
La0d937:;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0xa0d943)g_esp=esp;eax=f_9f6e10(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x60u,0);
La0d949:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0d99d;}
La0d951:;
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx*4);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0d977;}
La0d966:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0deba;}
La0d977:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xa0d981)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
La0d99d:;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0d9af;}
La0d9a2:;
ecx=M32(ebp-0x28u,0);
M32(esi,0)=edi;
esi=esi+0x4u;
M32(ebp-0x34u,0)=esi;
goto La0d9cb;
La0d9af:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0xa0d9bc)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
La0d9cb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0dce0;}
La0d9d3:;
eax=esi;
esi=esi-0x4u;
eax=eax-ecx;
M32(ebp-0x34u,0)=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(ecx+eax*4-0x4u,0);
eax=M32(ebx,12);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0da37;}
La0d9f3:;
ecx=M32(ebp-0x54u,0);
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(ecx,24);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0da37;}
La0da02:;
eax=(ebp-0x98u);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0xa0da18)g_esp=esp;eax=f_a11420(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0dcd5;}
La0da20:;
eax=M32(ebp-0x98u,0);
{u32 t=(ebp-0x4cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp-0x48u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,0)=0x80000000u;
goto La0dcd5;
La0da37:;
eax=(ebp-0x9cu);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0xa0da4d)g_esp=esp;eax=f_a11420(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0da63;}
La0da51:;
eax=M32(ebp-0x9cu,0);
{u32 t=(ebp-0x4cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp-0x48u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,0)=0x80000000u;
La0da63:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,4);
eax=M32(ecx-0x8u,0);
ecx=ecx-0xcu;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0da7c;}
La0da74:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0da8c;
La0da7c:;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xa0da86)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edi;
La0da8c:;
eax=M32(ebp-0x54u,0);
ecx=(edi+edi*2);
eax=M32(eax,12);
edi=M32(eax+ecx*4,0);
edx=M32(eax+ecx*4,4);
eax=M32(eax+ecx*4,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x64u,0)=edx;
eax=(ebp+eax-0x120u);
M32(ebp-0x40u,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0dac8;}
La0dac0:;
M32(ebp-0x80u,0)=edi;
M32(ebp-0x7cu,0)=edx;
goto La0dace;
La0dac8:;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x7cu,0)=edi;
La0dace:;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa0dae0)g_esp=esp;eax=f_a11c30(ecx,0);esp+=12;
edx=M32(ebp-0x40u,0);
ecx=M32(edx,12);
edx=M32(edx,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0daf4;}
La0daec:;
edi=M32(ebp-0xa0u,0);
goto La0dafb;
La0daf4:;
edi=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
La0dafb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0db65;}
La0db04:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0db0f;}
La0db0c:;
eax=M32(edi,12);
La0db0f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0db65;}
La0db13:;
M32(ebp-0xa4u,0)=eax;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0db28;}
La0db1e:;
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x34u,0)=esi;
goto La0db47;
La0db28:;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0xa0db38)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=edx;
La0db47:;
eax=M32(ebp-0x14u,0);
M32(edi,0)=0xffffffffu;
M32(edi,4)=0xffffffffu;
{u32 t=(ebp+eax-0x11cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp+eax-0x118u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
La0db65:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0db7d;}
La0db6f:;
M32(ebp-0x88u,0)=eax;
M32(ebp-0x84u,0)=ecx;
goto La0db89;
La0db7d:;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x84u,0)=eax;
La0db89:;
edi=M32(ebp-0x40u,0);
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa0dba1)g_esp=esp;eax=f_a11c30(ecx,0);esp+=12;
ecx=M32(edi,12);
edx=M32(edi,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0dbb2;}
La0dbaa:;
edi=M32(ebp-0xa8u,0);
goto La0dbb9;
La0dbb2:;
edi=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
La0dbb9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0dc1d;}
La0dbc2:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0dbcd;}
La0dbca:;
eax=M32(edi,12);
La0dbcd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0dc1d;}
La0dbd1:;
M32(ebp-0x64u,0)=eax;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0dbe3;}
La0dbd9:;
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x34u,0)=esi;
goto La0dbff;
La0dbe3:;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0xa0dbf0)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=edx;
La0dbff:;
eax=M32(ebp-0x14u,0);
M32(edi,0)=0xffffffffu;
M32(edi,4)=0xffffffffu;
{u32 t=(ebp+eax-0x11cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp+eax-0x118u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
La0dc1d:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x68u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0dc35;}
La0dc27:;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x8cu,0)=ecx;
goto La0dc41;
La0dc35:;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x8cu,0)=eax;
La0dc41:;
edi=M32(ebp-0x40u,0);
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa0dc59)g_esp=esp;eax=f_a11c30(ecx,0);esp+=12;
ecx=M32(edi,12);
edx=M32(edi,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0dc6a;}
La0dc62:;
edi=M32(ebp-0xacu,0);
goto La0dc71;
La0dc6a:;
edi=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
La0dc71:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0dcd5;}
La0dc7a:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0dc85;}
La0dc82:;
eax=M32(edi,12);
La0dc85:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0dcd5;}
La0dc89:;
M32(ebp-0x68u,0)=eax;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0dc9b;}
La0dc91:;
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x34u,0)=esi;
goto La0dcb7;
La0dc9b:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0xa0dca8)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=edx;
La0dcb7:;
eax=M32(ebp-0x14u,0);
M32(edi,0)=0xffffffffu;
M32(edi,4)=0xffffffffu;
{u32 t=(ebp+eax-0x11cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp+eax-0x118u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
La0dcd5:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d9d3;}
La0dce0:;
edx=M32(ebp-0x20u,0);
edi=M32(edx,4);
ecx=M32(edi-0xcu,0);
{u32 a=ecx,b=M32(edi-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0dd45;}
La0dcee:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0dd3d;}
La0dcf2:;
eax=M32(edi-0x4u,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0dd14;}
La0dd01:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0deba;}
La0dd12:;
ecx=edx;
La0dd14:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xa0dd1e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
M32(edi-0xcu,0)=0x0u;
M32(edi-0x8u,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
La0dd3d:;
{u32 t=(edx+4),b=0xfffffff4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+16),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
La0dd45:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La0d820;}
La0dd50:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x1cu,0);
La0dd56:;
M8(ebp-0x4u,0)=0x3u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0dd91;}
La0dd5e:;
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx*4);
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0dd84;}
La0dd73:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0deba;}
La0dd84:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xa0dd8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0dd91:;
esp-=4;M32(esp,0)=0x91c4c0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x120u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xa0ddaa)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0ddb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0dddd)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La0ddf3:;
ecx=(ebp-0x12cu);
CP(0xa0ddfe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
CP(0xa0de0f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La0de0f:;
esp-=4;M32(esp,0)=0x42aeca8u;
CP(0xa0de19)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aeca8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d538;}
La0de29:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37933c0u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0de41)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aecb0u,0)=eax;
M32(0x42aecb4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aeca8u;
CP(0xa0de60)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0d538;
La0de68:;
esp-=4;M32(esp,0)=0x42aecb8u;
CP(0xa0de72)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aecb8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0d6af;}
La0de82:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x37933b4u;
M8(ebp-0x4u,0)=0x4u;
ecx=0x378ec1cu;
CP(0xa0de99)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42aecb8u;
M32(0x42aecc0u,0)=eax;
M32(0x42aecc4u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0xa0deb2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto La0d6af;
La0deba:;
SG(ebx);SG(edi);CP(0xa0debf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0debf);
}
u32 f_a0dec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La0dec0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
CP(0xa0dec7)g_esp=esp;f_a106d0(ecx,0);esp+=8;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_a0ded0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La0ded0:;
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
esp-=4;M32(esp,0)=0x270e02du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x138u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x40u,0)=esi;
eax=M32(edi,12);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ecc3;}
La0df1a:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42aecc8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0ecd6;}
La0df33:;
{u32 t=M32(0x42aecd4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x148u);
{u32 t=M32(0x42aecd0u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0df4a)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x4u,0)=0x1u;
edi=M32(edi,16);
edi=edi-M32(eax,12);
eax=0xaaaaaaabu;
ecx=M32(ecx,4);
esi=M32(esi,0);
ecx=ecx-esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
eax=0x66666667u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x48u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+edi;
edi=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=eax;
eax=0x66666667u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0dfbd;}
La0dfa9:;
{u32 a=ecx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0ed2f;}
La0dfb5:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xa0dfbd)g_esp=esp;eax=f_845e20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
La0dfbd:;
ecx=M32(edi,16);
eax=(edi+12);
edi=M32(eax,0);
ecx=ecx-edi;
M32(ebp-0x34u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x28u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(eax,16);
esi=esi+edx;
ecx=ecx-M32(eax,12);
eax=0x66666667u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(esi,8);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x30u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0e020;}
La0e00c:;
{u32 a=ecx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0ed2f;}
La0e018:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xa0e020)g_esp=esp;eax=f_845e20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
La0e020:;
esi=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x134u);
CP(0xa0e030)g_esp=esp;eax=f_6f8e00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x28u,0);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xf8u);
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xa0e04c)g_esp=esp;eax=f_97c710(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x128u);
M8(ebp-0x4u,0)=0x3u;
CP(0xa0e05d)g_esp=esp;eax=f_97c710(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
{u8 a=M8(0x3cf926cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0e2f9;}
La0e06e:;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0e264;}
La0e07d:;
esi=0;
M32(ebp-0x2cu,0)=esi;
La0e082:;
eax=M32(edi,12);
ecx=M32(eax+esi,0);
edx=M32(eax+esi,4);
esi=M32(eax+esi,8);
eax=M32(edi,0);
edi=ecx;
M32(ebp-0x20u,0)=edx;
{u32 t=(ebp-0x20u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x14u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
x1=v_d(M32(edi,4));
x5=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x4=S_subss(x4,x1);
eax=M32(ebp-0x20u,0);
x3=S_subss(x3,v_d(M32(edi,8)));
x5=S_subss(x5,v_d(M32(edi,0)));
x6=v_d(M32(eax,8));
x2=v_d(M32(eax,4));
x6=S_subss(x6,v_d(M32(edi,8)));
x7=v_d(M32(eax,0));
x2=S_subss(x2,x1);
x7=S_subss(x7,v_d(M32(edi,0)));
eax=(ecx+ecx*2);
ecx=M32(ebp-0xf8u,0);
x0=x6;
x6=S_mulss(x6,x5);
x0=S_mulss(x0,x4);
x1=x2;
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x5);
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x0);
MV(ebp-0x70u,0)=x1;
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
x7=S_subss(x7,x2);
M32(ebp-0x34u,0)=x6[0];
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ebp-0x30u,0)=x7[0];
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
eax=(edx+edx*2);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
eax=(esi+esi*2);
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ecx+eax*4,4)));
M32(ecx+eax*4,4)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ecx+eax*4,8)));
M32(ecx+eax*4,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa0e1db)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x128u,0);
x2=MV(ebp-0x70u,0);
x0=v_d(M32(ebp-0x34u,0));
x3=v_d(M32(ebp-0x30u,0));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x2=S_unpcklps(x2,x0);
M64(ecx+esi,0)=v_lo64(x2);
M32(ebp-0xe4u,0)=x3[0];
eax=M32(ebp-0xe4u,0);
M32(ecx+esi,8)=eax;
{u8 a=M8(edi,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0e240;}
La0e22a:;
eax=M32(ebp-0x20u,0);
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0e240;}
La0e233:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0e240;}
La0e23c:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto La0e242;
La0e240:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
La0e242:;
eax=M32(ebp-0x1cu,0);
esi=esi+0xcu;
edx=M32(ebp-0x134u,0);
edi=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=esi;
M8(edx+eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0e082;}
La0e264:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0e2f9;}
La0e27b:;
esi=M32(ebp-0xf8u,0);
La0e281:;
x2=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
x1=x2;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa0e2ab)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
x2=x1;
x0=x1;
x2=S_mulss(x2,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_mulss(x1,v_d(M32(esi,8)));
x2=S_unpcklps(x2,x0);
M64(esi,0)=v_lo64(x2);
M32(ebp-0xe4u,0)=x1[0];
eax=M32(ebp-0xe4u,0);
M32(esi,8)=eax;
esi=esi+0xcu;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0e281;}
La0e2f9:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
if((fa<=fb)){goto La0ec0d;}
La0e30a:;
x7=v_d(M32(0x398fce4u,0));
esi=0;
x5=v_d(M32(0x3990bfcu,0));
x6=v_d(M32(0x3990c00u,0));
M32(ebp-0x34u,0)=esi;

La0e330:;
eax=M32(edi,12);
ecx=M32(esi+eax,0);
edx=M32(esi+eax,4);
eax=M32(esi+eax,8);
M32(ebp-0x1cu,0)=ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,0);
ecx=ecx+eax;
M32(ebp-0x30u,0)=ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebx,12);
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0e380;}
La0e36f:;
eax=M32(ebp-0x44u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(edi,24);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0ebf7;}
La0e380:;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cf926cu,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0e38f;}
La0e38a:;
edx=M32(edi,48);
goto La0e395;
La0e38f:;
edx=M32(ebp-0x128u,0);
La0e395:;
eax=M32(edx+esi,8);
x0=v_q(M64(edx+esi,0));
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0x30u,0);
M64(ebp-0xecu,0)=v_lo64(x0);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(eax,13))<<8);
eax=M32(ebp-0x1cu,0);
M8(ebp-0x21u,0)=(u8)(ecx>>8);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0e3ca;}
La0e3c5:;
eax=M32(edi,36);
goto La0e3d0;
La0e3ca:;
eax=M32(ebp-0xf8u,0);
La0e3d0:;
x3=v_d(M32(ebp-0xe4u,0));
x2=v_d(M32(ebp-0xe8u,0));
x4=v_d(M32(ebp-0xecu,0));
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,12);
edi=M32(eax,0);
eax=(u8)(ecx>>8);
edi=M32(edi,24);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi+ecx*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0e488;}
La0e40c:;
ecx=M32(ebp-0x1cu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa==fb)){goto La0e43c;}
La0e417:;
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x14u,0);
M64(ebp-0xc8u,0)=v_lo64(x0);
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
goto La0e4a4;
La0e43c:;
x0=x4;
x1=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x1=S_mulss(x1,v_d(M32(ecx+eax,4)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx+eax,8)));
eax=M32(edx+esi,8);
M32(ebp-0xc0u,0)=eax;
x1=S_addss(x1,x0);
x0=v_q(M64(edx+esi,0));
M64(ebp-0xc8u,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La0e49f;}
La0e47a:;
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
goto La0e4a4;
La0e488:;
x0=v_q(M64(edx+esi,0));
eax=M32(edx+esi,8);
M64(ebp-0xc8u,0)=v_lo64(x0);
M32(ebp-0xc0u,0)=eax;
La0e49f:;
x0=v_q(M64(edx+esi,0));
La0e4a4:;
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x4cu,0);
M64(ebp-0xbcu,0)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp-0x3cu,0);
M8(ebp-0x22u,0)=(u8)ecx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(0x3cf926cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto La0e4d8;}
La0e4d0:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,36);
goto La0e4de;
La0e4d8:;
eax=M32(ebp-0xf8u,0);
La0e4de:;
M32(ebp-0x14u,0)=eax;
eax=(u8)ecx;
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi+ecx*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0e576;}
La0e4fa:;
ecx=M32(ebp-0x1cu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa==fb)){goto La0e52a;}
La0e505:;
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
M32(ebp-0xd8u,0)=eax;
eax=M32(ebp-0x14u,0);
M64(ebp-0xe0u,0)=v_lo64(x0);
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
goto La0e592;
La0e52a:;
x0=x4;
x1=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x1=S_mulss(x1,v_d(M32(ecx+eax,4)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx+eax,8)));
eax=M32(edx+esi,8);
M32(ebp-0xd8u,0)=eax;
x1=S_addss(x1,x0);
x0=v_q(M64(edx+esi,0));
M64(ebp-0xe0u,0)=v_lo64(x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La0e58d;}
La0e568:;
eax=M32(ebp-0x14u,0);
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
goto La0e592;
La0e576:;
x0=v_q(M64(edx+esi,0));
eax=M32(edx+esi,8);
M64(ebp-0xe0u,0)=v_lo64(x0);
M32(ebp-0xd8u,0)=eax;
La0e58d:;
x0=v_q(M64(edx+esi,0));
La0e592:;
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x38u,0);
M64(ebp-0xd4u,0)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp-0x2cu,0);
M8(ebp-0x23u,0)=(u8)ecx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(0x3cf926cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto La0e5c6;}
La0e5be:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,36);
goto La0e5cc;
La0e5c6:;
eax=M32(ebp-0xf8u,0);
La0e5cc:;
M32(ebp-0x18u,0)=eax;
eax=(u8)ecx;
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi+ecx*4,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0e653;}
La0e5e4:;
ecx=M32(ebp-0x1cu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La0e606;}
La0e5ec:;
edx=M32(ebp-0x18u,0);
x0=v_q(M64(ecx+edx,0));
eax=M32(ecx+edx,8);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
goto La0e668;
La0e606:;
eax=M32(ebp-0x18u,0);
x0=v_q(M64(edx+esi,0));
M64(ebp-0xb0u,0)=v_lo64(x0);
x2=S_mulss(x2,v_d(M32(ecx+eax,4)));
x4=S_mulss(x4,v_d(M32(ecx+eax,0)));
x3=S_mulss(x3,v_d(M32(ecx+eax,8)));
eax=M32(edx+esi,8);
x2=S_addss(x2,x4);
M32(ebp-0xa8u,0)=eax;
x2=S_addss(x2,x3);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La0e64c;}
La0e63e:;
eax=M32(ebp-0x18u,0);
x0=v_q(M64(ecx+eax,0));
eax=M32(ecx+eax,8);
goto La0e66e;
La0e64c:;
x0=v_q(M64(edx+esi,0));
goto La0e66e;
La0e653:;
x0=v_q(M64(edx+esi,0));
eax=M32(edx+esi,8);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
La0e668:;
M32(ebp-0xa8u,0)=eax;
La0e66e:;
x2=v_d(M32(ebp-0xc8u,0));
x1=v_d(M32(ebp-0xc4u,0));
x2=S_mulss(x2,x5);
M32(ebp-0x9cu,0)=eax;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x6);
M64(ebp-0xa4u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xc0u,0));
x1=S_addss(x1,x6);
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0xe0u,0));
x0=S_addss(x0,x6);
M32(ebp-0x108u,0)=eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0xdcu,0));
M32(ebp-0x11cu,0)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xd8u,0));
x2=S_mulss(x2,x5);
M32(ebp-0x10cu,0)=eax;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x6);
x0=S_addss(x0,x6);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0xb0u,0));
M32(ebp-0x110u,0)=eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0xacu,0));
M32(ebp-0x114u,0)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xa8u,0));
x2=S_mulss(x2,x5);
M32(ebp-0x118u,0)=eax;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x6);
x0=S_addss(x0,x6);
eax=S_tt(v_f(x2));
M32(ebp-0xfcu,0)=eax;
eax=S_tt(v_f(x1));
M32(ebp-0x100u,0)=eax;
eax=S_tt(v_f(x0));
M32(ebp-0x104u,0)=eax;
eax=M8(ebp-0x21u,0);
ecx=(eax*8);
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
edx=M32(edi+ecx*4,16);
ecx=(ebp-0xbcu);
CP(0xa0e785)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0e796;}
La0e790:;
eax=M32(edi+ecx*4,8);
goto La0e7a4;
La0e796:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0e7a0;}
La0e79b:;
eax=M32(edi+ecx*4,0);
goto La0e7a4;
La0e7a0:;
eax=M32(edi+ecx*4,4);
La0e7a4:;
M32(ebp-0x14u,0)=eax;
eax=M8(ebp-0x22u,0);
ecx=(eax*8);
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
edx=M32(edi+ecx*4,16);
ecx=(ebp-0xd4u);
CP(0xa0e7c6)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0e7d7;}
La0e7d1:;
eax=M32(edi+ecx*4,8);
goto La0e7e5;
La0e7d7:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0e7e1;}
La0e7dc:;
eax=M32(edi+ecx*4,0);
goto La0e7e5;
La0e7e1:;
eax=M32(edi+ecx*4,4);
La0e7e5:;
M32(ebp-0x20u,0)=eax;
eax=M8(ebp-0x23u,0);
ecx=(eax*8);
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
edx=M32(edi+ecx*4,16);
ecx=(ebp-0xa4u);
CP(0xa0e807)g_esp=esp;eax=f_a0a5b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0e818;}
La0e812:;
eax=M32(edi+ecx*4,8);
goto La0e826;
La0e818:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0e822;}
La0e81d:;
eax=M32(edi+ecx*4,0);
goto La0e826;
La0e822:;
eax=M32(edi+ecx*4,4);
La0e826:;
edi=M32(ebx,8);
esi=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x4cu,0);
x6=v_d(M32(edi,12));
x2=v_d(M32(edi,0));
x7=x6;
edi=M32(ebp-0x30u,0);
x5=x6;
x5=S_mulss(x5,v_d(M32(eax,0)));
x4=x6;
edx=(edx&0xffffff00u)|(u8)(M8(eax,14));
x1=v_d(M32(esi,4));
x3=x6;
x7=S_mulss(x7,v_d(M32(edi,0)));
ecx=M32(ebp-0x38u,0);
x6=S_mulss(x6,v_d(M32(eax,4)));
x5=S_addss(x5,x2);
M8(ebp-0x61u,0)=(u8)edx;
x4=S_mulss(x4,v_d(M32(edi,4)));
x7=S_addss(x7,x2);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ecx,14))<<8);
x3=S_mulss(x3,v_d(M32(edi,8)));
x6=S_addss(x6,x1);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,14));
x0=v_d(M32(esi,8));
x4=S_addss(x4,x1);
x7=S_addss(x7,v_d(M32(0x398fc00u,0)));
x3=S_addss(x3,x0);
M8(ebp-0x65u,0)=(u8)ecx;
M32(ebp-0x30u,0)=x7[0];
x7=v_d(M32(0x398fc00u,0));
x5=S_addss(x5,x7);
x4=S_addss(x4,x7);
x3=S_addss(x3,x7);
x6=S_addss(x6,x7);
x7=v_d(M32(esi,12));
M32(ebp-0x4cu,0)=x5[0];
x5=x7;
x5=S_mulss(x5,v_d(M32(eax,8)));
eax=M32(ebp-0x38u,0);
x5=S_addss(x5,x0);
x7=S_mulss(x7,v_d(M32(eax,0)));
x7=S_addss(x7,x2);
x5=S_addss(x5,v_d(M32(0x398fc00u,0)));
x2=x7;
M32(ebp-0x38u,0)=x7[0];
x7=v_d(M32(0x398fc00u,0));
x2=S_addss(x2,x7);
M32(ebp-0x38u,0)=x2[0];
x2=v_d(M32(esi,12));
x2=S_mulss(x2,v_d(M32(eax,4)));
x2=S_addss(x2,x1);
x1=v_d(M32(esi,12));
x1=S_mulss(x1,v_d(M32(eax,8)));
eax=S_tt(MF(ebp-0x30u,0));
x1=S_addss(x1,x0);
M16(ebp-0x70u,0)=(u16)eax;
x2=S_addss(x2,x7);
eax=S_tt(v_f(x4));
x1=S_addss(x1,x7);
M16(ebp-0x6eu,0)=(u16)eax;
eax=S_tt(v_f(x3));
M16(ebp-0x6cu,0)=(u16)eax;
eax=0x1u;
M16(ebp-0x6au,0)=(u16)eax;
eax=M32(ebp-0x108u,0);
M8(ebp-0x68u,0)=(u8)eax;
eax=M32(ebp-0x11cu,0);
M8(ebp-0x67u,0)=(u8)eax;
eax=M32(ebp-0x10cu,0);
M8(ebp-0x66u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x64u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0x63u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(ebp-0x62u,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x60u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
{u8 a=M8(0x3cf926cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x5fu,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0x5eu,0)=(u8)eax;
eax=S_tt(MF(ebp-0x4cu,0));
M8(ebp-0x5du,0)=(u8)(ecx>>8);
M8(ebp-0x79u,0)=(u8)ecx;
M8(ebp-0x75u,0)=(u8)edx;
M8(ebp-0x71u,0)=(u8)(ecx>>8);
M8(ebp-0x8du,0)=(u8)ecx;
M8(ebp-0x89u,0)=(u8)edx;
M8(ebp-0x85u,0)=(u8)(ecx>>8);
M16(ebp-0x84u,0)=(u16)eax;
eax=S_tt(v_f(x6));
M16(ebp-0x82u,0)=(u16)eax;
eax=S_tt(v_f(x5));
M16(ebp-0x80u,0)=(u16)eax;
eax=0x2u;
M16(ebp-0x7eu,0)=(u16)eax;
eax=M32(ebp-0x110u,0);
M8(ebp-0x7cu,0)=(u8)eax;
eax=M32(ebp-0x114u,0);
M8(ebp-0x7bu,0)=(u8)eax;
eax=M32(ebp-0x118u,0);
M8(ebp-0x7au,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x78u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0x77u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(ebp-0x76u,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x74u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0x73u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0x72u,0)=(u8)eax;
eax=S_tt(MF(ebp-0x38u,0));
M16(ebp-0x98u,0)=(u16)eax;
eax=S_tt(v_f(x2));
M16(ebp-0x96u,0)=(u16)eax;
eax=S_tt(v_f(x1));
M16(ebp-0x94u,0)=(u16)eax;
eax=0x3u;
M16(ebp-0x92u,0)=(u16)eax;
eax=M32(ebp-0xfcu,0);
M8(ebp-0x90u,0)=(u8)eax;
eax=M32(ebp-0x100u,0);
M8(ebp-0x8fu,0)=(u8)eax;
eax=M32(ebp-0x104u,0);
M8(ebp-0x8eu,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x8cu,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0x8bu,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(ebp-0x8au,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x88u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0x87u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(ebp-0x86u,0)=(u8)eax;
if((fa==fb)){goto La0eab0;}
La0ea93:;
{u8 a=M8(ebp-0x21u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eaa9;}
La0ea99:;
{u8 a=M8(ebp-0x22u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eaa9;}
La0ea9f:;
{u8 a=M8(ebp-0x23u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eaa9;}
La0eaa5:;
eax=0;
goto La0eabd;
La0eaa9:;
eax=0x1u;
goto La0eabd;
La0eab0:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x134u,0);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
La0eabd:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0eb58;}
La0eacb:;
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eae9;}
La0ead3:;
x0=MV(ebp-0x70u,0);
eax=M32(ebp-0x60u,0);
MV(ecx,0)=x0;
M32(ecx,16)=eax;
ecx=(edi+12);
{u32 t=(ecx+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0eaf9;
La0eae9:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa0eaf6)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
ecx=(edi+12);
La0eaf9:;
edx=M32(edi,16);
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eb17;}
La0eb01:;
x0=MV(ebp-0x84u,0);
eax=M32(ebp-0x74u,0);
MV(edx,0)=x0;
M32(edx,16)=eax;
{u32 t=(ecx+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0eb27;
La0eb17:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xa0eb24)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
ecx=(edi+12);
La0eb27:;
edx=M32(edi,16);
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eb4b;}
La0eb2f:;
x0=MV(ebp-0x98u,0);
eax=M32(ebp-0x88u,0);
MV(edx,0)=x0;
M32(edx,16)=eax;
{u32 t=(ecx+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0ebdc;
La0eb4b:;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
goto La0ebd7;
La0eb58:;
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eb73;}
La0eb60:;
x0=MV(ebp-0x70u,0);
eax=M32(ebp-0x60u,0);
MV(ecx,0)=x0;
M32(ecx,16)=eax;
{u32 t=(edi+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0eb7f;
La0eb73:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xa0eb7f)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
La0eb7f:;
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eb9d;}
La0eb87:;
x0=MV(ebp-0x84u,0);
eax=M32(ebp-0x74u,0);
MV(ecx,0)=x0;
M32(ecx,16)=eax;
{u32 t=(edi+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0ebac;
La0eb9d:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xa0ebac)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
La0ebac:;
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ebcd;}
La0ebb4:;
x0=MV(ebp-0x98u,0);
eax=M32(ebp-0x88u,0);
MV(ecx,0)=x0;
M32(ecx,16)=eax;
{u32 t=(edi+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0ebdc;
La0ebcd:;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
La0ebd7:;
CP(0xa0ebdc)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
La0ebdc:;
edi=M32(ebp-0x28u,0);
x7=v_d(M32(0x398fce4u,0));
x6=v_d(M32(0x3990c00u,0));
x5=v_d(M32(0x3990bfcu,0));
La0ebf7:;
eax=M32(ebp-0x44u,0);
esi=esi+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0e330;}
La0ec0d:;
esi=M32(ebp-0x128u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0ec36;}
La0ec17:;
ecx=M32(ebp-0x120u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa0ec36)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0ec36:;
esi=M32(ebp-0xf8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0ec5f;}
La0ec40:;
ecx=M32(ebp-0xf0u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa0ec5f)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0ec5f:;
M8(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x134u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0ec9c;}
La0ec6d:;
eax=M32(ebp-0x12cu,0);
ecx=edx;
eax=eax-edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0ec8f;}
La0ec7e:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0ed34;}
La0ec8f:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xa0ec99)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0ec9c:;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x140u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x144u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x148u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0ecc0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
La0ecc3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La0ecd6:;
esp-=4;M32(esp,0)=0x42aecc8u;
CP(0xa0ece0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aecc8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0df33;}
La0ecf0:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3793394u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0ed08)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aecd0u,0)=eax;
M32(0x42aecd4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aecc8u;
CP(0xa0ed27)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0df33;
La0ed2f:;
CP(0xa0ed34)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0ed34);
La0ed34:;
SG(ebx);SG(edi);CP(0xa0ed39)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0ed39);
}
u32 f_a0ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La0ed40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x270e059u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,12);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f03c;}
La0ed6e:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42aecd8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0f04d;}
La0ed87:;
{u32 t=M32(0x42aece4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(0x42aece0u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0ed9b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=0xaaaaaaabu;
ecx=M32(ebx,16);
ecx=ecx-M32(ebx,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(edi,28);
ecx=ecx-M32(edi,24);
eax=M32(ebx,4);
eax=eax-M32(ebx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(edi,32);
eax=eax-M32(edi,24);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0edec;}
La0edd7:;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0f0a6;}
La0ede3:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+24);
CP(0xa0edec)g_esp=esp;eax=f_a10860(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
La0edec:;
ecx=M32(edi,64);
esi=(edi+60);
ecx=ecx-M32(esi,0);
eax=M32(ebx,16);
eax=eax-M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0ee22;}
La0ee0e:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0f0ab;}
La0ee1a:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0xa0ee22)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
La0ee22:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
edx=M32(edi,28);
edx=edx-M32(edi,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=0;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0ef4a;}
La0ee47:;
ecx=0;
M32(ebp-0x10u,0)=ecx;

La0ee50:;
edx=M32(ebp,12);
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto La0ee6a;}
La0ee5c:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(ebx,24);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0ef34;}
La0ee6a:;
eax=M32(ebx,12);
esi=M32(ecx+eax,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ecx+eax,4);
eax=M32(ecx+eax,8);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
ecx=ecx+ecx;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x14u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=esi;
esi=(edi+60);
{u32 t=(ebp-0x18u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(eax+ecx*8,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ef31;}
La0eead:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ef31;}
La0eeb6:;
eax=M32(ebp-0x18u,0);
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ef31;}
La0eebf:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,64);
ecx=ecx+edx;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(edi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eed7;}
La0eecf:;
M32(eax,0)=ecx;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0eee6;
La0eed7:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0eee3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
La0eee6:;
ecx=M32(ebp-0x30u,0);
eax=M32(edi,64);
ecx=ecx+edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=M32(edi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eefe;}
La0eef6:;
M32(eax,0)=ecx;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0ef0d;
La0eefe:;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0ef0a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
La0ef0d:;
ecx=M32(ebp-0x24u,0);
eax=M32(edi,64);
ecx=ecx+edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=M32(edi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0ef25;}
La0ef1d:;
M32(eax,0)=ecx;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0ef31;
La0ef25:;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0ef31)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0ef31:;
ecx=M32(ebp-0x10u,0);
La0ef34:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0ee50;}
La0ef4a:;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f021;}
La0ef5b:;
eax=M32(ebx,4);
ecx=M32(ebx,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0f021;}
La0ef74:;
x3=v_d(M32(0x398fc00u,0));
esi=0;

La0ef80:;
eax=M32(ebp,8);
edx=M32(edi,28);
x2=v_d(M32(eax,12));
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(esi+ecx,0)));
x0=S_mulss(x0,v_d(M32(esi+ecx,4)));
x1=S_addss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(esi+ecx,8)));
x0=S_addss(x0,v_d(M32(eax,4)));
x2=S_addss(x2,v_d(M32(eax,8)));
x1=S_addss(x1,x3);
x0=S_addss(x0,x3);
x2=S_addss(x2,x3);
eax=S_tt(v_f(x1));
M16(ebp-0x38u,0)=(u16)eax;
eax=S_tt(v_f(x0));
M16(ebp-0x36u,0)=(u16)eax;
eax=S_tt(v_f(x2));
M16(ebp-0x34u,0)=(u16)eax;
eax=0;
M16(ebp-0x32u,0)=(u16)eax;
{u32 a=edx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0eff0;}
La0efdf:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x34u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 t=(edi+28),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0f005;
La0eff0:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(edi+24);
CP(0xa0effd)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fc00u,0));
La0f005:;
eax=M32(ebx,4);
esi=esi+0x10u;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-ecx;
M32(ebp-0x2cu,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0ef80;}
La0f021:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa0f039)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
La0f03c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La0f04d:;
esp-=4;M32(esp,0)=0x42aecd8u;
CP(0xa0f057)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aecd8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0ed87;}
La0f067:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3793438u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0f07f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aece0u,0)=eax;
M32(0x42aece4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aecd8u;
CP(0xa0f09e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0ed87;
La0f0a6:;
CP(0xa0f0ab)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0f0ab);
La0f0ab:;
CP(0xa0f0b0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0f0b0);
}
u32 f_a0f0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La0f0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=edx;
x2=x3;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=eax;
esi=M32(eax,4);
ebx=M32(eax,0);
eax=0x2aaaaaabu;
M32(ebp-0x1cu,0)=esi;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x8u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=ecx;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f2d9;}
La0f0fb:;
x0=v_d(M32(ebp,8));
eax=0;
x1=v_d(M32(ebp,12));
x3=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(ebx,0)));
esi=M32(ebp-0x1cu,0);
x1=S_mulss(x1,v_d(M32(ebx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(ebx,8)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(ebp-0x14u,0)=x1[0];
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
M32(ebp-0xcu,0)=eax;
eax=0;
M32(ebp-0x10u,0)=eax;

La0f140:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-ebx;
M32(ebp-0x1cu,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
esi=M32(ebp-0x10u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa0f15e);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
if((fa==fb)){goto La0f1a1;}
La0f169:;
ecx=M32(edi,4);
eax=(esi+ebx);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f188;}
La0f174:;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
{u32 t=(edi+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0f1a1;
La0f188:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xa0f191)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x14u,0));
x3=(V){0,0,0,0};
x2=v_d(M32(ebp-0x8u,0));
edx=M32(ebp-0x20u,0);
La0f1a1:;
ecx=M32(ebp-0x18u,0);
eax=(edx+edx*2);
ebx=0;
ecx=M32(ecx,0);
x6=v_d(M32(ecx+eax*4,4));
x5=v_d(M32(ecx+eax*4,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp,12)));
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x7=v_d(M32(ecx+eax*4,8));
x4=S_addss(x4,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
M32(ebp-0x20u,0)=x4[0];
ebx=(ebx&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f27b;}
La0f1f0:;
x0=x4;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La0f27b;}
La0f200:;
x3=x2;
x3=S_subss(x3,x1);
x5=S_subss(x5,v_d(M32(esi+ecx,0)));
x6=S_subss(x6,v_d(M32(esi+ecx,4)));
x7=S_subss(x7,v_d(M32(esi+ecx,8)));
x3=S_divss(x3,x0);
x5=S_mulss(x5,x3);
x6=S_mulss(x6,x3);
x5=S_addss(x5,v_d(M32(esi+ecx,0)));
x7=S_mulss(x7,x3);
x6=S_addss(x6,v_d(M32(esi+ecx,4)));
x7=S_addss(x7,v_d(M32(esi+ecx,8)));
ecx=M32(edi,4);
M32(ebp-0x2cu,0)=x5[0];
M32(ebp-0x28u,0)=x6[0];
M32(ebp-0x24u,0)=x7[0];
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f265;}
La0f250:;
x0=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
{u32 t=(edi+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0f276;
La0f265:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xa0f271)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp-0x20u,0));
La0f276:;
x2=v_d(M32(ebp-0x8u,0));
La0f27b:;
eax=M32(ebp-0x18u,0);
esi=esi+0xcu;
M32(ebp-0x10u,0)=esi;
x1=x4;
M32(ebp-0xcu,0)=ebx;
x3=(V){0,0,0,0};
M32(ebp-0x14u,0)=x1[0];
esi=M32(eax,4);
ecx=esi;
ebx=M32(eax,0);
ecx=ecx-ebx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f140;}
La0f2b6:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f2d9;}
La0f2d0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
La0f2d9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_a0f2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La0f2f0:;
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
esp-=4;M32(esp,0)=0x270e0adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x68u,0)=ecx;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0xa0f356)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fd64;}
La0f361:;
M32(eax,4)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=eax;
M32(eax,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=0xaaaaaaabu;
ecx=M32(esi,16);
ecx=ecx-M32(esi,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x60u,0)=0x0u;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0f4da;}
La0f39d:;
edx=0;
M32(ebp-0x28u,0)=edx;
La0f3a2:;
ecx=M32(esi,12);
eax=M32(esi,0);
edi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x24u;
esi=M32(ecx+edx,0);
edx=M32(ecx+edx,4);
esi=esi+esi;
ecx=M32(ecx+edi,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_q(M64(eax+esi*8,0));
ecx=ecx+eax;
eax=M32(eax+esi*8,8);
M64(ebp-0x98u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
M32(ebp-0x90u,0)=eax;
eax=M32(edx,8);
M64(ebp-0x8cu,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M32(ebp-0x84u,0)=eax;
eax=M32(ecx,8);
M64(ebp-0x80u,0)=v_lo64(x0);
M32(ebp-0x78u,0)=eax;
SG(ebx);CP(0xa0f403)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x5cu,0)=eax;
esi=eax;
ecx=(eax+36);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x98u);

La0f420:;
x0=v_q(M64(ecx,0));
M64(esi,0)=v_lo64(x0);
eax=M32(ecx,8);
ecx=ecx+0xcu;
M32(esi,8)=eax;
eax=(ebp-0x74u);
esi=esi+0xcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0f420;}
La0f43b:;
M32(ebp-0x58u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
eax=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0f45e;}
La0f44f:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xa0f458)g_esp=esp;eax=f_a114b0(ecx,0);esp+=8;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
La0f45e:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
M32(ebp-0x18u,0)=eax;
edi=(eax+edx);
eax=M32(ebp-0x20u,0);
edi=edi&ecx;
{u32 a=M32(eax+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0f490;}
La0f475:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0xa0f47c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fd38;}
La0f487:;
ecx=M32(ebp-0x20u,0);
M32(ecx+edi*4,0)=eax;
eax=M32(ebp-0x20u,0);
La0f490:;
eax=M32(eax+edi*4,0);
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x28u,0);
edx=edx+0xcu;
M32(ebp-0x54u,0)=0x0u;
M32(eax,0)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(eax,4)=esi;
M32(eax,8)=ecx;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x60u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x28u,0)=edx;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0f4da;}
La0f4d2:;
esi=M32(ebp-0x30u,0);
goto La0f3a2;
La0f4da:;
x0=MV(0x3993a10u,0);
eax=(ebp-0xb0u);
MV(ebp-0xf8u,0)=x0;
ecx=(ebp-0xf8u);
M32(ebp-0xb8u,0)=0x0u;
x0=MV(0x3993a10u,0);
MV(ebp-0xe8u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x3993c50u,0);
esp-=4;M32(esp,0)=ecx;
MV(ebp-0xd8u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3993c40u,0);
ecx=(ebp-0x74u);
MV(ebp-0xc8u,0)=x0;
M32(ebp-0xb4u,0)=0xbf800000u;
CP(0xa0f53d)g_esp=esp;eax=f_a017f0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebx,8);
ecx=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x3u;
x1=v_d(M32(0x399a9d0u,0));
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(eax,0));
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebx,12);
M32(ebp-0x84u,0)=x0[0];
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
x0=v_d(M32(eax,0));
x0=S_xorps(x0,x1);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_xorps(x0,x1);
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
x0=S_xorps(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x78u,0)=x0[0];
CP(0xa0f5c6)g_esp=esp;eax=f_9df490(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x44u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto La0f9fb;}
La0f5db:;

La0f5e0:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x20u,0);
M32(ebp-0x50u,0)=0x0u;
eax=(edx-0x1u);
M32(ebp-0x4cu,0)=0x0u;
eax=eax&ecx;
M32(ebp-0x48u,0)=0x0u;
eax=M32(esi+eax*4,0);
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f674;}
La0f612:;
ecx=eax;
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd80;}
La0f631:;
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xa0f63d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x50u,0)=edx;
ecx=(edx+esi);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x30u,0);

La0f650:;
x0=v_q(M64(edi,0));
M64(edx,0)=v_lo64(x0);
eax=M32(edi,8);
edi=edi+0xcu;
M32(edx,8)=eax;
edx=edx+0xcu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0f650;}
La0f668:;
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x1cu,0);
La0f674:;
eax=(edx-0x1u);
eax=eax&ecx;
esi=M32(esi+eax*4,0);
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0f6b5;}
La0f682:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xa0f69e)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
ecx=M32(ebp-0x18u,0);
La0f6b5:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto La0f6c4;}
La0f6bb:;
M32(ebp-0x18u,0)=0x0u;
goto La0f6c8;
La0f6c4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
La0f6c8:;
eax=M32(ebp-0x74u,0);
edx=0;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;


La0f6e0:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x4u,0)=0x7u;
esp=esp-0xcu;
x0=v_q(M64(eax,0));
ecx=esp;
eax=M32(eax,8);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=(ebp-0x3cu);
eax=M32(ebp-0x5cu,0);
x3=v_d(M32(eax+edx*4,0));
edx=(ebp-0x50u);
g_x3=x3;CP(0xa0f71f)g_esp=esp;eax=f_a0f0c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0f923;}
La0f72a:;
ecx=M32(ebp-0x38u,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x3cu,0);
ecx=ecx-esi;
edi=M32(ebp-0x50u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x48u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x30u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0f773;}
La0f767:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
CP(0xa0f770)g_esp=esp;eax=f_81d7c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x50u,0);
La0f773:;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xa0f77d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x60u,0);
esp=esp+0xcu;
eax=eax+edi;
M8(ebp-0x4u,0)=0x5u;
M32(ebp-0x4cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0f7eb;}
La0f790:;
ecx=M32(ebp-0x34u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f7c5;}
La0f7b4:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd85;}
La0f7c5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xa0f7cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
La0f7eb:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0xcu;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0f6e0;}
La0f804:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
eax=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0f820;}
La0f811:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xa0f81a)g_esp=esp;eax=f_a114b0(ecx,0);esp+=8;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
La0f820:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
M32(ebp-0x18u,0)=eax;
esi=(eax+edx);
eax=M32(ebp-0x20u,0);
esi=esi&ecx;
{u32 a=M32(eax+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0f852;}
La0f837:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0xa0f83e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fd4e;}
La0f849:;
ecx=M32(ebp-0x20u,0);
M32(ecx+esi*4,0)=eax;
eax=M32(ebp-0x20u,0);
La0f852:;
eax=M32(eax+esi*4,0);
esi=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0f91e;}
La0f877:;
ecx=esi;
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd80;}
La0f896:;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f8ce;}
La0f8a7:;
eax=(ecx+35);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0fd80;}
La0f8b2:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa0f8b8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fd64;}
La0f8c3:;
ecx=(eax+35);
ecx=ecx&0xffffffe0u;
M32(ecx-0x4u,0)=eax;
goto La0f8e9;
La0f8ce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0f8e7;}
La0f8d2:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xa0f8d8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fd4e;}
La0f8e5:;
goto La0f8e9;
La0f8e7:;
ecx=0;
La0f8e9:;
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
eax=eax+ecx;
M32(edx,0)=ecx;
M32(edx,4)=ecx;
M32(edx,8)=eax;
edx=edi;

La0f900:;
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
edx=edx+0xcu;
M32(ecx,8)=eax;
ecx=ecx+0xcu;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0f900;}
La0f918:;
eax=M32(ebp-0x2cu,0);
M32(eax,4)=ecx;
La0f91e:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto La0f988;
La0f923:;
M8(ebp-0x4u,0)=0x5u;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0f985;}
La0f92e:;
ecx=M32(ebp-0x34u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f963;}
La0f952:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd85;}
La0f963:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa0f96d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
La0f985:;
edi=M32(ebp-0x50u,0);
La0f988:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0f9eb;}
La0f990:;
ecx=M32(ebp-0x48u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0f9c5;}
La0f9b4:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd85;}
La0f9c5:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xa0f9cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
La0f9eb:;
eax=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0f5e0;}
La0f9fb:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0fbcf;}
La0fa05:;
ecx=M32(ebp-0x1cu,0);
edx=0;
eax=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
esi=0;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x34u,0)=edx;
eax=M32(eax+ecx*4,0);
ecx=0;
M32(ebp-0x38u,0)=ecx;
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0fa8f;}
La0fa30:;
ecx=eax;
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd80;}
La0fa4f:;
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xa0fa5b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x3cu,0)=eax;
eax=eax+esi;
esi=M32(ebp-0x30u,0);
ecx=esi;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x34u,0)=eax;
La0fa74:;
x0=v_q(M64(edi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edi,8);
edi=edi+0xcu;
M32(ecx,8)=eax;
ecx=ecx+0xcu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0fa74;}
La0fa8c:;
M32(ebp-0x38u,0)=ecx;
La0fa8f:;
ecx=ecx-esi;
M8(ebp-0x4u,0)=0xbu;
eax=0x2aaaaaabu;
M32(ebp-0x28u,0)=0x0u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto La0fb0c;}
La0faae:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=esi;
La0fab4:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0;
M32(ebp-0x28u,0)=eax;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xa0faba);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x40u,0);
x0=v_q(M64(eax,0));
ecx=(edx+edx*2);
eax=M32(eax,8);
M32(ebp-0xa8u,0)=eax;
eax=M32(esi+ecx*4,8);
M32(ebp-0x9cu,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xb0u,0)=v_lo64(x0);
eax=(ebp-0x64u);
x0=v_q(M64(esi+ecx*4,0));
ecx=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa4u,0)=v_lo64(x0);
CP(0xa0fb01)g_esp=esp;eax=f_a11210(ecx,0);esp+=12;
{u32 t=(ebp-0x40u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0fab4;}
La0fb0c:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
edi=M32(eax+ecx*4,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fb50;}
La0fb1f:;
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
SG(ebx);SG(edi);CP(0xa0fb3c)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
La0fb50:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto La0fb5f;}
La0fb56:;
M32(ebp-0x18u,0)=0x0u;
goto La0fb62;
La0fb5f:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
La0fb62:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fbc5;}
La0fb6a:;
ecx=M32(ebp-0x44u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0fb9f;}
La0fb8e:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd85;}
La0fb9f:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xa0fba9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
La0fbc5:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0fa05;}
La0fbcf:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fc09;}
La0fbda:;
eax=M32(ebp-0x54u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0fbfc;}
La0fbeb:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd85;}
La0fbfc:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xa0fc06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0fc09:;
esi=M32(ebp-0x74u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fc2c;}
La0fc10:;
ecx=M32(ebp-0x6cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa0fc2c)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0fc2c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0fc98;}
La0fc39:;

La0fc40:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&ecx;
esi=M32(eax+edx*4,0);
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fc8b;}
La0fc5b:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xa0fc77)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
La0fc8b:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto La0fc40;}
La0fc91:;
M32(ebp-0x18u,0)=0x0u;
La0fc98:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fcc6;}
La0fc9f:;

La0fca0:;
eax=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fcc2;}
La0fcab:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xa0fcb8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La0fcc2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La0fca0;}
La0fcc6:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0fcfd;}
La0fccd:;
eax=M32(ebp-0x1cu,0);
edx=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0fced;}
La0fcdc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La0fd85;}
La0fced:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xa0fcfa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La0fcfd:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xa0fd22)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La0fd38:;
ecx=(ebp-0x74u);
CP(0xa0fd40)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0xa0fd4e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La0fd4e:;
ecx=(ebp-0x3cu);
CP(0xa0fd56)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xa0fd64)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La0fd64:;
ecx=(ebp-0xa4u);
CP(0xa0fd6f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0xa0fd80)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La0fd80:;
CP(0xa0fd85)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xa0fd85);
La0fd85:;
SG(ebx);SG(edi);CP(0xa0fd8a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0fd8a);
}
