#include "web.h"
u32 f_6f6390(u32,u32);
u32 f_828840(u32,u32);
u32 f_a90160(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231af80(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_231c2a0(u32,u32);
u32 f_231d180(u32,u32);
u32 f_2323cf0(u32,u32);
u32 f_2323fe0(u32,u32);
u32 f_2326a50(u32,u32);
u32 f_232c1a0(u32,u32);
u32 f_237c080(u32,u32);
u32 f_237d030(u32,u32);
u32 f_237d850(u32,u32);
u32 f_238bb70(u32,u32);
u32 f_23df150(u32,u32);
u32 f_23df270(u32,u32);
u32 f_23fc5d0(u32,u32);
u32 f_23fcae0(u32,u32);
u32 f_23fe9d0(u32,u32);
u32 f_23ff090(u32,u32);
u32 f_23ff700(u32,u32);
u32 f_2400f90(u32,u32);
u32 f_2401ba0(u32,u32);
u32 f_2403540(u32,u32);
u32 f_24037b0(u32,u32);
u32 f_24038a0(u32,u32);
u32 f_2403b50(u32,u32);
u32 f_2403c40(u32,u32);
u32 f_2403f20(u32,u32);
u32 f_2404010(u32,u32);
u32 f_24049c0(u32,u32);
u32 f_2407820(u32,u32);
u32 f_240a640(u32,u32);
u32 f_240e060(u32,u32);
u32 f_240f9b0(u32,u32);
u32 f_2413d00(u32,u32);
u32 f_245c6b0(u32,u32);
u32 f_245dcc0(u32,u32);
u32 f_245f2f0(u32,u32);
u32 f_2460920(u32,u32);
u32 f_2461f80(u32,u32);
u32 f_24635e0(u32,u32);
u32 f_2464c40(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26bd17f(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_2323b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2323b30:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x60u;
goto L24303f0;
L24303f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d980u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2430438;}
L243042d:;
eax=M32(edi,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2430434);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L243043a;
L2430438:;
eax=0;
L243043a:;
edx=M32(edi,36);
M32(ebp-0x18u,0)=edx;
edx=M32(edi,32);
edx=edx*M32(edi,28);
edx=edx*M32(edi,24);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L243055b;}
L243045d:;
x0=v_d(M32(esi+eax,76));
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430506;}
L243046c:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2430784;}
L243047d:;
esi=M32(ebp-0x18u,0);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L243048a:;
ecx=M32(ebp-0x14u,0);

L2430490:;
eax=M32(edi,40);
eax=eax*edx;
eax=eax*M32(edi,8);
eax=eax+0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24304fc;}
L24304a1:;
eax=eax+M32(edi,0);
L24304a3:;
{u8 a=M8(eax-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304ad;}
L24304a9:;
M8(eax-0x2u,0)=0x0u;
L24304ad:;
{u8 a=M8(eax-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304b7;}
L24304b3:;
M8(eax-0x1u,0)=0x0u;
L24304b7:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304bf;}
L24304bc:;
M8(eax,0)=0x0u;
L24304bf:;
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304c9;}
L24304c5:;
M8(eax,1)=0x0u;
L24304c9:;
{u8 a=M8(eax,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304d3;}
L24304cf:;
M8(eax,2)=0x0u;
L24304d3:;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304dd;}
L24304d9:;
M8(eax,3)=0x0u;
L24304dd:;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304e7;}
L24304e3:;
M8(eax,4)=0x0u;
L24304e7:;
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304f1;}
L24304ed:;
M8(eax,5)=0x0u;
L24304f1:;
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24304a3;}
L24304f9:;
ecx=M32(ebp-0x14u,0);
L24304fc:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430490;}
L2430501:;
goto L2430784;
L2430506:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2430784;}
L2430517:;
esi=M32(ebp-0x18u,0);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L2430524:;
ecx=M32(ebp-0x14u,0);

L2430530:;
eax=M32(edi,40);
eax=eax*edx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430551;}
L2430540:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L2430548;}
L2430545:;
M8(eax,0)=0x0u;
L2430548:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430540;}
L243054e:;
ecx=M32(ebp-0x14u,0);
L2430551:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430530;}
L2430556:;
goto L2430784;
L243055b:;
x0=v_d(M32(eax+esi,76));
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430626;}
L243056a:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
edx=0;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L24305c3;}
L2430579:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L2430584:;
ecx=M32(ebp-0x14u,0);

L2430590:;
eax=M32(edi,40);
eax=eax*edx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24305b9;}
L24305a0:;
eax=(eax+16);
x1=(V){0,0,0,0};
x0=MV(eax-0x10u,0);
x1=S_maxps(x1,x0);
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24305a0;}
L24305b6:;
ecx=M32(ebp-0x14u,0);
L24305b9:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430590;}
L24305be:;
goto L2430784;
L24305c3:;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2430784;}
L24305cc:;
eax=M32(ebp-0x14u,0);

L24305d0:;
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L243061b;}
L24305e0:;
x3=(V){0,0,0,0};
edi=eax;
L24305e5:;
eax=M32(esi-0x8u,0);
x0=x3;
x2=MV(ecx,0);
eax=M32(eax,4);
x0=S_minps(x0,x2);
x1=v_d(M32(eax+esi,76));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=x3;
x0=S_maxps(x0,x2);
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24305e5;}
L2430615:;
edi=M32(ebx,8);
eax=M32(ebp-0x14u,0);
L243061b:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24305d0;}
L2430621:;
goto L2430784;
L2430626:;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L243068f;}
L2430632:;
ecx=M32(ebp-0x18u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L2430642:;
esi=M32(edi,40);
esi=esi*eax;
esi=esi*M32(edi,8);
esi=esi+M32(edi,0);
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L243067f;}
L2430654:;
M32(ebp-0x20u,0)=0x0u;

L2430660:;
edx=(ebp-0x20u);
ecx=esi;
CP(0x243066a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2430660;}
L2430676:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
L243067f:;
edi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430642;}
L243068a:;
goto L2430784;
L243068f:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2430784;}
L243069d:;

L24306a0:;
ecx=M32(edi,40);
ecx=ecx*eax;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430745;}
L24306b8:;
edx=M32(ebp-0x14u,0);
edi=(eax-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
edx=edx-eax;

L24306d0:;
x0=v_d(M32(ecx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L24306e9;}
L24306d9:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,0)=x0[0];
L24306e9:;
x0=v_d(M32(ecx,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2430704;}
L24306f3:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,4)=x0[0];
L2430704:;
x0=v_d(M32(ecx,8));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L243071f;}
L243070e:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,8)=x0[0];
L243071f:;
x0=v_d(M32(ecx,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L243073a;}
L2430729:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,12)=x0[0];
L243073a:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24306d0;}
L2430742:;
edi=M32(ebx,8);
L2430745:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430771;}
L2430749:;

L2430750:;
x0=v_d(M32(ecx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2430769;}
L2430759:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,0)=x0[0];
L2430769:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2430750;}
L2430771:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24306a0;}
L2430784:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2323b3b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2323b3b:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x74u;
goto L2333990;
L2333990:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283eba1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x38u,0)=edi;
edx=M32(esi,12);
M32(ebp-0x68u,0)=edx;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,92),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333c69;}
L23339e3:;
edi=M32(ebx,16);
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
TRAP(0x2333a04);
L2333c69:;
{u32 a=M32(ecx+edi,96),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333ca1;}
L2333c70:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,12);
ecx=esi;
edx=edi;
CP(0x2333c7f)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233518b;}
L2333c8b:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L233518b;}
L2333c9a:;
eax=0;
goto L2335190;
L2333ca1:;
edi=M32(esi,24);
edi=edi*M32(esi,28);
eax=M32(esi,20);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
edi=edi*M32(esi,32);
eax=M32(ebp-0x38u,0);
edi=edi*M32(esi,36);
edi=edi*edx;
{u32 a=M32(ecx+eax,96),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x74u,0)=edi;
if((fa!=fb)){goto L233456a;}
L2333cd0:;
edi=M32(ebp-0x38u,0);
eax=M32(ecx+eax,76);
M32(ebp-0x28u,0)=eax;
ecx=M32(ecx+edi,80);
edi=M32(ebx,12);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2333cf7;}
L2333ce8:;
{u32 a=M32(ebp-0x50u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,24);
if((fa!=fb)){goto L2333cf4;}
L2333cf1:;
eax=eax*edx;
L2333cf4:;
M32(ebp-0x28u,0)=eax;
L2333cf7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2333d0a;}
L2333cfb:;
{u32 a=M32(ebp-0x50u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,28);
if((fa!=fb)){goto L2333d07;}
L2333d04:;
ecx=ecx*edx;
L2333d07:;
M32(ebp-0x24u,0)=ecx;
L2333d0a:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333d18;}
L2333d0f:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2333d13);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x28u,0)=eax;
L2333d18:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333d29;}
L2333d1d:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2333d21);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x24u,0)=eax;
goto L2333d2c;
L2333d29:;
eax=M32(ebp-0x24u,0);
L2333d2c:;
edx=M32(ebx,16);
M32(ebp-0x2cu,0)=0x1u;
{u8 a=M8(edx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2333d71;}
L2333d3c:;
ecx=eax;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2333d4d;}
L2333d46:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2333d4d:;
if(!zf){goto L2333d58;}
L2333d4f:;
M32(ebp-0x2cu,0)=0x8u;
goto L2333d71;
L2333d58:;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2333d64;}
L2333d5f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2333d64:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x2cu,0)=eax;
L2333d71:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x68u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2333d76);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x68u,0);
ecx=eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx*eax;
{u32 a=M32(ebp-0x50u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto L2333e76;}
L2333d91:;
ecx=M32(esi,28);
ecx=ecx*edx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333e76;}
L2333da0:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333e76;}
L2333da8:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2335140;}
L2333db0:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333db9;}
L2333db7:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2333db9:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333dea;}
L2333dc0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333dea;}
L2333dcc:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333ddd;}
L2333dd5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2333ddb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2333dea;
L2333ddd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333dea;}
L2333de1:;
esp-=4;M32(esp,0)=edx;
CP(0x2333de7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2333dea:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=0;
goto L2335190;
L2333e76:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333ecf;}
L2333e7b:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
CP(0x2333e87)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233518b;}
L2333e93:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L233518b;}
L2333ea2:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
M32(edi,28)=eax;
eax=eax*ecx;
M32(edi,20)=0x2u;
M32(edi,24)=ecx;
M32(edi,12)=0x1u;
M32(edi,40)=eax;
eax=M32(ebp-0x34u,0);
M32(edi,8)=eax;
eax=0;
goto L2335190;
L2333ecf:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(esi,16);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(esi,24);
M32(ebp-0x98u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x94u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x90u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x8cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0xacu,0)=ecx;
M32(ebp-0xa4u,0)=edx;
M32(ebp-0x88u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333f34;}
L2333f32:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2333f34:;
eax=M32(ebx,16);
edx=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x6u;
ecx=esi;
TRAP(0x2333f46);
L233456a:;
edx=M32(ebp-0x38u,0);
eax=M32(edx-0x8u,0);
ecx=M32(eax,4);
M32(ebp-0x78u,0)=ecx;
eax=M32(ecx+edx,96);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233458b;}
L2334582:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335140;}
L233458b:;
{u32 a=M32(ebp-0x4cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x38u,0);
eax=M32(ecx+edx,76);
edx=M32(ecx+edx,80);
M32(ebp-0x2cu,0)=eax;
ecx=M32(ecx+edi,84);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x78u,0);
M32(ebp-0x30u,0)=edx;
ecx=M32(ecx+edi,88);
edi=M32(ebp-0x50u,0);
M32(ebp-0x24u,0)=ecx;
if((fa!=fb)){goto L2334673;}
L23345ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23345cd;}
L23345be:;
eax=M32(esi,24);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23345ca;}
L23345c6:;
eax=eax*M32(ebp-0x68u,0);
L23345ca:;
M32(ebp-0x2cu,0)=eax;
L23345cd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23345e0;}
L23345d1:;
edx=M32(esi,28);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23345dd;}
L23345d9:;
edx=edx*M32(ebp-0x68u,0);
L23345dd:;
M32(ebp-0x30u,0)=edx;
L23345e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23345f3;}
L23345e4:;
ecx=M32(esi,36);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23345f0;}
L23345ec:;
ecx=ecx*M32(ebp-0x68u,0);
L23345f0:;
M32(ebp-0x24u,0)=ecx;
L23345f3:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334605;}
L23345f8:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23345fc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23345ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=eax;
L2334605:;
{u32 a=M32(ebp-0x30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334618;}
L233460b:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233460f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334612);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x30u,0)=eax;
L2334618:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233471f;}
L2334621:;
eax=M32(ebp-0x74u,0);
goto L2334712;
L2334673:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2334686;}
L2334677:;
eax=M32(esi,24);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334683;}
L233467f:;
eax=eax*M32(ebp-0x68u,0);
L2334683:;
M32(ebp-0x2cu,0)=eax;
L2334686:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2334699;}
L233468a:;
edx=M32(esi,28);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334696;}
L2334692:;
edx=edx*M32(ebp-0x68u,0);
L2334696:;
M32(ebp-0x30u,0)=edx;
L2334699:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23346a5;}
L233469f:;
edx=M32(esi,32);
M32(ebp-0x28u,0)=edx;
L23346a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23346c2;}
L23346a9:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23346b8;}
L23346ae:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23346b8;}
L23346b3:;
ecx=M32(esi,36);
goto L23346bf;
L23346b8:;
ecx=M32(esi,36);
ecx=ecx*M32(ebp-0x68u,0);
L23346bf:;
M32(ebp-0x24u,0)=ecx;
L23346c2:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23346d8;}
L23346c7:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346cb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346ce);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346d2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=eax;
L23346d8:;
{u32 a=M32(ebp-0x30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23346ef;}
L23346de:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346e2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346e5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346e9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x30u,0)=eax;
L23346ef:;
{u32 a=M32(ebp-0x28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334706;}
L23346f5:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346f9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346fc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334700);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x28u,0)=eax;
L2334706:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233471f;}
L233470b:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233470f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L2334712:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334713);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334717);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x24u,0)=ecx;
L233471f:;
eax=M32(ebx,16);
edi=M32(ebx,12);
M32(ebp-0x44u,0)=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2334768;}
L2334732:;
eax=ecx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2334742;}
L233473b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2334742:;
if(!zf){goto L233474d;}
L2334744:;
M32(ebp-0x44u,0)=0x8u;
goto L2334768;
L233474d:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L233475b;}
L2334756:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L233475b:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x44u,0)=eax;
L2334768:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x68u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x233476d);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x44u,0);
eax=eax*edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233487f;}
L2334785:;
ecx=M32(esi,36);
eax=M32(ebp-0x68u,0);
ecx=ecx*eax;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L2334797:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L233479f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233486c;}
L23347a7:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347b0;}
L23347ae:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23347b0:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347e7;}
L23347b7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23347e7;}
L23347c3:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347d7;}
L23347cc:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
TRAP(0x23347cf);
L23347d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347e7;}
L23347db:;
esp-=4;M32(esp,0)=edx;
TRAP(0x23347dc);
L23347e7:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
L233486c:;
eax=M32(ebp-0x2cu,0);
M32(edi,24)=eax;
eax=M32(ebp-0x30u,0);
M32(edi,28)=eax;
eax=0;
goto L2335190;
L233487f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L2334888:;
eax=M32(esi,36);
eax=eax*M32(ebp-0x68u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L2334897:;
{u32 a=M32(ebp-0x68u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L23348a0:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233496d;}
L23348a8:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348b1;}
L23348af:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23348b1:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348e8;}
L23348b8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23348e8;}
L23348c4:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348d8;}
L23348cd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
TRAP(0x23348d0);
L23348d8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348e8;}
L23348dc:;
esp-=4;M32(esp,0)=edx;
TRAP(0x23348dd);
L23348e8:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
L233496d:;
eax=M32(ebp-0x2cu,0);
M32(edi,24)=eax;
eax=M32(ebp-0x30u,0);
M32(edi,28)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,32)=eax;
eax=0;
goto L2335190;
L2334986:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0xf0u,0)=eax;
eax=M32(esi,8);
M32(ebp-0xe8u,0)=eax;
eax=M32(esi,12);
M32(ebp-0xe4u,0)=eax;
eax=M32(esi,16);
M32(ebp-0xe0u,0)=eax;
eax=M32(esi,20);
M32(ebp-0xdcu,0)=eax;
eax=M32(esi,24);
M32(ebp-0xd8u,0)=eax;
eax=M32(esi,28);
M32(ebp-0xd4u,0)=eax;
eax=M32(esi,32);
M32(ebp-0xd0u,0)=eax;
eax=M32(esi,36);
M32(ebp-0xccu,0)=eax;
eax=M32(esi,40);
M32(ebp-0xecu,0)=ecx;
M32(ebp-0xc8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23349ee;}
L23349ec:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23349ee:;
eax=M32(ebx,16);
edx=(ebp-0xf0u);
M32(ebp-0x4u,0)=0xau;
ecx=esi;
TRAP(0x2334a00);
L2335140:;
eax=0;
goto L2335190;
L233518b:;
eax=0xffffff9cu;
L2335190:;
TRAP(0x2335190);
}
u32 f_2323b46(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
goto L2323b46;
L231e530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx-0x8u,0);
eax=M32(eax,8);
eax=eax+ecx;
ecx=eax;
ebp=M32(esp,0);esp+=4;
goto L2372d20;
L2323b46:;
ecx=ecx-M32(ecx-0x4u,0);
goto L231e530;
L2372d20:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2372d5d;}
L2372d2d:;
M8(eax+ecx-0x1u,0)=0x0u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
M8(ecx+eax,0)=0x0u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
M8(eax+ecx,1)=0x0u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
M8(eax+ecx,2)=0x0u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
M8(eax+ecx,4)=0x0u;
L2372d5d:;
eax=0;
esp+=8;g_esp=esp;return eax;
}
u32 f_2323b4e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2323b4e:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x138u;
goto L2388a30;
L2388a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f3bbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
x0=(V){0,0,0,0};
eax=M32(edi,0);
M32(ebp-0x74u,0)=eax;
ecx=(eax+44);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ecx,24);
M32(ebp,12)=eax;
eax=M32(ecx,36);
eax=eax*M32(ecx,12);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
M32(ebp,8)=eax;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
ebx=M32(ebp,16);
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
CP(0x2388ac1)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2388f82;}
L2388ace:;
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388f82;}
L2388add:;
eax=M32(ebp-0x54u,0);
edx=0;
eax=eax*M32(ebp-0x60u,0);
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x64u,0);
{u32 d=M32(ebp-0x60u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2388b08);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2388b88;}
L2388b42:;
ecx=M32(edi,0);
edx=(ebp-0x40u);
ecx=ecx+0x58u;
esp-=4;M32(esp,0)=ebx;
CP(0x2388b50)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2388d48;}
L2388b5d:;
eax=M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388d48;}
L2388b6c:;
eax=M32(ebp-0x28u,0);
edx=0;
eax=eax*M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 d=M32(ebp-0x34u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2388b7b);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x38u,0)=eax;
L2388b88:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231e040u;
eax=0x231dbc0u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x2388ba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=(ebp-0x14u);
esp=esp+0x4u;
M32(edi,32)=0x15u;
SG(ebx);CP(0x2388bb4)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
M32(eax,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,12);
M32(eax,52)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,56)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,40);
eax=M32(ebp-0x10u,0);
M32(eax,104)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,108)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,44);
eax=M32(ebp-0x10u,0);
M32(eax,156)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,160)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,48);
eax=M32(ebp-0x10u,0);
M32(eax,208)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,212)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,52);
eax=M32(ebp-0x10u,0);
M32(eax,780)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,784)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
x0=v_d(M32(eax+esi,56));
eax=M32(ebp-0x10u,0);
M32(eax,936)=0x3u;
eax=M32(ebp-0x10u,0);
M32(eax,940)=x0[0];
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,60);
eax=M32(ebp-0x10u,0);
M32(eax,260)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,264)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x54u,0);
M32(eax,312)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,316)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,68);
eax=M32(ebp-0x10u,0);
M32(eax,468)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,472)=ecx;
eax=M32(esi-0x34u,0);
eax=M32(eax,4);
eax=eax+0x48u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
CP(0x2388ce9)g_esp=esp;eax=f_2323fe0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x2388cf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2388d0e)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388d1b;}
L2388d19:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2388d1b:;
edx=M32(ebp-0xd0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388d65;}
L2388d25:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388d65;}
L2388d31:;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388d52;}
L2388d3b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2388d46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2388d65;
L2388d48:;
esi=0xffffff9cu;
goto L2388f17;
L2388d52:;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388d65;}
L2388d5c:;
esp-=4;M32(esp,0)=eax;
CP(0x2388d62)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2388d65:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388dd1;}
L2388dcf:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2388dd1:;
edx=M32(ebp-0xa4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388e11;}
L2388ddb:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388e11;}
L2388de7:;
ecx=M32(ebp-0x98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388dfe;}
L2388df1:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2388dfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2388e11;
L2388dfe:;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388e11;}
L2388e08:;
esp-=4;M32(esp,0)=eax;
CP(0x2388e0e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2388e11:;
eax=M32(ebp-0x40u,0);
ecx=(ebp-0x7cu);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(edi,0);
esi=M32(eax,8);
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2388e85)g_esp=esp;eax=f_2326a50(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x7u;
{u32 t=esi;CP(0x2388e8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x7cu,0)=0x398e264u;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2388ea1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x2388eb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0x2388ebe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,16);CP(0x2388ec6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2388ece)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xd4u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
esi=0;
SG(ebp);CP(0x2388ee9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=0x398e224u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388f17;}
L2388ef7:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x9u;
SG(ebp);CP(0x2388f0a)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x2388f14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2388f17:;
M8(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388f4f;}
L2388f22:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388f4f;}
L2388f2e:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388f3f;}
L2388f35:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2388f3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2388f4f;
L2388f3f:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388f4f;}
L2388f46:;
esp-=4;M32(esp,0)=eax;
CP(0x2388f4c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2388f4f:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
goto L2388f87;
L2388f82:;
esi=0xffffff9cu;
L2388f87:;
M32(ebp-0x4u,0)=0xcu;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388fc2;}
L2388f95:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388fc2;}
L2388fa1:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388fb2;}
L2388fa8:;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x2388fb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2388fc2;
L2388fb2:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388fc2;}
L2388fb9:;
esp-=4;M32(esp,0)=eax;
CP(0x2388fbf)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2388fc2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323b5c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2323b5c:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x138u;
goto L23877f0;
L23877f0:;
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
esp-=4;M32(esp,0)=0x283f370u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x38u,0)=edi;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
edx=M32(edi-0x34u,0);
eax=M32(esi,12);
M32(ebp-0x34u,0)=eax;
eax=M32(edx,4);
ecx=M32(eax+edi,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(eax+edi,40);
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
MV(ebp-0x80u,0)=x0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=(edi-0x34u);
ecx=ecx+M32(edx,4);
eax=(ebp-0x8cu);
{u32 t=M32(ecx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x23878ad)g_esp=esp;eax=f_238bb70(ecx,0);esp+=20;
{u32 a=M32(ebp-0x8cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2388965;}
L23878ba:;
eax=M32(ebp-0x64u,0);
eax=eax*M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388965;}
L23878c9:;
eax=M32(ebp-0x70u,0);
ecx=0x1u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x24u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2387904;}
L23878e0:;
eax=M32(edi-0x34u,0);
ecx=M32(eax,4);
ecx=M32(ecx+edi,32);
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23878f7;}
L23878f2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23878f7:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
L2387904:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x34u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2387909);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
eax=M32(ebp-0x74u,0);
eax=eax-M32(ebp-0x30u,0);
esi=esi*ecx;
ecx=M32(edi-0x34u,0);
edx=(u32)((i32)eax>>31);
ecx=M32(ecx,4);
{i32 d=(i32)M32(ecx+edi,44);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x238791e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ecx+edi,32);
ecx=M32(ebp-0x24u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x238792e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(ebx,16);
M32(ebp-0x1cu,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x238794a)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2388965;}
L2387956:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2388965;}
L2387965:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238811e;}
L2387971:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2387eb6;}
L238797d:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2388961;}
L238798b:;
edx=0;
M32(ebp-0x24u,0)=edx;
L2387990:;
esi=M32(ebx,12);
ecx=M32(esi,8);
ecx=ecx*eax;
ecx=ecx*M32(esi,24);
ecx=ecx+M32(esi,0);
esi=0;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2387e9c;}
L23879b0:;
eax=M32(edi-0x34u,0);
x6=(V){0,0,0,0};
MV(ebp-0x60u,0)=x6;
edx=M32(eax,4);
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(edx+edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23879d8;}
L23879c7:;
eax=M32(edx+edi,164);
eax=eax+M32(ebp-0x24u,0);
x6=MV(eax,0);
MV(ebp-0x60u,0)=x6;
L23879d8:;
eax=M32(edi-0x8u,0);
eax=eax*M32(edi-0x28u,0);
eax=eax*M32(ebp-0x28u,0);
eax=eax+M32(edi-0x30u,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2387aa9;}
L23879f0:;
ecx=M32(ebp-0x84u,0);
ecx=ecx*M32(ebp-0x74u,0);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edi+edx,44);
ecx=ecx*esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x8cu,0);
M32(ebp-0x34u,0)=ecx;
L2387a16:;
{u32 a=M32(edx+edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2387a8e;}
L2387a1d:;
esi=M32(edx+edi,40);
edx=M32(edx+edi,36);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L2387a30:;
x0=v_d(M32(ecx,0));
x5=MV(eax,0);
x1=v_d(M32(ecx,4));
x2=MV(eax,16);
x3=v_d(M32(ecx,8));
x4=v_d(M32(ecx,12));
ecx=ecx+esi;
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=MV(eax,48);
x1=S_shufps(x1,x1,0);
x2=S_mulps(x2,x1);
x6=S_addps(x6,x5);
x1=MV(eax,32);
eax=eax+0x40u;
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
x6=S_addps(x6,x2);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x6=S_addps(x6,x1);
x6=S_addps(x6,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2387a30;}
L2387a84:;
edx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x30u,0);
MV(ebp-0x60u,0)=x6;
L2387a8e:;
ecx=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x38u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=esi;
if((fa!=fb)){goto L2387a16;}
L2387aa3:;
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x14u,0);
L2387aa9:;
eax=M32(edx+edi,68);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2387e80;}
L2387ab7:;
switch(eax){case 0:goto L2387abe;case 1:goto L2387ac9;case 2:goto L2387aef;case 3:goto L2387b0f;case 4:goto L2387bd9;case 5:goto L2387e55;case 6:goto L2387fc7;case 7:goto L2387ff7;case 8:goto L2388011;case 9:goto L2388027;case 10:goto L238805a;case 11:goto L238809d;case 12:goto L238824e;case 13:goto L2388259;case 14:goto L238827c;case 15:goto L238829c;case 16:goto L2388366;case 17:goto L23885f8;case 18:goto L238880c;case 19:goto L238883c;case 20:goto L2388856;case 21:goto L238886c;case 22:goto L238889f;case 23:goto L23888e2;default:BADJMP(0x2387ab7,eax);}
L2387abe:;
x0=(V){0,0,0,0};
x6=S_maxps(x6,x0);
goto L2387e80;
L2387ac9:;
eax=M32(edx+edi,72);
x1=(V){0,0,0,0};
x1=S_minps(x1,x6);
x2=v_d(M32(eax,0));
x0=(V){0,0,0,0};
x0=S_maxps(x0,x6);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x1);
x6=x0;
x6=S_addps(x6,x2);
goto L2387e80;
L2387aef:;
eax=M32(edx+edi,72);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x6=S_maxps(x6,x1);
x0=S_shufps(x0,x0,0);
x6=S_minps(x6,x0);
goto L2387e80;
L2387b0f:;
x4=(V){0,0,0,0};
x4=S_subps(x4,x6);
x6=MV(0x37d63c0u,0);
x4=S_minps(x4,MV(0x375cef0u,0));
x4=S_maxps(x4,MV(0x375ce30u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375cf20u,0));
x1=S_addps(x1,MV(0x375cfb0u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375cd10u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ce80u,0));
x0=S_mulps(x0,MV(0x375cf90u,0));
x4=S_subps(x4,x1);
x4=S_subps(x4,x0);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375cec0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375ce40u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cf10u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cf50u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cee0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cd70u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x3);
x1=S_addps(x1,x4);
x0=S_paddd(x0,MV(0x375cf40u,0));
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,MV(0x375cd10u,0));
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(0x37d63c0u,0));
x6=S_divps(x6,x0);
goto L2387e80;
L2387bd9:;
x3=x6;
x7=(V){0,0,0,0};
x3=S_minps(x3,MV(0x375cef0u,0));
x3=S_maxps(x3,MV(0x375ce30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375cf20u,0));
x1=S_addps(x1,MV(0x375cfb0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375cd10u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375ce80u,0));
x0=S_mulps(x0,MV(0x375cf90u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x1);
x2=S_paddd(x2,MV(0x375cf40u,0));
x2=S_pslld(x2,0x17ull);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375cec0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375ce40u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cf10u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cf50u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cee0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cd70u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x3=MV(0x375cd10u,0);
x1=S_addps(x1,x3);
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x6=x2;
x2=S_maxps(x2,MV(0x375cd80u,0));
x6=S_cmpps(x6,x7,2);
x5=x2;
x2=S_psrld(x2,0x17ull);
x5=S_andps(x5,MV(0x375ced0u,0));
x5=S_orps(x5,MV(0x375cfb0u,0));
x2=S_psubd(x2,MV(0x375cf40u,0));
x0=x5;
x0=S_cmpps(x0,MV(0x375cd60u,0),1);
x4=S_cvtdq2ps(x4,x2);
x1=x0;
x0=S_andps(x0,x3);
x4=S_addps(x4,x3);
x1=S_andps(x1,x5);
x5=S_subps(x5,x3);
x3=MV(0x375ce90u,0);
x4=S_subps(x4,x0);
x5=S_addps(x5,x1);
x1=MV(0x375cdf0u,0);
x1=S_mulps(x1,x4);
x3=S_mulps(x3,x5);
x2=x5;
x2=S_mulps(x2,x5);
x3=S_addps(x3,MV(0x375cd20u,0));
x0=x2;
x0=S_mulps(x0,MV(0x375cfb0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375cea0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375cf00u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375cda0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375ceb0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375cde0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375ce50u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375ce70u,0));
x3=S_mulps(x3,x5);
x3=S_mulps(x3,x2);
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x0=MV(0x375ce10u,0);
x0=S_mulps(x0,x4);
x3=S_addps(x3,x5);
x3=S_addps(x3,x0);
x6=S_orps(x6,x3);
x3=MV(0x375cf10u,0);
x6=S_addps(x6,x6);
x7=S_subps(x7,x6);
x7=S_minps(x7,MV(0x375cef0u,0));
x7=S_maxps(x7,MV(0x375ce30u,0));
x1=x7;
x1=S_mulps(x1,MV(0x375cf20u,0));
x1=S_addps(x1,MV(0x375cfb0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375cd10u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x0=S_mulps(x0,MV(0x375cf90u,0));
x1=S_mulps(x1,MV(0x375ce80u,0));
x7=S_subps(x7,x1);
x7=S_subps(x7,x0);
x0=x7;
x1=x7;
x0=S_mulps(x0,MV(0x375cec0u,0));
x1=S_mulps(x1,x7);
x0=S_addps(x0,MV(0x375ce40u,0));
x0=S_mulps(x0,x7);
x3=S_addps(x3,x0);
x0=MV(0x375cf50u,0);
x3=S_mulps(x3,x7);
x0=S_addps(x0,x3);
x3=MV(0x375cee0u,0);
x0=S_mulps(x0,x7);
x3=S_addps(x3,x0);
x0=MV(0x375cd70u,0);
x3=S_mulps(x3,x7);
x0=S_addps(x0,x3);
x0=S_mulps(x0,x1);
x7=S_addps(x7,x0);
x0=S_cvttps2dq(x0,x2);
x7=S_addps(x7,MV(0x375cd10u,0));
x0=S_paddd(x0,MV(0x375cf40u,0));
x2=MV(0x37d63c0u,0);
x0=S_pslld(x0,0x17ull);
x1=x2;
x0=S_mulps(x0,x7);
x0=S_addps(x0,x2);
x1=S_divps(x1,x0);
x1=S_addps(x1,x1);
x1=S_subps(x1,x2);
x1=S_mulps(x1,MV(ebp-0x60u,0));
x6=x1;
goto L2387e80;
L2387e55:;
eax=M32(edx+edi,72);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x6);
x1=S_shufps(x1,x1,0);
x1=S_addps(x1,x2);
x1=S_maxps(x1,x0);
x1=S_minps(x1,MV(0x37d63c0u,0));
x6=S_mulps(x6,x1);
L2387e80:;
{u32 a=esi;u32 r=a+1;esi=r;}
MV(ecx,0)=x6;
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23879b0;}
L2387e96:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
L2387e9c:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x10u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2387990;}
L2387eaf:;
esi=0;
goto L238896a;
L2387eb6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388961;}
L2387ebf:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2388961;}
L2387ecd:;
x5=(V){0,0,0,0};
L2387ed0:;
eax=M32(edx,8);
esi=0;
eax=eax*ecx;
M32(ebp-0x2cu,0)=esi;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238810a;}
L2387eed:;

