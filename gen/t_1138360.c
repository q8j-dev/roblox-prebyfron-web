#include "web.h"
u32 f_1113900(u32,u32);
u32 f_11139e0(u32,u32);
u32 f_1113a60(u32,u32);
u32 f_1113bf0(u32,u32);
u32 f_111ef50(u32,u32);
u32 f_11313d0(u32,u32);
u32 f_113c310(u32,u32);
u32 f_113c3a0(u32,u32);
u32 f_113c460(u32,u32);
u32 f_113cb90(u32,u32);
u32 f_113cce0(u32,u32);
u32 f_113cd60(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_1138360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1138360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
ecx=M32(esi,4);
M32(esp,36)=eax;
eax=M32(esi,12);
M32(esp,28)=eax;
eax=eax+ecx;
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x3u;
M32(esp,48)=eax;
CP(0x11383a3)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,40)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,48)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,84)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,84);
ecx=ecx-M32(esp,44);
ecx=ecx+edi;
M32(esp,56)=edx;
edx=M32(esp,28);
eax=eax+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,52)=eax;
eax=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+edi;
ecx=0x6u;
M32(esp,72)=esi;
edi=M32(eax,28);
eax=M32(eax,184);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ebp,8);
eax=M32(eax,36);
M32(esp,32)=eax;
eax=M32(esp,16);
eax=eax+edi;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113842b;}
L1138427:;
eax=0;
goto L1138436;
L113842b:;
eax=M32(esp,36);
eax=eax-edi;
eax=eax-M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
L1138436:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=0x8u;
if((fa>fb)){eax=M32(esp,76);}
eax=eax+edi;
M32(esp,76)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113854f;}
L1138454:;
esi=(ecx-0x4u);
L1138457:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113851a;}
L1138460:;
switch(esi){case 0:goto L113851a;case 1:goto L1138467;case 2:goto L1138496;case 3:goto L11384c2;case 4:goto L11384ee;default:BADJMP(0x1138460,esi);}
L1138467:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1138481)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113848f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138530;
L1138496:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11384b0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x11384be)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138530;
L11384c2:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11384dc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x11384ea)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138530;
L11384ee:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1138508)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x1138516)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138530;
L113851a:;
eax=M32(esp,16);
ecx=0x18u;
ecx=ecx-M32(esp,32);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1138530:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138457;}
L1138547:;
esi=M32(esp,72);
edx=M32(esp,28);
L113854f:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138a21;}
L1138559:;

L1138560:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,40);
edi=0;
eax=eax-M32(esp,16);
M32(esp,76)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=edi;
M32(esp,20)=edi;
M32(esp,24)=ecx;
M32(esp,64)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138594;}
L1138588:;
edx=eax;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
goto L113859a;
L1138594:;
edx=M32(esp,16);
edx=edx+eax;
L113859a:;
eax=M32(esp,28);
eax=eax-M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138611;}
L11385a8:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138611;}
L11385ae:;
eax=M32(esp,28);
edi=(edx+4);
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,12);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,64)=ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x11385e1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,32)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113860a;}
L11385f1:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1138603)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,32);
L113860a:;
edi=(eax+4);
M32(esp,32)=edi;
L1138611:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x113862a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138647;}
L1138631:;
ecx=M32(esp,72);
edi=eax;
edx=esi;
M32(esp,32)=edi;
M32(esp,24)=edx;
M32(esp,20)=ecx;
goto L113864f;
L1138647:;
edx=M32(esp,24);
ecx=M32(esp,20);
L113864f:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138664;}
L1138654:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
goto L1138a13;
L1138664:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11387bb;}
L113866e:;
eax=M32(esp,56);
eax=eax-M32(esp,52);
M32(esp,92)=eax;

L1138680:;
edx=M32(esp,76);
edi=eax;
eax=M32(esp,28);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,76)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(esp,16);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi+edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113873c;}
L11386a5:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113873c;}
L11386af:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,68);}
edi=edi+0x4u;
eax=eax-edi;
M32(esp,64)=ecx;
eax=eax+ecx;
edx=edi;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x11386de)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,88)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138707;}
L11386ee:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(eax+4);
ecx=ecx+esi;
CP(0x1138700)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,88);
L1138707:;
edi=M32(esp,32);
edx=(eax+4);
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138740;}
L113871b:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1138740;}
L1138728:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,32)=edi;
M32(esp,24)=esi;
goto L1138740;
L113873c:;
edi=M32(esp,32);
L1138740:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1138759)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,76);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,88)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11387b3;}
L1138777:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,88);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11387b3;}
L113878f:;
edi=edx;
ecx=M32(esp,60);
edx=esi;
eax=M32(esp,92);
M32(esp,32)=edi;
M32(esp,20)=ecx;
M32(esp,24)=edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138680;}
L11387b1:;
goto L11387bb;
L11387b3:;
ecx=M32(esp,20);
edx=M32(esp,24);
L11387bb:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113882a;}
L11387c0:;
eax=edx;
eax=eax-ecx;
ecx=M32(esp,16);
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11387df;}
L11387d3:;
ecx=eax;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L11387e1;
L11387df:;
ecx=ecx+eax;
L11387e1:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,44);
if((ca<cb)){esi=M32(esp,84);}
M32(esp,92)=esi;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138817;}
L11387f7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113880f;}
L11387fb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113880f;}
L1138803:;
esi=M32(esp,92);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11387f7;}
L113880f:;
M32(esp,24)=edx;
M32(esp,32)=edi;
L1138817:;
eax=M32(esp,40);
M32(esp,48)=eax;
eax=M32(esp,20);
eax=eax+0xfffffffeu;
M32(esp,40)=eax;
L113882a:;
esi=M32(ebp,20);
ecx=edx;
edi=M32(ebp,12);
ecx=ecx-esi;
edx=M32(ebp,20);
M32(esp,64)=ecx;
eax=(ecx+esi);
esi=M32(esp,12);
M32(esp,76)=eax;
esi=esi+0xffffffe0u;
{u32 a=M32(esp,76),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
esi=M32(esp,20);
if((fa>fb)){goto L11388ac;}
L1138856:;
x0=MV(edx,0);
edx=M32(esp,24);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11388ca;}
L1138865:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
esi=(ecx+eax);
M32(esp,92)=esi;
esi=M32(esp,20);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11388c2;}
L1138888:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x20u;
L1138892:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138892;}
L11388aa:;
goto L11388c2;
L11388ac:;
ecx=M32(esp,12);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x11388bf)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L11388c2:;
edx=M32(esp,24);
ecx=M32(esp,64);
L11388ca:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11388e7;}
L11388d5:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L11388e7:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(esi+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,32);
esi=(ecx-0x3u);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138917;}
L1138905:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1138917:;
eax=M32(edi,4);
M16(eax,6)=(u16)esi;
esi=(edx+ecx);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=esi;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1138a17;}
L1138932:;
eax=M32(esp,28);
edx=esi;
edx=edx-M32(esp,48);
ecx=edx;
ecx=ecx-M32(esp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138950;}
L1138946:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L1138950:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138a13;}
L113895c:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138a13;}
L1138966:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x1138987)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,40);
M32(esp,48)=eax;
eax=M32(esp,12);
eax=eax+0xffffffe0u;
M32(esp,40)=ecx;
ecx=M32(edi,12);
M32(esp,92)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11389b7;}
L11389af:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L11389c7;
L11389b7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x11389c0)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,100);
esp=esp+0x8u;
L11389c7:;
edi=M32(ebp,12);
ecx=0;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11389f9;}
L11389e7:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L11389f9:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138932;}
L1138a13:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1138a17:;
edx=M32(esp,28);
if((ca<cb)){goto L1138560;}
L1138a21:;
ecx=M32(ebp,16);
eax=M32(esp,40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,40);
M32(ecx,4)=eax;
eax=M32(esp,4);
eax=eax-M32(ebp,20);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1138a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1138a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
eax=M32(ebp,24);
edx=0x2u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
esi=M32(ecx,12);
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
M32(esp,16)=eax;
eax=M32(ecx,4);
M32(esp,8)=eax;
eax=eax+esi;
esp-=4;M32(esp,0)=0x3u;
M32(esp,28)=esi;
M32(esp,44)=eax;
CP(0x1138aa1)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,76)=eax;
eax=M32(ecx,0);
M32(esp,28)=eax;
eax=M32(ecx,4);
M32(esp,32)=eax;
eax=M32(ebp,8);
ecx=M32(eax,164);
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,56)=edx;
edx=edx-ecx;
M32(esp,72)=ecx;
edx=edx+esi;
ecx=ecx-eax;
M32(esp,64)=eax;
ecx=ecx-M32(esp,40);
eax=M32(ebp,8);
ecx=ecx+edi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,52)=edx;
edx=0x6u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=M32(eax,28);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,184);
esi=esi+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=esi;
if((ca<cb)){edx=eax;}
eax=M32(ebp,8);
eax=M32(eax,36);
M32(esp,20)=eax;
eax=M32(esp,8);
eax=eax+ecx;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138b24;}
L1138b20:;
eax=0;
goto L1138b2f;
L1138b24:;
eax=M32(esp,16);
eax=eax-ecx;
eax=eax-M32(esp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
L1138b2f:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=0x8u;
if((fa>fb)){eax=M32(esp,68);}
eax=eax+ecx;
M32(esp,68)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138c49;}
L1138b4d:;
esi=(edx-0x4u);
edi=ecx;
L1138b52:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1138c15;}
L1138b5b:;
switch(esi){case 0:goto L1138c15;case 1:goto L1138b62;case 2:goto L1138b91;case 3:goto L1138bbd;case 4:goto L1138be9;default:BADJMP(0x1138b5b,esi);}
L1138b62:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1138b7c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1138b8a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138c2b;
L1138b91:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1138bab)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1138bb9)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138c2b;
L1138bbd:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1138bd7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1138be5)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138c2b;
L1138be9:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1138c03)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1138c11)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1138c2b;
L1138c15:;
eax=M32(esp,8);
ecx=0x18u;
ecx=ecx-M32(esp,20);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1138c2b:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138b52;}
L1138c42:;
esi=M32(esp,48);
edi=M32(ebp,20);
L1138c49:;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138fcc;}
L1138c53:;
edi=M32(esp,8);
ecx=(esi+1);
eax=M32(esp,24);
edx=esi;
edx=edx-M32(esp,28);
edx=edx-edi;
M32(esp,48)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,20)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138c83;}
L1138c77:;
edi=edx;
edi=edi-M32(esp,52);
edi=edi+M32(esp,56);
goto L1138c85;
L1138c83:;
edi=edi+edx;
L1138c85:;
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138cfa;}
L1138c8d:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138cfa;}
L1138c93:;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,72);}
esi=esi+0x5u;
edi=edi+0x4u;
M32(esp,68)=ecx;
eax=esi;
M32(esp,44)=esi;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1138cc7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
ecx=(esi+edi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138cee;}
L1138cd5:;
ecx=M32(esp,44);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=(esi+ecx);
CP(0x1138ce9)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L1138cee:;
eax=(esi+4);
M32(esp,36)=eax;
goto L1138db6;
L1138cfa:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);CP(0x1138d13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x10u;
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1138faa;}
L1138d24:;
ecx=M32(esp,60);
eax=esi;
M32(esp,20)=eax;
M32(esp,48)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138faa;}
L1138d3b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138db6;}
L1138d40:;
edx=esi;
edx=edx-ecx;
ecx=M32(esp,8);
edx=edx-ecx;
edx=edx+0x2u;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138d5f;}
L1138d53:;
ecx=edx;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L1138d61;
L1138d5f:;
ecx=ecx+edx;
L1138d61:;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,40);
edx=edi;
if((ca<cb)){edx=M32(esp,64);}
edi=M32(esp,36);
M32(esp,32)=edx;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138da3;}
L1138d7d:;

L1138d80:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138d9f;}
L1138d84:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138d9f;}
L1138d8e:;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(esp,32);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1138d80;}
L1138d9f:;
M32(esp,36)=edi;
L1138da3:;
eax=M32(esp,28);
M32(esp,32)=eax;
eax=M32(esp,48);
eax=eax+0xfffffffeu;
M32(esp,28)=eax;
L1138db6:;
edx=M32(esp,20);
ecx=M32(ebp,20);
edx=edx-ecx;
edi=M32(ebp,12);
esi=M32(esp,12);
esi=esi+0xffffffe0u;
M32(esp,44)=edx;
eax=(edx+ecx);
M32(esp,68)=eax;
{u32 a=M32(esp,68),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
esi=M32(esp,20);
if((fa>fb)){goto L1138e3a;}
L1138de1:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138e5a;}
L1138dec:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,68)=esi;
esi=M32(esp,20);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1138e56;}
L1138e0f:;
eax=M32(esp,68);
ecx=ecx+0x10u;
edx=edx+0x10u;

L1138e20:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138e20;}
L1138e38:;
goto L1138e56;
L1138e3a:;
edx=M32(esp,12);
edx=edx+0xffffffe0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
CP(0x1138e4f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esi=M32(esp,28);
esp=esp+0x8u;
L1138e56:;
edx=M32(esp,44);
L1138e5a:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138e77;}
L1138e65:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1138e77:;
eax=M32(edi,4);
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,36);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138ea9;}
L1138e97:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1138ea9:;
eax=M32(edi,4);
esi=esi+ecx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1138fc1;}
L1138ec5:;
eax=M32(esp,24);
edx=esi;
edx=edx-M32(esp,32);
ecx=edx;
ecx=ecx-M32(esp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138ee3;}
L1138ed9:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L1138ee3:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138fbd;}
L1138eef:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138fbd;}
L1138ef9:;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,76);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x1138f1a)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,28);
M32(esp,32)=eax;
eax=M32(esp,12);
eax=eax+0xffffffe0u;
M32(esp,28)=ecx;
ecx=M32(edi,12);
M32(esp,68)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1138f4a;}
L1138f42:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1138f5a;
L1138f4a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1138f53)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,76);
esp=esp+0x8u;
L1138f5a:;
edi=M32(ebp,12);
ecx=0;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138f8c;}
L1138f7a:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1138f8c:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138ec5;}
L1138fa8:;
goto L1138fc1;
L1138faa:;
edi=M32(ebp,20);
eax=esi;
eax=eax-edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
eax=M32(esp,16);
goto L1138fc4;
L1138fbd:;
eax=M32(esp,16);
L1138fc1:;
edi=M32(ebp,20);
L1138fc4:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138c53;}
L1138fcc:;
ecx=M32(ebp,16);
eax=M32(esp,28);
M32(ecx,0)=eax;
eax=M32(esp,32);
M32(ecx,4)=eax;
eax=M32(esp,12);
eax=eax-edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1139000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1139000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
ecx=M32(edx,4);
edi=edi+esi;
M32(esp,40)=ecx;
esp-=4;M32(esp,0)=0x1u;
M32(esp,20)=edi;
eax=(edi-0x8u);
M32(esp,64)=eax;
eax=M32(edx,12);
ecx=ecx+eax;
M32(esp,28)=eax;
M32(esp,48)=ecx;
ecx=M32(edx,8);
eax=eax+ecx;
M32(esp,76)=eax;
eax=M32(edx,16);
eax=eax+ecx;
M32(esp,60)=ecx;
ecx=M32(ebp,8);
M32(esp,88)=eax;
eax=M32(edx,168);
edx=0;
M32(esp,72)=eax;
CP(0x1139061)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
edx=M32(ebp,16);
ecx=(edi-0x8u);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(edx,0);
M32(esp,28)=eax;
eax=M32(edx,4);
M32(esp,32)=eax;
eax=0;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
M32(esp,12)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11394b2;}
L1139094:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=edx;
L11390a3:;
edx=M32(ebp,8);
ecx=(eax+1);
M32(esp,20)=ecx;
edi=eax;
edi=edi-M32(esp,40);
eax=M32(esp,24);
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(edx,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,36)=ecx;
esi=(edi+1);
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((ca<cb)){ecx=M32(esp,56);}
ecx=ecx+M32(esp,36);
eax=M32(ebp,8);
M32(esp,52)=ecx;
ecx=esi;
esi=esi-M32(esp,76);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
if((fa<=fb)){esi=edx;}
M32(esp,48)=0x0u;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if((fa!=fb)){esi=edx;}
edi=edi-esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113921d;}
L1139123:;
ecx=M32(esp,20);
esi=M32(esp,52);
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113921d;}
L1139135:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,24);
{u32 a=M32(esp,36),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,72);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,52)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,56);
CP(0x1139169)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,36)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139191;}
L1139177:;
ecx=M32(esp,52);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=ecx+eax;
CP(0x113918a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,36);
L1139191:;
eax=eax+0x4u;
M32(esp,52)=eax;
L1139198:;
esi=M32(ebp,20);
L113919b:;
ecx=M32(esp,20);
edi=M32(ebp,12);
ecx=ecx-esi;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
M32(esp,36)=ecx;
eax=(ecx+esi);
M32(esp,12)=eax;
{u32 a=M32(esp,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(esp,20);
if((fa>fb)){goto L11392da;}
L11391c7:;
x0=MV(esi,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11392fa;}
L11391d6:;
x0=MV(esi,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
edx=(esi+16);
ecx=ecx+0x10u;
esi=(ecx+eax);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11392f2;}
L11391f5:;
ecx=ecx+0x10u;
edx=edx+0x10u;

L1139200:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139200;}
L1139218:;
goto L11392f2;
L113921d:;
ecx=(esp+64);
M32(esp,64)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1139236)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esp=esp+0x10u;
eax=M32(esp,12);
M32(esp,52)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113948b;}
L113924b:;
esi=M32(esp,64);
edx=eax;
M32(esp,20)=edx;
M32(esp,48)=esi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113948b;}
L1139262:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139198;}
L113926b:;
ecx=eax;
ecx=ecx-esi;
esi=M32(esp,44);
ecx=ecx-M32(esp,40);
ecx=ecx+0x2u;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=ecx;
if((ca<cb)){esi=M32(esp,84);}
M32(esp,32)=esi;
esi=M32(ebp,20);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11392c2;}
L1139292:;
eax=M32(esp,36);
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,56);
if((ca>=cb)){ecx=M32(esp,40);}
ecx=ecx+eax;
L11392a5:;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11392be;}
L11392ab:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11392be;}
L11392b4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,20)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11392a5;}
L11392be:;
M32(esp,52)=edi;
L11392c2:;
eax=M32(esp,28);
M32(esp,32)=eax;
eax=M32(esp,48);
eax=eax+0xfffffffeu;
M32(esp,28)=eax;
goto L113919b;
L11392da:;
ecx=M32(esp,16);
edx=esi;
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x11392ef)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L11392f2:;
edx=M32(esp,20);
ecx=M32(esp,36);
L11392fa:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139317;}
L1139305:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L1139317:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(esp,52);
esi=(ecx-0x3u);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139349;}
L1139337:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1139349:;
eax=M32(edi,4);
M16(eax,6)=(u16)esi;
eax=(edx+ecx);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=eax;
M32(esp,12)=eax;
M32(ebp,20)=esi;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11394ab;}
L113936a:;

