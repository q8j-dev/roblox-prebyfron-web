#include "web.h"
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_23ebf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23ebf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edx=M32(esi,28);
eax=M32(esi,32);
edi=M32(esi,24);
ecx=M32(esi,36);
M32(ebp-0x3cu,0)=eax;
eax=eax*edx;
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(esi,8);
eax=eax*edi;
esi=M32(edx,24);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x20u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,32);
edx=M32(edx,36);
M32(ebp-0x38u,0)=eax;
eax=eax*M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=eax*esi;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecb0b;}
L23ebfa3:;
eax=M32(ebp,12);
esi=M32(ebp-0x10u,0);
eax=M32(eax,8);
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
if((fa!=fb)){goto L23ec250;}
L23ebfb8:;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ebfc9)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ebfd5:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ebfe4:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23ebff1:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x3cu,0)=edi;
ecx=M32(ebp-0x10u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec22b;}
L23ec030:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ec15f;}
L23ec039:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x38u,0)=eax;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ec056;}
L23ec04d:;
{u32 a=M32(ebp-0x38u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ec15f;}
L23ec056:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ec06a;}
L23ec061:;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ec15f;}
L23ec06a:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ec078;}
L23ec073:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ec078:;
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x34u,0);
ecx=(eax+32);
M32(ebp-0x48u,0)=ecx;
ecx=(edi+16);
M32(ebp-0x4cu,0)=ecx;
ecx=esi;
ecx=ecx-edi;
M32(ebp-0x44u,0)=ecx;
ecx=eax;
ecx=ecx-edi;
edi=M32(ebp-0x48u,0);
M32(ebp-0x40u,0)=ecx;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=ecx;

L23ec0b0:;
x1=MV(esi+edx*4,0);
ecx=M32(ebp-0x44u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx+eax,0);
ecx=M32(ebp-0x40u,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(edi-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(ecx+eax,0)=x2;
ecx=M32(ebp-0x2cu,0);
x1=MV(ecx+edi,0);
ecx=M32(ebp-0x20u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(edi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
eax=eax+0x40u;
x2=S_mulps(x2,x0);
MV(edi,16)=x2;
edi=edi+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec0b0;}
L23ec151:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec22b;}
L23ec15f:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec204;}
L23ec16c:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x40u,0)=eax;
ecx=ecx-M32(ebp-0x3cu,0);
edi=edi+0x8u;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x3cu,0);
edi=(edi+edx*4);
M32(ebp-0x48u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=ecx;

L23ec1a0:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
x0=S_divss(x0,v_d(M32(esi+edx*4,0)));
ecx=M32(ebp-0x4cu,0);
edi=(edi+16);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(eax+ecx-0x10u,0)));
ecx=M32(ebp-0x48u,0);
M32(eax+ecx-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
ecx=M32(ebp-0x44u,0);
x0=S_divss(x0,v_d(M32(edi+ecx-0x10u,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(esi+edx*4,12)));
edx=edx+0x4u;
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec1a0;}
L23ec1fa:;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec22b;}
L23ec201:;
edi=M32(ebp-0x3cu,0);
L23ec204:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23ec213:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(eax+esi-0x4u,0)));
M32(eax+ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec213;}
L23ec22b:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebff1;}
L23ec23e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ec250:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ec262)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ec26b:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ec27a:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec4e1;}
L23ec289:;
ecx=0;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ec293:;
x4=v_d(M32(0x398fe6cu,0));

L23ec2a0:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*ecx;
eax=eax+M32(edi,0);
M32(ebp-0x38u,0)=eax;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
esi=esi+M32(edi,0);
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec4bf;}
L23ec2e0:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=ecx;
L23ec2e6:;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec4a3;}
L23ec2f7:;
eax=M32(ebp-0x38u,0);

L23ec300:;
x3=v_d(M32(eax+ecx*4,0));
ecx=0;
x1=x3;
x1=S_shufps(x1,x1,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec47f;}
L23ec316:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ec3c0;}
L23ec31f:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ec337;}
L23ec329:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ec3c0;}
L23ec337:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ec345;}
L23ec340:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ec345:;
x2=S_rcpps(x2,x1);
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
L23ec371:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
edx=(edx+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec371;}
L23ec3af:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec47c;}
L23ec3c0:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec44a;}
L23ec3cd:;
edi=M32(ebp-0x30u,0);
eax=(ecx+1);
edi=edi-esi;
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
M32(ebp-0x4cu,0)=edi;
esi=esi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x1=x4;
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_divss(x1,x3);
ecx=(ecx+esi*4);

L23ec400:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec400;}
L23ec440:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec479;}
L23ec44a:;
edx=M32(ebp-0x30u,0);
eax=(esi+ecx*4);
edx=edx-esi;
x1=x4;
M32(ebp-0x4cu,0)=edx;
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x4cu,0);
x1=S_divss(x1,x3);
L23ec463:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec463;}
L23ec479:;
edx=M32(ebp-0x30u,0);
L23ec47c:;
eax=M32(ebp-0x38u,0);
L23ec47f:;
ecx=(edi*4);
edi=M32(ebp-0x24u,0);
edx=edx+ecx;
esi=esi+ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec300;}
L23ec4a3:;
edi=M32(ebp-0x34u,0);
ecx=(edi*4);
eax=eax+ecx;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L23ec2e6;}
L23ec4bc:;
ecx=M32(ebp-0x40u,0);
L23ec4bf:;
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec2a0;}
L23ec4cf:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ec4e1:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec72f;}
L23ec4ea:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ec4f8:;
x5=v_d(M32(0x398fe6cu,0));
L23ec500:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x10u,0);
esi=M32(esi,8);
ecx=M32(edi,8);
ecx=ecx*M32(edi,24);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp,8);
M32(ebp-0x48u,0)=ecx;
esi=esi*M32(edi,40);
esi=esi*eax;
eax=edi;
esi=esi+M32(eax,0);
M32(ebp-0x38u,0)=esi;
edi=M32(ebp-0x24u,0);
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec70a;}
L23ec549:;

L23ec550:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(ecx+eax*4,0));
x3=x4;
x3=S_shufps(x3,x3,0);
if(((i32)fa<=(i32)fb)){goto L23ec6fd;}
L23ec566:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=eax;

L23ec570:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec6dc;}
L23ec57a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ec624;}
L23ec583:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ec59b;}
L23ec58d:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ec624;}
L23ec59b:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ec5a9;}
L23ec5a4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ec5a9:;
x2=S_rcpps(x2,x3);
M32(ebp-0x2cu,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x3);
x2=S_subps(x2,x0);
L23ec5d5:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
edx=(edx+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec5d5;}
L23ec613:;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec6dc;}
L23ec624:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec6aa;}
L23ec631:;
edi=M32(ebp-0x30u,0);
eax=(ecx+1);
edi=edi-esi;
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
M32(ebp-0x4cu,0)=edi;
esi=esi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x1=x5;
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_divss(x1,x4);
ecx=(ecx+esi*4);

L23ec660:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec660;}
L23ec6a0:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x38u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec6d9;}
L23ec6aa:;
edx=M32(ebp-0x30u,0);
eax=(esi+ecx*4);
edx=edx-esi;
x1=x5;
M32(ebp-0x4cu,0)=edx;
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x4cu,0);
x1=S_divss(x1,x4);
L23ec6c3:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec6c3;}
L23ec6d9:;
edx=M32(ebp-0x30u,0);
L23ec6dc:;
ecx=(edi*4);
edx=edx+ecx;
esi=esi+ecx;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x38u,0)=esi;
if((fa!=fb)){goto L23ec570;}
L23ec6f7:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x48u,0);
L23ec6fd:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec550;}
L23ec70a:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec500;}
L23ec71d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ec72f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec23e;}
L23ec738:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec92b;}
L23ec74a:;
eax=M32(eax,0);
x4=v_d(M32(eax,0));
x3=x4;
x3=S_shufps(x3,x3,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ec760:;
x5=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x20u,0);

L23ec770:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x40u,0)=edi;
eax=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec906;}
L23ec79e:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ec84c;}
L23ec7a7:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ec7bf;}
L23ec7b1:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ec84c;}
L23ec7bf:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ec7cd;}
L23ec7c8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ec7cd:;
x2=S_rcpps(x2,x3);
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x48u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x4cu,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x3);
x2=S_subps(x2,x0);

L23ec800:;
x0=MV(esi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x2;
esi=(esi+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec800;}
L23ec83e:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec906;}
L23ec84c:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec8d8;}
L23ec859:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
x1=x5;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
x1=S_divss(x1,x4);
edx=(edx+edi*4);
edi=M32(ebp-0x40u,0);
L23ec890:;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x1;
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(esi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ec890;}
L23ec8d1:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec906;}
L23ec8d8:;
esi=M32(ebp-0x3cu,0);
x1=x5;
edi=edi-esi;
x1=S_divss(x1,x4);
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23ec8f0:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec8f0;}
L23ec906:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec770;}
L23ec919:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ec92b:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ec934:;
x4=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x20u,0);