L2387ef0:;
eax=M32(edi-0x34u,0);
x3=x5;
M32(ebp-0x14u,0)=x5[0];
edx=M32(eax,4);
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(edx+edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2387f19;}
L2387f08:;
eax=M32(edx+edi,164);
x3=v_d(M32(eax+ecx*4,0));
M32(ebp-0x14u,0)=x3[0];
L2387f19:;
eax=M32(edi-0x8u,0);
eax=eax*ecx;
eax=eax*M32(edi-0x28u,0);
eax=eax+M32(edi-0x30u,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2387fb2;}
L2387f30:;
ecx=M32(ebp-0x84u,0);
ecx=ecx*M32(ebp-0x74u,0);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edi+edx,44);
ecx=ecx*esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x8cu,0);
M32(ebp-0x34u,0)=ecx;
L2387f56:;
{u32 a=M32(edx+edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2387f9e;}
L2387f5d:;
esi=M32(edx+edi,40);
edx=M32(edx+edi,36);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L2387f68:;
x0=MV(ecx,0);
ecx=ecx+esi;
x1=MV(eax,0);
eax=eax+0x10u;
x1=S_mulps(x1,x0);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,85);
x2=S_addss(x2,x0);
x3=S_addss(x3,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2387f68;}
L2387f93:;
edx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=x3[0];
L2387f9e:;
ecx=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x38u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=esi;
if((fa!=fb)){goto L2387f56;}
L2387faf:;
esi=M32(ebp-0x2cu,0);
L2387fb2:;
eax=M32(edx+edi,68);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23880ea;}
L2387fc0:;
switch(eax){case 0:goto L2387fc7;case 1:goto L2387ff7;case 2:goto L2388011;case 3:goto L2388027;case 4:goto L238805a;case 5:goto L238809d;case 6:goto L238824e;case 7:goto L2388259;case 8:goto L238827c;case 9:goto L238829c;case 10:goto L2388366;case 11:goto L23885f8;case 12:goto L238880c;case 13:goto L238883c;case 14:goto L2388856;case 15:goto L238886c;case 16:goto L238889f;case 17:goto L23888e2;default:BADJMP(0x2387fc0,eax);}
L2387fc7:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
M64(esp,0)=v_lo64(x0);
CP(0x2387fe4)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x3cu,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x3cu,0));
esp=esp+0x10u;
x5=(V){0,0,0,0};
goto L23880ef;
L2387ff7:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=M32(edx+edi,72);
x0=v_d(M32(eax,0));
if((da>db)){goto L23880ea;}
L2388008:;
x3=S_mulss(x3,x0);
goto L23880e5;
L2388011:;
eax=M32(edx+edi,72);
x2=v_d(M32(eax,0));
x2=S_maxss(x2,x3);
x2=S_minss(x2,v_d(M32(eax,4)));
goto L23880ef;
L2388027:;
x3=S_xorps(x3,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
g_x0=x0;CP(0x238803a)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x5=(V){0,0,0,0};
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L23880ef;
L238805a:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
g_x0=x0;CP(0x2388066)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x2388073)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x58u,0)=v_lo64(x0);
fp_push(MD(ebp-0x58u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x2388080)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x14u,0));
x5=(V){0,0,0,0};
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x58u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L23880ef;
L238809d:;
eax=M32(edx+edi,72);
x0=v_d(M32(0x3990f4cu,0));
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(eax,0));
x0=S_divss(x0,x1);
x4=v_d(M32(eax,4));
x2=S_divss(x2,x1);
x0=S_mulss(x0,x4);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=S_addss(x2,x0);
if((!(da>db))){goto L23880d4;}
L23880cf:;
x2=x5;
goto L23880ef;
L23880d4:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L23880ea;}
L23880d9:;
x1=S_mulss(x1,x3);
x1=S_addss(x1,x4);
x3=S_mulss(x3,x1);
L23880e5:;
M32(ebp-0x14u,0)=x3[0];
L23880ea:;
x2=v_d(M32(ebp-0x14u,0));
L23880ef:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
M32(eax+esi*4,0)=x2[0];
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2387ef0;}
L2388107:;
edx=M32(ebx,12);
L238810a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2387ed0;}
L2388117:;
esi=0;
goto L238896a;
L238811e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388961;}
L2388127:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388661;}
L2388133:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2388961;}
L2388141:;
edx=0;
M32(ebp-0x14u,0)=edx;

L2388150:;
ecx=M32(ebx,12);
edi=M32(ebx,12);
M32(ebp-0x28u,0)=0x0u;
ecx=M32(ecx,8);
ecx=ecx*eax;
ecx=ecx*M32(edi,24);
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2388647;}
L2388177:;