L1139370:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,44);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,36);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,56)=ecx;
if((ca<cb)){eax=M32(esp,60);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,52)=eax;
CP(0x113939f)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
esi=M32(esp,52);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(((i32)fr==0)){goto L113949e;}
L11393c8:;
edx=M32(esp,48);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113949e;}
L11393d6:;
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,76);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x11393f7)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0xcu;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
esi=(eax+4);
eax=M32(esp,28);
M32(esp,32)=eax;
eax=M32(esp,12);
M32(esp,28)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1139427;}
L113941f:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L1139437;
L1139427:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1139430)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1139437:;
edi=M32(ebp,12);
edx=0;
ecx=M32(edi,4);
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139469;}
L1139457:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L1139469:;
ecx=M32(edi,4);
eax=eax+esi;
esi=eax;
M32(esp,12)=eax;
M32(ebp,20)=esi;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139370;}
L1139489:;
goto L11394a1;
L113948b:;
esi=M32(ebp,20);
ecx=eax;
ecx=ecx-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
goto L11394a1;
L113949e:;
esi=M32(ebp,20);
L11394a1:;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11390a3;}
L11394ab:;
edi=M32(esp,16);
edx=M32(ebp,16);
L11394b2:;
eax=M32(esp,28);
edi=edi-esi;
M32(edx,0)=eax;
eax=M32(esp,32);
M32(edx,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11394d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11394d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x60u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
edx=M32(ecx,4);
edi=edi+esi;
M32(esp,36)=edx;
esp-=4;M32(esp,0)=0x1u;
M32(esp,20)=edi;
eax=(edi-0x8u);
M32(esp,60)=eax;
eax=M32(ecx,12);
edx=edx+eax;
M32(esp,24)=eax;
M32(esp,56)=edx;
edx=M32(ecx,8);
eax=eax+edx;
M32(esp,80)=eax;
eax=M32(ecx,16);
eax=eax+edx;
M32(esp,68)=edx;
M32(esp,104)=eax;
edx=0;
eax=M32(ecx,168);
M32(esp,76)=eax;
CP(0x113952e)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
edx=M32(ebp,16);
ecx=(edi-0x8u);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,88)=eax;
eax=M32(edx,0);
M32(esp,32)=eax;
eax=M32(edx,4);
M32(esp,40)=eax;
eax=0;
{u32 a=esi,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
M32(esp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1139b2f;}
L1139561:;
ecx=M32(esp,72);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,92)=edx;
L1139570:;
ecx=eax;
M32(esp,24)=0x0u;
ecx=ecx-M32(esp,36);
edi=(eax+1);
eax=M32(ebp,8);
M32(esp,44)=ecx;
M32(esp,12)=0x0u;
esi=(ecx+1);
M32(esp,28)=edi;
ecx=ecx-M32(esp,32);
edx=M32(eax,16);
eax=M32(esp,20);
M32(esp,48)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,60)=ecx;
{u32 a=M32(esp,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((ca<cb)){ecx=M32(esp,64);}
ecx=ecx+M32(esp,60);
eax=M32(ebp,8);
M32(esp,84)=ecx;
ecx=esi;
esi=esi-M32(esp,92);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa<=fb)){esi=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
if((fa!=fb)){esi=edx;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1139675;}
L11395fe:;
esi=M32(esp,84);
ecx=M32(edi,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139679;}
L1139608:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,20);
{u32 a=M32(esp,60),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,76);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,60)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,64);
CP(0x113963c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,84)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139664;}
L113964a:;
ecx=M32(esp,60);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
ecx=ecx+eax;
CP(0x113965d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,84);
L1139664:;
edi=M32(esp,28);
esi=(eax+4);
eax=M32(esp,8);
M32(esp,24)=esi;
goto L113967d;
L1139675:;
esi=0;
goto L113967d;
L1139679:;
esi=M32(esp,24);
L113967d:;
ecx=(esp+80);
M32(esp,80)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x1139696)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11396b7;}
L113969d:;
edx=M32(esp,80);
esi=eax;
eax=M32(esp,8);
edi=eax;
M32(esp,24)=esi;
M32(esp,28)=eax;
M32(esp,12)=edx;
goto L11396bf;
L11396b7:;
eax=M32(esp,8);
edx=M32(esp,12);
L11396bf:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11396da;}
L11396c4:;
esi=M32(ebp,20);
ecx=eax;
ecx=ecx-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,8)=eax;
goto L1139b1e;
L11396da:;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113988d;}
L11396e4:;
ecx=M32(esp,72);
M32(esp,60)=0x1u;
{u32 t=(esp+60);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
L11396f4:;
{u32 t=(esp+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1139816;}
L1139709:;
edx=M32(esp,48);
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((ca<cb)){ecx=M32(esp,64);}
esi=M32(ebp,8);
ecx=ecx+edx;
edx=M32(esp,44);
M32(esp,84)=ecx;
ecx=edx;
edx=edx-M32(esp,60);
esi=M32(esi,16);
ecx=ecx-esi;
{u32 a=ecx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa<=fb)){edx=esi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa!=fb)){edx=esi;}
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,48);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1139812;}
L1139767:;
esi=M32(esp,84);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139812;}
L1139775:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,20);
{u32 a=M32(esp,48),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,76);}
eax=eax+0x4u;
esi=esi+0x4u;
M32(esp,84)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,88);
CP(0x11397a9)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,96)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11397d1;}
L11397b7:;
ecx=M32(esp,84);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
ecx=ecx+eax;
CP(0x11397ca)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,96);
L11397d1:;
esi=M32(esp,24);
edx=(eax+4);
eax=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139808;}
L11397e5:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
if(((i32)fa<=(i32)fb)){goto L113980c;}
L11397f6:;
edi=eax;
M32(esp,12)=0x0u;
esi=edx;
M32(esp,28)=edi;
goto L1139816;
L1139808:;
eax=M32(esp,8);
L113980c:;
edi=M32(esp,28);
goto L1139816;
L1139812:;
esi=M32(esp,24);
L1139816:;
ecx=(esp+68);
M32(esp,68)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113982f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,96)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139889;}
L113984d:;
ecx=(esi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,96);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1139889;}
L1139865:;
eax=M32(esp,8);
esi=edx;
edi=eax;
edx=M32(esp,68);
M32(esp,24)=esi;
M32(esp,12)=edx;
M32(esp,28)=edi;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11396f4;}
L1139887:;
goto L113988d;
L1139889:;
edx=M32(esp,12);
L113988d:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11398ef;}
L1139892:;
ecx=M32(esp,52);
eax=edi;
eax=eax-edx;
eax=eax-M32(esp,36);
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,100);}
M32(esp,96)=ecx;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11398e0;}
L11398b3:;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,64);
if((ca>=cb)){ecx=M32(esp,36);}
ecx=ecx+eax;
L11398c2:;
{u32 a=ecx,b=M32(esp,96);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11398d8;}
L11398c8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11398d8;}
L11398d0:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11398c2;}
L11398d8:;
edx=M32(esp,12);
M32(esp,28)=edi;
L11398e0:;
eax=M32(esp,32);
M32(esp,40)=eax;
eax=(edx-0x2u);
M32(esp,32)=eax;
L11398ef:;
edx=M32(ebp,20);
ecx=edi;
edi=M32(ebp,12);
ecx=ecx-edx;
M32(esp,60)=ecx;
eax=(ecx+edx);
edx=M32(esp,16);
M32(esp,84)=eax;
edx=edx+0xffffffe0u;
{u32 a=M32(esp,84),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(esp,12);
if((fa>fb)){goto L113996f;}
L1139918:;
edi=M32(ebp,20);
x0=MV(edi,0);
edi=M32(ebp,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139990;}
L1139929:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
edi=(ecx+eax);
M32(esp,96)=edi;
edi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1139988;}
L113994b:;
eax=M32(esp,96);
ecx=ecx+0x10u;
edx=edx+0x20u;
L1139955:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139955;}
L113996d:;
goto L1139988;
L113996f:;
ecx=M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1139985)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L1139988:;
edx=M32(esp,12);
ecx=M32(esp,60);
L1139990:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11399ad;}
L113999b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L11399ad:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11399d9;}
L11399c7:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L11399d9:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
eax=M32(esp,28);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
esi=eax;
M32(esp,8)=eax;
M32(ebp,20)=esi;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1139b28;}
L11399fd:;

L1139a00:;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,40);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,44);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,100)=ecx;
if((ca<cb)){eax=M32(esp,68);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,88)=eax;
CP(0x1139a2f)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,20);
esi=M32(esp,96);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,8);
if(((i32)fr==0)){goto L1139b1b;}
L1139a58:;
edx=M32(esp,84);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139b1b;}
L1139a66:;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,80);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x1139a87)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,52);
esp=esp+0xcu;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
esi=(eax+4);
eax=M32(esp,32);
M32(esp,40)=eax;
eax=M32(esp,8);
M32(esp,32)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1139ab7;}
L1139aaf:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L1139ac7;
L1139ab7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1139ac0)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L1139ac7:;
edi=M32(ebp,12);
edx=0;
ecx=M32(edi,4);
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139af9;}
L1139ae7:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L1139af9:;
ecx=M32(edi,4);
eax=eax+esi;
esi=eax;
M32(esp,8)=eax;
M32(ebp,20)=esi;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139a00;}
L1139b19:;
goto L1139b1e;
L1139b1b:;
esi=M32(ebp,20);
L1139b1e:;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139570;}
L1139b28:;
edi=M32(esp,16);
edx=M32(ebp,16);
L1139b2f:;
eax=M32(esp,32);
edi=edi-esi;
M32(edx,0)=eax;
eax=M32(esp,40);
M32(edx,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1139b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1139b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x70u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esi=esi+M32(ebp,24);
edx=M32(ecx,4);
eax=M32(ecx,12);
M32(esp,44)=edx;
edx=edx+eax;
M32(esp,24)=eax;
M32(esp,52)=edx;
edx=M32(ecx,8);
eax=eax+edx;
M32(esp,76)=eax;
eax=M32(ecx,16);
eax=eax+edx;
M32(esp,68)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,116)=eax;
edi=(esi-0x8u);
eax=M32(ecx,168);
edx=0;
esp-=4;M32(esp,0)=0x1u;
M32(esp,20)=esi;
M32(esp,64)=edi;
M32(esp,104)=eax;
CP(0x1139bac)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
edx=M32(ebp,16);
esp=esp+0x4u;
ecx=M32(ebp,20);
eax=M32(eax,0);
M32(esp,88)=eax;
eax=M32(edx,0);
M32(esp,44)=eax;
eax=M32(edx,4);
M32(esp,64)=eax;
eax=0;
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
M32(esp,12)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1139d61;}
L1139bdf:;
ecx=M32(esp,100);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;

L1139bf0:;
ecx=0;
edi=(eax+1);
M32(esp,20)=ecx;
M32(esp,24)=ecx;
ecx=eax;
ecx=ecx-M32(esp,48);
eax=M32(ebp,8);
M32(esp,36)=ecx;
M32(esp,32)=edi;
esi=(ecx+1);
ecx=ecx-M32(esp,44);
edx=M32(eax,16);
eax=M32(esp,28);
M32(esp,52)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,48);
if((ca<cb)){ecx=M32(esp,72);}
ecx=ecx+M32(esp,40);
eax=M32(ebp,8);
M32(esp,76)=ecx;
ecx=esi;
esi=esi-M32(esp,68);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){esi=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if((fa!=fb)){esi=edx;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1139cef;}
L1139c78:;
esi=M32(esp,76);
ecx=M32(edi,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139cf3;}
L1139c82:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,28);
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,80);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,76)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,80);
CP(0x1139cb6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,40)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139cde;}
L1139cc4:;
ecx=M32(esp,76);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x1139cd7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,40);
L1139cde:;
edi=M32(esp,32);
esi=(eax+4);
eax=M32(esp,12);
M32(esp,20)=esi;
goto L1139cf7;
L1139cef:;
esi=0;
goto L1139cf7;
L1139cf3:;
esi=M32(esp,20);
L1139cf7:;
ecx=(esp+92);
M32(esp,92)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x1139d10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1139d31;}
L1139d17:;
edx=M32(esp,92);
esi=eax;
eax=M32(esp,12);
edi=eax;
M32(esp,20)=esi;
M32(esp,32)=eax;
M32(esp,24)=edx;
goto L1139d39;
L1139d31:;
eax=M32(esp,12);
edx=M32(esp,24);
L1139d39:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1139d78;}
L1139d3e:;
ecx=eax;
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
L1139d4d:;
ecx=M32(ebp,20);
L1139d50:;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139bf0;}
L1139d5a:;
esi=M32(esp,16);
edx=M32(ebp,16);
L1139d61:;
eax=M32(esp,44);
esi=esi-ecx;
M32(edx,0)=eax;
eax=M32(esp,64);
M32(edx,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1139d78:;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113a0ca;}
L1139d82:;
edi=M32(esp,36);
ecx=(eax+4);
edi=edi-M32(esp,68);
goto L1139d94;
L1139d90:;
edi=M32(esp,76);
L1139d94:;
{u32 t=(esp+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,52);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=eax;
M32(esp,52)=ecx;
M32(esp,76)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1139eba;}
L1139db8:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
edi=M32(esp,48);
if((ca<cb)){edi=M32(esp,72);}
edi=edi+ecx;
esi=M32(edx,16);
edx=M32(esp,36);
ecx=edx;
edx=edx-M32(esp,68);
ecx=ecx-esi;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa<=fb)){edx=esi;}
M32(esp,104)=edi;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa!=fb)){edx=esi;}
esi=M32(esp,52);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1139eb6;}
L1139e14:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139eb6;}
L1139e1e:;
edx=M32(esp,16);
edi=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
esi=M32(esp,104);
if((ca<cb)){edi=M32(esp,80);}
esi=esi+0x4u;
eax=M32(esp,40);
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x1139e4f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139e77;}
L1139e5d:;
ecx=M32(esp,40);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x1139e70)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L1139e77:;
esi=M32(esp,20);
edx=(eax+4);
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139eb0;}
L1139e8b:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if(((i32)fa<=(i32)fb)){goto L1139eba;}
L1139e9c:;
esi=edx;
M32(esp,24)=0x0u;
M32(esp,20)=esi;
M32(esp,32)=eax;
goto L1139eba;
L1139eb0:;
eax=M32(esp,12);
goto L1139eba;
L1139eb6:;
esi=M32(esp,20);
L1139eba:;
ecx=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x1139ed3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edi=eax;
edx=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
esp=esp+0x10u;
M32(esp,104)=eax;
eax=(edx+1);
M32(esp,112)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139f22;}
L1139ef7:;
ecx=(esi*4+4);
ecx=ecx-eax;
eax=(edi*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1139f22;}
L1139f0f:;
edx=M32(esp,84);
esi=edi;
M32(esp,20)=esi;
M32(esp,24)=edx;
goto L113a0a8;
L1139f22:;
esi=M32(esp,12);
{u32 a=esi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113a0c2;}
L1139f30:;
ecx=M32(esp,36);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,12)=esi;
M32(esp,36)=ecx;
M32(esp,52)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a044;}
L1139f57:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,48);
if((ca<cb)){edi=M32(esp,72);}
edx=M32(ebp,8);
edi=edi+eax;
eax=ecx;
ecx=M32(esp,76);
edx=M32(edx,16);
eax=eax-edx;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa<=fb)){ecx=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,36);
if((fa!=fb)){ecx=edx;}
edx=M32(esp,52);
eax=eax-ecx;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a044;}
L1139fab:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a044;}
L1139fb5:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,80);}
edi=edi+0x4u;
eax=M32(esp,40);
edx=edi;
eax=eax-edi;
M32(esp,104)=ecx;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x1139fe6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,108)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a010;}
L1139ff6:;
ecx=M32(esp,40);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x113a009)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,108);
L113a010:;
edx=(eax+4);
eax=M32(esp,112);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a044;}
L113a01f:;
ecx=M32(esp,20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a044;}
L113a034:;
M32(esp,20)=edx;
M32(esp,24)=0x0u;
M32(esp,32)=esi;
L113a044:;
eax=(esp+96);
M32(esp,96)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113a05d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(esp,112);
edx=eax;
esi=M32(esp,36);
esp=esp+0x10u;
ecx=(edi+1);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,112)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a0c6;}
L113a081:;
ecx=(esi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,112);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a0c6;}
L113a09c:;
esi=edx;
M32(esp,20)=edx;
edx=edi;
M32(esp,24)=edi;
L113a0a8:;
eax=M32(esp,12);
edi=eax;
ecx=M32(esp,40);
M32(esp,32)=edi;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1139d90;}
L113a0c0:;
goto L113a0ca;
L113a0c2:;
esi=M32(esp,20);
L113a0c6:;
edi=M32(esp,32);
L113a0ca:;
edx=M32(esp,24);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a138;}
L113a0d3:;
ecx=M32(esp,56);
eax=edi;
eax=eax-edx;
eax=eax-M32(esp,48);
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,116);}
M32(esp,112)=ecx;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a129;}
L113a0f4:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,72);
if((ca>=cb)){ecx=M32(esp,48);}
edx=M32(esp,112);
ecx=ecx+eax;
L113a107:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a125;}
L113a10b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a121;}
L113a114:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,32)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113a107;}
L113a11f:;
goto L113a125;
L113a121:;
edi=M32(esp,32);
L113a125:;
edx=M32(esp,24);
L113a129:;
eax=M32(esp,44);
M32(esp,64)=eax;
eax=(edx-0x2u);
M32(esp,44)=eax;
L113a138:;
edx=M32(ebp,20);
ecx=edi;
edi=M32(ebp,12);
ecx=ecx-edx;
M32(esp,76)=ecx;
eax=(ecx+edx);
edx=M32(esp,16);
M32(esp,52)=eax;
edx=edx+0xffffffe0u;
{u32 a=M32(esp,52),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(esp,24);
if((fa>fb)){goto L113a1ba;}
L113a161:;
edi=M32(ebp,20);
x0=MV(edi,0);
edi=M32(ebp,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a1db;}
L113a172:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
edi=(ecx+eax);
M32(esp,112)=edi;
edi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a1d3;}
L113a194:;
eax=M32(esp,112);
ecx=ecx+0x10u;
edx=edx+0x20u;

L113a1a0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a1a0;}
L113a1b8:;
goto L113a1d3;
L113a1ba:;
ecx=M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x113a1d0)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113a1d3:;
edx=M32(esp,24);
ecx=M32(esp,76);
L113a1db:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a1f8;}
L113a1e6:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113a1f8:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a224;}
L113a212:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113a224:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
eax=M32(esp,32);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
ecx=eax;
M32(esp,12)=eax;
M32(ebp,20)=ecx;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1139d5a;}
L113a248:;