L23ec940:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*edx;
edi=edi+M32(esi,0);
M32(ebp-0x40u,0)=edi;
eax=M32(eax,0);
esi=M32(ebp,8);
x3=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x2=x3;
esi=M32(esi,8);
x2=S_shufps(x2,x2,0);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ecae6;}
L23ec982:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eca2a;}
L23ec98b:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ec9a3;}
L23ec995:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eca2a;}
L23ec9a3:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ec9b1;}
L23ec9ac:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ec9b1:;
x1=S_rcpps(x1,x2);
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x48u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x4cu,0);
x0=x1;
x0=S_mulps(x0,x1);
x1=S_addps(x1,x1);
x0=S_mulps(x0,x2);
x1=S_subps(x1,x0);
L23ec9e1:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
eax=(eax+64);
esi=(esi+64);
x0=S_mulps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x1);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x20u,0)=x0;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec9e1;}
L23eca1c:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ecae6;}
L23eca2a:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecab8;}
L23eca37:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
x1=x4;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
x1=S_divss(x1,x3);
edx=(edx+edi*4);
edi=M32(ebp-0x40u,0);

L23eca70:;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x1;
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(esi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23eca70;}
L23ecab1:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ecae6;}
L23ecab8:;
esi=M32(ebp-0x3cu,0);
x1=x4;
edi=edi-esi;
x1=S_divss(x1,x3);
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23ecad0:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecad0;}
L23ecae6:;
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ec940;}
L23ecaf9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ecb0b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eea1b;}
L23ecb14:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecdd1;}
L23ecb23:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23ecb3c)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ecb48:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ecb57:;
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ecb65:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edi;
eax=eax+M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
esi=M32(ebp-0x10u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
M32(ebp-0x34u,0)=ecx;
esi=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(esi,40);
edx=edx*edi;
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L23ecdaf;}
L23ecba8:;
edi=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=edi;

L23ecbb0:;
ecx=M32(ebp-0x34u,0);
edi=0;
M32(ebp-0x40u,0)=edi;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ecd90;}
L23ecbc1:;
eax=M32(ebp-0x3cu,0);
L23ecbc4:;
x3=v_d(M32(eax+edi*4,0));
edi=0;
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ecd6c;}
L23ecbda:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eccc1;}
L23ecbe3:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ecbfb;}
L23ecbed:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eccc1;}
L23ecbfb:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ecc09;}
L23ecc04:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ecc09:;
M32(ebp-0x24u,0)=esi;
esi=ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+48);
esi=esi-edx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=esi;
eax=(edx+16);
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);

L23ecc30:;
x1=MV(edx-0x30u,0);
edi=edi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx,0);
edx=edx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecc30;}
L23eccb0:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ecd69;}
L23eccc1:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecd3d;}
L23eccca:;
esi=M32(ebp-0x34u,0);
eax=(edi+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x2cu,0);
ecx=(ecx+edi*4);
edx=edx-edi;
M32(ebp-0x4cu,0)=esi;
edx=edx-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);

L23eccf0:;
eax=(eax+16);
x0=x3;
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax+esi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eccf0;}
L23ecd30:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ecd69;}
L23ecd3d:;
ecx=ecx-edx;
eax=(edx+edi*4);
M32(ebp-0x4cu,0)=ecx;
ecx=esi;
ecx=ecx-edi;
edi=M32(ebp-0x4cu,0);

L23ecd50:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecd50;}
L23ecd66:;
ecx=M32(ebp-0x34u,0);
L23ecd69:;
eax=M32(ebp-0x3cu,0);
L23ecd6c:;
edi=(esi*4);
esi=M32(ebp-0x2cu,0);
ecx=ecx+edi;
edx=edx+edi;
edi=M32(ebp-0x40u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x40u,0)=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecbc4;}
L23ecd90:;
esi=M32(ebp-0x28u,0);
edi=(esi*4);
esi=M32(ebp-0x2cu,0);
eax=eax+edi;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L23ecbb0;}
L23ecdac:;
edi=M32(ebp-0x1cu,0);
L23ecdaf:;
edx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecb65;}
L23ecdbf:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ecdd1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee3e0;}
L23ecdda:;
eax=M32(ebp-0x28u,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecf4c;}
L23ecde6:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecf4c;}
L23ecdee:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23ecf4c;}
L23ecdfd:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ece11)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ece1d:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ece2c:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ece3a:;

L23ece40:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp-0x10u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
eax=M32(ebp,8);
ecx=M32(ecx,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecefe;}
L23ece82:;
edx=edi;
esi=(edi+12);
edx=edx-M32(ebp-0x38u,0);
ecx=ecx+0x4u;
M32(ebp-0x48u,0)=edx;
edx=(eax-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
eax=(edx*4);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x48u,0);

L23eceb0:;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+16);
x0=v_d(M32(esi-0xcu,0));
esi=(esi+16);
x0=S_divss(x0,v_d(M32(edx,0)));
M32(ecx-0x14u,0)=x0[0];
x0=v_d(M32(eax+ecx-0x10u,0));
x0=S_divss(x0,v_d(M32(edx,0)));
M32(ecx-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_divss(x0,v_d(M32(edx,0)));
M32(ecx-0xcu,0)=x0[0];
x0=v_d(M32(esi-0x10u,0));
x0=S_divss(x0,v_d(M32(edx,0)));
M32(ecx-0x8u,0)=x0[0];
if((fa!=fb)){goto L23eceb0;}
L23ecef5:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
L23ecefe:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ecf2a;}
L23ecf03:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
ecx=(ecx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);
L23ecf11:;
x0=v_d(M32(ecx+edi,0));
ecx=(ecx+4);
x0=S_divss(x0,v_d(M32(edx,0)));
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ecf11;}
L23ecf27:;
esi=M32(ebp-0x34u,0);
L23ecf2a:;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ece40;}
L23ecf3a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ecf4c:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed1f0;}
L23ecf54:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed1f0;}
L23ecf5c:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23ed1f0;}
L23ecf69:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ecf7e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ecf8a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ecf99:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23ecfa6:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x3cu,0)=edi;
ecx=M32(ebp-0x10u,0);
esi=M32(ecx,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ed1cb;}
L23ecfdb:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ed102;}
L23ecfe4:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x40u,0)=eax;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ed001;}
L23ecff8:;
{u32 a=M32(ebp-0x40u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ed102;}
L23ed001:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ed015;}
L23ed00c:;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ed102;}
L23ed015:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ed023;}
L23ed01e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ed023:;
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x34u,0);
ecx=(eax+32);
M32(ebp-0x48u,0)=ecx;
ecx=(edi+16);
M32(ebp-0x4cu,0)=ecx;
ecx=esi;
ecx=ecx-edi;
M32(ebp-0x44u,0)=ecx;
ecx=eax;
ecx=ecx-edi;
edi=M32(ebp-0x48u,0);
M32(ebp-0x40u,0)=ecx;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=ecx;
L23ed053:;
x1=MV(esi+edx*4,0);
ecx=M32(ebp-0x44u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx+eax,0);
ecx=M32(ebp-0x40u,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(edi-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(ecx+eax,0)=x2;
ecx=M32(ebp-0x2cu,0);
x1=MV(ecx+edi,0);
ecx=M32(ebp-0x20u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(edi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
eax=eax+0x40u;
x2=S_mulps(x2,x0);
MV(edi,16)=x2;
edi=edi+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed053;}
L23ed0f4:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed1cb;}
L23ed102:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed1a4;}
L23ed10f:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x40u,0)=eax;
ecx=ecx-M32(ebp-0x3cu,0);
edi=edi+0x8u;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x3cu,0);
edi=(edi+edx*4);
M32(ebp-0x48u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=ecx;
L23ed140:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
x0=S_divss(x0,v_d(M32(esi+edx*4,0)));
ecx=M32(ebp-0x4cu,0);
edi=(edi+16);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(eax+ecx-0x10u,0)));
ecx=M32(ebp-0x48u,0);
M32(eax+ecx-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
ecx=M32(ebp-0x44u,0);
x0=S_divss(x0,v_d(M32(edi+ecx-0x10u,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(esi+edx*4,12)));
edx=edx+0x4u;
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed140;}
L23ed19a:;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed1cb;}
L23ed1a1:;
edi=M32(ebp-0x3cu,0);
L23ed1a4:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23ed1b3:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(eax+esi-0x4u,0)));
M32(eax+ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed1b3;}
L23ed1cb:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ecfa6;}
L23ed1de:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ed1f0:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed35d;}
L23ed1f9:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed35d;}
L23ed201:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L23ed35d;}
L23ed210:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23ed227)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ed233:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ed242:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23ed24f:;