L2388180:;
eax=M32(edi-0x34u,0);
x3=(V){0,0,0,0};
MV(ebp-0x60u,0)=x3;
esi=M32(eax,4);
M32(ebp-0x40u,0)=esi;
{u32 a=M32(esi+edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23881a6;}
L2388197:;
eax=M32(esi+edi,164);
x3=MV(eax+edx,0);
MV(ebp-0x60u,0)=x3;
L23881a6:;
edx=M32(edi-0x8u,0);
edx=edx*M32(edi-0x28u,0);
edx=edx*M32(ebp-0x24u,0);
edx=edx+M32(edi-0x30u,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2388239;}
L23881ba:;
eax=M32(esi+edi,36);
ecx=M32(edi+esi,44);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x84u,0);
eax=eax*M32(ebp-0x74u,0);
ecx=ecx*M32(ebp-0x28u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x8cu,0);
eax=(eax+ecx*4);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
L23881e8:;
{u32 a=M32(esi+edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2388225;}
L23881ef:;
esi=M32(esi+edi,40);
ecx=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L2388200:;
x1=v_d(M32(eax,0));
eax=eax+esi;
x0=MV(edx,0);
edx=edx+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2388200;}
L238821b:;
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x30u,0);
MV(ebp-0x60u,0)=x3;
L2388225:;
eax=M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x44u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L23881e8;}
L2388236:;
ecx=M32(ebp-0x2cu,0);
L2388239:;
eax=M32(esi+edi,68);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2388626;}
L2388247:;
switch(eax){case 0:goto L238824e;case 1:goto L2388259;case 2:goto L238827c;case 3:goto L238829c;case 4:goto L2388366;case 5:goto L23885f8;case 6:goto L238880c;case 7:goto L238883c;case 8:goto L2388856;case 9:goto L238886c;case 10:goto L238889f;case 11:goto L23888e2;default:BADJMP(0x2388247,eax);}
L238824e:;
x0=(V){0,0,0,0};
x3=S_maxps(x3,x0);
goto L2388626;
L2388259:;
eax=M32(esi+edi,72);
x1=(V){0,0,0,0};
x1=S_minps(x1,x3);
x0=(V){0,0,0,0};
x0=S_maxps(x0,x3);
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x1);
x3=S_addps(x3,x0);
goto L2388626;
L238827c:;
eax=M32(esi+edi,72);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x3=S_maxps(x3,x1);
x0=S_shufps(x0,x0,0);
x3=S_minps(x3,x0);
goto L2388626;
L238829c:;
x4=(V){0,0,0,0};
x4=S_subps(x4,x3);
x4=S_minps(x4,MV(0x375cef0u,0));
x4=S_maxps(x4,MV(0x375ce30u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375cf20u,0));
x1=S_addps(x1,MV(0x375cfb0u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375cd10u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ce80u,0));
x0=S_mulps(x0,MV(0x375cf90u,0));
x4=S_subps(x4,x1);
x4=S_subps(x4,x0);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375cec0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375ce40u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cf10u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cf50u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cee0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375cd70u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x3);
x3=MV(0x37d63c0u,0);
x1=S_addps(x1,x4);
x0=S_paddd(x0,MV(0x375cf40u,0));
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,MV(0x375cd10u,0));
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(0x37d63c0u,0));
x3=S_divps(x3,x0);
goto L2388626;
L2388366:;
x3=S_minps(x3,MV(0x375cef0u,0));
x5=MV(0x375cd10u,0);
x3=S_maxps(x3,MV(0x375ce30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375cf20u,0));
x1=S_addps(x1,MV(0x375cfb0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375ce80u,0));
x0=S_mulps(x0,MV(0x375cf90u,0));
x3=S_subps(x3,x1);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375cec0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375ce40u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cf10u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cf50u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cee0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375cd70u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x2);
x2=MV(0x37d63c0u,0);
x1=S_addps(x1,x3);
x0=S_paddd(x0,MV(0x375cf40u,0));
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,x5);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=(V){0,0,0,0};
x7=x2;
x2=S_maxps(x2,MV(0x375cd80u,0));
x7=S_cmpps(x7,x0,2);
x6=x2;
x2=S_psrld(x2,0x17ull);
x6=S_andps(x6,MV(0x375ced0u,0));
x6=S_orps(x6,MV(0x375cfb0u,0));
x2=S_psubd(x2,MV(0x375cf40u,0));
x0=x6;
x0=S_cmpps(x0,MV(0x375cd60u,0),1);
x1=x0;
x0=S_andps(x0,x5);
x1=S_andps(x1,x6);
x6=S_subps(x6,MV(0x375cd10u,0));
x5=S_cvtdq2ps(x5,x2);
x6=S_addps(x6,x1);
x2=MV(0x375ce50u,0);
x5=S_addps(x5,MV(0x375cd10u,0));
x1=MV(0x375cd20u,0);
x4=x6;
x5=S_subps(x5,x0);
x4=S_mulps(x4,x6);
x0=MV(0x375ce90u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(0x375cea0u,0);
x1=S_mulps(x1,x6);
x0=S_addps(x0,x1);
x1=MV(0x375cf00u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(0x375cda0u,0);
x1=S_mulps(x1,x6);
x0=S_addps(x0,x1);
x1=MV(0x375ceb0u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(0x375cde0u,0);
x1=S_mulps(x1,x6);
x0=S_addps(x0,x1);
x0=S_mulps(x0,x6);
x2=S_addps(x2,x0);
x3=MV(0x375ce70u,0);
x1=MV(0x375cdf0u,0);
x0=x4;
x0=S_mulps(x0,MV(0x375cfb0u,0));
x1=S_mulps(x1,x5);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x2);
x3=S_mulps(x3,x6);
x3=S_mulps(x3,x4);
x4=(V){0,0,0,0};
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x0=MV(0x375ce10u,0);
x0=S_mulps(x0,x5);
x3=S_addps(x3,x6);
x3=S_addps(x3,x0);
x7=S_orps(x7,x3);
x7=S_addps(x7,x7);
x4=S_subps(x4,x7);
x4=S_minps(x4,MV(0x375cef0u,0));
x4=S_maxps(x4,MV(0x375ce30u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375cf20u,0));
x1=S_addps(x1,MV(0x375cfb0u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375cd10u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ce80u,0));
x0=S_mulps(x0,MV(0x375cf90u,0));
x4=S_subps(x4,x1);
x1=S_cvttps2dq(x1,x3);
x4=S_subps(x4,x0);
x1=S_paddd(x1,MV(0x375cf40u,0));
x1=S_pslld(x1,0x17ull);
x2=x4;
x0=x4;
x2=S_mulps(x2,MV(0x375cec0u,0));
x0=S_mulps(x0,x4);
x2=S_addps(x2,MV(0x375ce40u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375cf10u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375cf50u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375cee0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375cd70u,0));
x2=S_mulps(x2,x0);
x2=S_addps(x2,x4);
x2=S_addps(x2,MV(0x375cd10u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x0=S_addps(x0,x1);
x1=x2;
x1=S_divps(x1,x0);
x1=S_addps(x1,x1);
x1=S_subps(x1,x2);
x1=S_mulps(x1,MV(ebp-0x60u,0));
x3=x1;
goto L2388626;
L23885f8:;
eax=M32(esi+edi,72);
x1=x3;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=(V){0,0,0,0};
x2=S_shufps(x2,x2,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x3=S_mulps(x3,x2);
L2388626:;
edx=M32(ebp-0x28u,0);
esi=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
MV(ecx,0)=x3;
ecx=ecx+0x10u;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L2388180;}
L2388644:;
eax=M32(ebp-0x24u,0);
L2388647:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x10u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2388150;}
L238865a:;
esi=0;
goto L238896a;
L2388661:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2388961;}
L238866a:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2388961;}
L2388678:;
x5=(V){0,0,0,0};

L2388680:;
eax=M32(edx,8);
eax=eax*ecx;
M32(ebp-0x34u,0)=0x0u;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
M32(ebp-0x54u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2388954;}
L238869e:;

L23886a0:;
eax=M32(edi-0x34u,0);
x1=x5;
M32(ebp-0x14u,0)=x5[0];
edx=M32(eax,4);
M32(ebp-0x24u,0)=edx;
{u32 a=M32(edx+edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23886c9;}
L23886b8:;
eax=M32(edx+edi,164);
x1=v_d(M32(eax+ecx*4,0));
M32(ebp-0x14u,0)=x1[0];
L23886c9:;
esi=M32(edx+edi,36);
ecx=esi;
ecx=ecx*M32(ebp-0x28u,0);
eax=M32(edx+edi,120);
ecx=ecx*M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+ecx*4);
if(((i32)fa<=(i32)fb)){goto L23887e7;}
L23886e8:;
eax=M32(ebp-0x84u,0);
eax=eax*M32(ebp-0x74u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
ecx=M32(eax+edi,44);
ecx=ecx*M32(ebp-0x34u,0);
eax=M32(ebp-0x8cu,0);
eax=(eax+ecx*4);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x30u,0)=ecx;


L2388720:;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23887ff;}
L2388730:;
ecx=M32(ebp-0x24u,0);
esi=esi+0xfffffffcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ecx+edi,40);
M32(ebp-0x44u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(esi*4);
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x38u,0);
L2388751:;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+ecx;
x0=S_addss(x0,x1);
x1=v_d(M32(edx,4));
x1=S_mulss(x1,v_d(M32(eax,0)));
eax=eax+ecx;
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+ecx;
x0=S_addss(x0,x1);
x1=v_d(M32(edx,12));
x1=S_mulss(x1,v_d(M32(eax,0)));
edx=edx+0x10u;
eax=eax+ecx;
x1=S_addss(x1,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2388751;}
L2388794:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=x1[0];
esi=M32(ecx+edi,36);
{u32 a=M32(ebp-0x2cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23887cf;}
L23887a5:;
ecx=M32(ebp-0x44u,0);
L23887a8:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
ecx=esi;
ecx=ecx-M32(ebp-0x2cu,0);
L23887b3:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+M32(ebp-0x44u,0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23887b3;}
L23887ca:;
M32(ebp-0x14u,0)=x1[0];
L23887cf:;
ecx=M32(ebp-0x30u,0);
L23887d2:;
eax=M32(ebp-0x3cu,0);
eax=eax+M32(ebp-0x40u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L2388720;}
L23887e7:;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx+edi,68);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L238892f;}
L23887f8:;
switch(eax){case 0:goto L238880c;case 1:goto L238883c;case 2:goto L2388856;case 3:goto L238886c;case 4:goto L238889f;case 5:goto L23888e2;default:BADJMP(0x23887f8,eax);}
L23887ff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23887d2;}
L2388803:;
ecx=M32(ebp-0x24u,0);
ecx=M32(ecx+edi,40);
goto L23887a8;
L238880c:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x2388829)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x44u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x44u,0));
esp=esp+0x10u;
x5=(V){0,0,0,0};
goto L2388934;
L238883c:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=M32(ecx+edi,72);
x0=v_d(M32(eax,0));
if((da>db)){goto L238892f;}
L238884d:;
x1=S_mulss(x1,x0);
goto L238892a;
L2388856:;
eax=M32(ecx+edi,72);
x2=v_d(M32(eax,0));
x2=S_maxss(x2,x1);
x2=S_minss(x2,v_d(M32(eax,4)));
goto L2388934;
L238886c:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x238887f)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x5=(V){0,0,0,0};
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L2388934;
L238889f:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x23888ab)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x23888b8)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23888c5)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x14u,0));
x5=(V){0,0,0,0};
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L2388934;
L23888e2:;
eax=M32(ecx+edi,72);
x0=v_d(M32(0x3990f4cu,0));
x3=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(eax,0));
x0=S_divss(x0,x2);
x4=v_d(M32(eax,4));
x3=S_divss(x3,x2);
x0=S_mulss(x0,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=S_addss(x3,x0);
if((!(da>db))){goto L2388919;}
L2388914:;
x2=x5;
goto L2388934;
L2388919:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L238892f;}
L238891e:;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x4);
x1=S_mulss(x1,x2);
L238892a:;
M32(ebp-0x14u,0)=x1[0];
L238892f:;
x2=v_d(M32(ebp-0x14u,0));
L2388934:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x20u,0);
M32(eax+ecx*4,0)=x2[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
if(((i32)fa<(i32)fb)){goto L23886a0;}
L2388951:;
edx=M32(ebx,12);
L2388954:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2388680;}
L2388961:;
esi=0;
goto L238896a;
L2388965:;
esi=0xffffff9cu;
L238896a:;
M32(ebp-0x4u,0)=0x6u;
edx=M32(ebp-0x88u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23889ae;}
L238897b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23889ae;}
L2388987:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L238899b;}
L238898e:;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x2388999)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23889ae;
L238899b:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23889ae;}
L23889a5:;
esp-=4;M32(esp,0)=eax;
CP(0x23889ab)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23889ae:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323b6a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2323b6a:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x128u;
goto L23370e0;
L23370e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ebf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=0x1098u;
esp=esp-0x1098u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x3cu,0)=edi;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+edi,24);
eax=M32(eax+edi,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233712f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,8);
esi=eax;
M32(ebp-0xa8u,0)=esi;
eax=M32(edx,20);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2340fd0;}
L233714b:;
{u32 a=M32(edx,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2340fd0;}
L2337154:;
eax=M32(edx,28);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x34u,0)=eax;
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2340fd0;}
L233716d:;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2337185)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2340fc6;}
L2337191:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2340fc6;}
L23371a0:;
eax=M32(ebx,16);
edx=0x1u;
M32(ebp-0x38u,0)=edx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23371ee;}
L23371b1:;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
edx=M32(eax+edi,24);
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23371cb;}
L23371c4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23371cb:;
if(!zf){goto L23371d4;}
L23371cd:;
edx=0x8u;
goto L23371eb;
L23371d4:;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L23371e1;}
L23371dc:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L23371e1:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0xfffffffdu;
edx=edx+0x4u;
L23371eb:;
M32(ebp-0x38u,0)=edx;
L23371ee:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2340fbf;}
L23371fc:;
eax=M32(ebp-0x34u,0);
TRAP(0x23371ff);
L2340fbf:;
eax=0;
goto L2343e1a;
L2340fc6:;
eax=0xffffff9cu;
goto L2343e1a;
L2340fd0:;
eax=M32(edx,0);
M32(ebp-0x278u,0)=eax;
ecx=M32(edx,4);
M32(ebp-0x274u,0)=ecx;
eax=M32(edx,8);
M32(ebp-0x270u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x26cu,0)=eax;
eax=M32(edx,16);
M32(ebp-0x268u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x264u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x260u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x25cu,0)=eax;
eax=M32(edx,32);
M32(ebp-0x258u,0)=eax;
eax=M32(edx,36);
M32(ebp-0x254u,0)=eax;
eax=M32(edx,40);
M32(ebp-0x250u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2341038;}
L2341036:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2341038:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2341099;}
L2341045:;
eax=M32(ebx,16);
esi=(ebp-0x10b8u);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x278u);
esp-=4;M32(esp,0)=esi;
TRAP(0x2341056);
L2341099:;
eax=M32(ebx,16);
ecx=0x1u;
M32(ebp-0x24u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23410e7;}
L23410aa:;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+edi,24);
eax=ecx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23410c4;}
L23410bd:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23410c4:;
if(!zf){goto L23410cd;}
L23410c6:;
ecx=0x8u;
goto L23410e4;
L23410cd:;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23410da;}
L23410d5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23410da:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
L23410e4:;
M32(ebp-0x24u,0)=ecx;
L23410e7:;
eax=M32(ebp-0x270u,0);
edx=0;
{u32 d=M32(ebp-0x26cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23410ef);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebx,16);
eax=eax*ecx;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+edi,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x234110b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x2341116)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2343dc4;}
L2341122:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343dc4;}
L2341131:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2341952;}
L234113d:;
eax=M32(edi-0x3cu,0);
M32(ebp-0x2cu,0)=0x0u;
eax=M32(eax,4);
eax=eax+edi;
M32(ebp-0x28u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2343dc0;}
L2341163:;
ecx=0;
edx=0;
TRAP(0x2341167);
L2341952:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2342041;}
L234195b:;
eax=M32(edi-0x3cu,0);
M32(ebp-0x2cu,0)=0x0u;
eax=M32(eax,4);
eax=eax+edi;
M32(ebp-0x28u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2343dc0;}
L2341981:;
ecx=0;
edx=0;
M32(ebp-0x48u,0)=ecx;

eax=M32(edi-0x3cu,0);
TRAP(0x2341993);
L2342041:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2343dc0;}
L234204a:;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
edx=M32(eax+edi,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x84u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2342f48;}
L2342065:;
eax=esi;
M32(ebp-0xecu,0)=0x0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0xcu;
M32(ebp-0x154u,0)=eax;
eax=(esi*8);
eax=eax-esi;
M32(ebp-0x1f0u,0)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=(esi+esi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x12cu,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x128u,0)=eax;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1e8u,0)=eax;
eax=(esi*8);
M32(ebp-0x1e4u,0)=eax;
eax=(esi*4);
TRAP(0x23420d8);
L2342f48:;
eax=M32(edi-0x3cu,0);
ecx=(edx*8);
M32(ebp-0x48u,0)=ecx;
eax=M32(eax,4);
edx=M32(eax+edi,24);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x124u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2343a1d;}
L2342f6f:;
eax=ecx;
M32(ebp-0xf0u,0)=ecx;
eax=eax*esi;
TRAP(0x2342f7a);
L2343a1d:;
ecx=(ecx+edx*4);
edx=M32(edi-0x3cu,0);
M32(ebp-0xf0u,0)=ecx;
eax=M32(edx,4);
eax=eax+edi;
M32(ebp-0xecu,0)=eax;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2343dc0;}
L2343a3d:;
eax=ecx;
eax=eax*esi;
TRAP(0x2343a42);
L2343dc0:;
esi=0;
goto L2343dc9;
L2343dc4:;
esi=0xffffff9cu;
L2343dc9:;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x274u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343e18;}
L2343dda:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2343e18;}
L2343de6:;
ecx=M32(ebp-0x268u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343e02;}
L2343df0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x278u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
TRAP(0x2343dfb);
L2343e02:;
ecx=M32(ebp-0x278u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343e18;}
L2343e0c:;
esp-=4;M32(esp,0)=ecx;
TRAP(0x2343e0d);
L2343e18:;
eax=esi;
L2343e1a:;
TRAP(0x2343e1a);
}
u32 f_2323b78(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323b78:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x6cu;
goto L23728a0;
L23728a0:;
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
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=M32(edi,28);
esi=esi*M32(edi,24);
eax=M32(edi,12);
edx=M32(edi,36);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237295a;}
L23728ec:;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2372ac5;}
L23728f6:;
TRAP(0x23728f6);
L237295a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23729d6;}
L237295f:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2372ac5;}
L237296c:;
TRAP(0x237296c);
L23729d6:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2372ac5;}
L23729e3:;
TRAP(0x23729e3);
L2372ac5:;
eax=0;
TRAP(0x2372ac7);
}
u32 f_2323b83(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2323b83:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x8cu;
goto L2448ec0;
L2448ec0:;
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
esp-=4;M32(esp,0)=0x28406e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
eax=M32(ecx,36);
edi=M32(ecx,28);
edi=edi*M32(ecx,24);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=edi;
esi=M32(eax,0);
eax=M32(ebx,16);
M32(ebp-0x1cu,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2448f28)g_esp=esp;eax=f_231af80(ecx,0);esp+=12;edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449e4d;}
L2448f31:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2449e4d;}
L2448f40:;
{u32 a=M32(ebp-0x3cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
if((fa!=fb)){goto L244950d;}
L2448f53:;
{u32 a=M32(eax+ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24490a9;}
L2448f5e:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=0;
edx=edx+0x2cu;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2448fd6;}
L2448f73:;
edi=M32(ebp-0x24u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x2cu,0);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*eax;
eax=edi;
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x30u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448fc7;}
L2448fa7:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2448fb0:;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x1=MV(ecx+eax-0x10u,0);
x1=S_mulps(x1,MV(edx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
if((fa!=fb)){goto L2448fb0;}
L2448fc7:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448f73;}
L2448fd6:;
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24490a6;}
L2449004:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;

L2449010:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449073;}
L244901a:;

L2449020:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,8);
ecx=ecx*M32(eax+edi,40);
ecx=ecx*edx;
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449067;}
L2449048:;
ecx=ecx-eax;
edx=edi;

L2449050:;
x1=MV(eax,0);
eax=(eax+16);
x1=S_mulps(x1,MV(ecx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449050;}
L2449064:;
edx=M32(ebp-0x38u,0);
L2449067:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449020;}
L2449073:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449010;}
L24490a6:;
ecx=M32(ebp-0x20u,0);
L24490a9:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244939c;}
L24490ba:;
ecx=M32(ebx,8);
esi=M32(ebp-0x20u,0);
edx=M32(ecx,0);
edx=edx+0x2cu;
{u32 a=M32(eax+esi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
if((fa!=fb)){goto L2449219;}
L24490d6:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449143;}
L24490e0:;
edi=M32(ebp-0x24u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x2cu,0);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*eax;
eax=edi;
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x30u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449134;}
L2449114:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2449120:;
x1=MV(ecx+eax,0);
x1=S_addps(x1,MV(edx+eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449120;}
L2449134:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24490e0;}
L2449143:;
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L244939c;}
L2449171:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;

L2449180:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24491e1;}
L244918a:;

L2449190:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,8);
ecx=ecx*M32(eax+edi,40);
ecx=ecx*edx;
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24491d5;}
L24491b8:;
ecx=ecx-eax;
edx=edi;

L24491c0:;
x1=MV(eax,0);
x1=S_addps(x1,MV(ecx+eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24491c0;}
L24491d2:;
edx=M32(ebp-0x38u,0);
L24491d5:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449190;}
L24491e1:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449180;}
L2449214:;
goto L244939c;
L2449219:;
esi=M32(ebp-0x20u,0);
eax=M32(eax+esi,80);
esi=M32(ebp-0x1cu,0);
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
eax=0;
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24492af;}
L244923e:;

L2449240:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebp-0x2cu,0);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x30u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244929d;}
L2449275:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2449280:;
x0=MV(edx+eax,0);
x1=MV(ecx+eax,0);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449280;}
L244929d:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449240;}
L24492ac:;
ecx=M32(ebx,8);
L24492af:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x30u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L244939c;}
L24492da:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;
edx=(ecx-0x56u);
L24492e5:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x20u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,80);
esi=M32(ebp-0x1cu,0);
x2=v_d(M32(eax+edx*4,0));
edx=0;
x2=S_shufps(x2,x2,0);
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449367;}
L244930b:;

L2449310:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,8);
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244935b;}
L2449338:;
ecx=ecx-eax;
edx=edi;

L2449340:;
x0=MV(ecx+eax,0);
x1=MV(eax,0);
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449340;}
L2449358:;
edx=M32(ebp-0x38u,0);
L244935b:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449310;}
L2449367:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24492e5;}
L244939c:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449e49;}
L24493b3:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=0;
edx=edx+0x2cu;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449436;}
L24493c8:;

L24493d0:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*eax;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
edx=M32(edx,40);
edx=edx*eax;
eax=M32(ebp-0x34u,0);
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(ebp-0x30u,0);
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449427;}
L2449405:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2449410:;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x1=MV(ecx+eax-0x10u,0);
x1=S_maxps(x1,MV(edx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
if((fa!=fb)){goto L2449410;}
L2449427:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24493d0;}
L2449436:;
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449e49;}
L2449464:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;

L2449470:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24494d3;}
L244947a:;

L2449480:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,8);
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24494c7;}
L24494a8:;
ecx=ecx-eax;
edx=edi;

L24494b0:;
x1=MV(eax,0);
eax=(eax+16);
x1=S_maxps(x1,MV(ecx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24494b0;}
L24494c4:;
edx=M32(ebp-0x38u,0);
L24494c7:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449480;}
L24494d3:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449470;}
L2449506:;
eax=0;
goto L2449e52;
L244950d:;
{u32 a=M32(eax+ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449783;}
L2449518:;
eax=M32(ebx,8);
edx=0;
M32(ebp-0x38u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244964f;}
L244952e:;

L2449530:;
edi=M32(ebp-0x24u,0);
ecx=M32(edi,8);
ecx=ecx*edx;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
M32(ebp-0x3cu,0)=ecx;
edi=M32(ebp-0x2cu,0);
eax=M32(eax,52);
eax=eax*M32(edi,84);
eax=eax*edx;
edx=edi;
eax=eax+M32(edx,44);
M32(ebp-0x34u,0)=eax;
edx=M32(esi,40);
edx=edx*M32(ebp-0x38u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449614;}
L244957d:;
edi=M32(ebp-0x30u,0);
eax=ecx;
M32(ebp-0x40u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x30u,0);
edi=edi-esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x40u,0);