L113a250:;
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,52);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,68);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,116)=ecx;
if((ca<cb)){eax=M32(esp,76);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,112)=eax;
CP(0x113a27f)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
esi=M32(esp,112);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(((i32)fr==0)){goto L1139d4d;}
L113a2a8:;
edx=M32(esp,108);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1139d4d;}
L113a2b6:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,84);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x113a2d7)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,76);
esp=esp+0xcu;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
esi=(eax+4);
eax=M32(esp,44);
M32(esp,64)=eax;
eax=M32(esp,12);
M32(esp,44)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113a307;}
L113a2ff:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113a317;
L113a307:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x113a310)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L113a317:;
edi=M32(ebp,12);
edx=0;
ecx=M32(edi,4);
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a349;}
L113a337:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L113a349:;
ecx=M32(edi,4);
eax=eax+esi;
M32(esp,12)=eax;
M16(ecx,6)=(u16)edx;
ecx=eax;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=ecx;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a250;}
L113a369:;
goto L1139d50;
}
u32 f_113a370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113a370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x70u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esi=esi+M32(ebp,24);
edx=M32(ecx,4);
eax=M32(ecx,12);
M32(esp,44)=edx;
edx=edx+eax;
M32(esp,24)=eax;
M32(esp,52)=edx;
edx=M32(ecx,8);
eax=eax+edx;
M32(esp,76)=eax;
eax=M32(ecx,16);
eax=eax+edx;
M32(esp,68)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,116)=eax;
edi=(esi-0x8u);
eax=M32(ecx,168);
edx=0x1u;
esp-=4;M32(esp,0)=0x1u;
M32(esp,20)=esi;
M32(esp,64)=edi;
M32(esp,104)=eax;
CP(0x113a3cf)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
edx=M32(ebp,16);
esp=esp+0x4u;
ecx=M32(ebp,20);
eax=M32(eax,0);
M32(esp,88)=eax;
eax=M32(edx,0);
M32(esp,44)=eax;
eax=M32(edx,4);
M32(esp,64)=eax;
eax=0;
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
M32(esp,12)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113a582;}
L113a402:;
ecx=M32(esp,100);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
L113a411:;
ecx=0;
edi=(eax+1);
M32(esp,20)=ecx;
M32(esp,24)=ecx;
ecx=eax;
ecx=ecx-M32(esp,48);
eax=M32(ebp,8);
M32(esp,36)=ecx;
M32(esp,32)=edi;
esi=(ecx+1);
ecx=ecx-M32(esp,44);
edx=M32(eax,16);
eax=M32(esp,28);
M32(esp,52)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,48);
if((ca<cb)){ecx=M32(esp,72);}
ecx=ecx+M32(esp,40);
eax=M32(ebp,8);
M32(esp,76)=ecx;
ecx=esi;
esi=esi-M32(esp,68);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){esi=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if((fa!=fb)){esi=edx;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a510;}
L113a499:;
esi=M32(esp,76);
ecx=M32(edi,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a514;}
L113a4a3:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,28);
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,80);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,76)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,80);
CP(0x113a4d7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,40)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a4ff;}
L113a4e5:;
ecx=M32(esp,76);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x113a4f8)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,40);
L113a4ff:;
edi=M32(esp,32);
esi=(eax+4);
eax=M32(esp,12);
M32(esp,20)=esi;
goto L113a518;
L113a510:;
esi=0;
goto L113a518;
L113a514:;
esi=M32(esp,20);
L113a518:;
ecx=(esp+92);
M32(esp,92)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113a531)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a552;}
L113a538:;
edx=M32(esp,92);
esi=eax;
eax=M32(esp,12);
edi=eax;
M32(esp,20)=esi;
M32(esp,32)=eax;
M32(esp,24)=edx;
goto L113a55a;
L113a552:;
eax=M32(esp,12);
edx=M32(esp,24);
L113a55a:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113a599;}
L113a55f:;
ecx=eax;
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
L113a56e:;
ecx=M32(ebp,20);
L113a571:;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a411;}
L113a57b:;
esi=M32(esp,16);
edx=M32(ebp,16);
L113a582:;
eax=M32(esp,44);
esi=esi-ecx;
M32(edx,0)=eax;
eax=M32(esp,64);
M32(edx,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113a599:;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113a8ea;}
L113a5a3:;
edi=M32(esp,36);
ecx=(eax+4);
edi=edi-M32(esp,68);
goto L113a5b4;
L113a5b0:;
edi=M32(esp,76);
L113a5b4:;
{u32 t=(esp+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,52);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=eax;
M32(esp,52)=ecx;
M32(esp,76)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a6da;}
L113a5d8:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
edi=M32(esp,48);
if((ca<cb)){edi=M32(esp,72);}
edi=edi+ecx;
esi=M32(edx,16);
edx=M32(esp,36);
ecx=edx;
edx=edx-M32(esp,68);
ecx=ecx-esi;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa<=fb)){edx=esi;}
M32(esp,104)=edi;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa!=fb)){edx=esi;}
esi=M32(esp,52);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a6d6;}
L113a634:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a6d6;}
L113a63e:;
edx=M32(esp,16);
edi=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
esi=M32(esp,104);
if((ca<cb)){edi=M32(esp,80);}
esi=esi+0x4u;
eax=M32(esp,40);
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x113a66f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a697;}
L113a67d:;
ecx=M32(esp,40);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x113a690)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L113a697:;
esi=M32(esp,20);
edx=(eax+4);
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a6d0;}
L113a6ab:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if(((i32)fa<=(i32)fb)){goto L113a6da;}
L113a6bc:;
esi=edx;
M32(esp,24)=0x0u;
M32(esp,20)=esi;
M32(esp,32)=eax;
goto L113a6da;
L113a6d0:;
eax=M32(esp,12);
goto L113a6da;
L113a6d6:;
esi=M32(esp,20);
L113a6da:;
ecx=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113a6f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edi=eax;
edx=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
esp=esp+0x10u;
M32(esp,104)=eax;
eax=(edx+1);
M32(esp,112)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a742;}
L113a717:;
ecx=(esi*4+4);
ecx=ecx-eax;
eax=(edi*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a742;}
L113a72f:;
edx=M32(esp,84);
esi=edi;
M32(esp,20)=esi;
M32(esp,24)=edx;
goto L113a8c8;
L113a742:;
esi=M32(esp,12);
{u32 a=esi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113a8e2;}
L113a750:;
ecx=M32(esp,36);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,12)=esi;
M32(esp,36)=ecx;
M32(esp,52)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a864;}
L113a777:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,48);
if((ca<cb)){edi=M32(esp,72);}
edx=M32(ebp,8);
edi=edi+eax;
eax=ecx;
ecx=M32(esp,76);
edx=M32(edx,16);
eax=eax-edx;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa<=fb)){ecx=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,36);
if((fa!=fb)){ecx=edx;}
edx=M32(esp,52);
eax=eax-ecx;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113a864;}
L113a7cb:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a864;}
L113a7d5:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,80);}
edi=edi+0x4u;
eax=M32(esp,40);
edx=edi;
eax=eax-edi;
M32(esp,104)=ecx;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x113a806)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,108)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a830;}
L113a816:;
ecx=M32(esp,40);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x113a829)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,108);
L113a830:;
edx=(eax+4);
eax=M32(esp,112);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a864;}
L113a83f:;
ecx=M32(esp,20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a864;}
L113a854:;
M32(esp,20)=edx;
M32(esp,24)=0x0u;
M32(esp,32)=esi;
L113a864:;
eax=(esp+96);
M32(esp,96)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113a87d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(esp,112);
edx=eax;
esi=M32(esp,36);
esp=esp+0x10u;
ecx=(edi+1);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,112)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a8e6;}
L113a8a1:;
ecx=(esi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,112);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a8e6;}
L113a8bc:;
esi=edx;
M32(esp,20)=edx;
edx=edi;
M32(esp,24)=edi;
L113a8c8:;
eax=M32(esp,12);
edi=eax;
ecx=M32(esp,40);
M32(esp,32)=edi;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a5b0;}
L113a8e0:;
goto L113a8ea;
L113a8e2:;
esi=M32(esp,20);
L113a8e6:;
edi=M32(esp,32);
L113a8ea:;
edx=M32(esp,24);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a958;}
L113a8f3:;
ecx=M32(esp,56);
eax=edi;
eax=eax-edx;
eax=eax-M32(esp,48);
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,116);}
M32(esp,112)=ecx;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a949;}
L113a914:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,72);
if((ca>=cb)){ecx=M32(esp,48);}
edx=M32(esp,112);
ecx=ecx+eax;
L113a927:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a945;}
L113a92b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a941;}
L113a934:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,32)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113a927;}
L113a93f:;
goto L113a945;
L113a941:;
edi=M32(esp,32);
L113a945:;
edx=M32(esp,24);
L113a949:;
eax=M32(esp,44);
M32(esp,64)=eax;
eax=(edx-0x2u);
M32(esp,44)=eax;
L113a958:;
edx=M32(ebp,20);
ecx=edi;
edi=M32(ebp,12);
ecx=ecx-edx;
M32(esp,76)=ecx;
eax=(ecx+edx);
edx=M32(esp,16);
M32(esp,52)=eax;
edx=edx+0xffffffe0u;
{u32 a=M32(esp,52),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(esp,24);
if((fa>fb)){goto L113a9da;}
L113a981:;
edi=M32(ebp,20);
x0=MV(edi,0);
edi=M32(ebp,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113a9fb;}
L113a992:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
edi=(ecx+eax);
M32(esp,112)=edi;
edi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113a9f3;}
L113a9b4:;
eax=M32(esp,112);
ecx=ecx+0x10u;
edx=edx+0x20u;

L113a9c0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113a9c0;}
L113a9d8:;
goto L113a9f3;
L113a9da:;
ecx=M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x113a9f0)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113a9f3:;
edx=M32(esp,24);
ecx=M32(esp,76);
L113a9fb:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113aa18;}
L113aa06:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113aa18:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113aa44;}
L113aa32:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113aa44:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
eax=M32(esp,32);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
ecx=eax;
M32(esp,12)=eax;
M32(ebp,20)=ecx;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113a57b;}
L113aa68:;

L113aa70:;
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,52);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,68);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,116)=ecx;
if((ca<cb)){eax=M32(esp,76);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,112)=eax;
CP(0x113aa9f)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
esi=M32(esp,112);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(((i32)fr==0)){goto L113a56e;}
L113aac8:;
edx=M32(esp,108);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113a56e;}
L113aad6:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,84);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x113aaf7)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,76);
esp=esp+0xcu;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
esi=(eax+4);
eax=M32(esp,44);
M32(esp,64)=eax;
eax=M32(esp,12);
M32(esp,44)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113ab27;}
L113ab1f:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113ab37;
L113ab27:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x113ab30)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L113ab37:;
edi=M32(ebp,12);
edx=0;
ecx=M32(edi,4);
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ab69;}
L113ab57:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L113ab69:;
ecx=M32(edi,4);
eax=eax+esi;
M32(esp,12)=eax;
M16(ecx,6)=(u16)edx;
ecx=eax;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=ecx;
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113aa70;}
L113ab89:;
goto L113a571;
}
u32 f_113ab90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113ab90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=eax+esi;
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,32)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(edi,4);
eax=M32(edi,12);
M32(esp,12)=ecx;
ecx=ecx+eax;
M32(esp,28)=eax;
M32(esp,48)=ecx;
ecx=M32(edi,8);
eax=eax+ecx;
M32(esp,72)=eax;
eax=M32(edi,16);
eax=eax+ecx;
M32(esp,56)=ecx;
M32(esp,84)=eax;
ecx=edi;
eax=M32(edi,168);
M32(esp,68)=eax;
CP(0x113abf3)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
edi=M32(edi,28);
edx=0x6u;
eax=M32(eax,0);
M32(esp,76)=eax;
eax=M32(ecx,0);
M32(esp,28)=eax;
eax=M32(ecx,4);
ecx=M32(ebp,8);
M32(esp,36)=eax;
eax=0;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,184);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
if((ca<cb)){edx=ecx;}
ecx=M32(ebp,8);
ecx=M32(ecx,36);
M32(esp,20)=ecx;
ecx=M32(esp,8);
ecx=ecx+edi;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ac4b;}
L113ac47:;
ecx=0;
goto L113ac56;
L113ac4b:;
ecx=M32(esp,32);
ecx=ecx-edi;
ecx=ecx-M32(esp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
L113ac56:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=0x8u;
if((fa>fb)){ecx=M32(esp,60);}
ecx=ecx+edi;
M32(esp,60)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113ad6e;}
L113ac74:;
esi=(edx-0x4u);
L113ac77:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113ad3a;}
L113ac80:;
switch(esi){case 0:goto L113ad3a;case 1:goto L113ac87;case 2:goto L113acb6;case 3:goto L113ace2;case 4:goto L113ad0e;default:BADJMP(0x113ac80,esi);}
L113ac87:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x113aca1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x113acaf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113ad50;
L113acb6:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x113acd0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x113acde)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113ad50;
L113ace2:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x113acfc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x113ad0a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113ad50;
L113ad0e:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x113ad28)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x113ad36)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113ad50;
L113ad3a:;
eax=M32(esp,8);
ecx=0x18u;
ecx=ecx-M32(esp,20);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L113ad50:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113ac77;}
L113ad67:;
eax=M32(esp,12);
esi=M32(ebp,20);
L113ad6e:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113b17b;}
L113ad78:;
ecx=M32(esp,64);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,72)=edx;

L113ad90:;
ecx=(eax+1);
M32(esp,48)=0x0u;
M32(esp,20)=ecx;
edi=eax;
edi=edi-M32(esp,8);
ecx=M32(ebp,8);
eax=M32(esp,24);
esi=(edi+1);
edx=M32(ecx,16);
ecx=edi;
ecx=ecx-M32(esp,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,52);}
ecx=ecx+M32(esp,40);
eax=M32(ebp,8);
M32(esp,56)=ecx;
ecx=esi;
esi=esi-M32(esp,72);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
if((fa<=fb)){esi=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if((fa!=fb)){esi=edx;}
edi=edi-esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113ae7f;}
L113ae0c:;
ecx=M32(esp,20);
esi=M32(esp,56);
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113ae7f;}
L113ae1a:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,24);
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,68);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,56)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,60);
CP(0x113ae4e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,40)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,16);
if((fa!=fb)){goto L113ae77;}
L113ae60:;
ecx=M32(esp,56);
edx=M32(esp,44);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113ae70)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,40);
L113ae77:;
esi=(eax+4);
goto L113af30;
L113ae7f:;
ecx=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);CP(0x113ae98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x10u;
eax=M32(esp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113b15b;}
L113aea9:;
edi=M32(esp,60);
edx=eax;
M32(esp,20)=edx;
M32(esp,48)=edi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b15b;}
L113aec0:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113af2c;}
L113aec5:;
ecx=eax;
ecx=ecx-edi;
edi=M32(esp,44);
ecx=ecx-M32(esp,8);
ecx=ecx+0x2u;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,56)=ecx;
if((ca<cb)){edi=M32(esp,80);}
M32(esp,40)=edi;
edi=M32(ebp,20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113af19;}
L113aeec:;
eax=M32(esp,56);
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,52);
if((ca>=cb)){ecx=M32(esp,8);}
ecx=ecx+eax;

L113af00:;
{u32 a=ecx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113af19;}
L113af06:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113af19;}
L113af0f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,20)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113af00;}
L113af19:;
eax=M32(esp,28);
M32(esp,36)=eax;
eax=M32(esp,48);
eax=eax+0xfffffffeu;
M32(esp,28)=eax;
L113af2c:;
edi=M32(esp,16);
L113af30:;
ecx=M32(ebp,20);
edx=(edi-0x20u);
eax=M32(esp,20);
edi=M32(ebp,12);
eax=eax-ecx;
M32(esp,56)=edx;
M32(esp,40)=eax;
edx=(eax+ecx);
M32(esp,84)=edx;
edx=(eax+ecx);
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,20);
if((fa>fb)){goto L113afba;}
L113af5b:;
edi=M32(edi,12);
x0=MV(ecx,0);
MV(edi,0)=x0;
edi=M32(ebp,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113afd7;}
L113af6c:;
x0=MV(ecx,16);
edx=(ecx+16);
eax=eax+0xfffffff0u;
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,12)=edi;
edi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113afcf;}
L113af8e:;
eax=M32(esp,12);
ecx=ecx+0x10u;
edx=edx+0x10u;