L23ed250:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp,8);
ecx=M32(ecx,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed30e;}
L23ed296:;
edx=edi;
esi=(edi+12);
edx=edx-M32(ebp-0x38u,0);
ecx=ecx+0x4u;
M32(ebp-0x48u,0)=edx;
edx=(eax-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
eax=(edx*4);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x48u,0);

L23ed2c0:;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+16);
x0=v_d(M32(edx,0));
esi=(esi+16);
x0=S_divss(x0,v_d(M32(esi-0x1cu,0)));
M32(ecx-0x14u,0)=x0[0];
x0=v_d(M32(edx,0));
x0=S_divss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(ecx-0x10u,0)=x0[0];
x0=v_d(M32(edx,0));
x0=S_divss(x0,v_d(M32(esi-0x14u,0)));
M32(ecx-0xcu,0)=x0[0];
x0=v_d(M32(edx,0));
x0=S_divss(x0,v_d(M32(esi-0x10u,0)));
M32(ecx-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ed2c0;}
L23ed305:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
L23ed30e:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed33b;}
L23ed313:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
ecx=(ecx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);
L23ed321:;
x0=v_d(M32(edx,0));
ecx=(ecx+4);
x0=S_divss(x0,v_d(M32(ecx+edi-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed321;}
L23ed338:;
esi=M32(ebp-0x34u,0);
L23ed33b:;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed250;}
L23ed34b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ed35d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed5ff;}
L23ed365:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed5ff;}
L23ed36d:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed5ff;}
L23ed377:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23ed38f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ed398:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ed3a7:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ed3b5:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
edi=M32(edi,0);
ecx=ecx*edx;
edi=edi+ecx;
M32(ebp-0x3cu,0)=edi;
ecx=M32(ebp-0x30u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ed5da;}
L23ed3ea:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ed514;}
L23ed3f3:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ed40b;}
L23ed3fd:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ed514;}
L23ed40b:;
eax=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ed427;}
L23ed418:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ed514;}
L23ed427:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ed435;}
L23ed430:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ed435:;
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+32);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x34u,0);
ecx=(eax+16);
M32(ebp-0x4cu,0)=ecx;
ecx=esi;
ecx=ecx-eax;
M32(ebp-0x44u,0)=ecx;
ecx=edi;
ecx=ecx-eax;
eax=esi;
eax=eax-edi;
M32(ebp-0x2cu,0)=ecx;
edi=M32(ebp-0x48u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x4cu,0);
L23ed465:;
x1=MV(esi+edx*4,0);
ecx=M32(ebp-0x44u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx+eax,0);
ecx=M32(ebp-0x2cu,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(edi-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(eax+ecx,0)=x2;
ecx=M32(ebp-0x28u,0);
x1=MV(edi+ecx,0);
ecx=M32(ebp-0x30u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(edi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
eax=eax+0x40u;
x2=S_mulps(x2,x0);
MV(edi,16)=x2;
edi=edi+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed465;}
L23ed506:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed5da;}
L23ed514:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed5b4;}
L23ed521:;
eax=(ecx-0x3u);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
edi=(edi+edx*4);
M32(ebp-0x38u,0)=eax;
edi=edi+0x8u;
eax=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x3cu,0);
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x3cu,0);
M32(ebp-0x44u,0)=ecx;

L23ed550:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
x0=S_divss(x0,v_d(M32(esi+edx*4,0)));
ecx=M32(ebp-0x4cu,0);
edi=(edi+16);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(ecx+eax-0x10u,0)));
ecx=M32(ebp-0x48u,0);
M32(eax+ecx-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
ecx=M32(ebp-0x44u,0);
x0=S_divss(x0,v_d(M32(edi+ecx-0x10u,0)));
ecx=M32(ebp-0x30u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(esi+edx*4,12)));
edx=edx+0x4u;
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed550;}
L23ed5aa:;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed5da;}
L23ed5b1:;
edi=M32(ebp-0x3cu,0);
L23ed5b4:;
eax=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x34u,0);
ecx=ecx-edx;
eax=(eax+edx*4);
L23ed5c2:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax+edi-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed5c2;}
L23ed5da:;
edx=M32(ebp-0x40u,0);
edi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed3b5;}
L23ed5ed:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ed5ff:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ed87d;}
L23ed608:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed87d;}
L23ed611:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23ed619:;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23ed625:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ed639)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ed642:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ed651:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ed65f:;
x4=v_d(M32(0x398fe6cu,0));

L23ed670:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*ecx;
eax=eax+M32(edi,0);
M32(ebp-0x38u,0)=eax;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
ecx=edi;
esi=esi+M32(ecx,0);
M32(ebp-0x30u,0)=esi;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ed858;}
L23ed6b6:;
edx=edx-esi;
M32(ebp-0x3cu,0)=edx;

L23ed6c0:;
x3=v_d(M32(eax+ecx*4,0));
ecx=0;
x1=x3;
x1=S_shufps(x1,x1,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ed83c;}
L23ed6d6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ed785;}
L23ed6df:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ed6fc;}
L23ed6ee:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ed782;}
L23ed6fc:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ed70a;}
L23ed705:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ed70a:;
x2=S_rcpps(x2,x1);
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
L23ed731:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
edx=(edx+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax+esi-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed731;}
L23ed76f:;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed839;}
L23ed780:;
goto L23ed785;
L23ed782:;
edx=M32(ebp-0x3cu,0);
L23ed785:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed80a;}
L23ed792:;
eax=(esi+edx);
x1=x4;
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x2cu,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_divss(x1,x3);
ecx=(ecx+esi*4);
L23ed7c0:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed7c0;}
L23ed800:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ed836;}
L23ed80a:;
edx=edi;
eax=(esi+ecx*4);
x1=x4;
edx=edx-ecx;
ecx=M32(ebp-0x3cu,0);
x1=S_divss(x1,x3);

L23ed820:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ed820;}
L23ed836:;
edx=M32(ebp-0x3cu,0);
L23ed839:;
eax=M32(ebp-0x38u,0);
L23ed83c:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed6c0;}
L23ed858:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed670;}
L23ed86b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ed87d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23edb9c;}
L23ed885:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23edb9c;}
L23ed88e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23edb9c;}
L23ed897:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23edb9c;}
L23ed8a6:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ed8ba)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ed8c6:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ed8d5:;
esi=0;
M32(ebp-0x4cu,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ed8e3:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x30u,0)=eax;
edi=M32(ebp,8);
ecx=M32(ecx,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23edb7a;}
L23ed923:;
esi=edi;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x54u,0)=esi;
esi=eax;
eax=edx;
esi=esi-edx;
eax=eax-ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x44u,0)=eax;
ecx=ecx-edx;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x48u,0)=eax;
L23ed946:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23edb5b;}
L23ed950:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eda8f;}
L23ed959:;
esi=M32(ebp-0x1cu,0);
eax=(edi-0x1u);
esi=esi+edx;
M32(ebp-0x2cu,0)=esi;
eax=(esi+eax*4);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
if((fa>fb)){goto L23ed986;}
L23ed97a:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eda8f;}
L23ed986:;
esi=M32(ebp-0x3cu,0);
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ed99d;}
L23ed994:;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eda8f;}
L23ed99d:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ed9ab;}
L23ed9a6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ed9ab:;
M32(ebp-0x20u,0)=edi;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);
edi=(eax+32);
eax=eax-edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax+esi;
M32(ebp-0x28u,0)=edi;
edi=(edx+16);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x40u,0)=edi;
L23ed9d3:;
x1=MV(eax+ecx*4,0);
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0x28u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(esi+edi,0);
esi=M32(ebp-0x50u,0);
x2=S_subps(x2,x0);
x0=MV(edi-0x10u,0);
x2=S_mulps(x2,x0);
MV(eax-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(esi+eax,0);
esi=M32(ebp-0x28u,0);
{u32 t=(ebp-0x28u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_subps(x2,x0);
x0=MV(edi,0);
x2=S_mulps(x2,x0);
MV(edx+edi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(edi,16);
x2=S_mulps(x2,x0);
MV(eax,0)=x2;
eax=M32(ebp-0x30u,0);
x1=MV(eax+ecx*4,48);
ecx=ecx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(edi,32);
edi=edi+0x40u;
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x24u,0);
x2=S_mulps(x2,x0);
MV(esi,16)=x2;
esi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed9d3;}
L23eda81:;
edx=M32(ebp-0x38u,0);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23edb5b;}
L23eda8f:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23edb34;}
L23eda9c:;
eax=(edi-0x3u);
edi=M32(ebp-0x1cu,0);
edi=edi+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x38u,0);
edx=(ecx+2);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
eax=(eax+ecx*4);
edi=M32(ebp-0x44u,0);
eax=eax+0x4u;
edi=edi+esi;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x30u,0);