L24495c0:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi+edx,4));
x0=S_mulss(x0,v_d(M32(edx,4)));
edi=M32(ebp-0x44u,0);
M32(edi+edx,4)=x0[0];
x0=v_d(M32(esi+eax,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
edi=M32(ebp-0x3cu,0);
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
M32(eax,12)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L24495c0;}
L2449611:;
esi=M32(ebp-0x1cu,0);
L2449614:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244963c;}
L244961a:;
edx=edx-ecx;
eax=eax-ecx;

L2449620:;
x0=v_d(M32(edx+ecx,0));
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax+ecx-0x4u,0)=x0[0];
if(((i32)fa>(i32)fb)){goto L2449620;}
L244963c:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449530;}
L244964f:;
ecx=M32(ebx,8);
M32(ebp-0x38u,0)=0x2u;
ecx=M32(ecx,4);
ecx=ecx-eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449783;}
L2449678:;
eax=0x58u;
M32(ebp-0x30u,0)=eax;
edi=(eax-0x56u);
L2449683:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449750;}
L2449691:;
edx=M32(ebp-0x2cu,0);
edi=M32(eax+edx,8);
edi=edi*ecx;
edi=edi*M32(eax+edx,40);
edi=edi+M32(eax+edx,0);
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449715;}
L24496bb:;
edi=edi-eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x44u,0);

L24496d0:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(edi+ecx,4));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_mulss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L24496d0;}
L2449715:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449737;}
L2449719:;
edx=edx-ecx;

L2449720:;
x0=v_d(M32(edx+ecx,0));
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ecx-0x4u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449720;}
L2449737:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449691;}
L244974d:;
edi=M32(ebp-0x38u,0);
L2449750:;
ecx=M32(ebx,8);
eax=eax+0x2cu;
M32(ebp-0x30u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x2cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){goto L2449683;}
L2449783:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449cd2;}
L244979a:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(eax+ecx,104),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449a14;}
L24497a9:;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24498da;}
L24497b2:;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
edi=M32(ebx,8);
esi=edi;
eax=M32(edi,0);
edi=M32(esi,0);
eax=M32(eax,52);
eax=eax*M32(edi,84);
edi=esi;
eax=eax*edx;
edx=M32(edi,0);
eax=eax+M32(edx,44);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x1cu,0);
edx=M32(esi,40);
edx=edx*M32(ebp-0x34u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24498a4;}
L244980a:;
edi=M32(ebp-0x30u,0);
eax=ecx;
M32(ebp-0x44u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x30u,0);
edi=edi-esi;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x44u,0);

L2449850:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(edx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi+edx,4));
x0=S_addss(x0,v_d(M32(edx,4)));
edi=M32(ebp-0x40u,0);
M32(edi+edx,4)=x0[0];
x0=v_d(M32(esi+eax,8));
x0=S_addss(x0,v_d(M32(edx,8)));
edi=M32(ebp-0x2cu,0);
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x0=S_addss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
M32(eax,12)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449850;}
L24498a1:;
esi=M32(ebp-0x1cu,0);
L24498a4:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24498ca;}
L24498aa:;
edx=edx-ecx;
eax=eax-ecx;

L24498b0:;
x0=v_d(M32(edx+ecx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(eax+ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24498b0;}
L24498ca:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24497b2;}
L24498da:;
eax=M32(ebx,8);
edi=0x2u;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449cd2;}
L2449903:;
eax=0x58u;
M32(ebp-0x30u,0)=eax;

L2449910:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24499de;}
L244991e:;

L2449920:;
edi=M32(ebx,8);
edx=M32(edi,0);
edi=M32(eax+edx,8);
edi=edi*ecx;
edi=edi*M32(eax+edx,40);
edi=edi+M32(eax+edx,0);
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24499a5;}
L244994c:;
edi=edi-eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x44u,0);
L2449960:;
x0=v_d(M32(edx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx+edi,4));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449960;}
L24499a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24499c5;}
L24499a9:;
edx=edx-ecx;

L24499b0:;
x0=v_d(M32(ecx+edx,0));
{u32 a=esi;u32 r=a-1;esi=r;}
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24499b0;}
L24499c5:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449920;}
L24499db:;
edi=M32(ebp-0x38u,0);
L24499de:;
eax=eax+0x2cu;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,8);
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){goto L2449910;}
L2449a0f:;
goto L2449cd2;
L2449a14:;
eax=M32(eax+ecx,80);
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449b84;}
L2449a2a:;

L2449a30:;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
edi=M32(ebx,8);
eax=M32(edi,0);
eax=M32(eax,52);
eax=eax*edx;
edx=M32(edi,0);
eax=eax*M32(edx,84);
eax=eax+M32(edx,44);
M32(ebp-0x38u,0)=eax;
edx=M32(esi,40);
edx=edx*M32(ebp-0x34u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449b3c;}
L2449a7f:;
edi=M32(ebp-0x30u,0);
eax=ecx;
M32(ebp-0x44u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x30u,0);
edi=edi-esi;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x44u,0);

L2449ac0:;
x1=x2;
x0=x3;
x1=S_mulss(x1,v_d(M32(edx,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=x2;
M32(eax,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(edi+edx,4)));
edi=M32(ebp-0x40u,0);
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=x2;
M32(edi+edx,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi+eax,8)));
edi=M32(ebp-0x2cu,0);
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_addss(x1,x0);
x0=x2;
M32(eax,8)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ecx,12)));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
x1=S_addss(x1,x0);
M32(eax,12)=x1[0];
eax=eax+0x10u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449ac0;}
L2449b39:;
esi=M32(ebp-0x1cu,0);
L2449b3c:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449b74;}
L2449b42:;
edx=edx-ecx;
eax=eax-ecx;

L2449b50:;
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
x1=x2;
x1=S_mulss(x1,v_d(M32(edx+ecx,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2449b50;}
L2449b74:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449a30;}
L2449b84:;
eax=M32(ebx,8);
edi=0x2u;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449cd2;}
L2449bad:;
edx=0x58u;
M32(ebp-0x30u,0)=edx;
L2449bb5:;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx,80);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
x1=v_d(M32(eax+edi*4,0));
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449ca1;}
L2449bd5:;
edi=M32(ebx,8);
eax=M32(edi,0);
edi=M32(edx+eax,8);
edi=edi*ecx;
edi=edi*M32(edx+eax,40);
edi=edi+M32(edx+eax,0);
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449c66;}
L2449c01:;
edi=edi-eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x44u,0);
L2449c15:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+ecx,4)));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,8)));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449c15;}
L2449c66:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449c88;}
L2449c6a:;
edx=edx-ecx;

L2449c70:;
x0=x1;
{u32 a=esi;u32 r=a-1;esi=r;}
x0=S_mulss(x0,v_d(M32(ecx+edx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449c70;}
L2449c88:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449bd5;}
L2449c9e:;
edi=M32(ebp-0x38u,0);
L2449ca1:;
eax=M32(ebx,8);
edx=edx+0x2cu;
esi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x30u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449bb5;}
L2449cd2:;
esi=M32(ebp-0x20u,0);
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449e49;}
L2449ce6:;
ecx=M32(ebx,8);
edx=0;
M32(ebp-0x38u,0)=edx;
esi=M32(ecx,0);
esi=esi+0x2cu;
M32(ebp-0x40u,0)=esi;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449d77;}
L2449cfb:;
edi=M32(ebp-0x1cu,0);

L2449d00:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(esi,8);
ecx=ecx*edx;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(edi,40);
esi=esi*edx;
esi=esi*M32(edi,8);
esi=esi+M32(edi,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449d68;}
L2449d37:;
edi=M32(ebp-0x44u,0);
edi=edi-esi;
ecx=ecx-esi;
M32(ebp-0x44u,0)=ecx;
L2449d41:;
edx=(ecx+esi);
ecx=(edi+esi);
CP(0x2449d4c)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x44u,0);
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449d41;}
L2449d62:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x38u,0);
L2449d68:;
esi=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449d00;}
L2449d74:;
ecx=M32(ebx,8);
L2449d77:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x38u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449e49;}
L2449da2:;
esi=0x58u;
M32(ebp-0x30u,0)=esi;

L2449db0:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449e16;}
L2449dba:;
eax=M32(ebp-0x18u,0);

L2449dc0:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x30u,0);
esi=M32(edx+esi,8);
esi=esi*ecx;
esi=esi*M32(edx+edi,40);
esi=esi+M32(edx+edi,0);
edi=M32(ebp-0x1cu,0);
edx=M32(edi,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449e0a;}
L2449dea:;
esi=esi-edx;

L2449df0:;
ecx=(edx+esi);
CP(0x2449df8)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax,0);
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449df0;}
L2449e04:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x3cu,0);
L2449e0a:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449dc0;}
L2449e16:;
ecx=M32(ebx,8);
esi=esi+0x2cu;
edi=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x38u,0)=edi;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449db0;}
L2449e49:;
eax=0;
goto L2449e52;
L2449e4d:;
eax=0xffffff9cu;
L2449e52:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323b91(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2323b91:;
ecx=ecx+0x88u;
g_esp=esp;eax=f_237c080(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_2323b9c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L2323b9c;
L231d120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x231d140)g_esp=esp;eax=f_231d180(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L231d159;}
L231d146:;
eax=(esi-0x8u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x231d156)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L231d159:;
ecx=M32(ebp-0xcu,0);
eax=(esi-0x8u);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2323b9c:;
ecx=ecx-M32(ecx-0x4u,0);
goto L231d120;
}
u32 f_2323ba4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2323ba4:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x60u;
goto L236c510;
L236c510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec65u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
eax=M32(ecx-0x8u,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(eax+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esi,0);
edx=M32(edi,20);
ecx=(eax+edx);
if(!((i32)fr<0)){ecx=eax;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c67d;}
L236c551:;
eax=M32(edi,8);
ebx=(edi+12);
ecx=M32(esi,4);
M32(ebp-0x40u,0)=eax;
ecx=ecx-edi;
eax=M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x28u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236c596;}
L236c57c:;
edx=0;

L236c580:;
eax=M32(ebx,12);
ebx=(ebx+44);
eax=eax*M32(ebx-0x2cu,0);
edx=edx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L236c580;}
L236c591:;
M32(ebp-0x28u,0)=edx;
goto L236c598;
L236c596:;
edx=0;
L236c598:;
eax=M32(ebp,16);
edi=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c5bf;}
L236c5a6:;
edi=edx;
{u32 b=0x80000003u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L236c5b5;}
L236c5b0:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffcu;
{u32 a=edi;u32 r=a+1;edi=r;}
L236c5b5:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&0xfffffffdu;
edi=edi+0x4u;
L236c5bf:;
eax=M32(ebp-0x40u,0);
edx=0;
{u32 d=M32(ebp-0x3cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x236c5c4);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,12);
eax=eax*edi;
ebx=M32(ecx,0);
ecx=M32(ebp,16);
M32(ebp,12)=ebx;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x236c5e0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
CP(0x236c5e8)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236c5f2:;
ecx=M32(ebp,12);
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236c604:;
ecx=0;
eax=0x2e8ba2e9u;
M32(ebp,16)=ecx;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236c668;}
L236c621:;
edi=0;
L236c623:;
esi=M32(esi,0);
esi=esi+edi;
eax=M32(esi,8);
eax=eax*M32(esi,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x236c637)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
esp=esp+0xcu;
eax=eax*M32(esi,24);
edi=edi+0x2cu;
esi=M32(ebp,8);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
ebx=(ebx+eax*4);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236c623;}
L236c668:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L236c67d:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236cb43;}
L236c686:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L236ca1b;}
L236c68e:;
eax=M32(edi,8);
ebx=M32(edi,24);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x28u,0)=eax;
eax=(edi+12);
M32(ebp-0x3cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(esi,4);
M32(ebp-0x10u,0)=eax;
ecx=ecx-edi;
edi=M32(ebp-0x40u,0);
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x10u,0);
eax=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
M32(ebp-0x14u,0)=ebx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x18u,0)=ecx;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236c718;}
L236c6d1:;
edx=M32(ebp-0x3cu,0);
ebx=0;
L236c6d6:;
{u32 a=M32(edx-0x4u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx-0x4u);
ecx=(ebp-0x28u);
if((ca<cb)){ecx=eax;}
eax=(ebp-0x24u);
edi=M32(ecx,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if(((i32)fa<(i32)fb)){eax=edx;}
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(edx,16);
edx=edx+0x2cu;
eax=eax*ecx;
ebx=ebx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236c6d6;}
L236c70d:;
ecx=M32(ebp-0x18u,0);
eax=edi;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x14u,0);
L236c718:;
edx=M32(ebp,16);
esi=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=0x1u;
{u8 a=M8(edx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c747;}
L236c72b:;
edx=esi;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L236c73a;}
L236c735:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L236c73a:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0xfffffffdu;
edx=edx+0x4u;
M32(ebp-0x1cu,0)=edx;
L236c747:;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x236c749);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,12);
eax=eax*M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,16);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x236c765);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x236c771)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esi=M32(edx,0);
M32(ebp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236c781:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236c790:;
M32(ebp-0x6cu,0)=esi;
ecx=M32(edx,4);
M32(ebp-0x68u,0)=ecx;
eax=M32(edx,8);
M32(ebp-0x64u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x60u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x5cu,0)=eax;
eax=M32(edx,20);
M32(ebp-0x58u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x54u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x50u,0)=eax;
eax=M32(edx,32);
M32(ebp-0x4cu,0)=eax;
eax=M32(edx,36);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,40);
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c7db;}
L236c7d3:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x6cu,0);
M32(ebp,12)=eax;
L236c7db:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236c85e;}
L236c7ea:;
eax=M32(ebp,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x236c7f4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x236c804)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x6cu,0);
M32(ebp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c819;}
L236c80e:;
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L236c85e;}
L236c819:;
M32(ebp-0x4u,0)=0x1u;
L236c820:;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236c827:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c846;}
L236c833:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ce3a;}
L236c83e:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x236c846)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L236c846:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L236c85e:;
esi=M32(ebp,8);
ecx=0;
M32(ebp-0x20u,0)=ecx;
eax=0x2e8ba2e9u;
ebx=M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-ebx;
M32(ebp-0x30u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236c9b2;}
L236c887:;
edi=0;
M32(ebp-0x2cu,0)=edi;

L236c890:;
{u32 a=M32(edi+ebx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((fa!=fb)){goto L236c94e;}
L236c89e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c94e;}
L236c8a7:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(edi+ebx,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c94e;}
L236c8b6:;
esi=M32(ebp-0x14u,0);
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x40u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,12);
goto L236c8d3;
L236c8d0:;
esi=M32(ebp-0x14u,0);
L236c8d3:;
ecx=M32(edi+ebx,8);
esi=(eax+esi*4);
ecx=ecx*M32(edi+ebx,24);
ecx=ecx*edx;
edx=eax;
ecx=ecx+M32(edi+ebx,0);
ebx=M32(ebp-0x14u,0);
edi=(eax+ebx*8);
ebx=M32(ebp-0x40u,0);
ebx=ebx+eax;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c92f;}
L236c8f8:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=eax;

L236c900:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+4);
eax=M32(ecx,0);
esi=(esi+4);
M32(edx-0x4u,0)=eax;
edi=(edi+4);
eax=M32(ecx,4);
ebx=(ebx+4);
M32(esi-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ecx-0x8u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(ebx-0x4u,0)=eax;
if((fa!=fb)){goto L236c900;}
L236c92c:;
eax=M32(ebp,12);
L236c92f:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x3cu,0);
M32(ebp,12)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(edi+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236c8d0;}
L236c948:;
esi=M32(ebp,8);
eax=M32(ebp-0x10u,0);
L236c94e:;
{u32 a=M32(edi+ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c985;}
L236c954:;
esi=M32(edi+ebx,28);
esi=esi*M32(ebp-0x14u,0);
eax=M32(edi+ebx,8);
eax=eax*esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi+ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x236c96f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+ebx,12);
esp=esp+0xcu;
eax=eax*esi;
esi=M32(ebp,12);
esi=(esi+eax*4);
M32(ebp,12)=esi;
esi=M32(ebp,8);
L236c985:;
ebx=M32(esi,0);
eax=0x2e8ba2e9u;
ecx=M32(esi,4);
edi=edi+0x2cu;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x2cu,0)=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x30u,0)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236c890;}
L236c9b2:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236c9cc;}
L236c9ba:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x24u,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x236c9c9)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L236c9cc:;
M32(ebp-0x4u,0)=0x2u;
L236c9d3:;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c668;}
L236c9de:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c668;}
L236c9ee:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ca02;}
L236c9f5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x236c9fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L236c668;
L236ca02:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c668;}
L236ca0d:;
esp-=4;M32(esp,0)=eax;
CP(0x236ca13)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L236c668;
L236ca1b:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c668;}
L236ca24:;
eax=M32(edi,28);
ebx=0;
ecx=M32(esi,4);
M32(ebp-0x24u,0)=eax;
ecx=ecx-edi;
eax=M32(edi,8);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,12);
M32(ebp-0x28u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x30u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236ca63;}
L236ca53:;
edi=edi+0x18u;
L236ca56:;
ebx=ebx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L236ca56;}
L236ca60:;
M32(ebp-0x30u,0)=ebx;
L236ca63:;
eax=M32(ebp,12);
edi=M32(ebp-0x24u,0);
ebx=M32(eax,0);
ecx=ebx;
eax=M32(ebp,16);
M32(ebp-0x40u,0)=ebx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x236ca85)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c846;}
L236ca8e:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236ca9d:;
M32(ebp,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c668;}
L236caac:;
ecx=M32(esi,4);
eax=0x2e8ba2e9u;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
L236cac4:;
edi=M32(ebx,8);
ecx=0;
edi=edi*M32(ebx,24);
M32(ebp,16)=ecx;
edi=edi*edx;
edi=edi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236cb35;}
L236cad9:;
ebx=0;

L236cae0:;
esi=M32(esi,0);
esi=esi+ebx;
ecx=M32(esi,24);
eax=M32(esi,8);
eax=eax*ecx;
ecx=ecx*M32(ebp-0x2cu,0);
eax=eax*edx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x236cafe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
esp=esp+0xcu;
eax=eax*M32(ebp-0x28u,0);
ebx=ebx+0x2cu;
esi=M32(ebp,8);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
edi=(edi+eax*4);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,12);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236cae0;}
L236cb32:;
ebx=M32(ebp-0x40u,0);
L236cb35:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236cac4;}
L236cb3e:;
goto L236c668;
L236cb43:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c668;}
L236cb4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L236cf28;}
L236cb54:;
eax=M32(edi,24);
ebx=(edi+12);
ecx=M32(esi,4);
M32(ebp-0x3cu,0)=eax;
ecx=ecx-edi;
eax=M32(edi,28);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=0;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
M32(ebp-0x24u,0)=ecx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
edx=M32(ebp-0x20u,0);
eax=edx;
if(((i32)fr==0)){goto L236cbe7;}
L236cb9c:;
edi=0;

L236cba0:;
{u32 a=M32(ebx-0x4u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx-0x4u);
ecx=(ebp-0x30u);
if((ca<cb)){ecx=eax;}
eax=(ebp-0x2cu);
edx=M32(ecx,0);
ecx=M32(ebx,0);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=edx;
if(((i32)fa<(i32)fb)){eax=ebx;}
M32(ebp-0x30u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,24);
ebx=ebx+0x2cu;
eax=eax*ecx;
edi=edi+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L236cba0;}
L236cbda:;
ecx=M32(ebp-0x24u,0);
eax=edx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x20u,0)=edx;
goto L236cbe9;
L236cbe7:;
edi=0;
L236cbe9:;
esi=M32(ebp,16);
ebx=0x1u;
M32(ebp-0x28u,0)=ebx;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236cc16;}
L236cbfa:;
ebx=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L236cc09;}
L236cc04:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L236cc09:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0xfffffffdu;
ebx=ebx+0x4u;
M32(ebp-0x28u,0)=ebx;
L236cc16:;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x236cc18);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
eax=eax*ebx;
esp-=4;M32(esp,0)=ebx;
edx=M32(ecx,0);
M32(ebp-0x40u,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=edi;
edi=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
ecx=edi;
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x236cc32);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x236cc41)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(edi,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236cc4e:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236cc5d:;
M32(ebp-0x6cu,0)=esi;
ecx=M32(edi,4);
M32(ebp-0x68u,0)=ecx;
esi=M32(edi,8);
M32(ebp-0x64u,0)=esi;
eax=M32(edi,12);
M32(ebp-0x60u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x5cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x58u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x54u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x50u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,36);
M32(ebp-0x48u,0)=eax;
edi=M32(edi,40);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x44u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ccba;}
L236cca6:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x64u,0);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x1cu,0)=eax;
L236ccba:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236cd11;}
L236ccc9:;
eax=M32(ebp,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x236ccda);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x236cce9)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x6cu,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ce2e;}
L236ccf7:;
edi=M32(ebp-0x44u,0);
eax=edi;
eax=eax*M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ce2e;}
L236cd0b:;
eax=M32(ebp-0x64u,0);
M32(ebp-0x14u,0)=eax;
L236cd11:;
ecx=0;
M32(ebp,12)=0x0u;
M32(ebp-0x24u,0)=ecx;
eax=0x2e8ba2e9u;
ecx=M32(ebp,8);
ebx=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-ebx;
M32(ebp-0x3cu,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236cf02;}
L236cd41:;
esi=0;
M32(ebp-0x2cu,0)=esi;