L113afa0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113afa0;}
L113afb8:;
goto L113afcf;
L113afba:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(edi,12);
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x113afcc)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113afcf:;
edx=M32(esp,20);
eax=M32(esp,40);
L113afd7:;
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113aff3;}
L113afe1:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113aff3:;
eax=M32(edi,4);
ecx=M32(esp,40);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b025;}
L113b013:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113b025:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
eax=(edx+esi);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=eax;
M32(esp,12)=eax;
M32(ebp,20)=esi;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113b17b;}
L113b046:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,12);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,40);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=ecx;
if((ca<cb)){eax=M32(esp,56);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,52)=eax;
CP(0x113b075)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
esi=M32(esp,84);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(((i32)fr==0)){goto L113b16e;}
L113b09e:;
edx=M32(esp,48);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b16e;}
L113b0ac:;
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x113b0cd)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
esp=esp+0xcu;
edx=M32(esp,56);
esi=(eax+4);
eax=M32(esp,28);
M32(esp,36)=eax;
eax=M32(esp,12);
M32(esp,28)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113b0fa;}
L113b0f2:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113b10a;
L113b0fa:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x113b103)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L113b10a:;
ecx=M32(edi,4);
edx=0;
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b139;}
L113b127:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L113b139:;
ecx=M32(edi,4);
eax=eax+esi;
esi=eax;
M32(esp,12)=eax;
M32(ebp,20)=esi;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b046;}
L113b159:;
goto L113b171;
L113b15b:;
esi=M32(ebp,20);
ecx=eax;
ecx=ecx-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
goto L113b171;
L113b16e:;
esi=M32(ebp,20);
L113b171:;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113ad90;}
L113b17b:;
ecx=M32(ebp,16);
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,32);
M32(ecx,4)=eax;
eax=M32(esp,12);
eax=eax-esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113b1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113b1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x60u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=eax+esi;
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,40)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(edi,4);
eax=M32(edi,12);
M32(esp,28)=ecx;
ecx=ecx+eax;
M32(esp,24)=eax;
M32(esp,60)=ecx;
ecx=M32(edi,8);
eax=eax+ecx;
M32(esp,80)=eax;
eax=M32(edi,16);
eax=eax+ecx;
M32(esp,68)=ecx;
M32(esp,104)=eax;
ecx=edi;
eax=M32(edi,168);
M32(esp,76)=eax;
CP(0x113b213)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
edx=0x6u;
eax=M32(eax,0);
M32(esp,88)=eax;
eax=M32(ecx,0);
M32(esp,36)=eax;
eax=M32(ecx,4);
ecx=M32(edi,184);
M32(esp,44)=eax;
eax=0;
{u32 a=esi,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
esi=M32(edi,28);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,8)=eax;
if((ca<cb)){edx=ecx;}
ecx=M32(edi,36);
edi=M32(esp,40);
M32(esp,32)=ecx;
ecx=M32(esp,24);
ecx=ecx+esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
if((fa<=fb)){goto L113b26b;}
L113b267:;
edi=0;
goto L113b270;
L113b26b:;
edi=edi-esi;
edi=edi-ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
L113b270:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=0x8u;
if((fa>fb)){edi=M32(esp,84);}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113b377;}
L113b28a:;
eax=(edx-0x4u);
M32(esp,84)=eax;
L113b291:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113b344;}
L113b29a:;
switch(eax){case 0:goto L113b344;case 1:goto L113b2a1;case 2:goto L113b2cc;case 3:goto L113b2f4;case 4:goto L113b31c;default:BADJMP(0x113b29a,eax);}
L113b2a1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113b2b7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113b2c5)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113b356;
L113b2cc:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113b2e2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113b2f0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113b356;
L113b2f4:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113b30a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113b318)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113b356;
L113b31c:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113b332)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,32);
SG(eax);CP(0x113b340)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113b356;
L113b344:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=0x18u;
ecx=ecx-M32(esp,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L113b356:;
ecx=M32(ebp,8);
eax=esi;
eax=eax&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,44)=edx;
eax=M32(esp,84);
ecx=M32(esp,24);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b291;}
L113b373:;
eax=M32(esp,8);
L113b377:;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113b941;}
L113b381:;
ecx=M32(esp,72);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,92)=edx;
L113b390:;
ecx=eax;
M32(esp,28)=0x0u;
ecx=ecx-M32(esp,24);
edi=(eax+1);
eax=M32(ebp,8);
M32(esp,48)=ecx;
M32(esp,12)=0x0u;
esi=(ecx+1);
M32(esp,32)=edi;
ecx=ecx-M32(esp,36);
edx=M32(eax,16);
eax=M32(esp,20);
M32(esp,52)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,60)=ecx;
{u32 a=M32(esp,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
if((ca<cb)){ecx=M32(esp,64);}
ecx=ecx+M32(esp,60);
eax=M32(ebp,8);
M32(esp,84)=ecx;
ecx=esi;
esi=esi-M32(esp,92);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,48);
if((fa<=fb)){esi=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
if((fa!=fb)){esi=edx;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113b495;}
L113b41e:;
esi=M32(esp,84);
ecx=M32(edi,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b499;}
L113b428:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,20);
{u32 a=M32(esp,60),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,76);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,60)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,64);
CP(0x113b45c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,84)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b484;}
L113b46a:;
ecx=M32(esp,60);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x113b47d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,84);
L113b484:;
edi=M32(esp,32);
esi=(eax+4);
eax=M32(esp,8);
M32(esp,28)=esi;
goto L113b49d;
L113b495:;
esi=0;
goto L113b49d;
L113b499:;
esi=M32(esp,28);
L113b49d:;
ecx=(esp+80);
M32(esp,80)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113b4b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b4d7;}
L113b4bd:;
edx=M32(esp,80);
esi=eax;
eax=M32(esp,8);
edi=eax;
M32(esp,28)=esi;
M32(esp,32)=eax;
M32(esp,12)=edx;
goto L113b4df;
L113b4d7:;
eax=M32(esp,8);
edx=M32(esp,12);
L113b4df:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113b4f8;}
L113b4e4:;
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,8)=eax;
goto L113b937;
L113b4f8:;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113b6ab;}
L113b502:;
ecx=M32(esp,72);
M32(esp,60)=0x1u;
{u32 t=(esp+60);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
L113b512:;
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113b634;}
L113b527:;
ecx=M32(ebp,8);
edx=M32(esp,52);
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ecx,16);
ecx=M32(esp,24);
if((ca<cb)){ecx=M32(esp,64);}
ecx=ecx+edx;
edx=M32(esp,48);
M32(esp,84)=ecx;
ecx=edx;
edx=edx-M32(esp,60);
ecx=ecx-esi;
{u32 a=ecx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa<=fb)){edx=esi;}
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,48);
if((fa!=fb)){edx=esi;}
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,52);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113b630;}
L113b585:;
esi=M32(esp,84);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b630;}
L113b593:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,20);
{u32 a=M32(esp,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,76);}
eax=eax+0x4u;
esi=esi+0x4u;
M32(esp,84)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,88);
CP(0x113b5c7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,96)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b5ef;}
L113b5d5:;
ecx=M32(esp,84);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,60);
ecx=ecx+eax;
CP(0x113b5e8)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,96);
L113b5ef:;
esi=M32(esp,28);
edx=(eax+4);
eax=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b626;}
L113b603:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
if(((i32)fa<=(i32)fb)){goto L113b62a;}
L113b614:;
edi=eax;
M32(esp,12)=0x0u;
esi=edx;
M32(esp,32)=edi;
goto L113b634;
L113b626:;
eax=M32(esp,8);
L113b62a:;
edi=M32(esp,32);
goto L113b634;
L113b630:;
esi=M32(esp,28);
L113b634:;
ecx=(esp+68);
M32(esp,68)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113b64d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,96)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b6a7;}
L113b66b:;
ecx=(esi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,96);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113b6a7;}
L113b683:;
eax=M32(esp,8);
esi=edx;
edi=eax;
edx=M32(esp,68);
M32(esp,28)=esi;
M32(esp,12)=edx;
M32(esp,32)=edi;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b512;}
L113b6a5:;
goto L113b6ab;
L113b6a7:;
edx=M32(esp,12);
L113b6ab:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b70d;}
L113b6b0:;
ecx=M32(esp,56);
eax=edi;
eax=eax-edx;
eax=eax-M32(esp,24);
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,100);}
M32(esp,96)=ecx;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b6fe;}
L113b6d1:;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,64);
if((ca>=cb)){ecx=M32(esp,24);}
ecx=ecx+eax;
L113b6e0:;
{u32 a=ecx,b=M32(esp,96);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b6f6;}
L113b6e6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b6f6;}
L113b6ee:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113b6e0;}
L113b6f6:;
edx=M32(esp,12);
M32(esp,32)=edi;
L113b6fe:;
eax=M32(esp,36);
M32(esp,44)=eax;
eax=(edx-0x2u);
M32(esp,36)=eax;
L113b70d:;
edx=M32(ebp,20);
ecx=edi;
edi=M32(ebp,12);
ecx=ecx-edx;
M32(esp,60)=ecx;
eax=(ecx+edx);
edx=M32(esp,16);
M32(esp,84)=eax;
edx=edx+0xffffffe0u;
{u32 a=M32(esp,84),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(esp,12);
if((fa>fb)){goto L113b78d;}
L113b736:;
edi=M32(ebp,20);
x0=MV(edi,0);
edi=M32(ebp,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b7ae;}
L113b747:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
edi=(ecx+eax);
M32(esp,96)=edi;
edi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113b7a6;}
L113b769:;
eax=M32(esp,96);
ecx=ecx+0x10u;
edx=edx+0x20u;
L113b773:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b773;}
L113b78b:;
goto L113b7a6;
L113b78d:;
ecx=M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x113b7a3)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113b7a6:;
edx=M32(esp,12);
ecx=M32(esp,60);
L113b7ae:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b7cb;}
L113b7b9:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113b7cb:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b7f7;}
L113b7e5:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113b7f7:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
eax=M32(esp,32);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
M32(esp,8)=eax;
M32(ebp,20)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113b941;}
L113b819:;

L113b820:;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,28);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,48);
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,100)=ecx;
if((ca<cb)){eax=M32(esp,68);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,88)=eax;
CP(0x113b84f)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,20);
esi=M32(esp,96);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,8);
if(((i32)fr==0)){goto L113b937;}
L113b878:;
edx=M32(esp,84);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113b937;}
L113b886:;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,80);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x113b8a7)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
esp=esp+0xcu;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
esi=(eax+4);
eax=M32(esp,36);
M32(esp,44)=eax;
eax=M32(esp,8);
M32(esp,36)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113b8d7;}
L113b8cf:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113b8e7;
L113b8d7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x113b8e0)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L113b8e7:;
edi=M32(ebp,12);
edx=0;
ecx=M32(edi,4);
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b919;}
L113b907:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L113b919:;
ecx=M32(edi,4);
eax=eax+esi;
M32(esp,8)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113b820;}
L113b937:;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113b390;}
L113b941:;
ecx=M32(ebp,16);
eax=M32(esp,36);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,36);
M32(ecx,4)=eax;
eax=M32(esp,8);
eax=eax-M32(ebp,20);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113b980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113b980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x70u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=eax+esi;
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,52)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(edi,4);
eax=M32(edi,12);
M32(esp,40)=ecx;
ecx=ecx+eax;
M32(esp,32)=eax;
M32(esp,64)=ecx;
ecx=M32(edi,8);
eax=eax+ecx;
M32(esp,84)=eax;
eax=M32(edi,16);
eax=eax+ecx;
M32(esp,76)=ecx;
M32(esp,120)=eax;
ecx=edi;
eax=M32(edi,168);
M32(esp,104)=eax;
CP(0x113b9e3)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
edx=0x6u;
eax=M32(eax,0);
M32(esp,88)=eax;
eax=M32(ecx,0);
M32(esp,48)=eax;
eax=M32(ecx,4);
ecx=M32(edi,184);
M32(esp,64)=eax;
eax=0;
{u32 a=esi,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+esi;
esi=M32(edi,28);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
if((ca<cb)){edx=ecx;}
ecx=M32(edi,36);
edi=M32(esp,52);
M32(esp,56)=ecx;
ecx=M32(esp,36);
ecx=ecx+esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){goto L113ba3b;}
L113ba37:;
edi=0;
goto L113ba40;
L113ba3b:;
edi=edi-esi;
edi=edi-ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
L113ba40:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,96)=0x8u;
if((fa>fb)){edi=M32(esp,96);}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113bb47;}
L113ba5a:;
eax=(edx-0x4u);
M32(esp,96)=eax;
L113ba61:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113bb14;}
L113ba6a:;
switch(eax){case 0:goto L113bb14;case 1:goto L113ba71;case 2:goto L113ba9c;case 3:goto L113bac4;case 4:goto L113baec;default:BADJMP(0x113ba6a,eax);}
L113ba71:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113ba87)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,56);
SG(eax);CP(0x113ba95)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113bb26;
L113ba9c:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113bab2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,56);
SG(eax);CP(0x113bac0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113bb26;
L113bac4:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113bada)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,56);
SG(eax);CP(0x113bae8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113bb26;
L113baec:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x113bb02)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,56);
SG(eax);CP(0x113bb10)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113bb26;
L113bb14:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=0x18u;
ecx=ecx-M32(esp,56);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L113bb26:;
ecx=M32(ebp,8);
eax=esi;
eax=eax&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,44)=edx;
eax=M32(esp,96);
ecx=M32(esp,36);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113ba61;}
L113bb43:;
eax=M32(esp,12);
L113bb47:;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c2b7;}
L113bb51:;
ecx=M32(esp,100);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
L113bb60:;
ecx=0;
edi=(eax+1);
M32(esp,20)=ecx;
M32(esp,24)=ecx;
ecx=eax;
ecx=ecx-M32(esp,36);
eax=M32(ebp,8);
M32(esp,40)=ecx;
M32(esp,32)=edi;
esi=(ecx+1);
ecx=ecx-M32(esp,48);
edx=M32(eax,16);
eax=M32(esp,28);
M32(esp,56)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,44)=ecx;
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((ca<cb)){ecx=M32(esp,72);}
ecx=ecx+M32(esp,44);
eax=M32(ebp,8);
M32(esp,76)=ecx;
ecx=esi;
esi=esi-M32(esp,68);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa<=fb)){esi=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if((fa!=fb)){esi=edx;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-M32(esp,44);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113bc5f;}
L113bbe8:;
esi=M32(esp,76);
ecx=M32(edi,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113bc63;}
L113bbf2:;
edx=M32(esp,16);
edi=edx;
ecx=M32(esp,28);
{u32 a=M32(esp,44),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){edi=M32(esp,80);}
eax=eax+0x5u;
esi=esi+0x4u;
M32(esp,76)=eax;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,80);
CP(0x113bc26)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,44)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113bc4e;}
L113bc34:;
ecx=M32(esp,76);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,64);
ecx=ecx+eax;
CP(0x113bc47)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,44);
L113bc4e:;
edi=M32(esp,32);
esi=(eax+4);
eax=M32(esp,12);
M32(esp,20)=esi;
goto L113bc67;
L113bc5f:;
esi=0;
goto L113bc67;
L113bc63:;
esi=M32(esp,20);
L113bc67:;
ecx=(esp+92);
M32(esp,92)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113bc80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113bca1;}
L113bc87:;
edx=M32(esp,92);
esi=eax;
eax=M32(esp,12);
edi=eax;
M32(esp,20)=esi;
M32(esp,32)=eax;
M32(esp,24)=edx;
goto L113bca9;
L113bca1:;
eax=M32(esp,12);
edx=M32(esp,24);
L113bca9:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113bcc2;}
L113bcae:;
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebp,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(esp,12)=eax;
goto L113c2ad;
L113bcc2:;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c018;}
L113bccc:;
edi=M32(esp,40);
ecx=(eax+4);
edi=edi-M32(esp,68);
goto L113bce4;
L113bce0:;
edi=M32(esp,76);
L113bce4:;
{u32 t=(esp+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,44)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,56);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=eax;
M32(esp,56)=ecx;
M32(esp,76)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113be0a;}
L113bd08:;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,8);
edi=M32(esp,36);
if((ca<cb)){edi=M32(esp,72);}
edi=edi+ecx;
esi=M32(edx,16);
edx=M32(esp,40);
ecx=edx;
edx=edx-M32(esp,68);
ecx=ecx-esi;
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa<=fb)){edx=esi;}
M32(esp,104)=edi;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa!=fb)){edx=esi;}
esi=M32(esp,56);
ecx=ecx-edx;
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113be06;}
L113bd64:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113be06;}
L113bd6e:;
edx=M32(esp,16);
edi=edx;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
esi=M32(esp,104);
if((ca<cb)){edi=M32(esp,80);}
esi=esi+0x4u;
eax=edi;
eax=eax-esi;
eax=eax+M32(esp,44);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
CP(0x113bd9f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113bdc7;}
L113bdad:;
ecx=M32(esp,44);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,64);
ecx=ecx+eax;
CP(0x113bdc0)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L113bdc7:;
esi=M32(esp,20);
edx=(eax+4);
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113be00;}
L113bddb:;
ecx=(esi+esi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if(((i32)fa<=(i32)fb)){goto L113be0a;}
L113bdec:;
esi=edx;
M32(esp,24)=0x0u;
M32(esp,20)=esi;
M32(esp,32)=eax;
goto L113be0a;
L113be00:;
eax=M32(esp,12);
goto L113be0a;
L113be06:;
esi=M32(esp,20);
L113be0a:;
ecx=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113be23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edi=eax;
edx=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
esp=esp+0x10u;
M32(esp,104)=eax;
eax=(edx+1);
M32(esp,112)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113be72;}
L113be47:;
ecx=(esi*4+4);
ecx=ecx-eax;
eax=(edi*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113be72;}
L113be5f:;
edx=M32(esp,84);
esi=edi;
M32(esp,20)=esi;
M32(esp,24)=edx;
goto L113bff6;
L113be72:;
esi=M32(esp,12);
{u32 a=esi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c010;}
L113be80:;
ecx=M32(esp,40);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,56);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,12)=esi;
M32(esp,40)=ecx;
M32(esp,56)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113bf92;}
L113bea7:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,36);
if((ca<cb)){edi=M32(esp,72);}
edx=M32(ebp,8);
edi=edi+eax;
eax=ecx;
ecx=M32(esp,76);
edx=M32(edx,16);
eax=eax-edx;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa<=fb)){ecx=edx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,40);
if((fa!=fb)){ecx=edx;}
edx=M32(esp,56);
eax=eax-ecx;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113bf92;}
L113befb:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113bf92;}
L113bf05:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,80);}
edi=edi+0x4u;
ecx=M32(esp,16);
edx=edi;
M32(esp,104)=eax;
eax=eax-edi;
eax=eax+M32(esp,44);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
CP(0x113bf34)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,108)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113bf5e;}
L113bf44:;
ecx=M32(esp,44);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,64);
ecx=ecx+eax;
CP(0x113bf57)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,108);
L113bf5e:;
edx=(eax+4);
eax=M32(esp,112);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113bf92;}
L113bf6d:;
ecx=M32(esp,20);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113bf92;}
L113bf82:;
M32(esp,20)=edx;
M32(esp,24)=0x0u;
M32(esp,32)=esi;
L113bf92:;
eax=(esp+96);
M32(esp,96)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);CP(0x113bfab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(esp,112);
edx=eax;
esi=M32(esp,36);
esp=esp+0x10u;
ecx=(edi+1);
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,112)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c014;}
L113bfcf:;
ecx=(esi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,112);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113c014;}
L113bfea:;
esi=edx;
M32(esp,20)=edx;
edx=edi;
M32(esp,24)=edi;
L113bff6:;
eax=M32(esp,12);
edi=eax;
ecx=M32(esp,44);
M32(esp,32)=edi;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113bce0;}
L113c00e:;
goto L113c018;
L113c010:;
esi=M32(esp,20);
L113c014:;
edi=M32(esp,32);
L113c018:;
edx=M32(esp,24);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c086;}
L113c021:;
ecx=M32(esp,60);
eax=edi;
eax=eax-edx;
eax=eax-M32(esp,36);
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,116);}
M32(esp,112)=ecx;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c077;}
L113c042:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,72);
if((ca>=cb)){ecx=M32(esp,36);}
edx=M32(esp,112);
ecx=ecx+eax;
L113c055:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c073;}
L113c059:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113c06f;}
L113c062:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,32)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113c055;}
L113c06d:;
goto L113c073;
L113c06f:;
edi=M32(esp,32);
L113c073:;
edx=M32(esp,24);
L113c077:;
eax=M32(esp,48);
M32(esp,64)=eax;
eax=(edx-0x2u);
M32(esp,48)=eax;
L113c086:;
edx=M32(ebp,20);
ecx=edi;
edi=M32(ebp,12);
ecx=ecx-edx;
M32(esp,76)=ecx;
eax=(ecx+edx);
edx=M32(esp,16);
M32(esp,56)=eax;
edx=edx+0xffffffe0u;
{u32 a=M32(esp,56),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(esp,24);
if((fa>fb)){goto L113c10a;}
L113c0af:;
edi=M32(ebp,20);
x0=MV(edi,0);
edi=M32(ebp,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c12b;}
L113c0c0:;
edx=M32(ebp,20);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
x0=MV(edx,16);
edi=(ecx+eax);
M32(esp,112)=edi;
edi=M32(ebp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L113c123;}
L113c0e2:;
eax=M32(esp,112);
ecx=ecx+0x10u;
edx=edx+0x20u;

L113c0f0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c0f0;}
L113c108:;
goto L113c123;
L113c10a:;
ecx=M32(esp,16);
edx=M32(ebp,20);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x113c120)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L113c123:;
edx=M32(esp,24);
ecx=M32(esp,76);
L113c12b:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c148;}
L113c136:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L113c148:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx+1);
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=(esi-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c174;}
L113c162:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113c174:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
eax=M32(esp,32);
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
M32(esp,12)=eax;
M32(ebp,20)=eax;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113c2b7;}
L113c196:;
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(esp,40);
esi=esi-eax;
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,68);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,116)=ecx;
if((ca<cb)){eax=M32(esp,76);}
eax=eax+ecx;
ecx=M32(ebp,8);
M32(esp,112)=eax;
CP(0x113c1c5)g_esp=esp;eax=f_1113bf0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
esi=M32(esp,112);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(((i32)fr==0)){goto L113c2ad;}
L113c1ee:;
edx=M32(esp,108);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113c2ad;}
L113c1fc:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
if((ca<cb)){ecx=M32(esp,84);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=(eax+4);
CP(0x113c21d)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,76);
esp=esp+0xcu;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
esi=(eax+4);
eax=M32(esp,48);
M32(esp,64)=eax;
eax=M32(esp,12);
M32(esp,48)=ecx;
ecx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113c24d;}
L113c245:;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto L113c25d;
L113c24d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x113c256)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L113c25d:;
edi=M32(ebp,12);
edx=0;
ecx=M32(edi,4);
M16(ecx,4)=(u16)edx;
edx=(esi-0x3u);
ecx=M32(edi,4);
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c28f;}
L113c27d:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,36)=0x2u;
M32(edi,40)=ecx;
L113c28f:;
ecx=M32(edi,4);
eax=eax+esi;
M32(esp,12)=eax;
M32(ebp,20)=eax;
M16(ecx,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c196;}
L113c2ad:;
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113bb60;}
L113c2b7:;
ecx=M32(ebp,16);
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,56);
M32(ecx,4)=eax;
eax=M32(esp,8);
eax=eax-M32(ebp,20);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113c2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L113c2f0:;
eax=(ecx+1);
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
esp+=4;return eax;
}
u32 f_113c310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L113c310:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,64),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113c339;}
L113c319:;
eax=M32(esi,24);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c330;}
L113c321:;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
goto L113c336;
L113c330:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L113c336:;
M32(esi,40)=eax;
L113c339:;
eax=M32(esi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c37b;}
L113c341:;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(esi,44)=eax;
eax=M32(esi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(esi,48)=eax;
eax=M32(esi,36);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(esi,52)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L113c37b:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,44)=eax;
eax=M32(esi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,48)=eax;
eax=M32(esi,36);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,52)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113c3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113c3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=edx;
M32(ebp-0x8u,0)=esi;
ebx=0;
eax=0;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c408;}
L113c3bb:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c408;}
L113c3c0:;
edx=edx&0xfffffff8u;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L113c3d0:;
x0=MV(esi+eax*4,0);
x2=S_paddd(x2,x0);
x0=MV(esi+eax*4,16);
eax=eax+0x8u;
x1=S_paddd(x1,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c3d0;}
L113c3e8:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
ebx=x1[0];
L113c408:;
edx=0;
edi=0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c448;}
L113c410:;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c439;}
L113c417:;
ecx=M32(ebp-0x4u,0);
esi=(ecx-0x1u);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x8u,0);
L113c423:;
edx=edx+M32(esi+eax*4,0);
edi=edi+M32(esi+eax*4,4);
eax=eax+0x2u;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c423;}
L113c432:;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c43c;}
L113c439:;
ebx=ebx+M32(esi+eax*4,0);
L113c43c:;
eax=(edi+edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113c448:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113c460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113c460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x4=v_d(M32(ebp,8));
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x10u,0)=eax;
esi=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L113c4f4;}
L113c482:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c4f4;}
L113c487:;
x3=MV(0x3994ac0u,0);
edx=eax;
edx=edx&0xfffffff8u;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L113c4a0:;
x0=MV(ecx+esi*4,0);
x0=S_psrld(x0,v_lo64(x4));
x0=S_paddd(x0,x3);
MV(ecx+esi*4,0)=x0;
x2=S_paddd(x2,x0);
x0=MV(ecx+esi*4,16);
x0=S_psrld(x0,v_lo64(x4));
x0=S_paddd(x0,x3);
MV(ecx+esi*4,16)=x0;
esi=esi+0x8u;
x1=S_paddd(x1,x0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c4a0;}
L113c4d1:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edi=x1[0];
M32(ebp-0x8u,0)=edi;
L113c4f4:;
edx=0;
ebx=0;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c56f;}
L113c4ff:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c54d;}
L113c506:;
edi=M32(ebp-0x10u,0);