L23edad0:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
x0=S_divss(x0,v_d(M32(edi+ecx*4,0)));
edx=(edx+16);
M32(edx-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(esi+eax-0x10u,0)));
esi=M32(ebp-0x40u,0);
M32(esi+eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
esi=M32(ebp-0x2cu,0);
x0=S_divss(x0,v_d(M32(esi+edx-0x10u,0)));
esi=M32(ebp-0x3cu,0);
M32(edx-0x10u,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(edi+ecx*4,12)));
ecx=ecx+0x4u;
M32(edx-0xcu,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23edad0;}
L23edb27:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23edb5b;}
L23edb34:;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x1cu,0);

L23edb40:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax+ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23edb40;}
L23edb58:;
edx=M32(ebp-0x38u,0);
L23edb5b:;
esi=esi+M32(ebp-0x54u,0);
ecx=(edi*4);
edx=edx+ecx;
M32(ebp-0x3cu,0)=esi;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=edx;
if((fa!=fb)){goto L23ed946;}
L23edb77:;
esi=M32(ebp-0x4cu,0);
L23edb7a:;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ed8e3;}
L23edb8a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23edb9c:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ede31;}
L23edba5:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ede31;}
L23edbae:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23edbb6:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23edbc2:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23edbd8)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23edbe4:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23edbf3:;
edi=0;
M32(ebp-0x48u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23edc01:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edi;
eax=eax+M32(ecx,0);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x10u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
esi=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(esi,40);
edx=edx*edi;
edi=esi;
edx=edx+M32(edi,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebp-0x2cu,0);
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ede0c;}
L23edc47:;
ecx=ecx-edx;
M32(ebp-0x3cu,0)=ecx;

L23edc50:;
x3=v_d(M32(eax+edi*4,0));
edi=0;
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eddf0;}
L23edc66:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23edd46;}
L23edc6f:;
ecx=ecx+edx;
eax=(esi-0x1u);
M32(ebp-0x30u,0)=ecx;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23edc8c;}
L23edc7e:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23edd43;}
L23edc8c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23edc9a;}
L23edc95:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23edc9a:;
M32(ebp-0x24u,0)=esi;
ecx=ecx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+16);
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);

L23edcb0:;
x1=MV(ecx-0x30u,0);
edi=edi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23edcb0;}
L23edd30:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23edded;}
L23edd41:;
goto L23edd46;
L23edd43:;
ecx=M32(ebp-0x3cu,0);
L23edd46:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eddca;}
L23edd53:;
eax=(ecx+edx);
M32(ebp-0x30u,0)=eax;
ecx=(eax+12);
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+1);
esi=M32(ebp-0x30u,0);
eax=(edx+eax*4);
edx=M32(ebp-0x2cu,0);
ecx=(ecx+edi*4);
edx=edx-edi;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);

L23edd80:;
eax=(eax+16);
x0=x3;
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23edd80;}
L23eddc0:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x34u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eddea;}
L23eddca:;
ecx=esi;
eax=(edx+edi*4);
ecx=ecx-edi;
edi=M32(ebp-0x3cu,0);
L23eddd4:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eddd4;}
L23eddea:;
ecx=M32(ebp-0x3cu,0);
L23edded:;
eax=M32(ebp-0x38u,0);
L23eddf0:;
edi=(esi*4);
edx=edx+edi;
edi=M32(ebp-0x4cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23edc50;}
L23ede0c:;
edi=M32(ebp-0x48u,0);
edx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23edc01;}
L23ede1f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ede31:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23ede39:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ee146;}
L23ede42:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23ede4b:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee146;}
L23ede57:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23ede6f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ede78:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ede87:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ede95:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
eax=M32(ebp,8);
edx=M32(ebp,8);
eax=M32(eax,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
if(((i32)fa<=(i32)fb)){goto L23ee127;}
L23eded5:;
ecx=M32(ebp-0x28u,0);
eax=eax-edi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x48u,0)=ecx;
L23edee0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ee111;}
L23edeea:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ee015;}
L23edef3:;
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x4cu,0)=eax;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23edf15;}
L23edf0c:;
{u32 a=M32(ebp-0x4cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee015;}
L23edf15:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23edf29;}
L23edf20:;
{u32 a=M32(ebp-0x4cu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee015;}
L23edf29:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23edf37;}
L23edf32:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23edf37:;
M32(ebp-0x30u,0)=esi;
esi=edi;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-edx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=esi;
eax=eax+0x20u;
esi=M32(ebp-0x3cu,0);
esi=esi-edx;
M32(ebp-0x54u,0)=eax;
eax=(edx+16);
M32(ebp-0x50u,0)=esi;
esi=M32(ebp-0x54u,0);
edx=edi;
edx=edx-M32(ebp-0x3cu,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x4cu,0);
L23edf66:;
x1=MV(edi+ecx*4,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx+eax,0);
edx=M32(ebp-0x50u,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(esi-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(edx+eax,0)=x2;
edx=M32(ebp-0x40u,0);
x1=MV(edx+esi,0);
edx=M32(ebp-0x4cu,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edi+ecx*4,48);
ecx=ecx+0x10u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(esi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
eax=eax+0x40u;
x2=S_mulps(x2,x0);
MV(esi,16)=x2;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23edf66;}
L23ee004:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee10e;}
L23ee015:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee0c8;}
L23ee022:;
eax=(esi-0x3u);
esi=edi;
esi=esi-M32(ebp-0x34u,0);
edx=(ecx+2);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+edi;
M32(ebp-0x50u,0)=esi;
esi=eax;
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=esi;
esi=edi;
edx=(eax+edx*4);
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x34u,0);
edx=(edx+ecx*4);
edx=edx+0x4u;
esi=esi-eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x40u,0)=esi;

L23ee060:;
x0=v_d(M32(edx-0x4u,0));
edx=(edx+16);
x0=S_divss(x0,v_d(M32(edi+ecx*4,0)));
esi=M32(ebp-0x50u,0);
eax=(eax+16);
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(edx-0x10u,0));
x0=S_divss(x0,v_d(M32(edx+esi-0x10u,0)));
esi=M32(ebp-0x4cu,0);
M32(edx+esi-0x10u,0)=x0[0];
x0=v_d(M32(edx-0xcu,0));
esi=M32(ebp-0x40u,0);
x0=S_divss(x0,v_d(M32(eax+esi-0x10u,0)));
esi=M32(ebp-0x2cu,0);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x8u,0));
x0=S_divss(x0,v_d(M32(edi+ecx*4,12)));
ecx=ecx+0x4u;
M32(eax-0xcu,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee060;}
L23ee0ba:;
edx=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee10e;}
L23ee0c8:;
eax=edi;
edx=(edx+ecx*4);
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x34u,0);
eax=eax+edi;
M32(ebp-0x50u,0)=eax;
eax=esi;
esi=M32(ebp-0x50u,0);
eax=eax-ecx;
ecx=M32(ebp-0x54u,0);

L23ee0f0:;
x0=v_d(M32(edx,0));
edx=(edx+4);
x0=S_divss(x0,v_d(M32(ecx+edx-0x4u,0)));
M32(esi+edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee0f0;}
L23ee108:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x34u,0);
L23ee10e:;
eax=M32(ebp-0x38u,0);
L23ee111:;
ecx=(esi*4);
edi=edi+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23edee0;}
L23ee124:;
ecx=M32(ebp-0x44u,0);
L23ee127:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ede95;}
L23ee134:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ee146:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ee15a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ee166:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ee175:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ee183:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x3cu,0)=edi;
ecx=M32(ebp-0x10u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ee3bb;}
L23ee1c2:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ee2ef;}
L23ee1cb:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x4cu,0)=eax;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ee1e8;}
L23ee1df:;
{u32 a=M32(ebp-0x4cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee2ef;}
L23ee1e8:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ee1fc;}
L23ee1f3:;
{u32 a=M32(ebp-0x4cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee2ef;}
L23ee1fc:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ee20a;}
L23ee205:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ee20a:;
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x34u,0);
ecx=(eax+32);
M32(ebp-0x50u,0)=ecx;
ecx=(edi+16);
M32(ebp-0x54u,0)=ecx;
ecx=esi;
ecx=ecx-edi;
M32(ebp-0x4cu,0)=ecx;
ecx=eax;
ecx=ecx-edi;
edi=M32(ebp-0x50u,0);
M32(ebp-0x44u,0)=ecx;
ecx=esi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x40u,0)=ecx;