L236cd50:;
{u32 a=M32(ebx+esi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236ce7f;}
L236cd5b:;
{u32 a=M32(ebp-0x10u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236ce7f;}
L236cd65:;
eax=M32(ebx+esi,28);
edx=0;
eax=eax*M32(ebx+esi,24);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(ebx+esi,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236ce7f;}
L236cd80:;
eax=M32(ebp,12);
eax=eax+0x2u;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x1cu,0);

L236cd90:;
ecx=M32(ebx+esi,8);
ecx=ecx*edx;
ecx=ecx*M32(ebx+esi,40);
ecx=ecx+M32(ebx+esi,0);
edx=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
edx=edx*edi;
edx=edx*ebx;
edx=edx+eax;
esi=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*edi;
esi=esi*ebx;
esi=esi+eax;
edi=edi*M32(ebp-0x20u,0);
edi=edi*ebx;
edi=edi+eax;
ebx=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx*M32(ebp-0x18u,0);
ebx=ebx*M32(ebp-0x14u,0);
ebx=ebx+eax;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x3u;
if(((i32)fa<=(i32)fb)){goto L236ce53;}
L236cdde:;
eax=M32(ebp-0x38u,0);
ecx=ecx+0x8u;
M32(ebp-0x34u,0)=eax;

L236cdf0:;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+4);
eax=M32(ecx-0x8u,0);
esi=(esi+4);
M32(edx-0x4u,0)=eax;
edi=(edi+4);
eax=M32(ecx-0x4u,0);
ebx=(ebx+4);
M32(esi-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ecx-0x10u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(ebx-0x4u,0)=eax;
if((fa!=fb)){goto L236cdf0;}
L236ce1d:;
eax=M32(ebp-0x64u,0);
edi=M32(ebp-0x44u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x18u,0)=edi;
goto L236ce56;
L236ce2e:;
M32(ebp-0x4u,0)=0x4u;
goto L236c820;
L236ce3a:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236ce45:;
esp-=4;M32(esp,0)=eax;
CP(0x236ce4b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L236c846;
L236ce53:;
edi=M32(ebp-0x18u,0);
L236ce56:;
edx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x3cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp,12);
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
M32(ebp,12)=ecx;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebx+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236cd90;}
L236ce7a:;
M32(ebp-0x1cu,0)=eax;
goto L236ce82;
L236ce7f:;
ecx=M32(ebp,12);
L236ce82:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebx+esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236ced2;}
L236ce8b:;
edx=M32(ebx+esi,40);
edx=edx*M32(ebx+esi,36);
ecx=ecx*edi;
ecx=ecx*M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebx+esi,8);
eax=eax*edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx+esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x236ceb3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
eax=eax+M32(ebx+esi,36);
edi=M32(ebp-0x44u,0);
M32(ebp,12)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=eax;
L236ced2:;
eax=M32(ebp,8);
esi=esi+0x2cu;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x2cu,0)=esi;
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x3cu,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236cd50;}
L236cf02:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L236cf1c;}
L236cf0a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x40u,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x236cf19)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L236cf1c:;
M32(ebp-0x4u,0)=0xbu;
goto L236c9d3;
L236cf28:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236d077;}
L236cf31:;
eax=M32(edi,24);
ebx=0;
ecx=M32(esi,4);
M32(ebp-0x2cu,0)=eax;
ecx=ecx-edi;
eax=M32(edi,36);
M32(ebp-0x34u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,12);
M32(ebp-0x38u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x40u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236cf7d;}
L236cf66:;
edi=edi+0x1cu;

L236cf70:;
ebx=ebx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L236cf70;}
L236cf7a:;
M32(ebp-0x40u,0)=ebx;
L236cf7d:;
eax=M32(ebp,12);
edi=M32(ebp-0x34u,0);
ebx=M32(eax,0);
ecx=ebx;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=ebx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x236cfa2)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c846;}
L236cfab:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236cfba:;
M32(ebp,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236c668;}
L236cfc9:;
ecx=M32(esi,4);
eax=0x2e8ba2e9u;
edi=M32(esi,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
L236cfe3:;
ebx=M32(ebx,40);
eax=M32(ebp-0x30u,0);
ebx=ebx*edx;
ebx=ebx*M32(eax,8);
ebx=ebx+M32(eax,0);
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236d062;}
L236cffd:;
eax=0;
M32(ebp,16)=eax;
L236d002:;
ecx=M32(edi+eax,40);
ecx=ecx*M32(edi+eax,8);
esi=M32(edi+eax,28);
esi=esi*M32(edi+eax,24);
ecx=ecx*edx;
ecx=ecx+M32(edi+eax,0);
eax=esi;
eax=eax*M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x236d028)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
esi=esi*M32(ebp-0x38u,0);
{u32 t=(ebp+16),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,16);
ebx=(ebx+esi*4);
esi=M32(ebp-0x40u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=edx;
M32(ebp-0x40u,0)=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp,12);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236d002;}
L236d062:;
ebx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236cfe3;}
L236d072:;
goto L236c668;
L236d077:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236c668;}
L236d080:;
eax=M32(edi,28);
ebx=0;
ecx=M32(esi,4);
M32(ebp-0x20u,0)=eax;
ecx=ecx-edi;
eax=M32(edi,36);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x3cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L236d0bf;}
L236d0b2:;
edi=edi+0x18u;
L236d0b5:;
ebx=ebx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L236d0b5;}
L236d0bf:;
eax=M32(ebp,12);
edi=M32(ebp-0x20u,0);
eax=M32(eax,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x30u,0);
ecx=ebx;
CP(0x236d0e5)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236c846;}
L236d0ee:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236c846;}
L236d0fd:;
ecx=0;
M32(ebp,12)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L236c668;}
L236d10b:;