L113c510:;
eax=M32(ecx+esi*4,0);
ecx=M32(ebp,8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+eax;
M32(ecx+esi*4,0)=eax;
eax=M32(ecx+esi*4,4);
ecx=M32(ebp,8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+eax;
M32(ecx+esi*4,4)=eax;
esi=esi+0x2u;
eax=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113c510;}
L113c540:;
eax=(edi+1);
M32(ebp-0xcu,0)=edx;
edi=M32(ebp-0x8u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c563;}
L113c54d:;
edx=M32(ecx+esi*4,0);
ecx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(edx+1);
edx=M32(ebp-0xcu,0);
M32(eax+esi*4,0)=ecx;
edi=edi+ecx;
L113c563:;
eax=(edx+ebx);
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113c56f:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113c580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L113c580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x94u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,64);
M32(ebx,56)=0x0u;
if((fa!=fb)){goto L113ca50;}
L113c5a4:;
edx=M32(ebp,8);
edi=0x1u;
eax=M32(ebx,56);
{u32 a=edx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
M32(ebx,56)=eax;
eax=M32(ebx,60);
{u32 a=M32(eax,1028),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113c75b;}
L113c5cb:;
M32(ebx,56)=0x0u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113c615;}
L113c5d7:;
esi=M32(ebx,0);
edx=0;
M32(ebx,24)=0x0u;
L113c5e2:;
eax=M32(ebx,60);
eax=M32(edx+eax,4);
{u32 b=0xffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L113c5fd;}
L113c5f0:;
ecx=0xbu;
ecx=ecx-eax;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L113c5ff;
L113c5fd:;
eax=edi;
L113c5ff:;
M32(esi+edx,0)=eax;
esi=M32(ebx,0);
eax=M32(esi+edx,0);
edx=edx+0x4u;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x3fcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c5e2;}
L113c615:;
eax=M32(ebx,60);
esi=0x4u;
eax=eax+0xcb8u;
ecx=M16(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c62c;}
L113c629:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L113c62c:;
edi=M32(ebx,4);
esi=esi+0x8u;
edx=0;
M32(ebx,28)=0x0u;
esi=esi+eax;

L113c640:;
eax=M32(esi,0);
eax=eax+0xffffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c65e;}
L113c64e:;
ecx=0xau;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L113c663;
L113c65e:;
eax=0x1u;
L113c663:;
M32(edi+edx,0)=eax;
esi=esi+0x8u;
edi=M32(ebx,4);
eax=M32(edi+edx,0);
edx=edx+0x4u;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x8cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c640;}
L113c67d:;
eax=M32(ebx,60);
esi=0x4u;
eax=eax+0x70cu;
ecx=M16(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c694;}
L113c691:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L113c694:;
edi=M32(ebx,8);
esi=esi+0x8u;
edx=0;
M32(ebx,32)=0x0u;
esi=esi+eax;
L113c6a5:;
eax=M32(esi,0);
eax=eax+0xffffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c6c3;}
L113c6b3:;
ecx=0xau;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L113c6c8;
L113c6c3:;
eax=0x1u;
L113c6c8:;
M32(edi+edx,0)=eax;
esi=esi+0x8u;
edi=M32(ebx,8);
eax=M32(edi+edx,0);
edx=edx+0x4u;
{u32 t=(ebx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xd0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c6a5;}
L113c6e2:;
eax=M32(ebx,60);
esi=0x4u;
eax=eax+0x408u;
ecx=M16(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c6f9;}
L113c6f6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L113c6f9:;
edi=M32(ebx,12);
esi=esi+0x8u;
edx=0;
M32(ebx,36)=0x0u;
esi=esi+eax;

L113c710:;
eax=M32(esi,0);
eax=eax+0xffffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113c72e;}
L113c71e:;
ecx=0xau;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L113c733;
L113c72e:;
eax=0x1u;
L113c733:;
M32(edx+edi,0)=eax;
esi=esi+0x8u;
edi=M32(ebx,12);
eax=M32(edx+edi,0);
edx=edx+0x4u;
{u32 t=(ebx+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c710;}
L113c74a:;
edx=M32(ebp,12);
ecx=ebx;
CP(0x113c754)g_esp=esp;eax=f_113c310(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L113c75b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113c787;}
L113c760:;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0xffu;
CP(0x113c773)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
edx=0xffu;
esp-=4;M32(esp,0)=0x8u;
CP(0x113c781)g_esp=esp;eax=f_113c460(ecx,edx);esp+=4;
esp=esp+0xcu;
M32(ebx,24)=eax;
L113c787:;
M32(ebp-0x8cu,0)=edi;
esi=(ebp-0x94u);
M32(ebp-0x88u,0)=edi;
ecx=0x24u;
M32(ebp-0x84u,0)=edi;
edx=0x24u;
M32(ebp-0x80u,0)=edi;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x78u,0)=edi;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x6cu,0)=edi;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=edi;
edi=M32(ebx,4);
M32(ebp-0x94u,0)=0x4u;
M32(ebp-0x90u,0)=0x2u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=(ebp-0x94u);
CP(0x113c82a)g_esp=esp;eax=f_113c3a0(ecx,edx);esp+=4;
edi=M32(ebx,8);
esi=(ebx+8);
edx=0;
M32(ebx,28)=eax;
ecx=(edi+208);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113c843;}
L113c83f:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113c851;}
L113c843:;
edx=0x34u;
eax=0x1u;
ecx=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L113c851:;
eax=M32(esi,0);
M32(eax+edx*4,0)=0x1u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x34u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113c851;}
L113c860:;
eax=M32(ebx,12);
ecx=(ebp-0x84u);
M32(ebp-0x84u,0)=0x6u;
edx=0x20u;
M32(ebp-0x80u,0)=0x2u;
M32(ebp-0x7cu,0)=0x1u;
M32(ebp-0x78u,0)=0x1u;
M32(ebp-0x74u,0)=0x2u;
M32(ebp-0x70u,0)=0x3u;
M32(ebp-0x6cu,0)=0x4u;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x64u,0)=0x4u;
M32(ebp-0x60u,0)=0x3u;
M32(ebp-0x5cu,0)=0x2u;
M32(ebp-0x58u,0)=0x1u;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x48u,0)=0x1u;
M32(ebp-0x44u,0)=0x1u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x28u,0)=0x1u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0xcu,0)=0x1u;
M32(ebp-0x8u,0)=0x1u;
M32(ebx,32)=0x35u;
M32(eax,0)=0x6u;
M32(eax,4)=0x2u;
M32(eax,8)=0x1u;
M32(eax,12)=0x1u;
M32(eax,16)=0x2u;
M32(eax,20)=0x3u;
M32(eax,24)=0x4u;
M32(eax,28)=0x4u;
M32(eax,32)=0x4u;
M32(eax,36)=0x3u;
M32(eax,40)=0x2u;
M32(eax,44)=0x1u;
M32(eax,48)=0x1u;
M32(eax,52)=0x1u;
M32(eax,56)=0x1u;
M32(eax,60)=0x1u;
M32(eax,64)=0x1u;
M32(eax,68)=0x1u;
M32(eax,72)=0x1u;
M32(eax,76)=0x1u;
M32(eax,80)=0x1u;
M32(eax,84)=0x1u;
M32(eax,88)=0x1u;
M32(eax,92)=0x1u;
M32(eax,96)=0x1u;
M32(eax,100)=0x1u;
M32(eax,104)=0x1u;
M32(eax,108)=0x1u;
M32(eax,112)=0x1u;
M32(eax,116)=0x1u;
M32(eax,120)=0x1u;
M32(eax,124)=0x1u;
CP(0x113ca3c)g_esp=esp;eax=f_113c3a0(ecx,edx);esp+=4;
edx=M32(ebp,12);
ecx=ebx;
M32(ebx,36)=eax;
CP(0x113ca49)g_esp=esp;eax=f_113c310(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L113ca50:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113ca85;}
L113ca55:;
esi=M32(ebx,0);
edx=0x100u;
ecx=esi;
CP(0x113ca63)g_esp=esp;eax=f_113c3a0(ecx,edx);esp+=4;
ecx=eax;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ca82;}
L113ca6d:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edx=0xffu;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x113ca7d)g_esp=esp;eax=f_113c460(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
L113ca82:;
M32(ebx,24)=ecx;
L113ca85:;
esi=M32(ebx,4);
edx=0x24u;
ecx=esi;
CP(0x113ca94)g_esp=esp;eax=f_113c3a0(ecx,edx);esp+=4;
ecx=eax;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113cab3;}
L113ca9e:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edx=0x23u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x113caae)g_esp=esp;eax=f_113c460(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
L113cab3:;
esi=M32(ebx,8);
edx=0x35u;
M32(ebx,28)=ecx;
ecx=esi;
CP(0x113cac5)g_esp=esp;eax=f_113c3a0(ecx,edx);esp+=4;
ecx=eax;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113cae4;}
L113cacf:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edx=0x34u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x113cadf)g_esp=esp;eax=f_113c460(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
L113cae4:;
esi=M32(ebx,12);
edx=0x20u;
M32(ebx,32)=ecx;
ecx=esi;
CP(0x113caf6)g_esp=esp;eax=f_113c3a0(ecx,edx);esp+=4;
ecx=eax;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113cb15;}
L113cb00:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edx=0x1fu;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x113cb10)g_esp=esp;eax=f_113c460(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
L113cb15:;
edx=M32(ebp,12);
M32(ebx,36)=ecx;
ecx=ebx;
CP(0x113cb22)g_esp=esp;eax=f_113c310(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_113cb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L113cb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax,64),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cb43;}
L113cb3c:;
eax=0x800u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113cb43:;
{u32 a=M32(eax,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cb50;}
L113cb49:;
eax=0x600u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113cb50:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,40);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
eax=(u8)eax;
if((fa==fb)){goto L113cb79;}
L113cb61:;
eax=M32(esi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
edx=edx-eax;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113cb79:;
ecx=M32(esi+eax*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
esi=M32(esp,0);esp+=4;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113cb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L113cb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cbbe;}
L113cb9c:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+1);
if((fa==fb)){goto L113cbb5;}
L113cba5:;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L113cbb5:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
esi=M32(esp,0);esp+=4;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L113cbbe:;
{u32 a=ecx,b=0x20000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cbde;}
L113cbc6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=0x1ffffu;
SG(edi);CP(0x113cbd3)g_esp=esp;eax=f_113cb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+0x100u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L113cbde:;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113cbec;}
L113cbe4:;
{u32 a=ecx;if(a){edi=31-__builtin_clz(a);}}
edi=edi+0x13u;
goto L113cbf3;
L113cbec:;
edi=M8(ecx+0x381de30u,0);
L113cbf3:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
if((fa==fb)){goto L113cc20;}
L113cbfc:;
edx=M32(eax+edi*4,0);
eax=M8(edi+0x29a9bc8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx;if(a){ecx=31-__builtin_clz(a);}}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+ecx;
eax=eax+M32(esi,44);
edi=M32(esp,0);esp+=4;
eax=eax-edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L113cc20:;
eax=M32(eax+edi*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){edx=31-__builtin_clz(a);}}
eax=M8(edi+0x29a9bc8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,44);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(esp,0);esp+=4;
eax=eax-edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_113cc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113cc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=M32(esi,64),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113cc76;}
L113cc4f:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113cc70;}
L113cc55:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);

L113cc60:;
edx=M8(eax+ebx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,0);
{u32 t=(ecx+edx*4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113cc60;}
L113cc6f:;
ebx=M32(esp,0);esp+=4;
L113cc70:;
eax=(edi+edi);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L113cc76:;
{u32 a=edi,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113cc83;}
L113cc7b:;
{u32 a=edi;if(a){ecx=31-__builtin_clz(a);}}
ecx=ecx+0x13u;
goto L113cc8a;
L113cc83:;
ecx=M8(edi+0x381de30u,0);
L113cc8a:;
eax=M32(esi,4);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,12);
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(esi,12);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,16);
{u32 t=(esi+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+0xfffffffdu;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ccc1;}
L113ccae:;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(esi,8);
ecx=ecx+0x24u;
edi=M32(esp,0);esp+=4;
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113ccc1:;
ecx=M8(eax+0x381de70u,0);
eax=M32(esi,8);
edi=M32(esp,0);esp+=4;
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113cce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L113cce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=0x20u;
edx=edx-M32(ecx,32);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,80);
M32(ebp,8)=edx;
edx=M32(eax,0)*0x35a7bd00u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=eax;
M32(ebp-0x8u,0)=esi;
eax=M32(ebp,8);
edi=edi-esi;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x4u,0);
M32(ebp,8)=edx;
edx=M32(ecx,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113cd48;}
L113cd20:;
esi=M32(edx+esi,0)*0x35a7bd00u;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebx+esi*4,0)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x8u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113cd20;}
L113cd36:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=edi;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ebx+eax*4,0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L113cd48:;
eax=M32(ebp,8);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ebx+eax*4,0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113cd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113cd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x54u;
eax=M32(ecx,76);
esp-=4;M32(esp,0)=ebx;
M32(esp,24)=eax;
ebx=edx;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
eax=eax+0xfffffffcu;
M32(esp,20)=ebx;
M32(esp,32)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,176);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113cddd;}
L113cd8e:;
switch(eax){case 0:goto L113cddd;case 1:goto L113cd95;case 2:goto L113cdb9;case 3:goto L113cdc5;case 4:goto L113cdd1;default:BADJMP(0x113cd8e,eax);}
L113cd95:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L113cd9f:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x113cda9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
ecx=ecx-edi;
SG(eax);CP(0x113cdb5)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L113cdec;
L113cdb9:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L113cd9f;
L113cdc5:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L113cd9f;
L113cdd1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L113cd9f;
L113cddd:;
esi=M32(ebx,0)*0x9e3779b1u;
ecx=0x20u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L113cdec:;
edi=M32(esp,36);
edx=0x1u;
ebx=M32(esp,32);
M32(esp,72)=0x0u;
M32(esp,76)=0x0u;
eax=M32(edi,84);
ecx=M32(edi,172);
M32(esp,48)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edi,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,4);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,52)=eax;
eax=M32(edi,12);
edi=M32(esp,52);
edi=edi+eax;
M32(esp,60)=eax;
eax=eax+ecx;
M32(esp,56)=edi;
edi=M32(esp,24);
edi=edi-ecx;
M32(esp,92)=eax;
eax=edi;
M32(esp,64)=ecx;
eax=eax-edx;
ebx=M32(ebx+esi*4,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=edi;
M32(esp,44)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=edi;
edi=M32(esp,36);
eax=eax&edx;
M32(esp,80)=ecx;
edx=0x1u;
ecx=M32(esp,48);
M32(esp,36)=0x8u;
eax=(ecx+eax*8);
ecx=M32(edi,168);
M32(esp,20)=eax;
eax=eax+0x4u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
M32(esp,28)=eax;
eax=M32(ebp,12);
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
edx=M32(esp,40);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=M32(edi,180);
M32(ebp,12)=eax;
edi=0x1u;
eax=M32(esp,32);
edx=edx+0x9u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,40);
M32(esp,16)=edx;
M32(esp,88)=edi;
M32(eax+esi*4,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113d09d;}
L113ced9:;
edx=M32(ebp,8);