L23ee240:;
x1=MV(esi+edx*4,0);
ecx=M32(ebp-0x4cu,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+ecx,0);
ecx=M32(ebp-0x44u,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(edi-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(eax+ecx,0)=x2;
ecx=M32(ebp-0x40u,0);
x1=MV(edi+ecx,0);
ecx=M32(ebp-0x20u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(edi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
eax=eax+0x40u;
x2=S_mulps(x2,x0);
MV(edi,16)=x2;
edi=edi+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee240;}
L23ee2e1:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee3bb;}
L23ee2ef:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee394;}
L23ee2fc:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x44u,0)=eax;
ecx=ecx-M32(ebp-0x3cu,0);
edi=edi+0x8u;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x3cu,0);
edi=(edi+edx*4);
M32(ebp-0x50u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;

L23ee330:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
x0=S_divss(x0,v_d(M32(esi+edx*4,0)));
ecx=M32(ebp-0x54u,0);
edi=(edi+16);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(eax+ecx-0x10u,0)));
ecx=M32(ebp-0x50u,0);
M32(eax+ecx-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
ecx=M32(ebp-0x4cu,0);
x0=S_divss(x0,v_d(M32(edi+ecx-0x10u,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(esi+edx*4,12)));
edx=edx+0x4u;
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee330;}
L23ee38a:;
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee3bb;}
L23ee391:;
edi=M32(ebp-0x3cu,0);
L23ee394:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23ee3a3:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(ecx+eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee3a3;}
L23ee3bb:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee183;}
L23ee3ce:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ee3e0:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23ee3f6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ee3ff:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ee40e:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee63d;}
L23ee41d:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ee42b:;
x4=v_d(M32(0x398fe6cu,0));
L23ee433:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
eax=M32(ebp-0x10u,0);
esi=M32(esi,8);
eax=M32(eax,8);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,24);
eax=eax+M32(ecx,0);
ecx=M32(ebp,8);
M32(ebp-0x38u,0)=eax;
esi=esi*M32(ecx,40);
esi=esi*M32(ebp-0x20u,0);
esi=esi+M32(ecx,0);
M32(ebp-0x30u,0)=esi;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ee618;}
L23ee478:;
edx=edx-esi;
M32(ebp-0x3cu,0)=edx;

L23ee480:;
x3=v_d(M32(eax+ecx*4,0));
ecx=0;
x1=x3;
x1=S_shufps(x1,x1,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ee5fc;}
L23ee496:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ee545;}
L23ee49f:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ee4bc;}
L23ee4ae:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee542;}
L23ee4bc:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ee4ca;}
L23ee4c5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ee4ca:;
x2=S_rcpps(x2,x1);
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
L23ee4f1:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
edx=(edx+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax+esi-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee4f1;}
L23ee52f:;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee5f9;}
L23ee540:;
goto L23ee545;
L23ee542:;
edx=M32(ebp-0x3cu,0);
L23ee545:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee5ce;}
L23ee552:;
eax=(esi+edx);
x1=x4;
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x2cu,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_divss(x1,x3);
ecx=(ecx+esi*4);
L23ee580:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee580;}
L23ee5c0:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee5f6;}
L23ee5ce:;
edx=edi;
eax=(esi+ecx*4);
x1=x4;
edx=edx-ecx;
ecx=M32(ebp-0x3cu,0);
x1=S_divss(x1,x3);

L23ee5e0:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee5e0;}
L23ee5f6:;
edx=M32(ebp-0x3cu,0);
L23ee5f9:;
eax=M32(ebp-0x38u,0);
L23ee5fc:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee480;}
L23ee618:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee433;}
L23ee62b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ee63d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec23e;}
L23ee646:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x44u,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee83b;}
L23ee658:;
eax=M32(eax,0);
x4=v_d(M32(eax,0));
x3=x4;
x3=S_shufps(x3,x3,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ee66e:;
x5=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x20u,0);

L23ee680:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x4cu,0)=edi;
eax=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ee816;}
L23ee6ae:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ee75c;}
L23ee6b7:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ee6cf;}
L23ee6c1:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee75c;}
L23ee6cf:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ee6dd;}
L23ee6d8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ee6dd:;
x2=S_rcpps(x2,x3);
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x50u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x54u,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x3);
x2=S_subps(x2,x0);

L23ee710:;
x0=MV(esi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x2;
esi=(esi+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee710;}
L23ee74e:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee816;}
L23ee75c:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee7ec;}
L23ee769:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
x1=x5;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
x1=S_divss(x1,x4);
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);
L23ee7a0:;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x1;
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(esi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ee7a0;}
L23ee7e1:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee816;}
L23ee7ec:;
esi=M32(ebp-0x3cu,0);
x1=x5;
edi=edi-esi;
x1=S_divss(x1,x4);
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23ee800:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee800;}
L23ee816:;
edx=M32(ebp-0x44u,0);
esi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee680;}
L23ee829:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ee83b:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ee844:;
x4=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x20u,0);

L23ee850:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
edi=M32(edi,8);
edi=edi*edx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x4cu,0)=edi;
esi=M32(ebp,8);
eax=M32(eax,0);
esi=M32(esi,8);
x3=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x1=x3;
esi=esi*edx;
x1=S_shufps(x1,x1,0);
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ee9f6;}
L23ee892:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ee93d;}
L23ee89b:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ee8b3;}
L23ee8a5:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ee93d;}
L23ee8b3:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ee8c1;}
L23ee8bc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ee8c1:;
x2=S_rcpps(x2,x1);
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x50u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x54u,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
L23ee8f1:;
x0=MV(esi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x2;
esi=(esi+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee8f1;}
L23ee92f:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee9f6;}
L23ee93d:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee9cd;}
L23ee94a:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
x1=x4;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
x1=S_divss(x1,x3);
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);
L23ee981:;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x1;
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(esi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ee981;}
L23ee9c2:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ee9f6;}
L23ee9cd:;
esi=M32(ebp-0x3cu,0);
x1=x4;
edi=edi-esi;
x1=S_divss(x1,x3);
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23ee9e0:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ee9e0;}
L23ee9f6:;
edx=M32(ebp-0x44u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ee850;}
L23eea09:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eea1b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef56c;}
L23eea24:;
eax=M32(ebp-0x10u,0);
edx=M32(eax,20);
eax=M32(ebp,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eeccd;}
L23eea3b:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23eea4e)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23eea5a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23eea69:;
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23eea76:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
edi=M32(ecx,8);
edi=edi*eax;
edi=edi*M32(ecx,24);
edi=edi+M32(ecx,0);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x40u,0)=edi;
ecx=M32(ecx,8);
ecx=ecx*eax;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
M32(ebp-0x3cu,0)=ecx;
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebp,8);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebp-0x2cu,0);
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23eeca8;}
L23eeac0:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(edi+eax*4,0));
x4=x3;
x4=S_shufps(x4,x4,0);
if(((i32)fa<=(i32)fb)){goto L23eec9b;}
L23eead6:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;

L23eeae0:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eec7a;}
L23eeaea:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eebd1;}
L23eeaf3:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eeb0b;}
L23eeafd:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eebd1;}
L23eeb0b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eeb19;}
L23eeb14:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eeb19:;
M32(ebp-0x30u,0)=esi;
esi=ecx;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+48);
esi=esi-edx;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=esi;
eax=(edx+16);
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x50u,0);

L23eeb40:;
x1=MV(edx-0x30u,0);
edi=edi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx,0);
edx=edx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eeb40;}
L23eebc0:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eec7a;}
L23eebd1:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eec52;}
L23eebde:;
esi=M32(ebp-0x3cu,0);
eax=(edi+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x2cu,0);
ecx=(ecx+edi*4);
edx=edx-edi;
M32(ebp-0x54u,0)=esi;
edx=edx-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);
L23eec01:;
eax=(eax+16);
x0=x3;
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax+esi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eec01;}
L23eec41:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eec7a;}
L23eec52:;
ecx=ecx-edx;
eax=(edx+edi*4);
M32(ebp-0x54u,0)=ecx;
ecx=esi;
ecx=ecx-edi;
edi=M32(ebp-0x54u,0);
L23eec61:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eec61;}
L23eec77:;
ecx=M32(ebp-0x3cu,0);
L23eec7a:;
edi=(esi*4);
ecx=ecx+edi;
edx=edx+edi;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L23eeae0;}
L23eec95:;
eax=M32(ebp-0x48u,0);
edi=M32(ebp-0x40u,0);
L23eec9b:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eeac0;}
L23eeca8:;
eax=M32(ebp-0x44u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eea76;}
L23eecbb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eeccd:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eef4d;}
L23eecd6:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23eece5)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23eecf1:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23eed00:;
edi=0;
M32(ebp-0x48u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23eed0e:;

L23eed10:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
eax=M32(ecx,8);
eax=eax*edi;
eax=eax*M32(ecx,24);
eax=eax+M32(ecx,0);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=eax;
ecx=M32(ecx,8);
ecx=ecx*edi;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
edx=M32(edx,8);
edx=edx*edi;
edi=M32(ebp,8);
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebp-0x2cu,0);
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23eef28;}
L23eed57:;
ecx=ecx-edx;
M32(ebp-0x3cu,0)=ecx;