L236d110:;
eax=M32(ebx,40);
eax=eax*ecx;
eax=eax*M32(ebx,8);
eax=eax+M32(ebx,0);
M32(ebp-0x38u,0)=eax;
ebx=0;
M32(ebp,16)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L236d1e5;}
L236d12c:;
ecx=M32(esi,4);
eax=0x2e8ba2e9u;
edi=M32(esi,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x20u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;

L236d150:;
M32(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236d1d0;}
L236d15b:;
ebx=0;

L236d160:;
esi=M32(edi+ebx,40);
esi=esi*M32(edi+ebx,8);
edx=M32(edi+ebx,24);
ecx=edx;
ecx=ecx*M32(edi+ebx,8);
esi=esi*M32(ebp,12);
ecx=ecx*M32(ebp,16);
esi=esi+M32(edi+ebx,0);
ecx=ecx+esi;
edx=edx*M32(ebp-0x40u,0);
esi=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x236d190)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+ebx,24);
ebx=(ebx+44);
eax=eax*M32(ebp-0x3cu,0);
esp=esp+0xcu;
esi=(esi+eax*4);
eax=M32(ebp,8);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
M32(ebp-0x34u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L236d160;}
L236d1ca:;
ebx=M32(ebp,16);
ecx=M32(ebp-0x20u,0);
L236d1d0:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236d150;}
L236d1dc:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edi=M32(ebp-0x20u,0);
L236d1e5:;
ebx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L236d110;}
L236d1f5:;
goto L236c668;
}
u32 f_2323baf(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3=g_x3;V x5=g_x5;u32 fa=0,fb=0;u32 fr=0;
L2323baf:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x68u;
goto L247a480;
L247a480:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebx,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840c10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a7e1;}
L247a4c0:;
eax=M32(ecx-0x8u,0);
esi=M32(eax,4);
eax=M32(esi+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L247a521;}
L247a4ce:;
edi=M32(edx,32);
edi=edi*M32(edx,28);
eax=M32(edx,36);
TRAP(0x247a4d8);
L247a521:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a585;}
L247a526:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a530);
L247a585:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a5e1;}
L247a58a:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a594);
L247a5e1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a645;}
L247a5e6:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a5f0);
L247a645:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a6a5;}
L247a64a:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a654);
L247a6a5:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a705;}
L247a6aa:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a6b4);
L247a705:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a71c;}
L247a70a:;
TRAP(0x247a70a);
L247a71c:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a77f;}
L247a721:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a72b);
L247a77f:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aafe;}
L247a788:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a792);
L247a7e1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aafe;}
L247a7ea:;
eax=M32(ecx-0x8u,0);
esi=M32(eax,4);
eax=M32(esi+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L247a851;}
L247a7f8:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a802);
L247a851:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a8b5;}
L247a856:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a860);
L247a8b5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a911;}
L247a8ba:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a8c4);
L247a911:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a975;}
L247a916:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a920);
L247a975:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247a9d5;}
L247a97a:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a984);
L247a9d5:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aa35;}
L247a9da:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247a9e4);
L247aa35:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aa4c;}
L247aa3a:;
TRAP(0x247aa3a);
L247aa4c:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aaac;}
L247aa51:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247aa5b);
L247aaac:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aafe;}
L247aab1:;
edi=M32(edx,28);
edi=edi*M32(edx,24);
eax=M32(edx,36);
TRAP(0x247aabb);
L247aafe:;
eax=M32(ecx-0x8u,0);
ecx=ecx+0xfffffff8u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
ecx=ecx+eax;
g_x3=x3;g_x5=x5;CP(0x247ab12)g_esp=esp;eax=f_23df270(ecx,0);esp+=12;edx=RG(edx);
TRAP(0x247ab12);
}
u32 f_2323bba(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323bba:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x68u;
goto L245c1d0;
L245c1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,0);
{u32 a=M32(ecx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L245c1f6;}
L245c1ec:;
{u32 a=M32(ecx,56),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c308;}
L245c1f6:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L245c21c;}
L245c204:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c210)g_esp=esp;eax=f_245c6b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c21c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c239;}
L245c221:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c22d)g_esp=esp;eax=f_245dcc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c239:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c256;}
L245c23e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c24a)g_esp=esp;eax=f_245f2f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c256:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c273;}
L245c25b:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c267)g_esp=esp;eax=f_2460920(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c273:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c290;}
L245c278:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c284)g_esp=esp;eax=f_2461f80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c290:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c2ad;}
L245c295:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c2a1)g_esp=esp;eax=f_24635e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c2ad:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c2ca;}
L245c2b2:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=(ecx+44);
CP(0x245c2be)g_esp=esp;eax=f_2464c40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c2ca:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c2e9;}
L245c2cf:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=(ecx+44);
CP(0x245c2dd)g_esp=esp;eax=f_245dcc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c2e9:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L245c308;}
L245c2ee:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=(ecx+44);
CP(0x245c2fc)g_esp=esp;eax=f_2460920(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L245c308:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi-0x8u,0);
ecx=(edi-0x8u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,4);
ecx=ecx+eax;
CP(0x245c31f)g_esp=esp;eax=f_23df150(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323bc5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2323bc5:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x208u;
goto L2413660;
L2413660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f97bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
x0=(V){0,0,0,0};
eax=M32(edi,0);
M32(ebp-0x7cu,0)=eax;
ecx=(eax+44);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ecx,24);
M32(ebp,12)=eax;
eax=M32(ecx,28);
M32(ebp-0x70u,0)=eax;
eax=M32(ecx,36);
eax=eax*M32(ecx,12);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
M32(ebp,8)=eax;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
ebx=M32(ebp,16);
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
CP(0x24136f7)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2413ca4;}
L2413704:;
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413ca4;}
L2413713:;
eax=M32(ebp-0x54u,0);
edx=0;
eax=eax*M32(ebp-0x60u,0);
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x64u,0);
{u32 d=M32(ebp-0x60u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x241373e);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24137c1;}
L241377b:;
ecx=M32(edi,0);
edx=(ebp-0x40u);
ecx=ecx+0x58u;
esp-=4;M32(esp,0)=ebx;
CP(0x2413789)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2413a6a;}
L2413796:;
eax=M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413a6a;}
L24137a5:;
eax=M32(ebp-0x28u,0);
edx=0;
eax=eax*M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 d=M32(ebp-0x34u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x24137b4);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x38u,0)=eax;
L24137c1:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2320810u;
eax=0x231ff40u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x24137d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=(ebp-0x14u);
esp=esp+0x4u;
M32(edi,32)=0x2fu;
SG(ebx);CP(0x24137ed)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
M32(eax,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,12);
M32(eax,52)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,56)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x70u,0);
M32(eax,572)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,576)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x8cu,0);
eax=M32(ebp-0x10u,0);
M32(eax,104)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,108)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x88u,0);
eax=M32(ebp-0x10u,0);
M32(eax,1092)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,1096)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x84u,0);
eax=M32(ebp-0x10u,0);
M32(eax,156)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,160)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x80u,0);
eax=M32(ebp-0x10u,0);
M32(eax,1612)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,1616)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x7cu,0);
eax=M32(ebp-0x10u,0);
M32(eax,208)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,212)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x78u,0);
eax=M32(ebp-0x10u,0);
M32(eax,780)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,784)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x74u,0);
eax=M32(ebp-0x10u,0);
M32(eax,728)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,732)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x70u,0);
eax=M32(ebp-0x10u,0);
M32(eax,832)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,836)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
x0=v_d(M32(eax+esi-0x6cu,0));
eax=M32(ebp-0x10u,0);
M32(eax,936)=0x3u;
eax=M32(ebp-0x10u,0);
M32(eax,940)=x0[0];
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x68u,0);
eax=M32(ebp-0x10u,0);
M32(eax,260)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,264)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x54u,0);
M32(eax,312)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,316)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x60u,0);
eax=M32(ebp-0x10u,0);
M32(eax,416)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,420)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+esi-0x5cu,0);
eax=M32(ebp-0x10u,0);
M32(eax,468)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,472)=ecx;
eax=M32(esi-0xecu,0);
eax=M32(eax,4);
eax=eax+0xffffffa8u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
CP(0x2413a0b)g_esp=esp;eax=f_2323fe0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x2413a16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2413a30)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413a3d;}
L2413a3b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2413a3d:;
edx=M32(ebp-0xd0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413a87;}
L2413a47:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2413a87;}
L2413a53:;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413a74;}
L2413a5d:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2413a68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2413a87;
L2413a6a:;
esi=0xffffff9cu;
goto L2413c39;
L2413a74:;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413a87;}
L2413a7e:;
esp-=4;M32(esp,0)=eax;
CP(0x2413a84)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2413a87:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413af3;}
L2413af1:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2413af3:;
edx=M32(ebp-0xa4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413b33;}
L2413afd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2413b33;}
L2413b09:;
ecx=M32(ebp-0x98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413b20;}
L2413b13:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2413b1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2413b33;
L2413b20:;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413b33;}
L2413b2a:;
esp-=4;M32(esp,0)=eax;
CP(0x2413b30)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2413b33:;
eax=M32(ebp-0x40u,0);
ecx=(ebp-0x74u);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(edi,0);
esi=M32(eax,8);
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2413ba7)g_esp=esp;eax=f_2326a50(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x7u;
{u32 t=esi;CP(0x2413bb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x74u,0)=0x398e264u;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2413bc3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x2413bd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0x2413be0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,16);CP(0x2413be8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2413bf0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xd4u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
esi=0;
SG(ebp);CP(0x2413c0b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=0x398e224u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413c39;}
L2413c19:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x9u;
SG(ebp);CP(0x2413c2c)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x2413c36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2413c39:;
M8(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413c71;}
L2413c44:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2413c71;}
L2413c50:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413c61;}
L2413c57:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2413c5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2413c71;
L2413c61:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413c71;}
L2413c68:;
esp-=4;M32(esp,0)=eax;
CP(0x2413c6e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2413c71:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
goto L2413ca9;
L2413ca4:;
esi=0xffffff9cu;
L2413ca9:;
M32(ebp-0x4u,0)=0xcu;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413ce4;}
L2413cb7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2413ce4;}
L2413cc3:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413cd4;}
L2413cca:;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x2413cd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2413ce4;
L2413cd4:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413ce4;}
L2413cdb:;
esp-=4;M32(esp,0)=eax;
CP(0x2413ce1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2413ce4:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323bd3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2323bd3:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x208u;
goto L24125b0;
L24125b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284047du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=M32(edx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi-0xecu);
M32(ebp-0x14u,0)=ecx;
if((fa==fb)){goto L2412610;}
L24125e6:;
eax=M32(ecx,0);
ecx=(edi-0xecu);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edx;
CP(0x24125ff)g_esp=esp;eax=f_237d030(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2412610:;
eax=M32(edx,36);
x0=(V){0,0,0,0};
ecx=M32(ecx,0);
M32(ebp-0x40u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x34u,0)=eax;
eax=M32(edx,12);
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=eax;
eax=M32(ecx,4);
esi=M32(eax+edi-0x94u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*M32(eax+edi-0x8cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=esi;
esi=M32(eax+edi-0x90u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*M32(eax+edi-0x88u,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,4);
ecx=(edi-0xecu);
ecx=ecx+eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x24126ae)g_esp=esp;eax=f_237d850(ecx,0);esp+=24;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24135d6;}
L24126b8:;
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24135d6;}
L24126c7:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=ecx;
edi=M32(ebp-0x50u,0);
eax=M32(eax,0);
M32(ebp-0x30u,0)=edi;
eax=M32(eax,4);
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=eax;
eax=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx-0x84u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24126ea);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x38u,0);
edi=0x1u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx-0x80u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24126ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa==fb)){goto L2412729;}
L241270c:;
edi=M32(ecx-0x98u,0);
{u32 b=0x80000003u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L241271f;}
L241271a:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffcu;
{u32 a=edi;u32 r=a+1;edi=r;}
L241271f:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&0xfffffffdu;
edi=edi+0x4u;
L2412729:;
eax=M32(ebp-0x34u,0);
edx=0;
{u32 d=M32(ebp,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x241272e);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=eax*edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx-0x98u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2412740);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x2412751)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24135d6;}
L241275d:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24135d6;}
L241276c:;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24127e2;}
L2412772:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(eax,4);
eax=M32(ecx+edx-0x94u,0);
{u32 a=eax,b=M32(ecx+edx-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24127e2;}
L241278d:;
eax=M32(ecx+edx-0x8cu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24127e2;}
L2412799:;
edx=M32(ecx+edx-0x88u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24127e2;}
L24127a4:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if((fa!=fb)){goto L24127e2;}
L24127b4:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if((fa!=fb)){goto L24127e2;}
L24127c1:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24127e2;}
L24127c6:;
{u32 a=M32(ebp-0x2cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24127e2;}
L24127cb:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x24127db)g_esp=esp;eax=f_2413d00(ecx,0);esp+=16;
esi=eax;
goto L24135db;
L24127e2:;
eax=M32(ebp,8);
edx=eax;
edx=edx*M32(ebp-0x40u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412cf9;}
L24127f4:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412ac5;}
L24127fc:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(eax,4);
eax=M32(ecx+edi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L2412817:;
{u32 a=M32(ecx+edi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L2412824:;
{u32 a=M32(ecx+edi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L2412831:;
{u32 a=M32(ecx+edi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412883;}
L241283a:;
{u32 a=M32(ecx+edi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412883;}
L2412843:;
{u32 a=M32(ecx+edi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412883;}
L2412849:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x2412862)g_esp=esp;eax=f_24037b0(ecx,edx);esp+=4;edx=RG(edx);
L2412862:;
ecx=M32(edi-0xe8u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24135d2;}
L2412873:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);CP(0x241287c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
goto L24135db;
L2412883:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L241288d:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L2412897:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L24128a1:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24128c3;}
L24128a8:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x24128c1)g_esp=esp;eax=f_24038a0(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L24128c3:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2412998;}
L24128cd:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412998;}
L24128d6:;
{u32 a=M32(ecx+edi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412998;}
L24128e3:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412998;}
L24128f1:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412998;}
L24128ff:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412998;}
L241290d:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412998;}
L2412918:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2412998;}
L241291d:;
{u32 a=M32(ecx+edi-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2412998;}
L2412927:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2412943;}
L241292f:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2412939;}
L2412934:;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2412943;}
L2412939:;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2412943;}
L241293e:;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241295f;}
L2412943:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L241297a;}
L241294b:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2412955;}
L2412950:;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L241297a;}
L2412955:;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L241297a;}
L241295a:;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L241297a;}
L241295f:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x2412975)g_esp=esp;eax=f_24049c0(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L241297a:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x2412993)g_esp=esp;eax=f_2407820(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412998:;
edi=M32(ecx+edi-0x8cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412a02;}
L24129a4:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24129db;}
L24129b0:;
{u32 a=M32(ecx+esi-0x84u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24129e8;}
L24129b9:;
{u32 a=M32(ecx+esi-0x80u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if((fa!=fb)){goto L24129f8;}
L24129c2:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412a2d;}
L24129c7:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x98u,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L2412a2d;}
L24129d7:;
{u32 a=edi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412a02;}
L24129db:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412a07;}
L24129e8:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L2412a17;}
L24129f8:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L2412a12;
L2412a02:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412a17;}
L2412a07:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
L2412a12:;
esi=M32(ebp,16);
if(((i32)fa<(i32)fb)){goto L2412a29;}
L2412a17:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412a2d;}
L2412a1c:;
edx=M32(ebp-0x10u,0);
{u32 a=M32(ecx+edx-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412a2d;}
L2412a29:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L2412a2f;
L2412a2d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L2412a2f:;
{u8 a=M8(esi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2412a77;}
L2412a35:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2412a77;}
L2412a39:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx+edx-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx+edx-0x90u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(edx+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(edx-0xe4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2412a72)g_esp=esp;eax=f_2400f90(ecx,edx);esp+=4;edx=RG(edx);
goto L241306c;
L2412a77:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
eax=(edx-0x58u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx+edx-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 t=M32(ecx+edx-0x80u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
{u32 t=M32(ecx+edx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx+edx-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(edx-0x30u);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x2412abb)g_esp=esp;eax=f_23fe9d0(ecx,edx);esp+=4;
esp=esp+0x2cu;
esi=0;
goto L24135db;
L2412ac5:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24135d2;}
L2412ace:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(eax,4);
eax=M32(ecx+edi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412ae9:;
{u32 a=M32(ecx+edi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412af6:;
{u32 a=M32(ecx+edi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412aff:;
{u32 a=M32(ecx+edi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b35;}
L2412b08:;
{u32 a=M32(ecx+edi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b35;}
L2412b11:;
{u32 a=M32(ecx+edi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b35;}
L2412b17:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x2412b30)g_esp=esp;eax=f_2403f20(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412b35:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412b3f:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412b49:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412b53:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412b78;}
L2412b5a:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x2412b73)g_esp=esp;eax=f_2404010(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412b78:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2412bcc;}
L2412b7e:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412bcc;}
L2412b83:;
{u32 a=M32(ecx+edi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412bcc;}
L2412b8c:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412bcc;}
L2412b96:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412bcc;}
L2412ba0:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412bcc;}
L2412baa:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412bcc;}
L2412bb1:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x2412bc7)g_esp=esp;eax=f_240a640(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412bcc:;
edi=M32(ecx+edi-0x8cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412c36;}
L2412bd8:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412c0f;}
L2412be4:;
{u32 a=M32(ecx+esi-0x84u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412c1c;}
L2412bed:;
{u32 a=M32(ecx+esi-0x80u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if((fa!=fb)){goto L2412c2c;}
L2412bf6:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412c61;}
L2412bfb:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x98u,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L2412c61;}
L2412c0b:;
{u32 a=edi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412c36;}
L2412c0f:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412c3b;}
L2412c1c:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L2412c4b;}
L2412c2c:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L2412c46;
L2412c36:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412c4b;}
L2412c3b:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
L2412c46:;
esi=M32(ebp,16);
if(((i32)fa<(i32)fb)){goto L2412c5d;}
L2412c4b:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412c61;}
L2412c50:;
edx=M32(ebp-0x10u,0);
{u32 a=M32(ecx+edx-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412c61;}
L2412c5d:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L2412c63;
L2412c61:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L2412c63:;
{u8 a=M8(esi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2412cab;}
L2412c69:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2412cab;}
L2412c6d:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx+edx-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx+edx-0x90u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(edx+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(edx-0xe4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2412ca6)g_esp=esp;eax=f_2403540(ecx,edx);esp+=4;edx=RG(edx);
goto L241306c;
L2412cab:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
eax=(edx-0x58u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx+edx-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 t=M32(ecx+edx-0x80u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
{u32 t=M32(ecx+edx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx+edx-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(edx-0x30u);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x2412cef)g_esp=esp;eax=f_23ff700(ecx,edx);esp+=4;
esp=esp+0x2cu;
esi=0;
goto L24135db;
L2412cf9:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24135d2;}
L2412d02:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412f8c;}
L2412d0b:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(eax,4);
eax=M32(ecx+edi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412dc9;}
L2412d26:;
{u32 a=M32(ecx+edi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412d33:;
{u32 a=M32(ecx+edi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412d40:;
{u32 a=M32(ecx+edi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412d76;}
L2412d49:;
{u32 a=M32(ecx+edi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412d76;}
L2412d52:;
{u32 a=M32(ecx+edi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412d76;}
L2412d58:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x2412d71)g_esp=esp;eax=f_2403b50(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412d76:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412d84:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412d92:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412da0:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412dab:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x2412dc4)g_esp=esp;eax=f_2403c40(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412dc9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412dd2:;
{u32 a=M32(ecx+edi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412ddf:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412de9:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e1f;}
L2412df3:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e1f;}
L2412dfd:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e1f;}
L2412e04:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2412e1a)g_esp=esp;eax=f_240e060(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412e1f:;
{u32 a=M32(ecx+edi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412e29:;
{u32 a=M32(ecx+edi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412e33:;
{u32 a=M32(ecx+edi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412e3d:;
{u32 a=M32(ecx+edi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412e5f;}
L2412e44:;
edx=M32(ebp,12);
eax=(edi+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2412e5a)g_esp=esp;eax=f_240f9b0(ecx,edx);esp+=4;edx=RG(edx);
goto L2412862;
L2412e5f:;
edi=M32(ecx+edi-0x8cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412ec9;}
L2412e6b:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412ea2;}
L2412e77:;
{u32 a=M32(ecx+esi-0x84u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412eaf;}
L2412e80:;
{u32 a=M32(ecx+esi-0x80u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if((fa!=fb)){goto L2412ebf;}
L2412e89:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412ef4;}
L2412e8e:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x98u,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L2412ef4;}
L2412e9e:;
{u32 a=edi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412ec9;}
L2412ea2:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2412ece;}
L2412eaf:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L2412ede;}
L2412ebf:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L2412ed9;
L2412ec9:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412ede;}
L2412ece:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(ecx+esi-0x88u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
L2412ed9:;
esi=M32(ebp,16);
if(((i32)fa<(i32)fb)){goto L2412ef0;}
L2412ede:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412ef4;}
L2412ee3:;
edx=M32(ebp-0x10u,0);
{u32 a=M32(ecx+edx-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2412ef4;}
L2412ef0:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L2412ef6;
L2412ef4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L2412ef6:;
{u8 a=M8(esi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2412f3e;}
L2412efc:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2412f3e;}
L2412f00:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx+edx-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx+edx-0x90u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(edx+4);
eax=eax+ecx;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(edx-0xe4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2412f39)g_esp=esp;eax=f_2401ba0(ecx,edx);esp+=4;edx=RG(edx);
goto L241306c;
L2412f3e:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
eax=(edx-0x58u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx+edx-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 t=M32(ecx+edx-0x80u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
{u32 t=M32(ecx+edx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx+edx-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+edx-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(edx-0x30u);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x2412f82)g_esp=esp;eax=f_23ff090(ecx,edx);esp+=4;
esp=esp+0x2cu;
esi=0;
goto L24135db;
L2412f8c:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24135d2;}
L2412f95:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
edi=M32(eax,4);
eax=M32(edi+ecx-0x94u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241302a;}
L2412fac:;
{u32 a=M32(edi+ecx-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241302a;}
L2412fb5:;
{u32 a=M32(edi+ecx-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241302a;}
L2412fbf:;
{u32 a=M32(edi+ecx-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241302a;}
L2412fc9:;
{u32 a=M32(edi+ecx-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241302a;}
L2412fd3:;
{u32 a=M32(edi+ecx-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L241302a;}
L2412fda:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L241301b;}
L2412fe0:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L241301b;}
L2412fe5:;
{u32 a=M32(edi+ecx-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L241301b;}
L2412fef:;
{u32 a=M32(ebp-0x28u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L241301b;}
L2412ff5:;
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L241301b;}
L2412ffb:;
eax=(ecx+4);
eax=eax+edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ecx-0xb8u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
SG(ebx);CP(0x2413016)g_esp=esp;eax=f_23fcae0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L241306f;
L241301b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3u;
goto L2413052;
L241302a:;
{u8 a=M8(esi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L241308e;}
L2413030:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi+ecx-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+ecx-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+ecx-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+ecx-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+ecx-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L2413052:;
eax=(ecx+4);
eax=eax+edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0xe4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0x241306c)g_esp=esp;eax=f_23fc5d0(ecx,edx);esp+=4;edx=RG(edx);
L241306c:;
esp=esp+0x24u;
L241306f:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax-0xe8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24135d2;}
L2413080:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,28);CP(0x2413087)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
goto L24135db;
L241308e:;
edi=M32(edi+ecx-0x90u,0);
edi=edi*eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=edi;
CP(0x24130a8)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
edx=0;
edi=M32(ebp-0x10u,0);
esi=0;
M32(ebp,8)=edx;
eax=M32(eax,0);
M32(ebp,16)=eax;
ecx=M32(eax,4);
eax=M32(ecx+edi-0x94u,0);
eax=eax*M32(ecx+edi-0x8cu,0);
edi=M32(ecx+edi-0x88u,0);
edi=edi*M32(ebp-0x18u,0);
edi=edi-eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 a=M32(ecx+eax-0x90u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L241315e;}
L24130eb:;
eax=M32(ebp,16);

L24130f0:;
edi=M32(ebp-0x10u,0);
ecx=0;
M32(ebp,16)=eax;
eax=M32(eax,4);
{u32 a=M32(eax+edi-0x94u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,16);
if(((i32)fa<=(i32)fb)){goto L241313c;}
L2413107:;

L2413110:;
eax=M32(ebp-0x90u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax+esi*4,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x14u,0);
edi=M32(eax,0);
M32(ebp,16)=edi;
eax=M32(edi,4);
edi=M32(ebp-0x10u,0);
edx=edx+M32(eax+edi-0x8cu,0);
{u32 a=ecx,b=M32(eax+edi-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,16);
if(((i32)fa<(i32)fb)){goto L2413110;}
L241313c:;
eax=M32(edi,4);
ecx=M32(ebp,8);
edx=edx+M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x10u,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=M32(eax+edi-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L24130f0;}
L241315b:;
edi=M32(ebp-0x20u,0);
L241315e:;
eax=M32(ebp,16);
ecx=0;
esi=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,4);
{u32 a=M32(eax+esi-0x98u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24135c7;}
L2413179:;
eax=edi;
edx=0;
eax=eax*M32(ebp-0x40u,0);
x5=(V){0,0,0,0};
M32(ebp-0x18u,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x84u,0)=eax;
L2413190:;
eax=M32(ebp,12);
eax=M32(eax,8);
eax=eax*ecx;
ecx=M32(ebp,12);
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
M32(ebp-0x34u,0)=eax;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24135a1;}
L24131b3:;
edx=M32(ebp-0x28u,0);
edi=(edx*4);
M32(ebp-0x80u,0)=edi;
edi=M32(ebp-0x20u,0);


L24131d0:;
M32(ebp-0x30u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L241358b;}
L24131df:;

L24131e0:;
eax=M32(ebp-0x14u,0);
x4=x5;
M32(ebp,16)=x5[0];
eax=M32(eax,0);
edx=M32(eax,4);
{u32 a=M32(edx+esi-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2413208;}
L24131f7:;
eax=M32(edx+esi,4);
ecx=M32(ebp-0x3cu,0);
x4=v_d(M32(eax+ecx*4,0));
M32(ebp,16)=x4[0];
L2413208:;
ecx=M32(ebp-0x18u,0);
ecx=ecx+M32(edx+esi-0x28u,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if(((i32)fa<=(i32)fb)){goto L2413432;}
L241321c:;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x90u,0);
eax=eax-ecx;
ecx=M32(ebp-0x64u,0);
ecx=ecx*M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx+esi-0x84u,0);
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x70u,0)=ecx;
ecx=M32(edx+esi-0x80u,0);
ecx=ecx*M32(ebp-0x64u,0);
ecx=ecx*M32(ebp-0x38u,0);
ecx=ecx*M32(ebp-0x54u,0);
ecx=ecx+M32(ebp-0x6cu,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x40u,0);
ecx=M32(ebp,8);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1cu,0);

L2413270:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2413408;}
L241327a:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L241334c;}
L2413283:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2413291;}
L241328c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2413291:;
ecx=edi;
x6=(V){0,0,0,0};
ecx=ecx-eax;
x5=(V){0,0,0,0};
M32(ebp,16)=ecx;
ecx=M32(ebp-0x90u,0);
edi=M32(ebp,16);
ecx=ecx+0x8u;

L24132b0:;
eax=M32(ecx,4);
x3=v_d(M32(edx+eax*4,0));
eax=M32(ecx,0);
x0=v_d(M32(edx+eax*4,0));
eax=M32(ecx-0x4u,0);
x1=v_d(M32(edx+eax*4,0));
eax=M32(ecx-0x8u,0);
x1=S_unpcklps(x1,x3);
x2=v_d(M32(edx+eax*4,0));
eax=M32(ebp,8);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x0=MV(eax+esi*4,0);
eax=M32(ecx,20);
x2=S_mulps(x2,x0);
x3=v_d(M32(edx+eax*4,0));
eax=M32(ecx,16);
x6=S_addps(x6,x2);
x0=v_d(M32(edx+eax*4,0));
eax=M32(ecx,12);
x1=v_d(M32(edx+eax*4,0));
eax=M32(ecx,8);
ecx=ecx+0x20u;
x1=S_unpcklps(x1,x3);
x2=v_d(M32(edx+eax*4,0));
eax=M32(ebp,8);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x0=MV(eax+esi*4,16);
esi=esi+0x8u;
x2=S_mulps(x2,x0);
x5=S_addps(x5,x2);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24132b0;}
L2413326:;
edi=M32(ebp-0x20u,0);
x5=S_addps(x5,x6);
x1=x5;
x1=S_movhlps(x1,x5);
x1=S_addps(x1,x5);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x4=S_addss(x4,x1);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2413402;}
L241334c:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24133dc;}
L2413359:;
eax=M32(ebp-0x90u,0);
edi=edi-esi;
ecx=M32(ebp,8);
edi=edi-0x4u;
ecx=ecx+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(eax+esi*4);
eax=eax+0xcu;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+esi*4);
M32(ebp,16)=eax;
esi=(esi+edi*4);
M32(ebp-0x78u,0)=esi;
esi=eax;
L2413382:;
eax=M32(esi-0xcu,0);
x0=v_d(M32(edx+eax*4,0));
eax=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
eax=M32(eax+ecx,0);
x0=S_addss(x0,x4);
x4=v_d(M32(ecx,8));
x1=v_d(M32(edx+eax*4,0));
x1=S_mulss(x1,v_d(M32(ecx,0)));
eax=M32(esi-0x4u,0);
x1=S_addss(x1,x0);
x0=v_d(M32(edx+eax*4,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
ecx=ecx+0x10u;
eax=M32(esi,0);
esi=esi+0x10u;
x0=S_addss(x0,x1);
x4=S_mulss(x4,v_d(M32(edx+eax*4,0)));
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2413382;}
L24133d2:;
esi=M32(ebp-0x78u,0);
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2413402;}
L24133dc:;
eax=M32(ebp,8);
edi=edi-esi;
ecx=(eax+esi*4);
L24133e4:;
eax=M32(ebp-0x1cu,0);
x0=v_d(M32(ecx,0));
eax=M32(eax+ecx,0);
ecx=ecx+0x4u;
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24133e4;}
L24133ff:;
edi=M32(ebp-0x20u,0);
L2413402:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
L2413408:;
eax=eax+M32(ebp-0x7cu,0);
esi=(edi*4);
ecx=ecx+esi;
M32(ebp-0x1cu,0)=eax;
M32(ebp,8)=ecx;
edx=edx+M32(ebp-0x70u,0);
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2413270;}
L2413427:;
esi=M32(ebp-0x10u,0);
x5=(V){0,0,0,0};
M32(ebp,16)=x4[0];
L2413432:;
ecx=M32(esi-0xecu,0);
ecx=M32(ecx,4);
eax=M32(ecx+esi-0x5cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2413564;}
L2413449:;
switch(eax){case 0:goto L2413450;case 1:goto L2413478;case 2:goto L241348e;case 3:goto L24134a4;case 4:goto L24134d4;case 5:goto L2413514;default:BADJMP(0x2413449,eax);}
L2413450:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
M64(esp,0)=v_lo64(x0);
CP(0x241346d)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp,16)=(float)ST(0);fp_pop();
esp=esp+0x10u;
goto L2413564;
L2413478:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=M32(ecx+esi-0x58u,0);
if((da>db)){goto L2413564;}
L2413485:;
x4=S_mulss(x4,v_d(M32(eax,0)));
goto L241355f;
L241348e:;
eax=M32(ecx+esi-0x58u,0);
x2=v_d(M32(eax,0));
x2=S_maxss(x2,x4);
x2=S_minss(x2,v_d(M32(eax,4)));
goto L2413569;
L24134a4:;
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
g_x0=x0;CP(0x24134b7)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L2413569;
L24134d4:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
g_x0=x0;CP(0x24134e0)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x24134ed)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x74u,0)=v_lo64(x0);
fp_push(MD(ebp-0x74u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x24134fa)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp,16));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x74u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x74u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L2413569;
L2413514:;
eax=M32(ecx+esi-0x58u,0);
x0=v_d(M32(0x3990f4cu,0));
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(eax,0));
x0=S_divss(x0,x2);
x3=v_d(M32(eax,4));
x1=S_divss(x1,x2);
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=S_addss(x1,x0);
if((!(da>db))){goto L241354b;}
L2413546:;
x2=x5;
goto L2413569;
L241354b:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L2413564;}
L2413550:;
x0=x4;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
x4=S_mulss(x4,x0);
L241355f:;
M32(ebp,16)=x4[0];
L2413564:;
x2=v_d(M32(ebp,16));
L2413569:;
eax=M32(ebp-0x30u,0);
x5=(V){0,0,0,0};
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x28u,0);
M32(ecx+eax*4,0)=x2[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24131e0;}
L2413586:;
eax=ecx;
ecx=M32(ebp-0x38u,0);
L241358b:;
eax=eax+M32(ebp-0x80u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24131d0;}
L241359e:;
edx=M32(ebp-0x18u,0);
L24135a1:;
eax=M32(esi-0xecu,0);
ecx=M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x84u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,4);
M32(ebp-0x18u,0)=edx;
{u32 a=ecx,b=M32(eax+esi-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2413190;}
L24135c7:;
ecx=(ebp-0x90u);
SG(ebx);SG(edi);CP(0x24135d2)g_esp=esp;eax=f_6f6390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L24135d2:;
esi=0;
goto L24135db;
L24135d6:;
esi=0xffffff9cu;
L24135db:;
M32(ebp-0x4u,0)=0x6u;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413628;}
L24135e9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2413628;}
L24135f5:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413618;}
L24135fc:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2413604)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2413618:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2413628;}
L241361f:;
esp-=4;M32(esp,0)=eax;
CP(0x2413625)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2413628:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323be1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323be1:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0xbcu;
goto L2329650;
L2329650:;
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
esp-=4;M32(esp,0)=0x270d980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(edi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,36);
edx=M32(edi,24);
esi=M32(edi,28);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,44);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
eax=M32(eax+ecx,128);
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L2329786;}
L23296c1:;
eax=M32(edi,0);
edi=M32(ebp-0x24u,0);
edi=edi*edx;
M32(ebp-0x20u,0)=eax;
esi=edi;
M32(ebp-0x24u,0)=edi;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2329724;}
L23296d8:;
edi=M32(ebp-0x2cu,0);
edx=eax;
ecx=M32(ebp-0x28u,0);
edi=edi-eax;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x18u,0);

eax=M32(ecx-0x8u,0);
TRAP(0x23296f3);
L2329724:;
edx=edi;
edx=edx&0xfffffff8u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L232a082;}
L2329731:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x2cu,0);
eax=eax-edi;
{u32 t=(ebp-0x28u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=(esi+edx*4);
M32(ebp-0x2cu,0)=eax;

TRAP(0x2329750);
L2329786:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329961;}
L2329792:;
eax=M32(edi,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329886;}
L232979e:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax+ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232982a;}
L23297ac:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232a082;}
L23297b9:;
M32(ebp-0x28u,0)=eax;

ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x28u,0);
ecx=ecx+M32(edi,0);
TRAP(0x23297d2);
L232982a:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232a082;}
L2329837:;
M32(ebp-0x2cu,0)=eax;

ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
ecx=ecx+M32(edi,0);
TRAP(0x2329852);
L2329886:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a082;}
L232988f:;
eax=M32(ebp-0x20u,0);
esi=esi*edx;
{u32 a=M32(eax+ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L232990b;}
L232989c:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a082;}
L23298aa:;
M32(ebp-0x28u,0)=eax;
edx=ecx;

ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x28u,0);
TRAP(0x23298c2);
L232990b:;
edx=0;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a082;}
L2329916:;
M32(ebp-0x2cu,0)=edx;

ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
TRAP(0x2329932);
L2329961:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329b31;}
L232996a:;
eax=M32(edi,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329a56;}
L2329976:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax+ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23299fa;}
L2329980:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232a082;}
L232998d:;
M32(ebp-0x28u,0)=eax;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x28u,0);
ecx=ecx+M32(edi,0);
TRAP(0x23299a2);
L23299fa:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232a082;}
L2329a07:;
M32(ebp-0x2cu,0)=eax;

ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
ecx=ecx+M32(edi,0);
TRAP(0x2329a22);
L2329a56:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a082;}
L2329a5f:;
eax=M32(ebp-0x20u,0);
esi=esi*edx;
{u32 a=M32(eax+ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2329adb;}
L2329a6c:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a082;}
L2329a7a:;
M32(ebp-0x28u,0)=eax;
edx=ecx;

ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x28u,0);
TRAP(0x2329a92);
L2329adb:;
edx=0;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a082;}
L2329ae6:;
M32(ebp-0x2cu,0)=edx;