L113cee0:;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d099;}
L113cee9:;
ecx=M32(esp,48);
eax=ebx;
eax=eax&M32(esp,44);
eax=(ecx+eax*8);
ecx=M32(esp,76);
{u32 a=M32(esp,72),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=ecx;
M32(esp,84)=eax;
if((ca<cb)){edi=M32(esp,72);}
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113cf8a;}
L113cf0f:;
eax=(edi+ebx);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113cf8a;}
L113cf18:;
eax=M32(esp,52);
ecx=edx;
eax=eax+ebx;
M32(esp,32)=eax;
esi=(eax+edi);
eax=M32(esp,24);
eax=eax+edi;
eax=eax-esi;
eax=eax+M32(esp,56);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
ecx=(edi+ecx);
CP(0x113cf47)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,68)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cf73;}
L113cf57:;
ecx=M32(esp,24);
esi=M32(ebp,8);
ecx=ecx+edi;
edx=M32(esp,92);
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
CP(0x113cf6c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,68);
L113cf73:;
edi=edi+eax;
eax=(edi+ebx);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d002;}
L113cf82:;
esi=M32(esp,64);
esi=esi+ebx;
goto L113d006;
L113cf8a:;
eax=M32(esp,64);
esi=M32(ebp,8);
eax=eax+ebx;
M32(esp,32)=eax;
esi=esi+0xfffffffdu;
edx=(eax+edi);
eax=M32(esp,24);
eax=eax+edi;
M32(esp,68)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113cfd7;}
L113cfab:;
ecx=M32(eax,0);
{u32 b=M32(edx,0),a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L113cfb9;}
L113cfb1:;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L113d000;
L113cfb9:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113cfd7;}
L113cfc3:;
ecx=M32(eax,0);
{u32 b=M32(edx,0),a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113d052;}
L113cfcd:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113cfc3;}
L113cfd7:;
esi=M32(ebp,8);
ecx=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113cfef;}
L113cfe1:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u16 a=(u16)ecx,b=M16(eax,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cfef;}
L113cfe9:;
eax=eax+0x2u;
edx=edx+0x2u;
L113cfef:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113cffa;}
L113cff3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113cffa;}
L113cff9:;
{u32 a=eax;u32 r=a+1;eax=r;}
L113cffa:;
ecx=eax;
ecx=ecx-M32(esp,68);
L113d000:;
edi=edi+ecx;
L113d002:;
esi=M32(esp,32);
L113d006:;
{u32 a=edi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d021;}
L113d00c:;
eax=M32(esp,16);
eax=eax-ebx;
M32(esp,36)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d021;}
L113d01a:;
eax=(edi+ebx);
M32(esp,16)=eax;
L113d021:;
ecx=M32(esp,24);
edx=M32(ebp,8);
ecx=ecx+edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L113d099;}
L113d02e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d060;}
L113d035:;
eax=M32(esp,20);
M32(esp,72)=edi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d087;}
L113d045:;
eax=M32(esp,84);
eax=eax+0x4u;
M32(esp,20)=eax;
goto L113d078;
L113d052:;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-M32(esp,68);
ecx=ecx+eax;
goto L113d000;
L113d060:;
ecx=M32(esp,28);
M32(esp,76)=edi;
M32(ecx,0)=ebx;
{u32 a=ebx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d091;}
L113d070:;
eax=M32(esp,84);
M32(esp,28)=eax;
L113d078:;
{u32 t=(esp+88);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa!=fb)){goto L113cee0;}
L113d085:;
goto L113d099;
L113d087:;
edx=M32(esp,16);
eax=(esp+92);
goto L113d0a1;
L113d091:;
eax=(esp+92);
M32(esp,28)=eax;
L113d099:;
edx=M32(esp,16);
L113d09d:;
eax=M32(esp,20);
L113d0a1:;
ecx=M32(esp,28);
M32(ecx,0)=0x0u;
ecx=M32(esp,36);
M32(eax,0)=0x0u;
eax=0;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d0cf;}
L113d0bf:;
eax=(ecx-0x180u);
ecx=0xc0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ecx;}
L113d0cf:;
edx=edx-M32(esp,40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=(edx-0x8u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_113d100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113d100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp=esp-0x54u;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,28);
esp-=4;M32(esp,0)=edi;
eax=(ecx+esi);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d128;}
L113d11f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113d128:;
edi=ebx;
edi=edi-ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d151;}
L113d130:;
ebx=ecx;
L113d132:;
ecx=M32(ebp,12);
edx=(esi+ebx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x113d145)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d132;}
L113d14e:;
ebx=M32(ebp,20);
L113d151:;
esi=M32(ebp,12);
ecx=0xfffu;
M32(esp,76)=0x0u;
M32(esp,80)=0x0u;
edx=M32(esi,76);
M32(esi,28)=edi;
eax=M32(esi,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=ebx;
M32(esp,60)=ecx;
ecx=M32(esi,4);
eax=eax-ecx;
M32(esp,16)=eax;
eax=M32(ebx,0)*0x9e3779b1u;
M32(esp,52)=ecx;
ecx=0x20u;
ecx=ecx-M32(esi,176);
ebx=M32(esp,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(edx+eax*4,0);
eax=(edx+eax*4);
ecx=M32(esi,172);
edx=0x1u;
M32(esp,92)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(esi,84);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,72)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esi,12);
M32(esp,36)=eax;
eax=M32(esp,16);
eax=eax-edx;
M32(esp,68)=edx;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(esp,16);
M32(esp,84)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
ebx=ebx-edx;
eax=eax-ecx;
M32(esp,44)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
edx=0x1u;
ebx=M32(ebp,32);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,72);
if((fa!=fb)){eax=ecx;}
ecx=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=eax;
if(!((i32)fr==0)){ecx=eax;}
M32(esp,64)=ecx;
ecx=M32(esp,16);
eax=ecx;
eax=eax&M32(esp,68);
eax=(esi+eax*8);
esi=0;
M32(esp,24)=eax;
eax=eax+0x4u;
M32(esp,40)=eax;
eax=(ecx+9);
M32(esp,32)=eax;
eax=M32(ebp,12);
M32(esp,20)=esi;
ecx=M32(eax,180);
eax=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(ebx+3);
M32(esp,56)=edx;
edx=M32(ebp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,48)=eax;
M32(esp,28)=edx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,20);
if((ca>=cb)){goto L113d353;}
L113d276:;
ecx=M32(esp,16);
edx=ecx;
edx=edx-M32(esp,36);
M32(esp,36)=edx;
L113d284:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113d291;}
L113d289:;
eax=M32(ebp,28);
esi=M32(eax,0);
{u32 a=esi;u32 r=a-1;esi=r;}
goto L113d29b;
L113d291:;
edx=M32(ebp,28);
esi=M32(edx+eax*4,0);
edx=M32(esp,36);
L113d29b:;
eax=ecx;
eax=eax-esi;
M32(esp,88)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d331;}
L113d2ae:;
edx=M32(ebx,0);
eax=ebx;
eax=eax-esi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
eax=M32(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,88),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113d329;}
L113d2d2:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebx+3);
edx=edx-esi;
edx=edx+0x3u;
CP(0x113d2e4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+3);
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d329;}
L113d2f0:;
eax=M32(esp,20);
esi=M32(ebp,8);
ecx=M32(esp,48);
ecx=ecx-M32(ebp,32);
M32(esp,28)=edx;
M32(esi+eax*8,0)=ecx;
ecx=0;
M32(esi+eax*8,4)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=eax;
eax=(edx+ebx);
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113d3f3;}
L113d329:;
ecx=M32(esp,16);
edx=M32(esp,36);
L113d331:;
eax=M32(esp,48);
esi=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp,20);
esi=esi+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d284;}
L113d34b:;
esi=M32(esp,20);
edx=M32(esp,28);
L113d353:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d400;}
L113d35c:;
edx=M32(ebp,16);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
CP(0x113d368)g_esp=esp;eax=f_113cce0(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x4u;
eax=M32(esp,16);
eax=eax-ecx;
M32(esp,88)=ecx;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113d400;}
L113d38f:;
ecx=M32(esp,52);
edx=M32(esp,88);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=(edx+ecx);
ecx=ebx;
CP(0x113d3a4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d400;}
L113d3ac:;
edx=M32(ebp,8);
esi=0x1u;
ecx=M32(esp,48);
ecx=ecx+0x2u;
M32(esp,28)=eax;
M32(esp,20)=esi;
M32(edx,0)=ecx;
ecx=(eax+ebx);
M32(edx,4)=eax;
edx=0;
{u32 a=ecx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L113d400;}
L113d3df:;
ecx=M32(ebp,12);
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,28)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113d3f3:;
esi=M32(esp,20);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113d400:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,92);
ecx=M32(esp,16);
M32(eax,0)=ecx;
if((fa==fb)){goto L113d51e;}
L113d415:;
{u32 a=edi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d51a;}
L113d41f:;
ecx=M32(esp,72);
eax=edi;
eax=eax&M32(esp,68);
edx=M32(esp,52);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
ecx=M32(esp,84);
{u32 a=M32(esp,80),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
M32(esp,64)=eax;
if((ca<cb)){esi=M32(esp,80);}
edx=edx+edi;
edx=(edx+esi);
ecx=(esi+ebx);
CP(0x113d453)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d4ac;}
L113d45e:;
eax=M32(esp,32);
ecx=(esi+edi);
edx=M32(ebp,8);
eax=eax-edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=esi;
eax=M32(esp,16);
if((fa<=fb)){ecx=M32(esp,32);}
eax=eax-edi;
M32(esp,32)=ecx;
eax=eax+0x2u;
ecx=M32(esp,20);
M32(edx+ecx*8,0)=eax;
eax=(esi+ebx);
M32(edx+ecx*8,4)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113d4fe;}
L113d4ac:;
eax=M32(esp,52);
eax=eax+edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ebx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d4d7;}
L113d4ba:;
eax=M32(esp,24);
M32(esp,76)=esi;
M32(eax,0)=edi;
{u32 a=edi,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d508;}
L113d4ca:;
eax=M32(esp,60);
eax=eax+0x4u;
M32(esp,24)=eax;
goto L113d4ef;
L113d4d7:;
ecx=M32(esp,40);
M32(esp,80)=esi;
M32(ecx,0)=edi;
{u32 a=edi,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d512;}
L113d4e7:;
eax=M32(esp,60);
M32(esp,40)=eax;
L113d4ef:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(eax,0);
if((fa!=fb)){goto L113d415;}
L113d4fc:;
goto L113d51a;
L113d4fe:;
eax=M32(esp,32);
M32(esp,32)=eax;
goto L113d51a;
L113d508:;
esi=M32(esp,20);
eax=(esp+92);
goto L113d522;
L113d512:;
eax=(esp+92);
M32(esp,40)=eax;
L113d51a:;
esi=M32(esp,20);
L113d51e:;
eax=M32(esp,24);
L113d522:;
ecx=M32(esp,40);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=0x0u;
ecx=M32(esp,28);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113d550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113d550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp=esp-0x54u;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,28);
esp-=4;M32(esp,0)=edi;
eax=(ecx+esi);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d578;}
L113d56f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113d578:;
edi=ebx;
edi=edi-ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d5a1;}
L113d580:;
ebx=ecx;
L113d582:;
ecx=M32(ebp,12);
edx=(esi+ebx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x113d595)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d582;}
L113d59e:;
ebx=M32(ebp,20);
L113d5a1:;
esi=M32(ebp,12);
ecx=0xfffu;
M32(esp,72)=0x0u;
edx=M32(esi,76);
M32(esi,28)=edi;
eax=M32(esi,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=ebx;
M32(esp,84)=ecx;
ecx=M32(esi,4);
eax=eax-ecx;
M32(esp,16)=eax;
eax=M32(ebx,0)*0x9e3779b1u;
M32(esp,68)=ecx;
ecx=0x20u;
ecx=ecx-M32(esi,176);
ebx=M32(esp,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(edx+eax*4,0);
eax=(edx+eax*4);
ecx=M32(esi,172);
edx=0x1u;
M32(esp,88)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(esi,84);
esi=0;
M32(esp,64)=eax;
eax=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,52)=esi;
M32(esp,60)=edx;
eax=M32(eax,12);
M32(esp,32)=eax;
eax=M32(esp,16);
eax=eax-edx;
M32(esp,28)=esi;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,76)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
ebx=ebx-edx;
eax=M32(esp,16);
eax=eax-ecx;
M32(esp,44)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
eax=ebx;
ebx=M32(esp,64);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=eax;
if(!((i32)fr==0)){ecx=eax;}
M32(esp,92)=ecx;
ecx=M32(esp,16);
eax=ecx;
eax=eax&M32(esp,60);
eax=(ebx+eax*8);
ebx=M32(ebp,32);
M32(esp,20)=eax;
eax=eax+0x4u;
M32(esp,40)=eax;
eax=(ecx+9);
ecx=M32(edx,180);
edx=0x1u;
M32(esp,24)=eax;
eax=M32(ebp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,56)=edx;
ecx=(ebx+3);
M32(esp,36)=eax;
eax=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,20);
M32(esp,48)=eax;
if((ca>=cb)){goto L113d799;}
L113d6ca:;
edx=M32(esp,16);
ecx=edx;
ecx=ecx-M32(esp,32);
M32(esp,32)=ecx;
L113d6d8:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113d6e5;}
L113d6dd:;
eax=M32(ebp,28);
esi=M32(eax,0);
{u32 a=esi;u32 r=a-1;esi=r;}
goto L113d6ef;
L113d6e5:;
ecx=M32(ebp,28);
esi=M32(ecx+eax*4,0);
ecx=M32(esp,32);
L113d6ef:;
eax=edx;
eax=eax-esi;
M32(esp,80)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d779;}
L113d6fe:;
ecx=M32(ebx,0);
eax=ebx;
eax=eax-esi;
edx=0;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113d771;}
L113d71a:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebx+4);
edx=edx-esi;
edx=edx+0x4u;
CP(0x113d72c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+4);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d771;}
L113d738:;
esi=M32(esp,28);
eax=M32(ebp,8);
ecx=M32(esp,48);
ecx=ecx-M32(ebp,32);
M32(esp,36)=edx;
M32(eax+esi*8,0)=ecx;
ecx=0;
M32(eax+esi*8,4)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edx+ebx);
M32(esp,28)=esi;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,84),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113d8d8;}
L113d771:;
edx=M32(esp,16);
ecx=M32(esp,32);
L113d779:;
eax=M32(esp,48);
esi=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp,20);
esi=esi+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d6d8;}
L113d793:;
edx=M32(esp,56);
esi=0;
L113d799:;
ecx=M32(esp,88);
eax=M32(esp,16);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113d8b3;}
L113d7ab:;

L113d7b0:;
{u32 a=edi,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d8b3;}
L113d7ba:;
ecx=M32(esp,64);
eax=edi;
eax=eax&M32(esp,60);
edx=M32(esp,68);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
M32(esp,52)=eax;
eax=M32(esp,76);
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
edx=edx+edi;
edx=(edx+esi);
ecx=(esi+ebx);
CP(0x113d7ea)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d843;}
L113d7f5:;
eax=M32(esp,24);
ecx=(esi+edi);
edx=M32(esp,28);
eax=eax-edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
eax=M32(esp,16);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-edi;
M32(esp,24)=ecx;
eax=eax+0x2u;
ecx=M32(ebp,8);
M32(ecx+edx*8,0)=eax;
eax=(esi+ebx);
M32(ecx+edx*8,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=0;
M32(esp,28)=edx;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113d89b;}
L113d843:;
eax=M32(esp,68);
eax=eax+edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ebx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d874;}
L113d851:;
eax=M32(esp,20);
M32(esp,72)=esi;
M32(eax,0)=edi;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d8a5;}
L113d861:;
edx=M32(esp,48);
esi=M32(esp,52);
edx=edx+0x4u;
M32(esp,20)=edx;
edi=M32(edx,0);
goto L113d88e;
L113d874:;
ecx=M32(esp,40);
M32(esp,52)=esi;
M32(ecx,0)=edi;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113d8ab;}
L113d884:;
eax=M32(esp,48);
M32(esp,40)=eax;
edi=M32(eax,0);
L113d88e:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L113d7b0;}
L113d899:;
goto L113d8b3;
L113d89b:;
eax=M32(esp,24);
M32(esp,24)=eax;
goto L113d8b3;
L113d8a5:;
eax=(esp+92);
goto L113d8b7;
L113d8ab:;
eax=(esp+92);
M32(esp,40)=eax;
L113d8b3:;
eax=M32(esp,20);
L113d8b7:;
ecx=M32(esp,40);
esi=M32(esp,28);
M32(ecx,0)=0x0u;
ecx=M32(esp,24);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
L113d8d8:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113d8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113d8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
esp=esp-0x54u;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,28);
esp-=4;M32(esp,0)=edi;
eax=(ecx+esi);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d918;}
L113d90f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113d918:;
edi=ebx;
edi=edi-ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113d944;}
L113d920:;
ebx=ecx;
L113d922:;
ecx=M32(ebp,12);
edx=(esi+ebx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x113d935)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113d922;}
L113d93e:;
ebx=M32(ebp,20);
edx=M32(ebp,12);
L113d944:;
esi=M32(edx,76);
ecx=0xfffu;
M32(edx,28)=edi;
eax=M32(edx,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((ca<cb)){ecx=eax;}
eax=ebx;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(esp,96)=ecx;
ecx=M32(edx,4);
eax=eax-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(esp,84)=ecx;
M32(esp,32)=eax;
CP(0x113d981)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,12);
ecx=0x40u;
ecx=ecx-M32(edi,176);
SG(eax);CP(0x113d994)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi+eax*4,0);
eax=(esi+eax*4);
M32(esp,88)=eax;
edx=0x1u;
eax=M32(ebp,12);
esi=0;
ebx=M32(esp,16);
M32(esp,72)=0x0u;
M32(esp,52)=esi;
ecx=M32(eax,84);
M32(esp,64)=ecx;
ecx=M32(eax,172);
eax=M32(eax,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esp,16);
eax=eax-edx;
M32(esp,60)=edx;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
M32(esp,28)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,76)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
ebx=ebx-edx;
eax=M32(esp,16);
eax=eax-ecx;
M32(esp,44)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
eax=ebx;
ebx=M32(esp,64);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=eax;
if(!((i32)fr==0)){ecx=eax;}
M32(esp,92)=ecx;
ecx=M32(esp,16);
eax=ecx;
eax=eax&M32(esp,60);
eax=(ebx+eax*8);
M32(esp,20)=eax;
eax=eax+0x4u;
M32(esp,40)=eax;
eax=(ecx+9);
ecx=M32(edx,180);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,24)=eax;
eax=M32(ebp,36);
M32(esp,56)=edx;
ebx=M32(ebp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,36)=eax;
eax=ebx;
M32(esp,48)=eax;
ecx=(ebx+3);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,20);
if((ca>=cb)){goto L113db51;}
L113da7e:;
edx=M32(esp,16);
ecx=edx;
ecx=ecx-M32(esp,32);
M32(esp,32)=ecx;

L113da90:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113da9d;}
L113da95:;
eax=M32(ebp,28);
esi=M32(eax,0);
{u32 a=esi;u32 r=a-1;esi=r;}
goto L113daa7;
L113da9d:;
ecx=M32(ebp,28);
esi=M32(ecx+eax*4,0);
ecx=M32(esp,32);
L113daa7:;
eax=edx;
eax=eax-esi;
M32(esp,80)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113db31;}
L113dab6:;
ecx=M32(ebx,0);
eax=ebx;
eax=eax-esi;
edx=0;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113db29;}
L113dad2:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebx+4);
edx=edx-esi;
edx=edx+0x4u;
CP(0x113dae4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+4);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113db29;}
L113daf0:;
esi=M32(esp,28);
eax=M32(ebp,8);
ecx=M32(esp,48);
ecx=ecx-M32(ebp,32);
M32(esp,36)=edx;
M32(eax+esi*8,0)=ecx;
ecx=0;
M32(eax+esi*8,4)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edx+ebx);
M32(esp,28)=esi;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,84),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113dc8b;}
L113db29:;
edx=M32(esp,16);
ecx=M32(esp,32);
L113db31:;
eax=M32(esp,48);
esi=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp,20);
esi=esi+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113da90;}
L113db4b:;
edx=M32(esp,56);
esi=0;
L113db51:;
ecx=M32(esp,88);
eax=M32(esp,16);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113dc66;}
L113db63:;
{u32 a=edi,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113dc66;}
L113db6d:;
ecx=M32(esp,64);
eax=edi;
eax=eax&M32(esp,60);
edx=M32(esp,68);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
M32(esp,52)=eax;
eax=M32(esp,76);
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
edx=edx+edi;
edx=(edx+esi);
ecx=(esi+ebx);
CP(0x113db9d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113dbf6;}
L113dba8:;
eax=M32(esp,24);
ecx=(esi+edi);
edx=M32(esp,28);
eax=eax-edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
eax=M32(esp,16);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-edi;
M32(esp,24)=ecx;
eax=eax+0x2u;
ecx=M32(ebp,8);
M32(ecx+edx*8,0)=eax;
eax=(esi+ebx);
M32(ecx+edx*8,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=0;
M32(esp,28)=edx;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113dc4e;}
L113dbf6:;
eax=M32(esp,68);
eax=eax+edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ebx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113dc27;}
L113dc04:;
eax=M32(esp,20);
M32(esp,72)=esi;
M32(eax,0)=edi;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113dc58;}
L113dc14:;
edx=M32(esp,48);
esi=M32(esp,52);
edx=edx+0x4u;
M32(esp,20)=edx;
edi=M32(edx,0);
goto L113dc41;
L113dc27:;
ecx=M32(esp,40);
M32(esp,52)=esi;
M32(ecx,0)=edi;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113dc5e;}
L113dc37:;
eax=M32(esp,48);
M32(esp,40)=eax;
edi=M32(eax,0);
L113dc41:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L113db63;}
L113dc4c:;
goto L113dc66;
L113dc4e:;
eax=M32(esp,24);
M32(esp,24)=eax;
goto L113dc66;
L113dc58:;
eax=(esp+92);
goto L113dc6a;
L113dc5e:;
eax=(esp+92);
M32(esp,40)=eax;
L113dc66:;
eax=M32(esp,20);
L113dc6a:;
ecx=M32(esp,40);
esi=M32(esp,28);
M32(ecx,0)=0x0u;
ecx=M32(esp,24);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
L113dc8b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113dca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113dca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
esp=esp-0x54u;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,28);
esp-=4;M32(esp,0)=edi;
eax=(ecx+esi);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113dcc8;}
L113dcbf:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113dcc8:;
edi=ebx;
edi=edi-ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113dcf4;}
L113dcd0:;
ebx=ecx;
L113dcd2:;
ecx=M32(ebp,12);
edx=(esi+ebx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x113dce5)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113dcd2;}
L113dcee:;
ebx=M32(ebp,20);
edx=M32(ebp,12);
L113dcf4:;
esi=M32(edx,76);
ecx=0xfffu;
M32(edx,28)=edi;
eax=M32(edx,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((ca<cb)){ecx=eax;}
eax=ebx;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(esp,96)=ecx;
ecx=M32(edx,4);
eax=eax-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(esp,84)=ecx;
M32(esp,32)=eax;
CP(0x113dd31)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,12);
ecx=0x40u;
ecx=ecx-M32(edi,176);
SG(eax);CP(0x113dd44)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi+eax*4,0);
eax=(esi+eax*4);
M32(esp,88)=eax;
edx=0x1u;
eax=M32(ebp,12);
esi=0;
ebx=M32(esp,16);
M32(esp,72)=0x0u;
M32(esp,52)=esi;
ecx=M32(eax,84);
M32(esp,64)=ecx;
ecx=M32(eax,172);
eax=M32(eax,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esp,16);
eax=eax-edx;
M32(esp,60)=edx;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
M32(esp,28)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,76)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
ebx=ebx-edx;
eax=M32(esp,16);
eax=eax-ecx;
M32(esp,44)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
eax=ebx;
ebx=M32(esp,64);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=eax;
if(!((i32)fr==0)){ecx=eax;}
M32(esp,92)=ecx;
ecx=M32(esp,16);
eax=ecx;
eax=eax&M32(esp,60);
eax=(ebx+eax*8);
M32(esp,20)=eax;
eax=eax+0x4u;
M32(esp,40)=eax;
eax=(ecx+9);
ecx=M32(edx,180);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,24)=eax;
eax=M32(ebp,36);
M32(esp,56)=edx;
ebx=M32(ebp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,36)=eax;
eax=ebx;
M32(esp,48)=eax;
ecx=(ebx+3);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,20);
if((ca>=cb)){goto L113df01;}
L113de2e:;
edx=M32(esp,16);
ecx=edx;
ecx=ecx-M32(esp,32);
M32(esp,32)=ecx;