L23eed60:;
x3=v_d(M32(eax+edi*4,0));
edi=0;
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eef0c;}
L23eed76:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eee56;}
L23eed7f:;
ecx=ecx+edx;
eax=(esi-0x1u);
M32(ebp-0x30u,0)=ecx;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eed9c;}
L23eed8e:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eee53;}
L23eed9c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eedaa;}
L23eeda5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eedaa:;
M32(ebp-0x24u,0)=esi;
ecx=ecx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+16);
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);

L23eedc0:;
x1=MV(ecx-0x30u,0);
edi=edi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edx,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eedc0;}
L23eee40:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eef09;}
L23eee51:;
goto L23eee56;
L23eee53:;
ecx=M32(ebp-0x3cu,0);
L23eee56:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eeede;}
L23eee63:;
eax=(edx+ecx);
M32(ebp-0x30u,0)=eax;
ecx=(eax+12);
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+1);
esi=M32(ebp-0x30u,0);
eax=(edx+eax*4);
edx=M32(ebp-0x2cu,0);
ecx=(ecx+edi*4);
edx=edx-edi;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);

L23eee90:;
eax=(eax+16);
x0=x3;
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax+esi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eee90;}
L23eeed0:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x34u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eef06;}
L23eeede:;
ecx=esi;
eax=(edx+edi*4);
ecx=ecx-edi;
edi=M32(ebp-0x3cu,0);

L23eeef0:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eeef0;}
L23eef06:;
ecx=M32(ebp-0x3cu,0);
L23eef09:;
eax=M32(ebp-0x38u,0);
L23eef0c:;
edi=(esi*4);
edx=edx+edi;
edi=M32(ebp-0x4cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eed60;}
L23eef28:;
edi=M32(ebp-0x48u,0);
edx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eed10;}
L23eef3b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eef4d:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23eef5b)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23eef65:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23eef74:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef1b2;}
L23eef83:;
edx=M32(ebp-0x20u,0);
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23eef90:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ef0d4;}
L23eef99:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
edi=M32(edi,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x4cu,0)=edi;
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eefc2;}
L23eefb3:;
eax=(edx-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef0d4;}
L23eefc2:;
eax=(edx-0x1u);
eax=(edi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx-0x1u);
eax=(ecx+eax*4);
if((fa>fb)){goto L23eefda;}
L23eefd2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef0d4;}
L23eefda:;
edi=M32(ebp,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eefe9;}
L23eefe1:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef0d7;}
L23eefe9:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eeff7;}
L23eefee:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef0d7;}
L23eeff7:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ef005;}
L23eeffc:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef0d7;}
L23ef005:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ef013;}
L23ef00e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ef013:;
edi=edx;
edx=M32(ebp-0x48u,0);
edi=edi-eax;
eax=0x20u;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x4cu,0);
L23ef025:;
x1=MV(eax+edx-0x20u,0);
esi=esi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edx-0x10u,0);
x2=S_subps(x2,x0);
x0=MV(eax+edi-0x20u,0);
x2=S_mulps(x2,x0);
MV(eax+ecx-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edx,0);
x2=S_subps(x2,x0);
x0=MV(eax+edi-0x10u,0);
x2=S_mulps(x2,x0);
MV(eax+ecx-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edx,16);
x2=S_subps(x2,x0);
x0=MV(eax+edi,0);
x2=S_mulps(x2,x0);
MV(eax+ecx,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax+edi,16);
x2=S_mulps(x2,x0);
MV(eax+ecx,16)=x2;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef025;}
L23ef0c1:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp,8);
M32(ebp-0x54u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23ef0d2:;
goto L23ef0d7;
L23ef0d4:;
edi=M32(ebp,8);
L23ef0d7:;
eax=edx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef180;}
L23ef0e4:;
eax=(edx-0x3u);
M32(ebp-0x54u,0)=eax;
edx=eax;

L23ef0f0:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_divss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,4));
x0=S_divss(x0,v_d(M32(ecx+esi*4,4)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,8));
x0=S_divss(x0,v_d(M32(ecx+esi*4,8)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,12));
x0=S_divss(x0,v_d(M32(ecx+esi*4,12)));
eax=M32(edi,0);
M32(eax+esi*4,12)=x0[0];
esi=esi+0x4u;
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef0f0;}
L23ef16e:;
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23ef179:;

L23ef180:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_divss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef180;}
L23ef1a0:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ef1b2:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec23e;}
L23ef1bb:;
eax=M32(ebp,12);
ecx=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23ef1cf)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ef1dc:;
ecx=M32(ebp,8);
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ef1ee:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef391;}
L23ef1fb:;
eax=M32(eax,0);
edx=0;
ecx=M32(ebp-0x20u,0);
x3=v_d(M32(eax,0));
x2=x3;
x2=S_shufps(x2,x2,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23ef215:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ef2df;}
L23ef21e:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,0);
eax=(ecx-0x1u);
M32(ebp-0x54u,0)=edi;
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(esi+eax*4);
if((fa>fb)){goto L23ef23e;}
L23ef236:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef2df;}
L23ef23e:;
edi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ef24d;}
L23ef245:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef2e2;}
L23ef24d:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ef25b;}
L23ef252:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef2e2;}
L23ef25b:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ef269;}
L23ef264:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ef269:;
x1=S_rcpps(x1,x2);
edi=ecx;
edi=edi-eax;
eax=0x20u;
M32(ebp-0x50u,0)=edi;
edi=M32(ebp-0x54u,0);
x0=x1;
x0=S_mulps(x0,x1);
x1=S_addps(x1,x1);
x0=S_mulps(x0,x2);
x1=S_subps(x1,x0);

L23ef290:;
x0=MV(edi+eax-0x20u,0);
edx=edx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x1);
MV(esi+eax-0x60u,0)=x0;
x0=MV(edi+eax-0x50u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x40u,0)=x0;
x0=MV(edi+eax-0x30u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x30u,0)=x0;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef290;}
L23ef2cf:;
edi=M32(ebp,8);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23ef2dd:;
goto L23ef2e2;
L23ef2df:;
edi=M32(ebp,8);
L23ef2e2:;
x2=v_d(M32(0x398fe6cu,0));
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef362;}
L23ef2f7:;
x1=x2;
esi=(ecx-0x3u);
ecx=M32(ebp-0x14u,0);
x1=S_divss(x1,x3);
L23ef304:;
eax=M32(ecx,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
x0=x1;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(edi,0);
M32(eax+edx*4,4)=x0[0];
x0=x1;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(edi,0);
M32(eax+edx*4,8)=x0[0];
x0=x1;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(edi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef304;}
L23ef357:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23ef362:;
x2=S_divss(x2,x3);
L23ef366:;
eax=M32(ebp-0x14u,0);
x0=x2;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef366;}
L23ef37f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ef391:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x4cu,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ef3a7:;
x4=v_d(M32(0x398fe6cu,0));

L23ef3b0:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
x3=v_d(M32(eax+ecx*4,0));
ecx=0;
x1=x3;
x1=S_shufps(x1,x1,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ef539;}
L23ef3cb:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ef475;}
L23ef3d4:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ef3ec;}
L23ef3de:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef475;}
L23ef3ec:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ef3fa;}
L23ef3f5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ef3fa:;
x2=S_rcpps(x2,x1);
M32(ebp-0x38u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x54u,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
L23ef426:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
edx=(edx+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef426;}
L23ef464:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ef539;}
L23ef475:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef4fe;}
L23ef482:;
edi=M32(ebp-0x30u,0);
eax=(ecx+1);
edi=edi-esi;
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
M32(ebp-0x54u,0)=edi;
esi=esi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x1=x4;
{u32 a=esi;u32 r=a+1;esi=r;}
x1=S_divss(x1,x3);
ecx=(ecx+esi*4);

L23ef4b0:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef4b0;}
L23ef4f0:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ef536;}
L23ef4fe:;
edx=M32(ebp-0x30u,0);
eax=(esi+ecx*4);
edx=edx-esi;
x1=x4;
M32(ebp-0x54u,0)=edx;
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x54u,0);
x1=S_divss(x1,x3);