ecx=M32(edi,8);
ecx=ecx*edx;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
TRAP(0x2329b02);
L2329b31:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a082;}
L2329b3a:;
eax=M32(edi,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2329e29;}
L2329b46:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax+ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2329cea;}
L2329b54:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232a082;}
L2329b61:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x20u,0);
TRAP(0x2329b73);
L2329cea:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L232a082;}
L2329cf7:;

ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x28u,0);
TRAP(0x2329d12);
L2329e29:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L232a082;}
L2329e32:;
eax=M32(ebp-0x20u,0);
esi=esi*edx;
{u32 a=M32(eax+ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2329f2b;}
L2329e43:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a082;}
L2329e51:;
TRAP(0x2329e51);
L2329f2b:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L232a082;}
L2329f39:;

ecx=M32(edi,8);
ecx=ecx*edx;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
TRAP(0x2329f4f);
L232a082:;
eax=0;
TRAP(0x232a084);
}
u32 f_2323bef(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2323bef:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0xbcu;
goto L2347120;
L2347120:;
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
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
edi=M32(eax,0);
{u32 a=M32(edi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,36);
edx=M32(edi,28);
esi=M32(edi,24);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,44);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,4);
eax=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ecx+eax,128);
M32(ebp-0x24u,0)=ecx;
if((fa!=fb)){goto L234725b;}
L2347194:;
edx=M32(edi,0);
edi=M32(ebp-0x20u,0);
edi=edi*esi;
M32(ebp-0x28u,0)=edx;
esi=edi;
M32(ebp-0x20u,0)=edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23471fc;}
L23471ab:;
edi=M32(ebp-0x2cu,0);
ecx=edx;
edi=edi-edx;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x24u,0);
edi=edi-edx;

L23471c0:;
edx=M32(ebp-0x1cu,0);
eax=M32(eax-0x8u,0);
x2=MV(ecx,0);
x1=MV(edx+ecx,0);
eax=M32(eax,4);
edx=M32(ebp-0x14u,0);
{u32 a=M32(eax+edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23471e6;}
L23471da:;
x0=MV(edi+ecx,0);
x1=S_mulps(x1,x2);
x0=S_addps(x0,x1);
goto L23471ec;
L23471e6:;
x0=x1;
x0=S_mulps(x0,x2);
L23471ec:;
MV(ecx,0)=x0;
ecx=ecx+0x10u;
eax=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23471c0;}
L23471f9:;
edi=M32(ebp-0x20u,0);
L23471fc:;
edx=edi;
edx=edx&0xfffffffcu;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347895;}
L2347209:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
esi=esi-edi;
{u32 t=(ebp-0x24u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x20u,0);
ecx=(ecx+edx*4);
M32(ebp-0x2cu,0)=esi;
L2347220:;
eax=M32(eax-0x8u,0);
x0=v_d(M32(esi+ecx,0));
esi=M32(ebp-0x14u,0);
x0=S_mulss(x0,v_d(M32(ecx,0)));
eax=M32(eax,4);
{u32 a=M32(eax+esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347241;}
L2347239:;
eax=M32(ebp-0x24u,0);
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
L2347241:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x4u;
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
eax=esi;
esi=M32(ebp-0x2cu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347220;}
L2347256:;
goto L2347895;
L234725b:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347422;}
L2347267:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347347;}
L2347273:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23472ef;}
L234727d:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L234728a:;
M32(ebp-0x24u,0)=eax;

L2347290:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
edx=M32(ebp-0x14u,0);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x24u,0);
ecx=ecx+M32(edi,0);
x1=MV(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+edx,128);
eax=eax+M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
x2=MV(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23472db;}
L23472c5:;
eax=esi;
L23472c7:;
x0=MV(ecx,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23472c7;}
L23472db:;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347290;}
L23472ea:;
goto L2347895;
L23472ef:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L23472fc:;
M32(ebp-0x2cu,0)=eax;

L2347300:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
ecx=ecx+M32(edi,0);
x1=MV(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347333;}
L2347319:;
eax=esi;

L2347320:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_mulps(x0,x1);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347320;}
L2347333:;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347300;}
L2347342:;
goto L2347895;
L2347347:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347895;}
L2347350:;
ecx=M32(ebp-0x28u,0);
edx=edx*esi;
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23473c9;}
L234735d:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L234736b:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
L2347371:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x24u,0);
x1=MV(eax,0);
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,128);
eax=eax+M32(ebp-0x24u,0);
x2=MV(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23473b4;}
L234739d:;
eax=edx;

L23473a0:;
x0=MV(ecx,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23473a0;}
L23473b4:;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347371;}
L23473c4:;
goto L2347895;
L23473c9:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L23473d4:;
M32(ebp-0x2cu,0)=esi;

L23473e0:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
x1=MV(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347413;}
L23473f9:;
eax=edx;

L2347400:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_mulps(x0,x1);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347400;}
L2347413:;
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23473e0;}
L234741d:;
goto L2347895;
L2347422:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347895;}
L234742b:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23476ca;}
L2347437:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234759f;}
L2347445:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L2347452:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
edx=M32(ebp-0x24u,0);
ecx=ecx*eax;
eax=M32(edi,44);
x2=v_d(M32(eax+edx*4,0));
edx=M32(ebp-0x14u,0);
ecx=ecx+M32(edi,0);
x2=S_shufps(x2,x2,0);
x4=x2;
x1=x2;
eax=M32(edx-0x8u,0);
x4=S_shufps(x4,x4,0);
x1=S_shufps(x1,x1,0);
eax=M32(eax,4);
eax=M32(eax+edx,128);
edx=M32(ebp-0x24u,0);
x3=v_d(M32(eax+edx*4,0));
edx=0;
x3=S_shufps(x3,x3,0);
x5=x3;
x6=x3;
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23474c9;}
L23474ac:;
eax=(edx+3);

L23474b0:;
x0=MV(ecx,0);
eax=eax+0x4u;
edx=edx+0x4u;
x0=S_mulps(x0,x1);
x0=S_addps(x0,x6);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23474b0;}
L23474c9:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234758a;}
L23474d5:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234753c;}
L23474da:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23474e6;}
L23474e1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23474e6:;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);

L23474f0:;
x0=MV(ecx,0);
edx=edx+0x10u;
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,0)=x1;
x0=MV(ecx,16);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,16)=x1;
x0=MV(ecx,32);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,32)=x1;
x0=MV(ecx,48);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,48)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23474f0;}
L234753c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234758a;}
L2347540:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234756f;}
L2347549:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);
L2347557:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x3);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347557;}
L234756b:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234758a;}
L234756f:;
eax=esi;
eax=eax-edx;
L2347573:;
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,x3);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347573;}
L234758a:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347452;}
L234759a:;
goto L2347895;
L234759f:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L23475ac:;

L23475b0:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
edx=M32(ebp-0x28u,0);
ecx=ecx*eax;
eax=M32(edi,44);
x2=v_d(M32(eax+edx*4,0));
edx=0;
ecx=ecx+M32(edi,0);
x2=S_shufps(x2,x2,0);
x3=x2;
x1=x2;
x3=S_shufps(x3,x3,0);
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23475f9;}
L23475e0:;
eax=(edx+3);
L23475e3:;
x0=MV(ecx,0);
eax=eax+0x4u;
edx=edx+0x4u;
x0=S_mulps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23475e3;}
L23475f9:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23476b5;}
L2347605:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2347660;}
L234760a:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2347616;}
L2347611:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2347616:;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);

L2347620:;
x0=MV(ecx,0);
edx=edx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,0)=x1;
x0=MV(ecx,16);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,16)=x1;
x0=MV(ecx,32);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,32)=x1;
x0=MV(ecx,48);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,48)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347620;}
L2347660:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23476b5;}
L2347664:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347695;}
L234766d:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);

L2347680:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347680;}
L2347691:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23476b5;}
L2347695:;
eax=esi;
eax=eax-edx;

L23476a0:;
ecx=(ecx+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23476a0;}
L23476b5:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23475b0;}
L23476c5:;
goto L2347895;
L23476ca:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347895;}
L23476d3:;
ecx=M32(ebp-0x28u,0);
edx=edx*esi;
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){goto L234776f;}
L23476e7:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L23476f2:;
x1=MV(ebp-0x40u,0);
L23476f6:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
x2=v_d(M32(eax+esi*4,0));
eax=M32(ebp-0x14u,0);
x2=S_shufps(x2,x2,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
edx=eax;
eax=M32(ebp-0x14u,0);
{u32 a=M32(edx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((fa==fb)){goto L234773f;}
L2347729:;
edx=M32(ebp-0x2cu,0);
eax=M32(edx+eax,128);
edx=M32(ebp-0x1cu,0);
x1=v_d(M32(eax+esi*4,0));
x1=S_shufps(x1,x1,0);
L234773f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347764;}
L2347743:;
eax=(edx-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L2347750:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347750;}
L2347764:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23476f6;}
L234776a:;
goto L2347895;
L234776f:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L234777d:;
esi=M32(ebp-0x1cu,0);
L2347780:;
ecx=M32(edi,8);
ecx=ecx*edx;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
x2=v_d(M32(eax+edx*4,0));
edx=0;
x2=S_shufps(x2,x2,0);
x3=x2;
x1=x2;
x3=S_shufps(x3,x3,0);
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23477d1;}
L23477ac:;
eax=(esi-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(eax*4);

L23477c0:;
x0=MV(ecx,0);
x0=S_mulps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23477c0;}
L23477d1:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347885;}
L23477dd:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2347837;}
L23477e2:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23477ee;}
L23477e9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23477ee:;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);
L23477f7:;
x0=MV(ecx,0);
edx=edx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,0)=x1;
x0=MV(ecx,16);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,16)=x1;
x0=MV(ecx,32);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,32)=x1;
x0=MV(ecx,48);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,48)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23477f7;}
L2347837:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347885;}
L234783b:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347867;}
L2347844:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);
L2347852:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347852;}
L2347863:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347885;}
L2347867:;
eax=esi;
eax=eax-edx;

L2347870:;
ecx=(ecx+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347870;}
L2347885:;
edx=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347780;}
L2347895:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2323bfd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2323bfd:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0xbcu;
goto L23f7140;
L23f7140:;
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
esp-=4;M32(esp,0)=0x28401f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
ecx=M32(esi,12);
eax=M32(esi,20);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7848;}
L23f7188:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f73bc;}
L23f7191:;
eax=M32(esi,24);
ecx=M32(ebx,12);
esi=(eax+eax);
eax=M32(ebx,16);
M32(ebp-0x24u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x23f71ad)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f71b9:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f71c8:;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f72b0;}
L23f71d9:;
eax=M32(ecx+edi,84);
x2=v_d(M32(eax,0));
eax=M32(ecx+edi,80);
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f7229;}
L23f71ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f71f1:;
edi=0;
L23f71f3:;
eax=M32(ebx,8);
edi=(edi+16);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(ecx+edi-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f71f3;}
L23f7212:;
eax=0;
L23f7214:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23f7229:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7265;}
L23f722e:;
eax=M32(ecx+edi,128);
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7241:;
edi=0;
L23f7243:;
eax=M32(ebx,8);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx+edi,0)=x0;
edi=edi+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7243;}
L23f7263:;
goto L23f7212;
L23f7265:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7269:;
M32(ebp-0x20u,0)=0x0u;
L23f7270:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(edi-0x8u,0);
x0=MV(ecx,0);
eax=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax+edi,128);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulps(x0,x2);
x1=MV(eax,0);
x0=S_addps(x0,x1);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7270;}
L23f72ab:;
goto L23f7212;
L23f72b0:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f7300;}
L23f72b8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f72c0:;
M32(ebp-0x28u,0)=eax;
L23f72c3:;
ecx=M32(ebx,8);
edx=M32(edx,0);
edx=edx+eax;
ecx=M32(ecx,0);
ecx=ecx+eax;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
x0=S_mulps(x0,x1);
M32(ebp-0x28u,0)=eax;
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f72c3;}
L23f72fb:;
goto L23f7212;
L23f7300:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7360;}
L23f7305:;
eax=M32(ecx+edi,128);
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f731c:;
M32(ebp-0x20u,0)=0x0u;
L23f7323:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
eax=M32(edi-0x8u,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7323;}
L23f735b:;
goto L23f7212;
L23f7360:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7368:;
ecx=0;
M32(ebp-0x28u,0)=ecx;

L23f7370:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M32(ebx,12);
edx=edx+ecx;
esi=M32(eax,0);
eax=M32(edi-0x8u,0);
esi=esi+ecx;
x0=MV(edx,0);
ecx=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ecx+edi,84);
eax=eax+M32(ebp-0x28u,0);
x2=MV(eax,0);
eax=M32(ecx+edi,128);
ecx=M32(ebp-0x28u,0);
x0=S_mulps(x0,x2);
x1=MV(eax+ecx,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
x0=S_addps(x0,x1);
MV(esi,0)=x0;
if((fa!=fb)){goto L23f7370;}
L23f73b7:;
goto L23f7212;
L23f73bc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f75fb;}
L23f73c5:;
eax=M32(esi,28);
edx=M32(esi,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=edx;
ecx=(eax+eax);
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x23f73e8)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f73f4:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7403:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f74ed;}
L23f7414:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7422:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x1u;

L23f7430:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f7438)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
ecx=M32(eax,8);
esi=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
ecx=ecx*edx;
ecx=ecx*M32(ebp-0x28u,0);
eax=(esi+ecx*2);
ecx=M32(ebp-0x18u,0);
ecx=ecx*edx;
M32(ebp-0x30u,0)=eax;
eax=M32(edi-0x8u,0);
ecx=ecx*M32(ebp-0x24u,0);
eax=M32(eax,4);
ecx=ecx+esi;
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23f7485;}
L23f7473:;
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
goto L23f7491;
L23f7485:;
edx=M32(ebp-0x1cu,0);
x3=MV(eax+edx,0);
x4=MV(eax+edx,16);
L23f7491:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f74ca;}
L23f7498:;
edx=M32(ebp-0x30u,0);
esi=eax;
eax=M32(ebp-0x2cu,0);
L23f74a0:;
eax=(eax+32);
edx=(edx+16);
ecx=(ecx+16);
x0=MV(eax-0x20u,0);
x1=MV(eax-0x10u,0);
x2=S_cvtdq2ps(x2,x0);
x0=S_cvtdq2ps(x0,x1);
x2=S_mulps(x2,x3);
x0=S_mulps(x0,x4);
MV(edx-0x10u,0)=x2;
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f74a0;}
L23f74ca:;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,8);
edx=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7430;}
L23f74e8:;
goto L23f7212;
L23f74ed:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f74fb:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x1u;
L23f7505:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f750d)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
ecx=M32(eax,8);
esi=M32(eax,0);
M32(ebp-0x30u,0)=ecx;
ecx=ecx*edx;
ecx=ecx*M32(ebp-0x28u,0);
eax=(esi+ecx*2);
ecx=M32(ebp-0x30u,0);
ecx=ecx*edx;
M32(ebp-0x34u,0)=eax;
eax=M32(edi-0x8u,0);
ecx=ecx*M32(ebp-0x24u,0);
edx=M32(eax,4);
eax=M32(edx+edi,84);
ecx=ecx+esi;
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L23f755d;}
L23f754b:;
x5=v_d(M32(eax,0));
x6=v_d(M32(eax,0));
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
goto L23f7566;
L23f755d:;
x5=MV(esi+eax,0);
x6=MV(esi+eax,16);
L23f7566:;
{u32 a=M32(edx+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx+edi,128);
if((fa!=fb)){goto L23f7586;}
L23f7574:;
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
goto L23f758f;
L23f7586:;
x3=MV(esi+eax,0);
x4=MV(esi+eax,16);
L23f758f:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f75d6;}
L23f7596:;
edi=M32(ebp-0x34u,0);
edx=eax;
eax=M32(ebp-0x2cu,0);

L23f75a0:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=eax+0x20u;
x0=S_cvtdq2ps(x0,x0);
x2=x3;
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x0=S_cvtdq2ps(x0,x1);
x1=x4;
x0=S_mulps(x0,x6);
MV(edi,0)=x2;
edi=edi+0x10u;
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f75a0;}
L23f75d3:;
edi=M32(ebp-0x18u,0);
L23f75d6:;
eax=M32(ebp-0x28u,0);
esi=esi+0x20u;
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebx,12);
M32(ebp-0x1cu,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7505;}
L23f75f6:;
goto L23f7212;
L23f75fb:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7212;}
L23f7604:;
eax=M32(ebx,8);
esi=M32(esi,24);
ecx=M32(eax,36);
edx=M32(eax,28);
eax=edx;
eax=eax*esi;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23f7632)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f763e:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f764d:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7738;}
L23f765e:;
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f766c:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=0x1u;
L23f7676:;
eax=M32(ebx,8);
esi=M32(eax,40);
esi=esi*ecx;
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(edx,8);
ecx=M32(edx,40);
edx=M32(edx,0);
M32(ebp-0x28u,0)=eax;
eax=eax*ecx;
eax=eax*M32(ebp-0x24u,0);
eax=(edx+eax*2);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax*M32(ebp-0x20u,0);
eax=eax*ecx;
ecx=eax;
M32(ebp-0x28u,0)=eax;
ecx=ecx+edx;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax+edi,84);
if((fa!=fb)){goto L23f76d1;}
L23f76bf:;
x2=v_d(M32(edx,0));
x3=v_d(M32(edx,0));
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
goto L23f76dd;
L23f76d1:;
eax=M32(ebp-0x18u,0);
x2=MV(eax+edx,0);
x3=MV(eax+edx,16);
L23f76dd:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7718;}
L23f76e4:;
eax=M32(ebp-0x34u,0);
ecx=ecx-eax;

L23f76f0:;
esi=(esi+32);
eax=(eax+16);
x0=MV(esi-0x20u,0);
x1=MV(esi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_mulps(x0,x3);
MV(ecx+eax-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f76f0;}
L23f7718:;
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x20u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x18u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebx,12);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7676;}
L23f7733:;
goto L23f7212;
L23f7738:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7746:;
eax=0;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=eax;
L23f7752:;
ecx=M32(ebx,8);
eax=M32(ecx,40);
eax=eax*edx;
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
esi=M32(eax,8);
ecx=M32(eax,40);
edx=M32(eax,0);
eax=ecx;
eax=eax*M32(ebp-0x28u,0);
eax=eax*esi;
eax=(edx+eax*2);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(edi-0x8u,0);
edx=M32(eax,4);
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edx+edi,84);
if((fa!=fb)){goto L23f77b2;}
L23f77a0:;
x4=v_d(M32(ecx,0));
x5=v_d(M32(ecx,0));
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
goto L23f77bb;
L23f77b2:;
x4=MV(eax+ecx,0);
x5=MV(eax+ecx,16);
L23f77bb:;
{u32 a=M32(edx+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edx+edi,128);
if((fa!=fb)){goto L23f77db;}
L23f77c9:;
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,0));
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
goto L23f77e4;
L23f77db:;
x2=MV(eax+ecx,0);
x3=MV(eax+ecx,16);
L23f77e4:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f782b;}
L23f77eb:;
edx=M32(ebp-0x30u,0);
esi=eax;
ecx=M32(ebp-0x34u,0);
edx=edx-ecx;
eax=M32(ebp-0x2cu,0);

L23f7800:;
x0=MV(eax,16);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x5);
x0=S_cvtdq2ps(x0,x0);
x1=S_addps(x1,x3);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
MV(edx+ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7800;}
L23f782b:;
edx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x20u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7752;}
L23f7843:;
goto L23f7212;
L23f7848:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7dc1;}
L23f7851:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7a8c;}
L23f785a:;
eax=M32(ebx,16);
esi=M32(esi,24);
M32(ebp-0x24u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x23f7872)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f787e:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f788d:;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7976;}
L23f789e:;
eax=M32(ecx+edi,84);
x2=v_d(M32(eax,0));
eax=M32(ecx+edi,80);
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f78e4;}
L23f78b2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f78ba:;
edi=0;