L113de40:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113de4d;}
L113de45:;
eax=M32(ebp,28);
esi=M32(eax,0);
{u32 a=esi;u32 r=a-1;esi=r;}
goto L113de57;
L113de4d:;
ecx=M32(ebp,28);
esi=M32(ecx+eax*4,0);
ecx=M32(esp,32);
L113de57:;
eax=edx;
eax=eax-esi;
M32(esp,80)=eax;
eax=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113dee1;}
L113de66:;
ecx=M32(ebx,0);
eax=ebx;
eax=eax-esi;
edx=0;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113ded9;}
L113de82:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebx+4);
edx=edx-esi;
edx=edx+0x4u;
CP(0x113de94)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=(eax+4);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ded9;}
L113dea0:;
esi=M32(esp,28);
eax=M32(ebp,8);
ecx=M32(esp,48);
ecx=ecx-M32(ebp,32);
M32(esp,36)=edx;
M32(eax+esi*8,0)=ecx;
ecx=0;
M32(eax+esi*8,4)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edx+ebx);
M32(esp,28)=esi;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,84),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113e03b;}
L113ded9:;
edx=M32(esp,16);
ecx=M32(esp,32);
L113dee1:;
eax=M32(esp,48);
esi=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp,20);
esi=esi+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113de40;}
L113defb:;
edx=M32(esp,56);
esi=0;
L113df01:;
ecx=M32(esp,88);
eax=M32(esp,16);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113e016;}
L113df13:;
{u32 a=edi,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e016;}
L113df1d:;
ecx=M32(esp,64);
eax=edi;
eax=eax&M32(esp,60);
edx=M32(esp,68);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*8);
M32(esp,52)=eax;
eax=M32(esp,76);
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
edx=edx+edi;
edx=(edx+esi);
ecx=(esi+ebx);
CP(0x113df4d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113dfa6;}
L113df58:;
eax=M32(esp,24);
ecx=(esi+edi);
edx=M32(esp,28);
eax=eax-edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
eax=M32(esp,16);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-edi;
M32(esp,24)=ecx;
eax=eax+0x2u;
ecx=M32(ebp,8);
M32(ecx+edx*8,0)=eax;
eax=(esi+ebx);
M32(ecx+edx*8,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=0;
M32(esp,28)=edx;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113dffe;}
L113dfa6:;
eax=M32(esp,68);
eax=eax+edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+ebx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113dfd7;}
L113dfb4:;
eax=M32(esp,20);
M32(esp,72)=esi;
M32(eax,0)=edi;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e008;}
L113dfc4:;
edx=M32(esp,48);
esi=M32(esp,52);
edx=edx+0x4u;
M32(esp,20)=edx;
edi=M32(edx,0);
goto L113dff1;
L113dfd7:;
ecx=M32(esp,40);
M32(esp,52)=esi;
M32(ecx,0)=edi;
{u32 a=edi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e00e;}
L113dfe7:;
eax=M32(esp,48);
M32(esp,40)=eax;
edi=M32(eax,0);
L113dff1:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L113df13;}
L113dffc:;
goto L113e016;
L113dffe:;
eax=M32(esp,24);
M32(esp,24)=eax;
goto L113e016;
L113e008:;
eax=(esp+92);
goto L113e01a;
L113e00e:;
eax=(esp+92);
M32(esp,40)=eax;
L113e016:;
eax=M32(esp,20);
L113e01a:;
ecx=M32(esp,40);
esi=M32(esp,28);
M32(ecx,0)=0x0u;
ecx=M32(esp,24);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
L113e03b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113e050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113e050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x6cu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,4);
ebx=M32(edx,28);
edi=M32(ebp,20);
M32(esp,100)=ecx;
eax=(ecx+ebx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e07c;}
L113e073:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113e07c:;
esi=M32(ebp,24);
eax=edi;
eax=eax-ecx;
M32(esp,68)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e0b8;}
L113e08b:;
edi=eax;

L113e090:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edi;
edx=(ebx+ecx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
CP(0x113e0a1)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
ecx=M32(esp,116);
ebx=ebx+eax;
esp=esp+0x10u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e090;}
L113e0ae:;
edi=M32(ebp,20);
eax=M32(esp,68);
edx=M32(ebp,12);
L113e0b8:;
M32(edx,28)=eax;
ecx=0xfffu;
eax=M32(edx,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,12);
if((ca<cb)){ecx=eax;}
M32(esp,92)=0x0u;
M32(esp,76)=ecx;
eax=edi;
ecx=M32(edx,4);
eax=eax-ecx;
edx=M32(edx,76);
M32(esp,16)=eax;
eax=M32(edi,0)*0x9e3779b1u;
M32(esp,52)=ecx;
ecx=0x20u;
ecx=ecx-M32(ebx,176);
edi=M32(esp,16);
M32(esp,96)=0x0u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(edx+eax*4,0);
eax=(edx+eax*4);
M32(esp,116)=eax;
edx=0x1u;
eax=M32(ebp,12);
ecx=M32(eax,84);
M32(esp,88)=ecx;
ecx=M32(eax,172);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,8);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(eax,12);
M32(esp,36)=eax;
M32(esp,48)=ecx;
ecx=ecx+eax;
eax=eax+M32(esp,52);
M32(esp,64)=eax;
eax=M32(esp,16);
eax=eax-edx;
M32(esp,32)=ecx;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=edx;
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,100)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
edi=edi-edx;
eax=M32(esp,16);
eax=eax-ecx;
M32(esp,44)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
edx=edi;
edi=0x1u;
if((fa<=fb)){edx=ecx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
if((fa!=fb)){edx=ecx;}
ecx=M32(esp,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=edx;
if(!((i32)fr==0)){eax=edx;}
edx=M32(esp,16);
M32(esp,80)=eax;
eax=edx;
eax=eax&M32(esp,84);
eax=(ecx+eax*8);
M32(esp,24)=eax;
eax=eax+0x4u;
M32(esp,56)=eax;
eax=(edx+9);
M32(esp,40)=eax;
eax=0;
M32(esp,28)=eax;
eax=M32(ebp,12);
ecx=M32(eax,180);
eax=M32(ebp,32);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp,36);
M32(esp,68)=edi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=(eax+3);
M32(esp,20)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=eax;
edi=M32(ebp,20);
if((ca>=cb)){goto L113e363;}
L113e1f9:;
ecx=edx;
ecx=ecx-M32(esp,36);
M32(esp,104)=ecx;
L113e203:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e210;}
L113e208:;
eax=M32(ebp,28);
ecx=M32(eax,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L113e216;
L113e210:;
ecx=M32(ebp,28);
ecx=M32(ecx+eax*4,0);
L113e216:;
eax=(ecx-0x1u);
M32(esp,72)=ecx;
edx=edx-ecx;
M32(esp,112)=eax;
M32(esp,108)=edx;
{u32 a=eax,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e26f;}
L113e22d:;
edx=M32(edi,0);
eax=edi;
eax=eax-ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
eax=M32(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,108),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113e340;}
L113e255:;
edx=edi;
ecx=(edi+3);
edx=edx-M32(esp,72);
esp-=4;M32(esp,0)=esi;
edx=edx+0x3u;
CP(0x113e267)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L113e2f9;
L113e26f:;
eax=M32(esp,16);
eax=eax-M32(esp,44);
{u32 a=M32(esp,112),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,36);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113e340;}
L113e294:;
eax=M32(esp,48);
ecx=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(edx+eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e340;}
L113e2ab:;
esi=M32(esp,48);
eax=(edi+3);
ecx=M32(ebp,24);
esi=esi+0x3u;
esi=esi+edx;
eax=eax-esi;
edx=esi;
eax=eax+M32(esp,32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+3);
CP(0x113e2d0)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,112)=eax;
ecx=(esi+eax);
esi=M32(ebp,24);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e2f9;}
L113e2e3:;
edx=M32(esp,64);
ecx=(eax+3);
esp-=4;M32(esp,0)=esi;
ecx=ecx+edi;
CP(0x113e2f2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,112);
L113e2f9:;
ecx=M32(esp,20);
edx=(eax+3);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e344;}
L113e304:;
ecx=M32(esp,28);
edi=M32(ebp,8);
eax=M32(esp,60);
eax=eax-M32(ebp,32);
M32(esp,20)=edx;
M32(edi+ecx*8,0)=eax;
eax=edi;
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,20);
eax=eax+edx;
M32(esp,28)=ecx;
ecx=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,76),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113e628;}
L113e340:;
ecx=M32(esp,20);
L113e344:;
eax=M32(esp,60);
edx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp,20);
edx=edx+0x3u;
M32(esp,60)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e363;}
L113e35a:;
edx=M32(esp,16);
goto L113e203;
L113e363:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e452;}
L113e36c:;
edx=M32(ebp,16);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x113e378)g_esp=esp;eax=f_113cce0(ecx,edx);esp+=4;
ecx=M32(esp,20);
esp=esp+0x4u;
ecx=ecx-eax;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,108)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113e452;}
L113e39e:;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e3ba;}
L113e3a4:;
edx=M32(esp,52);
ecx=edi;
esp-=4;M32(esp,0)=esi;
edx=(eax+edx);
CP(0x113e3b3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=eax;
goto L113e405;
L113e3ba:;
esi=M32(esp,48);
ecx=M32(ebp,24);
esi=esi+eax;
eax=M32(esp,32);
edx=esi;
eax=eax-esi;
eax=eax+edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x113e3da)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(esp,112)=edx;
eax=(edx+esi);
esi=M32(ebp,24);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e405;}
L113e3ef:;
ecx=(edx+edi);
edx=M32(esp,64);
esp-=4;M32(esp,0)=esi;
CP(0x113e3fc)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,116);
esp=esp+0x4u;
edx=edx+eax;
L113e405:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e452;}
L113e40a:;
ecx=M32(ebp,8);
eax=M32(esp,108);
eax=eax+0x2u;
M32(esp,20)=edx;
M32(esp,28)=0x1u;
M32(ecx,0)=eax;
eax=(edx+edi);
M32(ecx,4)=edx;
ecx=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,76),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L113e452;}
L113e43b:;
ebx=M32(ebp,12);
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,28)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113e452:;
{u32 a=M32(esp,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,116);
eax=M32(esp,16);
M32(ecx,0)=eax;
if((fa==fb)){goto L113e607;}
L113e467:;

L113e470:;
{u32 a=ebx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e607;}
L113e47a:;
ecx=M32(esp,88);
eax=ebx;
eax=eax&M32(esp,84);
eax=(ecx+eax*8);
ecx=M32(esp,96);
{u32 a=M32(esp,92),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
M32(esp,72)=eax;
if((ca<cb)){esi=M32(esp,92);}
eax=(esi+ebx);
ecx=(esi+edi);
M32(esp,76)=ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e559;}
L113e4ae:;
eax=M32(esp,52);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
M32(esp,64)=eax;
edx=(eax+esi);
CP(0x113e4c3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L113e4c8:;
edx=M32(esp,60);
L113e4cc:;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e529;}
L113e4d2:;
eax=M32(esp,40);
ecx=(esi+ebx);
edi=M32(ebp,8);
eax=eax-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=esi;
eax=M32(esp,16);
if((fa<=fb)){ecx=M32(esp,40);}
eax=eax-ebx;
M32(esp,40)=ecx;
eax=eax+0x2u;
ecx=M32(esp,28);
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,20);
M32(eax+ecx*8,4)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,28)=ecx;
eax=(esi+edi);
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113e5ef;}
L113e529:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e5c8;}
L113e535:;
eax=M32(esp,24);
M32(esp,92)=esi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,100);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e5f9;}
L113e549:;
eax=M32(esp,72);
eax=eax+0x4u;
M32(esp,24)=eax;
goto L113e5e0;
L113e559:;
eax=M32(esp,48);
eax=eax+ebx;
M32(esp,60)=eax;
edi=(eax+esi);
eax=ecx;
ecx=M32(ebp,24);
eax=eax-edi;
eax=eax+M32(esp,32);
edx=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,80);
CP(0x113e582)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,116)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e5ab;}
L113e592:;
ecx=M32(esp,76);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(esp,68);
ecx=ecx+eax;
CP(0x113e5a4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,116);
L113e5ab:;
edi=M32(ebp,20);
esi=esi+eax;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e4c8;}
L113e5bd:;
edx=M32(esp,52);
edx=edx+ebx;
goto L113e4cc;
L113e5c8:;
ecx=M32(esp,56);
M32(esp,96)=esi;
M32(ecx,0)=ebx;
{u32 a=ebx,b=M32(esp,100);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e5ff;}
L113e5d8:;
eax=M32(esp,72);
M32(esp,56)=eax;
L113e5e0:;
{u32 t=(esp+68);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa!=fb)){goto L113e470;}
L113e5ed:;
goto L113e607;
L113e5ef:;
eax=M32(esp,40);
M32(esp,40)=eax;
goto L113e607;
L113e5f9:;
eax=(esp+116);
goto L113e60b;
L113e5ff:;
eax=(esp+116);
M32(esp,56)=eax;
L113e607:;
eax=M32(esp,24);
L113e60b:;
ecx=M32(esp,56);
M32(ecx,0)=0x0u;
ecx=M32(esp,40);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
L113e628:;
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113e640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113e640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ecx=M32(eax,4);
ebx=M32(eax,28);
esp-=4;M32(esp,0)=edi;
M32(esp,92)=ecx;
eax=(ecx+ebx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e66c;}
L113e663:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113e66c:;
edi=M32(ebp,24);
eax=esi;
eax=eax-ecx;
M32(esp,56)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e6a5;}
L113e67b:;
esi=eax;

L113e680:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
edx=(ebx+ecx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x113e691)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
ecx=M32(esp,108);
ebx=ebx+eax;
esp=esp+0x10u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e680;}
L113e69e:;
esi=M32(ebp,20);
eax=M32(esp,56);
L113e6a5:;
edi=M32(ebp,12);
ecx=0xfffu;
M32(esp,84)=0x0u;
M32(esp,88)=0x0u;
M32(edi,28)=eax;
eax=M32(edi,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,76);
if((ca<cb)){ecx=eax;}
eax=esi;
M32(esp,100)=ecx;
ecx=M32(edi,4);
eax=eax-ecx;
M32(esp,16)=eax;
eax=M32(esi,0)*0x9e3779b1u;
M32(esp,52)=ecx;
ecx=0x20u;
ecx=ecx-M32(edi,176);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(edx+eax*4,0);
eax=(edx+eax*4);
ecx=M32(edi,172);
edx=0x1u;
M32(esp,104)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edi,84);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,72)=eax;
eax=M32(edi,12);
M32(esp,36)=eax;
M32(esp,76)=ecx;
ecx=ecx+eax;
eax=eax+M32(esp,52);
M32(esp,80)=eax;
eax=M32(esp,16);
eax=eax-edx;
M32(esp,32)=ecx;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edx;
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(esp,16);
M32(esp,92)=ecx;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
eax=eax-ecx;
edi=M32(esp,16);
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,72);
eax=edi;
if((fa<=fb)){eax=ecx;}
M32(esp,28)=edi;
edi=M32(ebp,12);
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,28)=eax;
if(!((i32)fr==0)){ecx=eax;}
M32(esp,108)=ecx;
ecx=M32(esp,16);
eax=ecx;
eax=eax&M32(esp,68);
eax=(edx+eax*8);
edx=0;
M32(esp,20)=eax;
eax=eax+0x4u;
M32(esp,44)=eax;
eax=(ecx+9);
ecx=M32(edi,180);
M32(esp,24)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(ebp,36);
M32(esp,12)=edx;
edi=M32(ebp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,40)=eax;
eax=edi;
M32(esp,48)=eax;
ecx=(edi+3);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,24);
if((ca>=cb)){goto L113e93a;}
L113e7e2:;
ecx=M32(esp,16);
ecx=ecx-M32(esp,36);
M32(esp,96)=ecx;