L23ef520:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef520;}
L23ef536:;
edx=M32(ebp-0x30u,0);
L23ef539:;
ecx=M32(ebp-0x4cu,0);
eax=(edi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
esi=esi+eax;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef3b0;}
L23ef55a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ef56c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec23e;}
L23ef575:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23efddb;}
L23ef57d:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef7cb;}
L23ef58c:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23ef5a7)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ef5b0:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ef5bf:;
eax=M32(ebp-0x14u,0);
edi=0;
M32(ebp-0x48u,0)=edi;
eax=M32(eax,0);
x3=v_d(M32(eax,0));
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ef5dd:;
ecx=M32(ebp-0x30u,0);
eax=esi;
L23ef5e2:;
edx=M32(ebp-0x10u,0);
esi=M32(edx,8);
esi=esi*edi;
esi=esi*M32(edx,40);
esi=esi+M32(edx,0);
M32(ebp-0x44u,0)=esi;
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x3cu,0)=edx;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ef7a9;}
L23ef60d:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ef6f1;}
L23ef616:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ef62e;}
L23ef620:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef6f1;}
L23ef62e:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ef63c;}
L23ef637:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ef63c:;
M32(ebp-0x38u,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
eax=(esi+48);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x54u,0)=eax;
eax=(edx+16);
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);

L23ef660:;
x1=MV(ecx-0x30u,0);
edi=edi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef660;}
L23ef6e0:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ef7a6;}
L23ef6f1:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef77f;}
L23ef6fe:;
eax=M32(ebp-0x3cu,0);
edx=(edi+3);
M32(ebp-0x38u,0)=esi;
edx=(esi+edx*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x30u,0);
eax=(eax+edi*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edi;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4cu,0)=esi;
edi=(edi+esi*4);
esi=M32(ebp-0x44u,0);

L23ef730:;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x3;
edx=(edx+16);
x0=S_divss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ef730;}
L23ef771:;
ecx=M32(ebp-0x30u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ef7a6;}
L23ef77c:;
edx=M32(ebp-0x3cu,0);
L23ef77f:;
eax=(edx+edi*4);
esi=esi-edx;
edx=ecx;
edx=edx-edi;

L23ef790:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef790;}
L23ef7a6:;
eax=M32(ebp,8);
L23ef7a9:;
edi=M32(ebp-0x48u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef5e2;}
L23ef7b9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ef7cb:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef9ff;}
L23ef7d4:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23ef7ec)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23ef7f5:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23ef804:;
eax=M32(ebp-0x14u,0);
edi=0;
M32(ebp-0x48u,0)=edi;
eax=M32(eax,0);
x3=v_d(M32(eax,0));
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23ef822:;
ecx=M32(ebp-0x30u,0);
eax=esi;
L23ef827:;
edx=M32(ebp-0x10u,0);
esi=M32(edx,8);
esi=esi*edi;
esi=esi*M32(edx,40);
esi=esi+M32(edx,0);
M32(ebp-0x44u,0)=esi;
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x3cu,0)=edx;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ef9dd;}
L23ef852:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ef931;}
L23ef85b:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ef873;}
L23ef865:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ef931;}
L23ef873:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ef881;}
L23ef87c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ef881:;
M32(ebp-0x38u,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
eax=(esi+48);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x54u,0)=eax;
eax=(edx+16);
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);

L23ef8a0:;
x1=MV(ecx-0x30u,0);
edi=edi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef8a0;}
L23ef920:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ef9da;}
L23ef931:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef9bb;}
L23ef93e:;
eax=M32(ebp-0x3cu,0);
edx=(edi+3);
M32(ebp-0x38u,0)=esi;
edx=(esi+edx*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x30u,0);
eax=(eax+edi*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edi;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4cu,0)=esi;
edi=(edi+esi*4);
esi=M32(ebp-0x44u,0);

L23ef970:;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x3;
edx=(edx+16);
x0=S_divss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ef970;}
L23ef9b1:;
ecx=M32(ebp-0x30u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ef9da;}
L23ef9b8:;
edx=M32(ebp-0x3cu,0);
L23ef9bb:;
eax=(edx+edi*4);
esi=esi-edx;
edx=ecx;
edx=edx-edi;
L23ef9c4:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ef9c4;}
L23ef9da:;
eax=M32(ebp,8);
L23ef9dd:;
edi=M32(ebp-0x48u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ef827;}
L23ef9ed:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ef9ff:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23efbeb;}
L23efa08:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23efa1d)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23efa27:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23efa36:;
eax=M32(ebp-0x14u,0);
edx=0;
ecx=M32(ebp-0x30u,0);
eax=M32(eax,0);
x3=v_d(M32(eax,0));
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23efa53:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23efb4b;}
L23efa5c:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(edi+eax*4);
if((fa>fb)){goto L23efa7d;}
L23efa74:;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23efb4b;}
L23efa7d:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23efa89;}
L23efa81:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23efb4b;}
L23efa89:;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23efa97;}
L23efa8e:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23efb4b;}
L23efa97:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23efaa5;}
L23efaa0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23efaa5:;
esi=ecx;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x4cu,0);
L23efab4:;
x1=MV(eax+esi-0x20u,0);
edx=edx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+esi-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax+edi-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+esi,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax+edi-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+esi,16);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax+edi,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax+edi,16)=x2;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efab4;}
L23efb3d:;
esi=M32(ebp,8);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23efb4b:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efbc0;}
L23efb58:;
edi=(ecx-0x3u);
ecx=M32(ebp-0x10u,0);

L23efb60:;
eax=M32(ecx,0);
x0=x3;
x0=S_divss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
x0=x3;
eax=M32(ecx,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(esi,0);
M32(eax+edx*4,4)=x0[0];
x0=x3;
eax=M32(ecx,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(esi,0);
M32(eax+edx*4,8)=x0[0];
x0=x3;
eax=M32(ecx,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efb60;}
L23efbb3:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23efbbe:;

L23efbc0:;
eax=M32(ebp-0x10u,0);
x0=x3;
eax=M32(eax,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efbc0;}
L23efbd9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23efbeb:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23efddb;}
L23efbf4:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x23efc06)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23efc10:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23efc1f:;
eax=M32(ebp-0x14u,0);
ecx=0;
eax=M32(eax,0);
x3=v_d(M32(eax,0));
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23efc39:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23efd37;}
L23efc42:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x1u);
eax=(edx+eax*4);
if((fa>fb)){goto L23efc63;}
L23efc5a:;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23efd37;}
L23efc63:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23efc6f;}
L23efc67:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23efd37;}
L23efc6f:;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23efc7d;}
L23efc74:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23efd37;}
L23efc7d:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23efc8b;}
L23efc86:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23efc8b:;
edi=esi;
edi=edi-eax;
eax=0x20u;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x4cu,0);

L23efca0:;
x1=MV(eax+edi-0x20u,0);
ecx=ecx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edi-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(edx+eax-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edi,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(edx+eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edi,16);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(edx+eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(edx+eax,16)=x2;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efca0;}
L23efd29:;
edi=M32(ebp,8);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23efd37:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efdb0;}
L23efd44:;
edx=(esi-0x3u);
esi=M32(ebp-0x10u,0);

L23efd50:;
eax=M32(esi,0);
x0=x3;
x0=S_divss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,0);
M32(eax+ecx*4,0)=x0[0];
x0=x3;
eax=M32(esi,0);
x0=S_divss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(edi,0);
M32(eax+ecx*4,4)=x0[0];
x0=x3;
eax=M32(esi,0);
x0=S_divss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(edi,0);
M32(eax+ecx*4,8)=x0[0];
x0=x3;
eax=M32(esi,0);
x0=S_divss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(edi,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efd50;}
L23efda3:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23efdae:;

L23efdb0:;
eax=M32(ebp-0x10u,0);
x0=x3;
eax=M32(eax,0);
x0=S_divss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efdb0;}
L23efdc9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23efddb:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0028;}
L23efdea:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23efe06)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23efe0f:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23efe1e:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23efe2b:;
ecx=M32(ebp-0x30u,0);

L23efe30:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x3=v_d(M32(eax+esi*4,0));
eax=M32(ebp-0x10u,0);
x4=x3;
x4=S_shufps(x4,x4,0);
edi=M32(eax,8);
edi=edi*esi;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x44u,0)=edi;
eax=M32(ebp,8);
edx=M32(eax,8);
edx=edx*esi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x3cu,0)=edx;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0006;}
L23efe6f:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eff51;}
L23efe78:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23efe90;}
L23efe82:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eff51;}
L23efe90:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23efe9e;}
L23efe99:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23efe9e:;
M32(ebp-0x38u,0)=ecx;
ecx=edi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
eax=(edi+48);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x54u,0)=eax;
eax=(edx+16);
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);