L23f78c0:;
eax=M32(ebx,8);
edi=(edi+16);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(ecx+edi-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f78c0;}
L23f78df:;
goto L23f7212;
L23f78e4:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7927;}
L23f78e9:;
eax=M32(ecx+edi,128);
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7900:;
edi=0;
L23f7902:;
eax=M32(ebx,8);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx+edi,0)=x0;
edi=edi+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7902;}
L23f7922:;
goto L23f7212;
L23f7927:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f792f:;
M32(ebp-0x20u,0)=0x0u;
L23f7936:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(edi-0x8u,0);
x0=MV(ecx,0);
eax=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax+edi,128);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulps(x0,x2);
x1=MV(eax,0);
x0=S_addps(x0,x1);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7936;}
L23f7971:;
goto L23f7212;
L23f7976:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f79cd;}
L23f797e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7986:;
M32(ebp-0x28u,0)=eax;

L23f7990:;
ecx=M32(ebx,8);
edx=M32(edx,0);
edx=edx+eax;
ecx=M32(ecx,0);
ecx=ecx+eax;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
x0=S_mulps(x0,x1);
M32(ebp-0x28u,0)=eax;
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7990;}
L23f79c8:;
goto L23f7212;
L23f79cd:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7a2d;}
L23f79d2:;
eax=M32(ecx+edi,128);
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f79e9:;
M32(ebp-0x20u,0)=0x0u;
L23f79f0:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
eax=M32(edi-0x8u,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f79f0;}
L23f7a28:;
goto L23f7212;
L23f7a2d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7a35:;
ecx=0;
M32(ebp-0x28u,0)=ecx;

L23f7a40:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M32(ebx,12);
edx=edx+ecx;
esi=M32(eax,0);
eax=M32(edi-0x8u,0);
esi=esi+ecx;
x0=MV(edx,0);
ecx=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ecx+edi,84);
eax=eax+M32(ebp-0x28u,0);
x2=MV(eax,0);
eax=M32(ecx+edi,128);
ecx=M32(ebp-0x28u,0);
x0=S_mulps(x0,x2);
x1=MV(eax+ecx,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
x0=S_addps(x0,x1);
MV(esi,0)=x0;
if((fa!=fb)){goto L23f7a40;}
L23f7a87:;
goto L23f7212;
L23f7a8c:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7c1f;}
L23f7a95:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x18u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23f7ab5)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f7ac1:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7ad0:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7b6b;}
L23f7ae1:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7aef:;
M32(ebp-0x24u,0)=eax;
L23f7af2:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f7afa)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,8);
esi=eax;
edx=edx*M32(ebp-0x28u,0);
eax=M32(ebx,12);
ecx=M32(edi-0x8u,0);
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(ecx,4);
ecx=M32(ebp-0x24u,0);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23f7b2a;}
L23f7b20:;
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
goto L23f7b2e;
L23f7b2a:;
x1=MV(eax+ecx,0);
L23f7b2e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7b4e;}
L23f7b35:;
esi=(esi+16);
edx=(edx+16);
x0=MV(esi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(edx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7b35;}
L23f7b4e:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x10u;
edx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7af2;}
L23f7b66:;
goto L23f7212;
L23f7b6b:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7b79:;
M32(ebp-0x20u,0)=eax;

L23f7b80:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f7b88)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,8);
esi=eax;
edx=edx*M32(ebp-0x28u,0);
eax=M32(ebx,12);
ecx=M32(edi-0x8u,0);
edx=edx*M32(eax,24);
ecx=M32(ecx,4);
edx=edx+M32(eax,0);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx+edi,84);
if((fa!=fb)){goto L23f7bb5;}
L23f7bab:;
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
goto L23f7bbb;
L23f7bb5:;
eax=eax+M32(ebp-0x20u,0);
x3=MV(eax,0);
L23f7bbb:;
eax=M32(ecx+edi,128);
{u32 a=M32(ecx+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
if((fa!=fb)){goto L23f7bd6;}
L23f7bcc:;
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
goto L23f7bda;
L23f7bd6:;
x2=MV(eax+ecx,0);
L23f7bda:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7bfe;}
L23f7be1:;
x0=MV(esi,0);
esi=esi+0x10u;
x1=x2;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
MV(edx,0)=x1;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7be1;}
L23f7bfe:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x10u;
edx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7b80;}
L23f7c1a:;
goto L23f7212;
L23f7c1f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7212;}
L23f7c28:;
ecx=M32(esi,28);
eax=ecx;
edx=M32(esi,24);
esi=M32(esi,36);
eax=eax*edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x23f7c51)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f7c5d:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7c6c:;
eax=M32(edi-0x8u,0);
esi=0;
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7d0c;}
L23f7c7e:;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7c8a:;
M32(ebp-0x28u,0)=esi;

L23f7c90:;
eax=M32(ebx,8);
ecx=M32(eax,40);
ecx=ecx*esi;
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(ebx,12);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23f7cc9;}
L23f7cbf:;
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
goto L23f7cd0;
L23f7cc9:;
esi=M32(ebp-0x28u,0);
x1=MV(eax+esi,0);
L23f7cd0:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7cf7;}
L23f7cda:;
edx=edx-ecx;

L23f7ce0:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(edx+ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7ce0;}
L23f7cf7:;
{u32 t=(ebp-0x28u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebx,12);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7c90;}
L23f7d07:;
goto L23f7212;
L23f7d0c:;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7d18:;
M32(ebp-0x20u,0)=esi;

L23f7d20:;
eax=M32(ebx,8);
ecx=M32(eax,40);
ecx=ecx*esi;
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(ebx,12);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+edi,84);
if((fa!=fb)){goto L23f7d59;}
L23f7d4f:;
x2=v_d(M32(esi,0));
x2=S_shufps(x2,x2,0);
goto L23f7d63;
L23f7d59:;
edi=M32(ebp-0x20u,0);
x2=MV(esi+edi,0);
edi=M32(ebp-0x18u,0);
L23f7d63:;
{u32 a=M32(eax+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+edi,128);
if((fa!=fb)){goto L23f7d7b;}
L23f7d71:;
x1=v_d(M32(esi,0));
x1=S_shufps(x1,x1,0);
goto L23f7d82;
L23f7d7b:;
eax=M32(ebp-0x20u,0);
x1=MV(esi+eax,0);
L23f7d82:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7da8;}
L23f7d8c:;
edx=edx-ecx;

L23f7d90:;
x0=MV(ecx,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx+edx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7d90;}
L23f7da8:;
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebx,12);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7d20;}
L23f7dbc:;
goto L23f7212;
L23f7dc1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f82b6;}
L23f7dca:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23f7de1)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
esi=M32(ecx,0);
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7df1:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7e00:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M32(edi-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f81a8;}
L23f7e19:;
eax=M32(ecx+edi,84);
x1=v_d(M32(eax,0));
eax=M32(ecx+edi,80);
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f7fae;}
L23f7e34:;
ecx=M32(ebp-0x14u,0);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7e41:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f7eda;}
L23f7e4a:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f7e5e;}
L23f7e54:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f7eda;}
L23f7e5e:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f7e6c;}
L23f7e67:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f7e6c:;
M32(ebp-0x28u,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
M32(ebp-0x34u,0)=ecx;
eax=(esi+16);
esi=M32(ebp-0x34u,0);
ecx=(edx+48);
L23f7e82:;
x0=MV(ecx-0x30u,0);
edi=edi+0x10u;
eax=(eax+64);
ecx=(ecx+64);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(ecx-0x50u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(ecx-0x40u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7e82;}
L23f7ec9:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f7eda:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7f7f;}
L23f7ee7:;
ecx=edx;
eax=(edx+12);
ecx=ecx-esi;
eax=(eax+edi*4);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
ecx=ecx-edi;
ecx=ecx-0x4u;
M32(ebp-0x34u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(esi+eax*4);
M32(ebp-0x20u,0)=ecx;
edi=(edi+ecx*4);
ecx=M32(ebp-0x34u,0);

L23f7f20:;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(ecx-0xcu,0));
ecx=(ecx+16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(ecx-0x14u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(ecx-0x10u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23f7f20;}
L23f7f71:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f7f7f:;
edx=edx-esi;
eax=(esi+edi*4);
ecx=ecx-edi;

L23f7f90:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7f90;}
L23f7fa9:;
goto L23f7212;
L23f7fae:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8154;}
L23f7fb7:;
eax=M32(ecx+edi,128);
edi=0;
ecx=M32(ebp-0x14u,0);
x3=v_d(M32(eax,0));
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7fd6:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f8081;}
L23f7fdf:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f7ff7;}
L23f7fe9:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8081;}
L23f7ff7:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f8005;}
L23f8000:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f8005:;
M32(ebp-0x28u,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
M32(ebp-0x34u,0)=ecx;
eax=(esi+16);
esi=M32(ebp-0x34u,0);
ecx=(edx+48);

L23f8020:;
x0=MV(ecx-0x30u,0);
edi=edi+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax,16)=x0;
x0=MV(ecx,0);
ecx=ecx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8020;}
L23f8070:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f8081:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f812c;}
L23f808e:;
ecx=edx;
eax=(edx+12);
ecx=ecx-esi;
eax=(eax+edi*4);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
ecx=ecx-edi;
ecx=ecx-0x4u;
M32(ebp-0x34u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(esi+eax*4);
M32(ebp-0x20u,0)=ecx;
edi=(edi+ecx*4);
ecx=M32(ebp-0x34u,0);

L23f80c0:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx-0xcu,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax-0x4u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx+eax,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx-0x4u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx,0));
ecx=ecx+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f80c0;}
L23f811e:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f812c:;
edx=edx-esi;
eax=(esi+edi*4);
ecx=ecx-edi;
L23f8133:;
x0=v_d(M32(edx+eax,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8133;}
L23f814f:;
goto L23f7212;
L23f8154:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f8166:;
edx=edx-esi;

L23f8170:;
eax=M32(edi-0x8u,0);
x0=v_d(M32(edx+esi,0));
ecx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=M32(eax+edi,128);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
eax=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8170;}
L23f81a3:;
goto L23f7212;
L23f81a8:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f81f3;}
L23f81b0:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f81be:;
edx=edx-esi;
L23f81c0:;
eax=M32(edi-0x8u,0);
esi=(esi+4);
x0=v_d(M32(edx+esi-0x4u,0));
ecx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=M32(eax+edi,84);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
M32(esi-0x4u,0)=x0[0];
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f81c0;}
L23f81ee:;
goto L23f7212;
L23f81f3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8255;}
L23f81f8:;
eax=M32(ecx+edi,128);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=0x0u;
x1=v_d(M32(eax,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f8215:;
edx=edx-esi;

L23f8220:;
eax=M32(edi-0x8u,0);
x0=v_d(M32(esi+edx,0));
ecx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=M32(eax+edi,84);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
x0=S_addss(x0,x1);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8220;}
L23f8250:;
goto L23f7212;
L23f8255:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f8263:;
edx=edx-esi;
M32(ebp-0x1cu,0)=edx;

L23f8270:;
eax=M32(edi-0x8u,0);
ecx=(esi+ecx*4);
edx=M32(eax,4);
eax=M32(ebp-0x1cu,0);
x0=v_d(M32(ecx+eax,0));
eax=M32(edx+edi,84);
edi=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+edi*4,0)));
edi=M32(ebp-0x18u,0);
eax=M32(edx+edi,128);
edx=M32(ebp-0x20u,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,0)));
M32(ecx,0)=x0[0];
ecx=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8270;}
L23f82b1:;
goto L23f7212;
L23f82b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8744;}
L23f82bf:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23f82dd)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f82e9:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f82f8:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f84f1;}
L23f8309:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f8317:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f831f)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebx,12);
edx=eax;
eax=M32(ebp-0x24u,0);
esi=M32(ecx,8);
esi=esi*M32(ebp-0x24u,0);
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edi-0x8u,0);
ecx=M32(ecx,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f834b;}
L23f8341:;
eax=M32(ecx+edi,84);
x1=v_d(M32(eax,0));
goto L23f8354;
L23f834b:;
ecx=M32(ecx+edi,84);
x1=v_d(M32(ecx+eax*4,0));
L23f8354:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
x2=x1;
x2=S_shufps(x2,x2,0);
x3=x1;
x3=S_shufps(x3,x3,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f8397;}
L23f836f:;
M32(ebp-0x20u,0)=0x3u;
L23f8376:;
x0=MV(edx,0);
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8376;}
L23f8394:;
M32(ebp-0x1cu,0)=ecx;
L23f8397:;
M32(ebp-0x20u,0)=eax;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f84d9;}
L23f83a5:;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f843f;}
L23f83af:;
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edx+ecx*4);
M32(ebp-0x34u,0)=ecx;
edi=(esi+edi*4);
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x18u,0);
ecx=(edx+eax*4);
eax=M32(ebp-0x1cu,0);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f83d7;}
L23f83cf:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8439;}
L23f83d7:;
ecx=M32(ebp-0x20u,0);
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23f83e7;}
L23f83e2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23f83e7:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=eax;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x1cu,0);
L23f83f3:;
x0=MV(edx,0);
ecx=ecx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f83f3;}
L23f8437:;
goto L23f843f;
L23f8439:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
L23f843f:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f84d9;}
L23f8447:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L23f84b7;}
L23f8451:;
edi=eax;
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x20u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x18u,0);
L23f8465:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8465;}
L23f84b3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f84d9;}
L23f84b7:;
esi=esi-edx;
eax=eax-ecx;

L23f84c0:;
x0=v_d(M32(edx,0));
edx=(edx+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi+edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f84c0;}
L23f84d9:;
eax=M32(ebp-0x24u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8317;}
L23f84ec:;
goto L23f7212;
L23f84f1:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f84ff:;

L23f8500:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f8508)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(edi-0x8u,0);
edx=eax;
eax=M32(ebx,12);
esi=M32(eax,8);
esi=esi*M32(ebp-0x20u,0);
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ecx,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23f8531;}
L23f852b:;
x1=v_d(M32(ecx,0));
goto L23f8540;
L23f8531:;
edi=M32(eax+edi,84);
ecx=M32(ebp-0x20u,0);
x1=v_d(M32(edi+ecx*4,0));
edi=M32(ebp-0x18u,0);
L23f8540:;
{u32 a=M32(eax+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=x1;
ecx=M32(ebp-0x20u,0);
eax=M32(eax+edi,128);
x3=S_shufps(x3,x3,0);
if((fa!=fb)){goto L23f855e;}
L23f8558:;
x2=v_d(M32(eax,0));
goto L23f8563;
L23f855e:;
x2=v_d(M32(eax+ecx*4,0));
L23f8563:;
ecx=M32(ebp-0x14u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
x4=x2;
x4=S_shufps(x4,x4,0);
x5=x1;
x5=S_shufps(x5,x5,0);
x6=x2;
x6=S_shufps(x6,x6,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f85b4;}
L23f8585:;
M32(ebp-0x24u,0)=0x3u;

L23f8590:;
x0=MV(edx,0);
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
eax=eax+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8590;}
L23f85b1:;
M32(ebp-0x1cu,0)=eax;
L23f85b4:;
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f872c;}
L23f85c2:;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f866b;}
L23f85cc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=(esi+ecx*4);
M32(ebp-0x30u,0)=ecx;
ecx=(edx+eax*4);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+eax*4);
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f85ef;}
L23f85e7:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8665;}
L23f85ef:;
eax=M32(ebp-0x24u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f85fe;}
L23f85f9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f85fe:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);

L23f8610:;
x0=MV(edx,0);
eax=eax+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8610;}
L23f8660:;
M32(ebp-0x1cu,0)=eax;
goto L23f866b;
L23f8665:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
L23f866b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f872c;}
L23f8673:;
edi=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8706;}
L23f8684:;
edi=M32(ebp-0x1cu,0);
eax=ecx;
eax=eax-edi;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(edi+eax*4);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x18u,0);

L23f86a0:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,8));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,8)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,12));
edx=edx+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f86a0;}
L23f86fd:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f872c;}
L23f8704:;
goto L23f8709;
L23f8706:;
eax=M32(ebp-0x1cu,0);
L23f8709:;
esi=esi-edx;
ecx=ecx-eax;

L23f8710:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(edx+esi,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8710;}
L23f872c:;
eax=M32(ebp-0x20u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8500;}
L23f873f:;
goto L23f7212;
L23f8744:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7212;}
L23f874d:;
ecx=M32(esi,28);
eax=M32(esi,36);
edx=M32(esi,24);
M32(ebp-0x20u,0)=eax;
eax=ecx;
eax=eax*edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x23f8776)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f8782:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f8791:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8994;}
L23f87a2:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f87b0:;
edx=M32(esi,40);
edx=edx*eax;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23f87df;}
L23f87d9:;
x1=v_d(M32(ecx,0));
goto L23f87e7;
L23f87df:;
eax=M32(ebp-0x14u,0);
x1=v_d(M32(ecx+eax*4,0));
L23f87e7:;
eax=M32(ebp-0x1cu,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
x3=x1;
x3=S_shufps(x3,x3,0);
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f8831;}
L23f8802:;
M32(ebp-0x28u,0)=0x3u;

L23f8810:;
x0=MV(edx,0);
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8810;}
L23f882e:;
M32(ebp-0x24u,0)=ecx;
L23f8831:;
M32(ebp-0x28u,0)=eax;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8979;}
L23f883f:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f88dc;}
L23f8849:;
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
M32(ebp-0x30u,0)=edi;
edi=(edx+ecx*4);
ecx=(esi+ecx*4);
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x18u,0);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f886e;}
L23f8866:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f88d6;}
L23f886e:;
ecx=M32(ebp-0x28u,0);
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23f887e;}
L23f8879:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23f887e:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=eax;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x24u,0);

L23f8890:;
x0=MV(edx,0);
ecx=ecx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8890;}
L23f88d4:;
goto L23f88dc;
L23f88d6:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x1cu,0);
L23f88dc:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8979;}
L23f88e4:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if(((i32)fa<(i32)fb)){goto L23f8954;}
L23f88ee:;
edi=eax;
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x18u,0);
L23f8902:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8902;}
L23f8950:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8979;}
L23f8954:;
esi=esi-edx;
eax=eax-ecx;

L23f8960:;
x0=v_d(M32(edx,0));
edx=(edx+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi+edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8960;}
L23f8979:;
eax=M32(ebp-0x14u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f87b0;}
L23f898f:;
goto L23f7212;
L23f8994:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f89a2:;
goto L23f89a7;
L23f89a4:;
ecx=M32(ebx,12);
L23f89a7:;
edx=M32(esi,40);
edx=edx*eax;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23f89d6;}
L23f89d0:;
x1=v_d(M32(ecx,0));
goto L23f89e1;
L23f89d6:;
edi=M32(ebp-0x24u,0);
x1=v_d(M32(ecx+edi*4,0));
edi=M32(ebp-0x18u,0);
L23f89e1:;
{u32 a=M32(eax+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=x1;
ecx=M32(eax+edi,128);
x5=S_shufps(x5,x5,0);
if((fa!=fb)){goto L23f89fc;}
L23f89f6:;
x2=v_d(M32(ecx,0));
goto L23f8a04;
L23f89fc:;
eax=M32(ebp-0x24u,0);
x2=v_d(M32(ecx+eax*4,0));
L23f8a04:;
ecx=M32(ebp-0x1cu,0);
eax=0;
M32(ebp-0x14u,0)=eax;
x6=x2;
x6=S_shufps(x6,x6,0);
x3=x1;
x3=S_shufps(x3,x3,0);
x4=x2;
x4=S_shufps(x4,x4,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f8a54;}
L23f8a26:;
M32(ebp-0x28u,0)=0x3u;

L23f8a30:;
x0=MV(edx,0);
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
eax=eax+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8a30;}
L23f8a51:;
M32(ebp-0x14u,0)=eax;
L23f8a54:;
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8bcc;}
L23f8a62:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f8b0b;}
L23f8a6c:;
edi=(ecx-0x1u);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=(esi+edi*4);
M32(ebp-0x30u,0)=edi;
edi=(edx+eax*4);
eax=(esi+eax*4);
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x18u,0);
ecx=(edx+ecx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f8a91;}
L23f8a89:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8b05;}
L23f8a91:;
eax=M32(ebp-0x28u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f8aa0;}
L23f8a9b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f8aa0:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);

L23f8ab0:;
x0=MV(edx,0);
eax=eax+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8ab0;}
L23f8b00:;
M32(ebp-0x14u,0)=eax;
goto L23f8b0b;
L23f8b05:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
L23f8b0b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8bcc;}
L23f8b13:;
eax=ecx;
eax=eax-M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L23f8ba2;}
L23f8b24:;
edi=ecx;
M32(ebp-0x28u,0)=ecx;
edi=edi-eax;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
eax=(eax+edi*4);
edi=M32(ebp-0x18u,0);

L23f8b40:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,8));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,8)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,12));
edx=edx+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8b40;}
L23f8b9e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8bcc;}
L23f8ba2:;
M32(ebp-0x28u,0)=ecx;
esi=esi-edx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x28u,0);

L23f8bb0:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(edx+esi,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8bb0;}
L23f8bcc:;
eax=M32(ebp-0x24u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f89a4;}
L23f8bdf:;
goto L23f7212;
L23f8be4:;
eax=0xffffff9cu;
goto L23f7214;
}