L113e7f0:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e7fd;}
L113e7f5:;
eax=M32(ebp,28);
edx=M32(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
goto L113e803;
L113e7fd:;
ecx=M32(ebp,28);
edx=M32(ecx+eax*4,0);
L113e803:;
eax=M32(esp,16);
ecx=(edx-0x1u);
eax=eax-edx;
M32(esp,60)=edx;
M32(esp,64)=eax;
{u32 a=ecx,b=M32(esp,96);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113e854;}
L113e81a:;
ecx=M32(esi,0);
eax=esi;
eax=eax-edx;
edx=0;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,28);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113e91f;}
L113e83a:;
edx=esi;
ecx=(esi+4);
edx=edx-M32(esp,60);
esp-=4;M32(esp,0)=edi;
edx=edx+0x4u;
CP(0x113e84c)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L113e8d9;
L113e854:;
edx=M32(esp,76);
edx=edx+eax;
eax=M32(esp,16);
eax=eax-M32(esp,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,36);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113e91f;}
L113e87f:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e91f;}
L113e889:;
eax=M32(ebp,20);
esi=(edx+4);
eax=eax+0x4u;
ecx=edi;
M32(esp,64)=eax;
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,32);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,68);
CP(0x113e8af)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,60)=eax;
ecx=(esi+eax);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113e8d6;}
L113e8bf:;
ecx=M32(esp,64);
edx=M32(esp,80);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113e8cf)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,60);
L113e8d6:;
esi=M32(ebp,20);
L113e8d9:;
edx=(eax+4);
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113e91f;}
L113e8e2:;
ecx=M32(esp,12);
edi=M32(ebp,8);
eax=M32(esp,48);
eax=eax-M32(ebp,32);
M32(esp,40)=edx;
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,24);
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=ecx;
eax=(edx+esi);
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,100),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113eb1b;}
L113e91f:;
eax=M32(esp,48);
ecx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e7f0;}
L113e936:;
edx=M32(esp,12);
L113e93a:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,104);
eax=M32(esp,16);
M32(ecx,0)=eax;
if((fa==fb)){goto L113eaf1;}
L113e94f:;

L113e950:;
{u32 a=ebx,b=M32(esp,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113eaed;}
L113e95a:;
ecx=M32(esp,72);
eax=ebx;
eax=eax&M32(esp,68);
eax=(ecx+eax*8);
ecx=M32(esp,88);
{u32 a=M32(esp,84),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
ecx=M32(ebp,20);
if((ca<cb)){esi=M32(esp,84);}
M32(esp,60)=eax;
ecx=ecx+esi;
M32(esp,64)=ecx;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113ea3d;}
L113e990:;
eax=M32(esp,52);
eax=eax+ebx;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=eax;
edx=(eax+esi);
CP(0x113e9a3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L113e9a8:;
edx=M32(esp,48);
L113e9ac:;
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ea0a;}
L113e9b2:;
eax=M32(esp,24);
ecx=(esi+ebx);
edi=M32(ebp,8);
eax=eax-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=esi;
eax=M32(esp,16);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-ebx;
eax=eax+0x2u;
M32(esp,24)=ecx;
ecx=M32(esp,12);
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,24);
M32(eax+ecx*8,4)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,20);
eax=eax+esi;
M32(esp,12)=ecx;
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113ead1;}
L113ea0a:;
ecx=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113eaaa;}
L113ea19:;
eax=M32(esp,20);
M32(esp,84)=esi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113eadb;}
L113ea2d:;
eax=M32(esp,60);
eax=eax+0x4u;
M32(esp,20)=eax;
goto L113eac2;
L113ea3d:;
eax=M32(esp,76);
eax=eax+ebx;
M32(esp,48)=eax;
edi=(eax+esi);
eax=ecx;
ecx=M32(ebp,24);
eax=eax-edi;
eax=eax+M32(esp,32);
edx=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,68);
CP(0x113ea66)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(eax+edi);
edi=M32(ebp,24);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113ea90;}
L113ea79:;
ecx=M32(esp,64);
edx=M32(esp,80);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113ea89)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L113ea90:;
esi=esi+eax;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113e9a8;}
L113ea9f:;
edx=M32(esp,52);
edx=edx+ebx;
goto L113e9ac;
L113eaaa:;
ecx=M32(esp,44);
M32(esp,88)=esi;
M32(ecx,0)=ebx;
{u32 a=ebx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113eae5;}
L113eaba:;
eax=M32(esp,60);
M32(esp,44)=eax;
L113eac2:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa!=fb)){goto L113e950;}
L113eacf:;
goto L113eaed;
L113ead1:;
eax=M32(esp,24);
M32(esp,24)=eax;
goto L113eaed;
L113eadb:;
edx=M32(esp,12);
eax=(esp+108);
goto L113eaf5;
L113eae5:;
eax=(esp+108);
M32(esp,44)=eax;
L113eaed:;
edx=M32(esp,12);
L113eaf1:;
eax=M32(esp,20);
L113eaf5:;
ecx=M32(esp,44);
M32(ecx,0)=0x0u;
ecx=M32(esp,24);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113eb1b:;
edx=M32(esp,12);
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113eb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113eb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,4);
esi=M32(edx,28);
esp-=4;M32(esp,0)=edi;
M32(esp,88)=ecx;
eax=(ecx+esi);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113eb5c;}
L113eb53:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113eb5c:;
edi=M32(ebp,24);
eax=ebx;
eax=eax-ecx;
M32(esp,56)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113eb98;}
L113eb6b:;
ebx=eax;

L113eb70:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ebx;
edx=(esi+ecx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x113eb81)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
ecx=M32(esp,104);
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113eb70;}
L113eb8e:;
ebx=M32(ebp,20);
eax=M32(esp,56);
edx=M32(ebp,12);
L113eb98:;
esi=M32(edx,76);
ecx=0xfffu;
M32(edx,28)=eax;
eax=M32(edx,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((ca<cb)){ecx=eax;}
eax=ebx;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(esp,112)=ecx;
ecx=M32(edx,4);
eax=eax-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(esp,68)=ecx;
M32(esp,56)=eax;
CP(0x113ebd5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
ecx=0x40u;
ecx=ecx-M32(ebx,176);
SG(eax);CP(0x113ebe8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi+eax*4,0);
eax=(esi+eax*4);
esi=M32(esp,40);
edx=0x1u;
M32(esp,104)=eax;
eax=M32(ebp,12);
M32(esp,20)=esi;
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
ecx=M32(eax,84);
M32(esp,68)=ecx;
ecx=M32(eax,172);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,8);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(eax,12);
M32(esp,32)=eax;
M32(esp,72)=ecx;
ecx=ecx+eax;
eax=eax+M32(esp,52);
M32(esp,76)=eax;
eax=esi;
eax=eax-edx;
M32(esp,28)=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=edx;
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,88)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
eax=M32(esp,20);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,20)=eax;
if(!((i32)fr==0)){ecx=eax;}
eax=esi;
eax=eax&M32(esp,64);
M32(esp,108)=ecx;
ecx=M32(esp,68);
eax=(ecx+eax*8);
M32(esp,16)=eax;
eax=eax+0x4u;
M32(esp,44)=eax;
edx=0;
eax=(esi+9);
M32(esp,12)=edx;
M32(esp,24)=eax;
eax=M32(ebp,12);
ecx=M32(eax,180);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(ebp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,36)=eax;
eax=M32(ebp,32);
M32(esp,48)=eax;
ecx=(eax+3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113ee3c;}
L113ece4:;
ecx=esi;
ecx=ecx-M32(esp,32);
M32(esp,92)=ecx;

L113ecf0:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113ecfd;}
L113ecf5:;
eax=M32(ebp,28);
edx=M32(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
goto L113ed03;
L113ecfd:;
ecx=M32(ebp,28);
edx=M32(ecx+eax*4,0);
L113ed03:;
esi=esi-edx;
M32(esp,60)=edx;
ecx=(edx-0x1u);
M32(esp,96)=esi;
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113ed53;}
L113ed16:;
esi=M32(ebp,20);
eax=esi;
eax=eax-edx;
edx=0;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,20);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,96),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113ee1d;}
L113ed39:;
edx=esi;
ecx=(esi+4);
edx=edx-M32(esp,60);
esp-=4;M32(esp,0)=edi;
edx=edx+0x4u;
CP(0x113ed4b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L113edd7;
L113ed53:;
eax=M32(esp,40);
eax=eax-M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113ee1d;}
L113ed76:;
ecx=M32(ebp,20);
edx=M32(esp,72);
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113ee1d;}
L113ed88:;
eax=(ecx+4);
edx=edx+0x4u;
esi=esi+edx;
M32(esp,60)=eax;
eax=eax-esi;
ecx=edi;
eax=eax+M32(esp,28);
edx=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,64);
CP(0x113edad)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,96)=eax;
ecx=(esi+eax);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113edd4;}
L113edbd:;
ecx=M32(esp,60);
edx=M32(esp,76);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113edcd)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,96);
L113edd4:;
esi=M32(ebp,20);
L113edd7:;
edx=(eax+4);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ee1d;}
L113ede0:;
ecx=M32(esp,12);
edi=M32(ebp,8);
eax=M32(esp,48);
eax=eax-M32(ebp,32);
M32(esp,36)=edx;
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,24);
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=ecx;
eax=(edx+esi);
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,100),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113f01d;}
L113ee1d:;
eax=M32(esp,48);
ecx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,40);
ecx=ecx+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113ecf0;}
L113ee38:;
edx=M32(esp,12);
L113ee3c:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,104);
M32(eax,0)=esi;
if((fa==fb)){goto L113eff3;}
L113ee4d:;

L113ee50:;
{u32 a=ebx,b=M32(esp,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113efef;}
L113ee5a:;
ecx=M32(esp,68);
eax=ebx;
eax=eax&M32(esp,64);
eax=(ecx+eax*8);
ecx=M32(esp,84);
{u32 a=M32(esp,80),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
ecx=M32(ebp,20);
if((ca<cb)){esi=M32(esp,80);}
M32(esp,20)=eax;
ecx=ecx+esi;
M32(esp,60)=ecx;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113ef3f;}
L113ee90:;
eax=M32(esp,52);
eax=eax+ebx;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=eax;
edx=(eax+esi);
CP(0x113eea3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L113eea8:;
edx=M32(esp,48);
L113eeac:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113ef0a;}
L113eeb2:;
eax=M32(esp,24);
ecx=(esi+ebx);
edi=M32(ebp,8);
eax=eax-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
eax=M32(esp,40);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-ebx;
eax=eax+0x2u;
M32(esp,24)=ecx;
ecx=M32(esp,12);
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,24);
M32(eax+ecx*8,4)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,20);
eax=eax+esi;
M32(esp,12)=ecx;
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113efd3;}
L113ef0a:;
ecx=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113efac;}
L113ef19:;
eax=M32(esp,16);
M32(esp,80)=esi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113efdd;}
L113ef2d:;
esi=M32(esp,20);
esi=esi+0x4u;
M32(esp,16)=esi;
ebx=M32(esi,0);
goto L113efc6;
L113ef3f:;
eax=M32(esp,72);
eax=eax+ebx;
M32(esp,48)=eax;
edi=(eax+esi);
eax=ecx;
ecx=M32(ebp,24);
eax=eax-edi;
eax=eax+M32(esp,28);
edx=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,64);
CP(0x113ef68)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(eax+edi);
edi=M32(ebp,24);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113ef92;}
L113ef7b:;
ecx=M32(esp,60);
edx=M32(esp,76);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113ef8b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L113ef92:;
esi=esi+eax;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113eea8;}
L113efa1:;
edx=M32(esp,52);
edx=edx+ebx;
goto L113eeac;
L113efac:;
ecx=M32(esp,44);
M32(esp,84)=esi;
M32(ecx,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113efe7;}
L113efbc:;
eax=M32(esp,20);
M32(esp,44)=eax;
ebx=M32(eax,0);
L113efc6:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L113ee50;}
L113efd1:;
goto L113efef;
L113efd3:;
eax=M32(esp,24);
M32(esp,24)=eax;
goto L113efef;
L113efdd:;
edx=M32(esp,12);
eax=(esp+108);
goto L113eff7;
L113efe7:;
eax=(esp+108);
M32(esp,44)=eax;
L113efef:;
edx=M32(esp,12);
L113eff3:;
eax=M32(esp,16);
L113eff7:;
ecx=M32(esp,44);
M32(ecx,0)=0x0u;
ecx=M32(esp,24);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113f01d:;
edx=M32(esp,12);
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_113f030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L113f030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,4);
esi=M32(edx,28);
esp-=4;M32(esp,0)=edi;
M32(esp,88)=ecx;
eax=(ecx+esi);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f05c;}
L113f053:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113f05c:;
edi=M32(ebp,24);
eax=ebx;
eax=eax-ecx;
M32(esp,56)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f098;}
L113f06b:;
ebx=eax;

L113f070:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ebx;
edx=(esi+ecx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x113f081)g_esp=esp;eax=f_113cd60(ecx,edx);esp+=4;
ecx=M32(esp,104);
esi=esi+eax;
esp=esp+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f070;}
L113f08e:;
ebx=M32(ebp,20);
eax=M32(esp,56);
edx=M32(ebp,12);
L113f098:;
esi=M32(edx,76);
ecx=0xfffu;
M32(edx,28)=eax;
eax=M32(edx,188);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xcf1bbcdcu;
if((ca<cb)){ecx=eax;}
eax=ebx;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
M32(esp,112)=ecx;
ecx=M32(edx,4);
eax=eax-ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(esp,68)=ecx;
M32(esp,56)=eax;
CP(0x113f0d5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
ecx=0x40u;
ecx=ecx-M32(ebx,176);
SG(eax);CP(0x113f0e8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi+eax*4,0);
eax=(esi+eax*4);
esi=M32(esp,40);
edx=0x1u;
M32(esp,104)=eax;
eax=M32(ebp,12);
M32(esp,20)=esi;
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
ecx=M32(eax,84);
M32(esp,68)=ecx;
ecx=M32(eax,172);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,8);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(eax,12);
M32(esp,32)=eax;
M32(esp,72)=ecx;
ecx=ecx+eax;
eax=eax+M32(esp,52);
M32(esp,76)=eax;
eax=esi;
eax=eax-edx;
M32(esp,28)=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=edx;
edx=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp,12);
M32(esp,88)=ecx;
ecx=M32(eax,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,16);
eax=esi;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
eax=M32(esp,20);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,20)=eax;
if(!((i32)fr==0)){ecx=eax;}
eax=esi;
eax=eax&M32(esp,64);
M32(esp,108)=ecx;
ecx=M32(esp,68);
eax=(ecx+eax*8);
M32(esp,16)=eax;
eax=eax+0x4u;
M32(esp,44)=eax;
edx=0;
eax=(esi+9);
M32(esp,12)=edx;
M32(esp,24)=eax;
eax=M32(ebp,12);
ecx=M32(eax,180);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=eax;
eax=M32(ebp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,36)=eax;
eax=M32(ebp,32);
M32(esp,48)=eax;
ecx=(eax+3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f33c;}
L113f1e4:;
ecx=esi;
ecx=ecx-M32(esp,32);
M32(esp,92)=ecx;

L113f1f0:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f1fd;}
L113f1f5:;
eax=M32(ebp,28);
edx=M32(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
goto L113f203;
L113f1fd:;
ecx=M32(ebp,28);
edx=M32(ecx+eax*4,0);
L113f203:;
esi=esi-edx;
M32(esp,60)=edx;
ecx=(edx-0x1u);
M32(esp,96)=esi;
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f253;}
L113f216:;
esi=M32(ebp,20);
eax=esi;
eax=eax-edx;
edx=0;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,20);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,96),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113f31d;}
L113f239:;
edx=esi;
ecx=(esi+4);
edx=edx-M32(esp,60);
esp-=4;M32(esp,0)=edi;
edx=edx+0x4u;
CP(0x113f24b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L113f2d7;
L113f253:;
eax=M32(esp,40);
eax=eax-M32(esp,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L113f31d;}
L113f276:;
ecx=M32(ebp,20);
edx=M32(esp,72);
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f31d;}
L113f288:;
eax=(ecx+4);
edx=edx+0x4u;
esi=esi+edx;
M32(esp,60)=eax;
eax=eax-esi;
ecx=edi;
eax=eax+M32(esp,28);
edx=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,64);
CP(0x113f2ad)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,96)=eax;
ecx=(esi+eax);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f2d4;}
L113f2bd:;
ecx=M32(esp,60);
edx=M32(esp,76);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113f2cd)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,96);
L113f2d4:;
esi=M32(ebp,20);
L113f2d7:;
edx=(eax+4);
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113f31d;}
L113f2e0:;
ecx=M32(esp,12);
edi=M32(ebp,8);
eax=M32(esp,48);
eax=eax-M32(ebp,32);
M32(esp,36)=edx;
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,24);
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,12)=ecx;
eax=(edx+esi);
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,100),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113f51d;}
L113f31d:;
eax=M32(esp,48);
ecx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,40);
ecx=ecx+0x3u;
M32(esp,48)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f1f0;}
L113f338:;
edx=M32(esp,12);
L113f33c:;
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,104);
M32(eax,0)=esi;
if((fa==fb)){goto L113f4f3;}
L113f34d:;

L113f350:;
{u32 a=ebx,b=M32(esp,108);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f4ef;}
L113f35a:;
ecx=M32(esp,68);
eax=ebx;
eax=eax&M32(esp,64);
eax=(ecx+eax*8);
ecx=M32(esp,84);
{u32 a=M32(esp,80),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
ecx=M32(ebp,20);
if((ca<cb)){esi=M32(esp,80);}
M32(esp,20)=eax;
ecx=ecx+esi;
M32(esp,60)=ecx;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f43f;}
L113f390:;
eax=M32(esp,52);
eax=eax+ebx;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=eax;
edx=(eax+esi);
CP(0x113f3a3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L113f3a8:;
edx=M32(esp,48);
L113f3ac:;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113f40a;}
L113f3b2:;
eax=M32(esp,24);
ecx=(esi+ebx);
edi=M32(ebp,8);
eax=eax-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=esi;
eax=M32(esp,40);
if((fa<=fb)){ecx=M32(esp,24);}
eax=eax-ebx;
eax=eax+0x2u;
M32(esp,24)=ecx;
ecx=M32(esp,12);
M32(edi+ecx*8,0)=eax;
eax=edi;
edi=M32(ebp,24);
M32(eax+ecx*8,4)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,20);
eax=eax+esi;
M32(esp,12)=ecx;
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L113f4d3;}
L113f40a:;
ecx=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113f4ac;}
L113f419:;
eax=M32(esp,16);
M32(esp,80)=esi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113f4dd;}
L113f42d:;
esi=M32(esp,20);
esi=esi+0x4u;
M32(esp,16)=esi;
ebx=M32(esi,0);
goto L113f4c6;
L113f43f:;
eax=M32(esp,72);
eax=eax+ebx;
M32(esp,48)=eax;
edi=(eax+esi);
eax=ecx;
ecx=M32(ebp,24);
eax=eax-edi;
eax=eax+M32(esp,28);
edx=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,64);
CP(0x113f468)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(eax+edi);
edi=M32(ebp,24);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113f492;}
L113f47b:;
ecx=M32(esp,60);
edx=M32(esp,76);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x113f48b)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L113f492:;
esi=esi+eax;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113f3a8;}
L113f4a1:;
edx=M32(esp,52);
edx=edx+ebx;
goto L113f3ac;
L113f4ac:;
ecx=M32(esp,44);
M32(esp,84)=esi;
M32(ecx,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113f4e7;}
L113f4bc:;
eax=M32(esp,20);
M32(esp,44)=eax;
ebx=M32(eax,0);
L113f4c6:;
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L113f350;}
L113f4d1:;
goto L113f4ef;
L113f4d3:;
eax=M32(esp,24);
M32(esp,24)=eax;
goto L113f4ef;
L113f4dd:;
edx=M32(esp,12);
eax=(esp+108);
goto L113f4f7;
L113f4e7:;
eax=(esp+108);
M32(esp,44)=eax;
L113f4ef:;
edx=M32(esp,12);
L113f4f3:;
eax=M32(esp,16);
L113f4f7:;
ecx=M32(esp,44);
M32(ecx,0)=0x0u;
ecx=M32(esp,24);
M32(eax,0)=0x0u;
ecx=ecx+0xfffffff8u;
eax=M32(ebp,12);
M32(eax,28)=ecx;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L113f51d:;
edx=M32(esp,12);
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