L23efec0:;
x1=MV(ecx-0x30u,0);
esi=esi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efec0;}
L23eff40:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f0006;}
L23eff51:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23effdf;}
L23eff5e:;
eax=M32(ebp-0x3cu,0);
edx=(esi+3);
M32(ebp-0x38u,0)=edi;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x30u,0);
eax=(eax+esi*4);
ecx=M32(ebp-0x38u,0);
edi=edi-esi;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
esi=(esi+edi*4);
edi=M32(ebp-0x44u,0);

L23eff90:;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x3;
edx=(edx+16);
x0=S_divss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23eff90;}
L23effd1:;
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f0006;}
L23effdc:;
edx=M32(ebp-0x3cu,0);
L23effdf:;
eax=(edx+esi*4);
edi=edi-edx;
edx=ecx;
edx=edx-esi;

L23efff0:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23efff0;}
L23f0006:;
esi=M32(ebp-0x48u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23efe30;}
L23f0016:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0028:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0268;}
L23f0031:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23f004a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f0892;}
L23f0053:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23f0062:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23f006f:;
ecx=M32(ebp-0x30u,0);
L23f0072:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x3=v_d(M32(eax+esi*4,0));
eax=M32(ebp-0x10u,0);
x4=x3;
x4=S_shufps(x4,x4,0);
edi=M32(eax,8);
edi=edi*esi;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x44u,0)=edi;
eax=M32(ebp,8);
edx=M32(eax,8);
edx=edx*esi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x3cu,0)=edx;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0246;}
L23f00b1:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f0191;}
L23f00ba:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f00d2;}
L23f00c4:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f0191;}
L23f00d2:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f00e0;}
L23f00db:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f00e0:;
M32(ebp-0x38u,0)=ecx;
ecx=edi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edx;
eax=(edi+48);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x54u,0)=eax;
eax=(edx+16);
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);

L23f0100:;
x1=MV(ecx-0x30u,0);
esi=esi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0100;}
L23f0180:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f0246;}
L23f0191:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f021f;}
L23f019e:;
eax=M32(ebp-0x3cu,0);
edx=(esi+3);
M32(ebp-0x38u,0)=edi;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x30u,0);
eax=(eax+esi*4);
ecx=M32(ebp-0x38u,0);
edi=edi-esi;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
esi=(esi+edi*4);
edi=M32(ebp-0x44u,0);

L23f01d0:;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x3;
edx=(edx+16);
x0=S_divss(x0,v_d(M32(edx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23f01d0;}
L23f0211:;
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f0246;}
L23f021c:;
edx=M32(ebp-0x3cu,0);
L23f021f:;
eax=(edx+esi*4);
edi=edi-edx;
edx=ecx;
edx=edx-esi;

L23f0230:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0230;}
L23f0246:;
esi=M32(ebp-0x48u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0072;}
L23f0256:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0268:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f049c;}
L23f0271:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x23f0284)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edi=M32(ecx,0);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23f0294:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23f02a3:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x4cu,0)=edx;
ecx=M32(eax,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ec23e;}
L23f02b9:;

L23f02c0:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x3=v_d(M32(eax+edx*4,0));
edx=0;
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0469;}
L23f02db:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f03b5;}
L23f02e4:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f02fc;}
L23f02ee:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f03b5;}
L23f02fc:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f030a;}
L23f0305:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f030a:;
M32(ebp-0x34u,0)=esi;
ecx=ecx+0x30u;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x38u,0);
esi=esi-edi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x54u,0);
L23f0324:;
x1=MV(ecx-0x30u,0);
edx=edx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edi+eax,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0324;}
L23f03a4:;
edi=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f0469;}
L23f03b5:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0433;}
L23f03c2:;
esi=M32(ebp-0x38u,0);
eax=(edx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x2cu,0);
ecx=(ecx+edx*4);
edi=edi-edx;
M32(ebp-0x54u,0)=esi;
edi=edi-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+edi*4);
L23f03e5:;
eax=(eax+16);
x0=x3;
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f03e5;}
L23f0425:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x3cu,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f0466;}
L23f0433:;
ecx=M32(ebp-0x38u,0);
eax=(edi+edx*4);
ecx=ecx-edi;
M32(ebp-0x54u,0)=ecx;
ecx=esi;
ecx=ecx-edx;
edx=M32(ebp-0x54u,0);

L23f0450:;
eax=(eax+4);
x0=x3;
x0=S_divss(x0,v_d(M32(edx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0450;}
L23f0466:;
ecx=M32(ebp-0x38u,0);
L23f0469:;
edx=M32(ebp-0x4cu,0);
eax=(esi*4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+eax;
edi=edi+eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f02c0;}
L23f048a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f049c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ec23e;}
L23f04a5:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f04b7)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23f04c1:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f0892;}
L23f04d0:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f066d;}
L23f04dd:;
eax=M32(eax,0);
ecx=0;
x3=v_d(M32(eax,0));
x2=x3;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23f04f4:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f05bd;}
L23f04fd:;
eax=M32(ebp-0x14u,0);
edx=M32(esi,0);
eax=M32(eax,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx-0x4u);
eax=(eax+edi*4);
if((fa>fb)){goto L23f0520;}
L23f0517:;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f05bd;}
L23f0520:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f052c;}
L23f0524:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f05bd;}
L23f052c:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f053a;}
L23f0531:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f05bd;}
L23f053a:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f0548;}
L23f0543:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f0548:;
x1=S_rcpps(x1,x2);
esi=edi;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x4cu,0);
x0=x1;
x0=S_mulps(x0,x1);
x1=S_addps(x1,x1);
x0=S_mulps(x0,x2);
x1=S_subps(x1,x0);

L23f0570:;
x0=MV(eax+esi-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x1);
MV(eax+edx-0x60u,0)=x0;
x0=MV(eax+esi-0x50u,0);
x0=S_mulps(x0,x1);
MV(eax+edx-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(edx+eax-0x40u,0)=x0;
x0=MV(eax+esi-0x30u,0);
x0=S_mulps(x0,x1);
MV(eax+edx-0x30u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0570;}
L23f05af:;
esi=M32(ebp,8);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23f05bd:;
x2=v_d(M32(0x398fe6cu,0));
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f063e;}
L23f05d2:;
x1=x2;
edx=(edi-0x3u);
edi=M32(ebp-0x14u,0);
x1=S_divss(x1,x3);

L23f05e0:;
eax=M32(edi,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,0);
M32(eax+ecx*4,0)=x0[0];
x0=x1;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(esi,0);
M32(eax+ecx*4,4)=x0[0];
x0=x1;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(esi,0);
M32(eax+ecx*4,8)=x0[0];
x0=x1;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(esi,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f05e0;}
L23f0633:;
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23f063e:;
x2=S_divss(x2,x3);
L23f0642:;
eax=M32(ebp-0x14u,0);
x0=x2;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0642;}
L23f065b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f066d:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ec23e;}
L23f0677:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f07bd;}
L23f0680:;
eax=M32(eax,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x38u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f06a9;}
L23f069a:;
eax=(ecx-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f07bd;}
L23f06a9:;
eax=M32(ebp-0x3cu,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x4u);
eax=(eax+edi*4);
if((fa>fb)){goto L23f06c5;}
L23f06bc:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f07bd;}
L23f06c5:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f06d1;}
L23f06c9:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f07bd;}
L23f06d1:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f06df;}
L23f06d6:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f07bd;}
L23f06df:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f06ed;}
L23f06e4:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f07bd;}
L23f06ed:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f06fb;}
L23f06f6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f06fb:;
esi=edi;
edi=M32(ebp-0x38u,0);
esi=esi-eax;
eax=0x20u;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x3cu,0);

L23f0710:;
x1=MV(edi+eax-0x20u,0);
edx=edx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edi+eax-0x10u,0);
x2=S_subps(x2,x0);
x0=MV(esi+eax-0x20u,0);
x2=S_mulps(x2,x0);
MV(ecx+eax-0x20u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edi+eax,0);
x2=S_subps(x2,x0);
x0=MV(esi+eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(ecx+eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edi+eax,16);
x2=S_subps(x2,x0);
x0=MV(esi+eax,0);
x2=S_mulps(x2,x0);
MV(ecx+eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(esi+eax,16);
x2=S_mulps(x2,x0);
MV(ecx+eax,16)=x2;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0710;}
L23f07ac:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp,8);
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23f07bd:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0860;}
L23f07ca:;
eax=(edi-0x3u);
M32(ebp-0x54u,0)=eax;
edi=eax;
L23f07d2:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_divss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,4));
x0=S_divss(x0,v_d(M32(ecx+edx*4,4)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,8));
x0=S_divss(x0,v_d(M32(ecx+edx*4,8)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,12));
x0=S_divss(x0,v_d(M32(ecx+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f07d2;}
L23f0850:;
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ec23e;}
L23f085b:;

L23f0860:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_divss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0860;}
L23f0880:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0892:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
