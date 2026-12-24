#include "web.h"
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_23e3a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23e3a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edi,28);
edx=M32(edi,32);
esi=M32(edi,24);
eax=M32(edi,36);
M32(ebp-0x3cu,0)=edx;
edx=edx*ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=ecx;
ecx=M32(edi,8);
M32(ebp-0x24u,0)=esi;
edx=edx*esi;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x10u,0);
eax=M32(edx,28);
edi=M32(edx,24);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,32);
edx=M32(edx,36);
M32(ebp-0x38u,0)=eax;
eax=eax*M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x2cu,0)=edi;
eax=eax*edi;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e456a;}
L23e3ad3:;
eax=M32(ebp,12);
edi=M32(ebp-0x10u,0);
eax=M32(eax,8);
{u32 a=M32(edi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
if((fa!=fb)){goto L23e3d3b;}
L23e3ae8:;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e3af9)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e3b05:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e3b14:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e3b21:;
ecx=M32(ebp-0x14u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
M32(ebp-0x30u,0)=esi;
ecx=M32(ebp-0x10u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x28u,0)=edi;
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d16;}
L23e3b63:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e3c43;}
L23e3b6c:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x3cu,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e3b89;}
L23e3b80:;
{u32 a=M32(ebp-0x3cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3c43;}
L23e3b89:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e3b9d;}
L23e3b94:;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3c43;}
L23e3b9d:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e3bab;}
L23e3ba6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e3bab:;
M32(ebp-0x3cu,0)=ecx;
ecx=edi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-esi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=ecx;
eax=(esi+16);
esi=M32(ebp-0x38u,0);
ecx=edi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x4cu,0);

L23e3be0:;
x0=MV(edi+edx*4,0);
x1=MV(eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
esi=M32(ebp-0x48u,0);
MV(ecx-0x20u,0)=x1;
x1=MV(eax,0);
x1=S_subps(x1,x0);
MV(esi+eax,0)=x1;
esi=M32(ebp-0x44u,0);
x1=MV(eax,16);
x0=MV(esi+ecx,0);
esi=M32(ebp-0x38u,0);
x1=S_subps(x1,x0);
x0=MV(edi+edx*4,48);
edx=edx+0x10u;
MV(ecx,0)=x1;
x1=MV(eax,32);
eax=eax+0x40u;
x1=S_subps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3be0;}
L23e3c32:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d16;}
L23e3c43:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3cef;}
L23e3c50:;
eax=(ecx-0x3u);
esi=esi-edi;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x8u;
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x34u,0);
esi=esi-edi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x30u,0);
eax=(eax+edx*4);
M32(ebp-0x4cu,0)=eax;
eax=(edx+1);
ecx=M32(ebp-0x4cu,0);
eax=(edi+eax*4);
edi=esi;
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x3cu,0);

L23e3c90:;
x0=v_d(M32(esi+edx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(edi+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
edi=M32(ebp-0x48u,0);
M32(edi+eax,0)=x0[0];
edi=M32(ebp-0x44u,0);
x0=v_d(M32(edi+ecx,0));
x0=S_subss(x0,v_d(M32(eax,4)));
edi=M32(ebp-0x3cu,0);
M32(ecx,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3c90;}
L23e3ce2:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d16;}
L23e3cef:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;

L23e3d00:;
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax+ecx,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3d00;}
L23e3d16:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3b21;}
L23e3d29:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e3d3b:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e3d4d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e3d56:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e3d65:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3fa3;}
L23e3d74:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e3d7e:;

L23e3d80:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x30u,0)=edx;
esi=M32(ebp-0x10u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x2cu,0)=eax;
esi=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*ecx;
edi=edi+M32(esi,0);
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23e3f81;}
L23e3dc3:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=ecx;

L23e3dd0:;
edx=M32(ebp-0x30u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3f62;}
L23e3de1:;
eax=M32(ebp-0x2cu,0);
L23e3de4:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3f3e;}
L23e3dfa:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e3e89;}
L23e3e03:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e3e17;}
L23e3e0d:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3e89;}
L23e3e17:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e3e25;}
L23e3e20:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e3e25:;
edx=esi;
esi=M32(ebp-0x30u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x48u,0)=edx;
edx=(esi+48);
esi=esi-edi;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x4cu,0);
L23e3e40:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3e40;}
L23e3e78:;
edi=M32(ebp-0x38u,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3f3b;}
L23e3e89:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3f0b;}
L23e3e92:;
eax=(edi+4);
edi=M32(ebp-0x30u,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+ecx*4);
M32(ebp-0x4cu,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x4cu,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e3ec0:;
x0=v_d(M32(edx-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3ec0;}
L23e3f01:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x38u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3f38;}
L23e3f0b:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp-0x30u,0);
edi=edi-M32(ebp-0x38u,0);
edx=edx-ecx;

L23e3f20:;
x0=v_d(M32(eax+edi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3f20;}
L23e3f35:;
edi=M32(ebp-0x38u,0);
L23e3f38:;
edx=M32(ebp-0x30u,0);
L23e3f3b:;
eax=M32(ebp-0x2cu,0);
L23e3f3e:;
ecx=(esi*4);
esi=M32(ebp-0x24u,0);
edx=edx+ecx;
edi=edi+ecx;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3de4;}
L23e3f62:;
esi=M32(ebp-0x34u,0);
ecx=(esi*4);
esi=M32(ebp-0x24u,0);
eax=eax+ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L23e3dd0;}
L23e3f7e:;
ecx=M32(ebp-0x18u,0);
L23e3f81:;
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3d80;}
L23e3f91:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e3fa3:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e41ce;}
L23e3fac:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e3fba:;

L23e3fc0:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
M32(ebp-0x30u,0)=edx;
esi=M32(ebp-0x10u,0);
edi=M32(edi,8);
ecx=M32(esi,8);
ecx=ecx*M32(esi,24);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
esi=M32(ebp,8);
M32(ebp-0x44u,0)=ecx;
edi=edi*M32(esi,40);
edi=edi*eax;
eax=esi;
edi=edi+M32(eax,0);
M32(ebp-0x38u,0)=edi;
esi=M32(ebp-0x24u,0);
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e41a9;}
L23e4009:;

L23e4010:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ecx+eax*4,0));
x2=x1;
x2=S_shufps(x2,x2,0);
if(((i32)fa<=(i32)fb)){goto L23e419c;}
L23e4026:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x2cu,0)=eax;

L23e4030:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e417b;}
L23e403a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e40c9;}
L23e4043:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e4057;}
L23e404d:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e40c9;}
L23e4057:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e4065;}
L23e4060:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e4065:;
edx=esi;
esi=M32(ebp-0x30u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x48u,0)=edx;
edx=(esi+48);
esi=esi-edi;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x4cu,0);
L23e4080:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4080;}
L23e40b8:;
edi=M32(ebp-0x38u,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e417b;}
L23e40c9:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e414b;}
L23e40d6:;
esi=M32(ebp-0x30u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x4cu,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e4100:;
x0=v_d(M32(edx-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4100;}
L23e4141:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x38u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4178;}
L23e414b:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp-0x30u,0);
edi=edi-M32(ebp-0x38u,0);
edx=edx-ecx;

L23e4160:;
x0=v_d(M32(eax+edi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4160;}
L23e4175:;
edi=M32(ebp-0x38u,0);
L23e4178:;
edx=M32(ebp-0x30u,0);
L23e417b:;
ecx=(esi*4);
edx=edx+ecx;
edi=edi+ecx;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x38u,0)=edi;
if((fa!=fb)){goto L23e4030;}
L23e4196:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x44u,0);
L23e419c:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4010;}
L23e41a9:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3fc0;}
L23e41bc:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e41ce:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3d29;}
L23e41d7:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e43aa;}
L23e41e9:;
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e41ff:;
ecx=M32(ebp-0x20u,0);
L23e4202:;
eax=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x34u,0)=esi;
eax=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x3cu,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e4385;}
L23e4230:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e42c6;}
L23e4239:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e424d;}
L23e4243:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e42c6;}
L23e424d:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e425b;}
L23e4256:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e425b:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x48u,0)=edi;
ecx=ecx-M32(ebp-0x3cu,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x4cu,0);

L23e4280:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4280;}
L23e42b8:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4385;}
L23e42c6:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4359;}
L23e42d3:;
eax=M32(ebp-0x3cu,0);
edi=(edx+3);
M32(ebp-0x38u,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x34u,0);


L23e4310:;
x0=v_d(M32(edi-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(ecx+eax,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4310;}
L23e4352:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4385;}
L23e4359:;
edi=M32(ebp-0x3cu,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;

L23e4370:;
x0=v_d(M32(esi+eax,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4370;}
L23e4385:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4202;}
L23e4398:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e43aa:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e43b3:;
ecx=M32(ebp-0x20u,0);
L23e43b6:;
esi=M32(ebp-0x14u,0);
edi=M32(esi,8);
edi=edi*M32(esi,40);
edi=edi*edx;
edi=edi+M32(esi,0);
M32(ebp-0x34u,0)=edi;
eax=M32(eax,0);
x1=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x2=x1;
x2=S_shufps(x2,x2,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e4545;}
L23e43f2:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e4486;}
L23e43fb:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e440f;}
L23e4405:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e4486;}
L23e440f:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e441d;}
L23e4418:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e441d:;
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

L23e4440:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=esi+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4440;}
L23e4478:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4545;}
L23e4486:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4519;}
L23e4493:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x34u,0);


L23e44d0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e44d0;}
L23e4512:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4545;}
L23e4519:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23e4530:;
x0=v_d(M32(eax+edi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4530;}
L23e4545:;
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e43b6;}
L23e4558:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e456a:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e61ea;}
L23e4573:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e47e6;}
L23e4582:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e459d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e45a6:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e45b5:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e45c3:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
M32(ebp-0x34u,0)=ecx;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
M32(ebp-0x30u,0)=esi;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L23e47c4;}
L23e4606:;
edx=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edx;

L23e4610:;
ecx=M32(ebp-0x34u,0);
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e47a5;}
L23e4621:;
eax=M32(ebp-0x3cu,0);
L23e4624:;
x2=v_d(M32(eax+edx*4,0));
edx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e4781;}
L23e463a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e46d5;}
L23e4643:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e4657;}
L23e464d:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e46d5;}
L23e4657:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e4665;}
L23e4660:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e4665:;
M32(ebp-0x24u,0)=edi;
ecx=ecx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x34u,0);
edi=edi-esi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x4cu,0);

L23e4680:;
x0=MV(ecx-0x30u,0);
edx=edx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(ecx-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(ecx,0);
ecx=ecx+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4680;}
L23e46c4:;
esi=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e477e;}
L23e46d5:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4757;}
L23e46de:;
eax=(esi+4);
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
ecx=(ecx+edx*4);
M32(ebp-0x4cu,0)=esi;
eax=(eax+edx*4);
esi=edi;
ecx=ecx+0xcu;
edi=M32(ebp-0x4cu,0);
esi=esi-edx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(edx+esi*4);


L23e4710:;
x0=x2;
x0=S_subss(x0,v_d(M32(ecx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(ecx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4710;}
L23e474d:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e477b;}
L23e4757:;
eax=(esi+edx*4);
ecx=edi;
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
ecx=ecx-edx;
L23e4764:;
x0=x2;
x0=S_subss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4764;}
L23e4778:;
esi=M32(ebp-0x30u,0);
L23e477b:;
ecx=M32(ebp-0x34u,0);
L23e477e:;
eax=M32(ebp-0x3cu,0);
L23e4781:;
edx=(edi*4);
edi=M32(ebp-0x2cu,0);
ecx=ecx+edx;
esi=esi+edx;
edx=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4624;}
L23e47a5:;
edi=M32(ebp-0x28u,0);
edx=(edi*4);
edi=M32(ebp-0x2cu,0);
eax=eax+edx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L23e4610;}
L23e47c1:;
edx=M32(ebp-0x40u,0);
L23e47c4:;
esi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e45c3;}
L23e47d4:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e47e6:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5c0b;}
L23e47ef:;
eax=M32(ebp-0x28u,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e495a;}
L23e47fb:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e495a;}
L23e4803:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e495a;}
L23e480f:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e4823)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e482f:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e483e:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e484c:;

L23e4850:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x4cu,0)=ecx;
eax=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e490b;}
L23e4892:;
ecx=edi;
esi=(edi+12);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x4u;
M32(ebp-0x48u,0)=ecx;
ecx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
eax=(ecx*4);
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x48u,0);

L23e48c0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(edx,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(edx,8)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e48c0;}
L23e4902:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
L23e490b:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4938;}
L23e4910:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);

L23e4920:;
x0=v_d(M32(edx+edi,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4920;}
L23e4935:;
esi=M32(ebp-0x34u,0);
L23e4938:;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4850;}
L23e4948:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e495a:;
edx=M32(ebp-0x34u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4bbb;}
L23e4965:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4bbb;}
L23e496d:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23e4bbb;}
L23e497a:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e4990)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e4999:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e49a8:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e49b6:;
eax=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x2cu,0)=esi;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
eax=M32(ebp-0x10u,0);
edi=M32(edi,0);
eax=M32(eax,0);
ecx=ecx*edx;
M32(ebp-0x34u,0)=eax;
edi=edi+ecx;
M32(ebp-0x3cu,0)=edi;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e4b96;}
L23e49ee:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e4ad6;}
L23e49f7:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e4a10;}
L23e4a01:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e4ad6;}
L23e4a10:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e4a28;}
L23e4a1a:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e4ad6;}
L23e4a28:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e4a36;}
L23e4a31:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e4a36:;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x34u,0);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
M32(ebp-0x40u,0)=ecx;
eax=(edi+32);
ecx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x34u,0);
ecx=ecx-esi;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=eax;
eax=(esi+16);
esi=M32(ebp-0x40u,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x4cu,0);

L23e4a70:;
x0=MV(edi+edx*4,0);
x1=MV(eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
esi=M32(ebp-0x48u,0);
MV(ecx-0x20u,0)=x1;
x1=MV(eax,0);
x1=S_subps(x1,x0);
MV(esi+eax,0)=x1;
esi=M32(ebp-0x44u,0);
x1=MV(eax,16);
x0=MV(esi+ecx,0);
esi=M32(ebp-0x40u,0);
x1=S_subps(x1,x0);
x0=MV(edi+edx*4,48);
edx=edx+0x10u;
MV(ecx,0)=x1;
x1=MV(eax,32);
eax=eax+0x40u;
x1=S_subps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4a70;}
L23e4ac2:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x3cu,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4b96;}
L23e4ad6:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4b70;}
L23e4ae3:;
eax=(ecx-0x3u);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
edi=(edi+edx*4);
M32(ebp-0x40u,0)=eax;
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
L23e4b11:;
x0=v_d(M32(esi+edx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
ecx=M32(ebp-0x4cu,0);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
ecx=M32(ebp-0x48u,0);
M32(eax+ecx,0)=x0[0];
ecx=M32(ebp-0x44u,0);
x0=v_d(M32(edi+ecx,0));
x0=S_subss(x0,v_d(M32(eax,4)));
ecx=M32(ebp-0x20u,0);
M32(edi,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(edi,4)=x0[0];
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4b11;}
L23e4b66:;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4b96;}
L23e4b6d:;
edi=M32(ebp-0x3cu,0);
L23e4b70:;
eax=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x34u,0);
ecx=ecx-edx;
eax=(eax+edx*4);

L23e4b80:;
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax+edi,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4b80;}
L23e4b96:;
edx=M32(ebp-0x30u,0);
edi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e49b6;}
L23e4ba9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e4bbb:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4d2a;}
L23e4bc4:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4d2a;}
L23e4bcc:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L23e4d2a;}
L23e4bdb:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e4bf1)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e4bfd:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e4c0c:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e4c1a:;

L23e4c20:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x4cu,0)=ecx;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4cdb;}
L23e4c62:;
ecx=edi;
esi=(edi+12);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x4u;
M32(ebp-0x48u,0)=ecx;
ecx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
eax=(ecx*4);
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x48u,0);

L23e4c90:;
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax+edx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(esi-0x4u,0)));
M32(edx,4)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(edx,8)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4c90;}
L23e4cd2:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
L23e4cdb:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4d08;}
L23e4ce0:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);

L23e4cf0:;
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(edx+edi,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4cf0;}
L23e4d05:;
esi=M32(ebp-0x34u,0);
L23e4d08:;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4c20;}
L23e4d18:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e4d2a:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4f8b;}
L23e4d32:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4f8b;}
L23e4d3a:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4f8b;}
L23e4d44:;
eax=M32(ebp,12);
esi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e4d5b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e4d67:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e4d76:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e4d83:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,0);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=edi;
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
M32(ebp-0x28u,0)=esi;
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x30u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e4f66;}
L23e4dbb:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e4e95;}
L23e4dc4:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x40u,0)=eax;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e4de1;}
L23e4dd8:;
{u32 a=M32(ebp-0x40u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e4e95;}
L23e4de1:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e4df5;}
L23e4dec:;
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e4e95;}
L23e4df5:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e4e03;}
L23e4dfe:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e4e03:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x40u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
L23e4e32:;
x0=MV(esi+edx*4,0);
x1=MV(eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(edi+eax,0);
edi=M32(ebp-0x48u,0);
MV(ecx-0x20u,0)=x1;
x1=MV(eax,0);
x1=S_subps(x1,x0);
MV(edi+eax,0)=x1;
edi=M32(ebp-0x44u,0);
x1=MV(eax,16);
x0=MV(edi+ecx,0);
edi=M32(ebp-0x40u,0);
x1=S_subps(x1,x0);
x0=MV(esi+edx*4,48);
edx=edx+0x10u;
MV(ecx,0)=x1;
x1=MV(eax,32);
eax=eax+0x40u;
x1=S_subps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4e32;}
L23e4e84:;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4f66;}
L23e4e95:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4f3f;}
L23e4ea2:;
eax=(ecx-0x3u);
edi=edi-esi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x8u;
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x34u,0);
edi=edi-esi;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x38u,0);
eax=(eax+edx*4);
M32(ebp-0x4cu,0)=eax;
eax=(edx+1);
ecx=M32(ebp-0x4cu,0);
eax=(esi+eax*4);
esi=edi;
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=esi;
esi=M32(ebp-0x40u,0);

L23e4ee0:;
x0=v_d(M32(edi+edx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
esi=M32(ebp-0x48u,0);
M32(esi+eax,0)=x0[0];
esi=M32(ebp-0x44u,0);
x0=v_d(M32(esi+ecx,0));
x0=S_subss(x0,v_d(M32(eax,4)));
esi=M32(ebp-0x40u,0);
M32(ecx,0)=x0[0];
x0=v_d(M32(edi+edx*4,12));
edx=edx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4ee0;}
L23e4f32:;
ecx=M32(ebp-0x30u,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e4f66;}
L23e4f3f:;
{u32 t=(ebp-0x34u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+edx*4);
edi=edi-esi;
esi=ecx;
ecx=M32(ebp-0x34u,0);
esi=esi-edx;

L23e4f50:;
x0=v_d(M32(edi+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ecx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e4f50;}
L23e4f66:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4d83;}
L23e4f79:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e4f8b:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e51dc;}
L23e4f94:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e51dc;}
L23e4f9d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e4fa5:;
edi=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e4fb1:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e4fc5)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e4fce:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e4fdd:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e4feb:;

L23e4ff0:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
esi=M32(ebp-0x10u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
esi=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*ecx;
ecx=esi;
edi=edi+M32(ecx,0);
M32(ebp-0x30u,0)=edi;
esi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e51b7;}
L23e5036:;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L23e5040:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e519b;}
L23e5056:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e50ee;}
L23e505f:;
edx=edx+edi;
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5078;}
L23e506e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e50eb;}
L23e5078:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e5086;}
L23e5081:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e5086:;
M32(ebp-0x28u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x2cu,0);

L23e50a0:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(eax+edi,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e50a0;}
L23e50d8:;
edi=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5198;}
L23e50e9:;
goto L23e50ee;
L23e50eb:;
edx=M32(ebp-0x38u,0);
L23e50ee:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e516b;}
L23e50f7:;
eax=(edi+edx);
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
esi=M32(ebp-0x2cu,0);
eax=(edi+eax*4);
edi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e5120:;
x0=v_d(M32(edx-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5120;}
L23e5161:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5195;}
L23e516b:;
edx=esi;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);

L23e5180:;
x0=v_d(M32(ecx+eax,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5180;}
L23e5195:;
edx=M32(ebp-0x38u,0);
L23e5198:;
eax=M32(ebp-0x3cu,0);
L23e519b:;
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5040;}
L23e51b7:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e4ff0;}
L23e51ca:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e51dc:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e54a8;}
L23e51e4:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e54a8;}
L23e51ed:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e54a8;}
L23e51f6:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23e54a8;}
L23e5205:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e521b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e5224:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e5233:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e5241:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x10u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp,8);
esi=M32(ebp,8);
eax=M32(eax,8);
eax=eax*M32(esi,40);
eax=eax*edi;
eax=eax+M32(esi,0);
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23e5489;}
L23e5284:;
edi=esi;
M32(ebp-0x2cu,0)=edx;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x54u,0)=edi;
edi=ecx;
edi=edi-edx;
M32(ebp-0x3cu,0)=eax;
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ecx;

L23e52b0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e5465;}
L23e52ba:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e53a3;}
L23e52c3:;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x40u,0)=eax;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e52e0;}
L23e52d7:;
{u32 a=M32(ebp-0x40u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e53a3;}
L23e52e0:;
eax=(edi+edx);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e52fa;}
L23e52ee:;
eax=(edi+edx);
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e53a3;}
L23e52fa:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e5308;}
L23e5303:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e5308:;
M32(ebp-0x28u,0)=esi;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x3cu,0);
eax=(esi+32);
eax=eax+edx;
eax=eax+edi;
M32(ebp-0x48u,0)=eax;
eax=(edi+16);
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
esi=(edi+edx);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax-esi;
esi=M32(ebp-0x48u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x4cu,0);
edi=M32(ebp-0x40u,0);

L23e5340:;
x0=MV(edx+ecx*4,0);
edx=M32(ebp-0x50u,0);
x1=MV(eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(edx+eax,0);
edx=M32(ebp-0x2cu,0);
MV(esi-0x20u,0)=x1;
x1=MV(eax,0);
x1=S_subps(x1,x0);
x0=MV(edx+esi,0);
edx=M32(ebp-0x38u,0);
MV(edi+eax,0)=x1;
x1=MV(eax,16);
x1=S_subps(x1,x0);
x0=MV(edx+ecx*4,48);
ecx=ecx+0x10u;
MV(esi,0)=x1;
x1=MV(eax,32);
eax=eax+0x40u;
x1=S_subps(x1,x0);
MV(esi,16)=x1;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5340;}
L23e5392:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5462;}
L23e53a3:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5439;}
L23e53b0:;
eax=(esi-0x3u);
esi=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;
edx=(edx+ecx*4);
eax=M32(ebp-0x38u,0);
esi=esi+0x8u;
eax=eax+edi;
edx=edx+0x4u;
M32(ebp-0x50u,0)=eax;
eax=eax-M32(ebp-0x30u,0);
esi=(esi+ecx*4);
M32(ebp-0x4cu,0)=eax;
L23e53d3:;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_subss(x0,v_d(M32(edx-0x4u,0)));
eax=M32(ebp-0x3cu,0);
eax=eax+edi;
M32(esi-0x8u,0)=x0[0];
x0=v_d(M32(edi+edx,0));
x0=S_subss(x0,v_d(M32(edx,0)));
M32(eax+edx,0)=x0[0];
eax=M32(ebp-0x4cu,0);
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,v_d(M32(edx,4)));
eax=M32(ebp-0x38u,0);
eax=(eax+ecx*4);
M32(esi,0)=x0[0];
x0=v_d(M32(eax+edi,12));
ecx=ecx+0x4u;
x0=S_subss(x0,v_d(M32(edx,8)));
edx=edx+0x10u;
eax=ecx;
M32(esi,4)=x0[0];
esi=esi+0x10u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e53d3;}
L23e542f:;
esi=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5462;}
L23e5439:;
M32(ebp-0x50u,0)=esi;
edx=(edx+ecx*4);
esi=esi-ecx;
L23e5441:;
x0=v_d(M32(edi+edx,0));
x0=S_subss(x0,v_d(M32(edx,0)));
eax=M32(ebp-0x3cu,0);
eax=eax+edi;
M32(eax+edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5441;}
L23e545c:;
esi=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
L23e5462:;
eax=M32(ebp-0x30u,0);
L23e5465:;
ecx=(esi*4);
edi=edi+ecx;
eax=eax+ecx;
ecx=M32(ebp-0x54u,0);
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L23e52b0;}
L23e5486:;
edi=M32(ebp-0x44u,0);
L23e5489:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5241;}
L23e5496:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e54a8:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e56fc;}
L23e54b1:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e56fc;}
L23e54ba:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e54c2:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e54ce:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e54e6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e54ef:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e54fe:;
ecx=0;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e550c:;

L23e5510:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
edi=M32(ebp-0x10u,0);
edx=M32(edi,8);
edx=edx*M32(edi,40);
edx=edx*ecx;
edx=edx+M32(edi,0);
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
ecx=edi;
esi=esi+M32(ecx,0);
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x2cu,0);
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e56d7;}
L23e5556:;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;

L23e5560:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e56bb;}
L23e5576:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e561a;}
L23e557f:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5598;}
L23e558e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e5617;}
L23e5598:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e55a6;}
L23e55a1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e55a6:;
M32(ebp-0x24u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);

L23e55c0:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e55c0;}
L23e5604:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e56b8;}
L23e5615:;
goto L23e561a;
L23e5617:;
edx=M32(ebp-0x38u,0);
L23e561a:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5697;}
L23e5623:;
eax=(esi+edx);
M32(ebp-0x30u,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x30u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23e5650:;
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5650;}
L23e568d:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e56b5;}
L23e5697:;
edx=edi;
eax=(esi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23e56a1:;
x0=x2;
x0=S_subss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e56a1;}
L23e56b5:;
edx=M32(ebp-0x38u,0);
L23e56b8:;
eax=M32(ebp-0x3cu,0);
L23e56bb:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5560;}
L23e56d7:;
ecx=M32(ebp-0x40u,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5510;}
L23e56ea:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e56fc:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e5704:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e59b3;}
L23e570d:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e5716:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e59b3;}
L23e5722:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e573a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e5743:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e5752:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e5760:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
M32(ebp-0x30u,0)=esi;
eax=M32(ebp,8);
edi=M32(ebp,8);
eax=M32(eax,8);
eax=eax*M32(edi,40);
eax=eax*ecx;
eax=eax+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L23e5994;}
L23e57a3:;
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x58u,0)=ecx;
ecx=edx;
ecx=ecx-esi;
M32(ebp-0x34u,0)=ecx;
ecx=eax;
ecx=ecx-edx;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
ecx=ecx-eax;
eax=eax-esi;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
L23e57d0:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e5972;}
L23e57da:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e58a8;}
L23e57e3:;
eax=M32(ebp-0x1cu,0);
eax=eax+esi;
M32(ebp-0x24u,0)=eax;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x44u,0)=eax;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5808;}
L23e57ff:;
{u32 a=M32(ebp-0x44u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e58a8;}
L23e5808:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e581c;}
L23e5813:;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e58a8;}
L23e581c:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e582a;}
L23e5825:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e582a:;
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+0x20u;
edi=edi+edx;
eax=esi;
edx=edx+0x10u;
eax=eax-M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=eax;
L23e5843:;
x0=MV(esi+ecx*4,0);
eax=M32(ebp-0x3cu,0);
x1=MV(edx-0x10u,0);
eax=eax+M32(ebp-0x40u,0);
esi=M32(ebp-0x30u,0);
x1=S_subps(x1,x0);
x0=MV(eax+edx,0);
eax=M32(ebp-0x3cu,0);
MV(edi-0x20u,0)=x1;
x1=MV(edx,0);
x1=S_subps(x1,x0);
MV(eax+edx,0)=x1;
eax=M32(ebp-0x54u,0);
x1=MV(edx,16);
x0=MV(eax+edi,0);
x1=S_subps(x1,x0);
x0=MV(esi+ecx*4,48);
ecx=ecx+0x10u;
eax=ecx;
MV(edi,0)=x1;
x1=MV(edx,32);
edx=edx+0x40u;
x1=S_subps(x1,x0);
MV(edi,16)=x1;
edi=edi+0x40u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5843;}
L23e589d:;
edi=M32(ebp-0x2cu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e596c;}
L23e58a8:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5942;}
L23e58b5:;
eax=(edi-0x3u);
edi=M32(ebp-0x1cu,0);
edi=edi+esi;
M32(ebp-0x24u,0)=eax;
edx=(ecx+2);
eax=(ecx+1);
eax=(esi+eax*4);
edx=(edi+edx*4);
edi=edi-esi;
esi=M32(ebp-0x40u,0);
esi=esi+M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=edi;
L23e58e0:;
edi=M32(ebp-0x38u,0);
x0=v_d(M32(edi+ecx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,v_d(M32(eax,0)));
esi=M32(ebp-0x50u,0);
M32(eax+esi,0)=x0[0];
esi=M32(ebp-0x44u,0);
x0=v_d(M32(edx+esi,0));
x0=S_subss(x0,v_d(M32(eax,4)));
esi=M32(ebp-0x34u,0);
M32(edx,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
edi=M32(ebp-0x2cu,0);
eax=eax+0x10u;
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e58e0;}
L23e5938:;
esi=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e596c;}
L23e5942:;
edx=edi;
eax=(esi+ecx*4);
esi=M32(ebp-0x1cu,0);
edx=edx-ecx;
ecx=M32(ebp-0x34u,0);

L23e5950:;
x0=v_d(M32(ecx+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(esi+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5950;}
L23e5966:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
L23e596c:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
L23e5972:;
eax=eax+M32(ebp-0x58u,0);
ecx=(edi*4);
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L23e57d0;}
L23e5991:;
ecx=M32(ebp-0x4cu,0);
L23e5994:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5760;}
L23e59a1:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e59b3:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e59c7)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e59d3:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e59e2:;
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e59f0:;
ecx=M32(ebp-0x14u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
M32(ebp-0x48u,0)=esi;
ecx=M32(ebp-0x10u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e5be6;}
L23e5a32:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e5b13;}
L23e5a3b:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x4cu,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5a58;}
L23e5a4f:;
{u32 a=M32(ebp-0x4cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e5b13;}
L23e5a58:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5a6c;}
L23e5a63:;
{u32 a=M32(ebp-0x4cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e5b13;}
L23e5a6c:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e5a7a;}
L23e5a75:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e5a7a:;
M32(ebp-0x3cu,0)=ecx;
ecx=edi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-esi;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=ecx;
eax=(esi+16);
esi=M32(ebp-0x4cu,0);
ecx=edi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x58u,0);

L23e5ab0:;
x0=MV(edi+edx*4,0);
x1=MV(eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
esi=M32(ebp-0x54u,0);
MV(ecx-0x20u,0)=x1;
x1=MV(eax,0);
x1=S_subps(x1,x0);
MV(esi+eax,0)=x1;
esi=M32(ebp-0x50u,0);
x1=MV(eax,16);
x0=MV(esi+ecx,0);
esi=M32(ebp-0x4cu,0);
x1=S_subps(x1,x0);
x0=MV(edi+edx*4,48);
edx=edx+0x10u;
MV(ecx,0)=x1;
x1=MV(eax,32);
eax=eax+0x40u;
x1=S_subps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5ab0;}
L23e5b02:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x48u,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5be6;}
L23e5b13:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5bbf;}
L23e5b20:;
eax=(ecx-0x3u);
esi=esi-edi;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x8u;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x34u,0);
esi=esi-edi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x48u,0);
eax=(eax+edx*4);
M32(ebp-0x58u,0)=eax;
eax=(edx+1);
ecx=M32(ebp-0x58u,0);
eax=(edi+eax*4);
edi=esi;
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=edi;
edi=M32(ebp-0x4cu,0);

L23e5b60:;
x0=v_d(M32(esi+edx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(edi+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
edi=M32(ebp-0x54u,0);
M32(edi+eax,0)=x0[0];
edi=M32(ebp-0x50u,0);
x0=v_d(M32(edi+ecx,0));
x0=S_subss(x0,v_d(M32(eax,4)));
edi=M32(ebp-0x4cu,0);
M32(ecx,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5b60;}
L23e5bb2:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5be6;}
L23e5bbf:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;

L23e5bd0:;
x0=v_d(M32(esi+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ecx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5bd0;}
L23e5be6:;
eax=M32(ebp-0x44u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e59f0;}
L23e5bf9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e5c0b:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e5c23)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e5c2c:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e5c3b:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5e4c;}
L23e5c4a:;
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e5c58:;

L23e5c60:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
esi=M32(ebp-0x10u,0);
edi=M32(edi,8);
eax=M32(esi,8);
eax=eax*ecx;
eax=eax*M32(esi,24);
eax=eax+M32(esi,0);
esi=M32(ebp,8);
M32(ebp-0x3cu,0)=eax;
edi=edi*M32(esi,40);
edi=edi*ecx;
ecx=esi;
edi=edi+M32(ecx,0);
M32(ebp-0x30u,0)=edi;
esi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e5e27;}
L23e5ca6:;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L23e5cb0:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e5e0b;}
L23e5cc6:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e5d5e;}
L23e5ccf:;
edx=edx+edi;
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5ce8;}
L23e5cde:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e5d5b;}
L23e5ce8:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e5cf6;}
L23e5cf1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e5cf6:;
M32(ebp-0x28u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x2cu,0);

L23e5d10:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(eax+edi,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5d10;}
L23e5d48:;
edi=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5e08;}
L23e5d59:;
goto L23e5d5e;
L23e5d5b:;
edx=M32(ebp-0x38u,0);
L23e5d5e:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5ddd;}
L23e5d6b:;
eax=(edi+edx);
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
esi=M32(ebp-0x2cu,0);
eax=(edi+eax*4);
edi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23e5d92:;
x0=v_d(M32(edx-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5d92;}
L23e5dd3:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e5e05;}
L23e5ddd:;
edx=esi;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);

L23e5df0:;
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5df0;}
L23e5e05:;
edx=M32(ebp-0x38u,0);
L23e5e08:;
eax=M32(ebp-0x3cu,0);
L23e5e0b:;
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5cb0;}
L23e5e27:;
ecx=M32(ebp-0x48u,0);
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5c60;}
L23e5e3a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e5e4c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3d29;}
L23e5e55:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x44u,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e602a;}
L23e5e67:;
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e5e7d:;
ecx=M32(ebp-0x20u,0);
L23e5e80:;
eax=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x4cu,0)=esi;
eax=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x3cu,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e6005;}
L23e5eae:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e5f46;}
L23e5eb7:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e5ecf;}
L23e5ec1:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e5f46;}
L23e5ecf:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e5edd;}
L23e5ed8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e5edd:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x54u,0)=edi;
ecx=ecx-M32(ebp-0x3cu,0);
edi=(esi+48);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x58u,0);

L23e5f00:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5f00;}
L23e5f38:;
esi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6005;}
L23e5f46:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5fd9;}
L23e5f53:;
eax=M32(ebp-0x3cu,0);
edi=(edx+3);
M32(ebp-0x38u,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x4cu,0);


L23e5f90:;
x0=v_d(M32(edi-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5f90;}
L23e5fd2:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6005;}
L23e5fd9:;
edi=M32(ebp-0x3cu,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;

L23e5ff0:;
x0=v_d(M32(esi+eax,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e5ff0;}
L23e6005:;
edx=M32(ebp-0x44u,0);
edi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e5e80;}
L23e6018:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e602a:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e6033:;
ecx=M32(ebp-0x20u,0);
L23e6036:;
esi=M32(ebp-0x14u,0);
edi=M32(esi,8);
edi=edi*edx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x4cu,0)=edi;
eax=M32(eax,0);
x1=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x2=x1;
x2=S_shufps(x2,x2,0);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e61c5;}
L23e6072:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e6106;}
L23e607b:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e608f;}
L23e6085:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e6106;}
L23e608f:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e609d;}
L23e6098:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e609d:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x54u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x58u,0);

L23e60c0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=esi+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e60c0;}
L23e60f8:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e61c5;}
L23e6106:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6199;}
L23e6113:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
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
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);


L23e6150:;
x0=v_d(M32(esi-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6150;}
L23e6192:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e61c5;}
L23e6199:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23e61b0:;
x0=v_d(M32(eax+edi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e61b0;}
L23e61c5:;
edx=M32(ebp-0x44u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6036;}
L23e61d8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e61ea:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6beb;}
L23e61f3:;
eax=M32(ebp-0x10u,0);
edx=M32(eax,20);
eax=M32(ebp,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6451;}
L23e620a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e621e)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e6227:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e6236:;
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e6244:;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
ecx=M32(edx,8);
ecx=ecx*eax;
ecx=ecx*M32(edx,24);
ecx=ecx+M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x54u,0)=ecx;
edx=M32(edx,8);
edx=edx*eax;
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
M32(ebp-0x34u,0)=edx;
esi=M32(esi,8);
esi=esi*eax;
eax=M32(ebp,8);
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x30u,0)=esi;
edi=M32(ebp-0x2cu,0);
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e642c;}
L23e628e:;

L23e6290:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ecx+eax*4,0));
x3=x2;
x3=S_shufps(x3,x3,0);
if(((i32)fa<=(i32)fb)){goto L23e641f;}
L23e62a6:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;

L23e62b0:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e63fe;}
L23e62ba:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e6358;}
L23e62c3:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e62db;}
L23e62cd:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e6358;}
L23e62db:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e62e9;}
L23e62e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e62e9:;
M32(ebp-0x3cu,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x34u,0);
edi=edi-esi;
M32(ebp-0x58u,0)=edi;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x58u,0);
L23e6303:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6303;}
L23e6347:;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e63fe;}
L23e6358:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e63d7;}
L23e6361:;
eax=(esi+4);
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
edx=(edx+ecx*4);
M32(ebp-0x58u,0)=esi;
eax=(eax+ecx*4);
esi=edi;
edx=edx+0xcu;
edi=M32(ebp-0x58u,0);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23e6390:;
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6390;}
L23e63cd:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e63fb;}
L23e63d7:;
eax=(esi+ecx*4);
edx=edi;
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
edx=edx-ecx;
L23e63e4:;
x0=x2;
x0=S_subss(x0,v_d(M32(eax+esi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e63e4;}
L23e63f8:;
esi=M32(ebp-0x30u,0);
L23e63fb:;
edx=M32(ebp-0x34u,0);
L23e63fe:;
ecx=(edi*4);
edx=edx+ecx;
esi=esi+ecx;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=esi;
if((fa!=fb)){goto L23e62b0;}
L23e6419:;
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
L23e641f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6290;}
L23e642c:;
eax=M32(ebp-0x44u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6244;}
L23e643f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e6451:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e667c;}
L23e645a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e646b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e6474:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e6483:;
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e6491:;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
eax=M32(edx,8);
eax=eax*ecx;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(edx,8);
edx=edx*ecx;
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
esi=M32(esi,8);
esi=esi*ecx;
ecx=M32(ebp,8);
esi=esi*M32(ecx,40);
esi=esi+M32(ecx,0);
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x2cu,0);
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e6657;}
L23e64d8:;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;

L23e64e0:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e663b;}
L23e64f6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e659a;}
L23e64ff:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e6518;}
L23e650e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e6597;}
L23e6518:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e6526;}
L23e6521:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e6526:;
M32(ebp-0x24u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);

L23e6540:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6540;}
L23e6584:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6638;}
L23e6595:;
goto L23e659a;
L23e6597:;
edx=M32(ebp-0x38u,0);
L23e659a:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6617;}
L23e65a3:;
eax=(edx+esi);
M32(ebp-0x30u,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x30u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23e65d0:;
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e65d0;}
L23e660d:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6635;}
L23e6617:;
edx=edi;
eax=(esi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23e6621:;
x0=x2;
x0=S_subss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6621;}
L23e6635:;
edx=M32(ebp-0x38u,0);
L23e6638:;
eax=M32(ebp-0x3cu,0);
L23e663b:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e64e0;}
L23e6657:;
ecx=M32(ebp-0x48u,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6491;}
L23e666a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e667c:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x23e668a)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e6694:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e66a3:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6892;}
L23e66b2:;
edx=M32(ebp-0x20u,0);
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e66bf:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e67c1;}
L23e66c8:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x38u,0);
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e66f4;}
L23e66e5:;
eax=(edx-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e67c1;}
L23e66f4:;
eax=M32(ebp-0x3cu,0);
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx-0x1u);
eax=(ecx+eax*4);
if((fa>fb)){goto L23e6710;}
L23e6707:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e67c1;}
L23e6710:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e671c;}
L23e6714:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e67c1;}
L23e671c:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e672a;}
L23e6721:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e67c1;}
L23e672a:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e6738;}
L23e672f:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e67c1;}
L23e6738:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e6746;}
L23e6741:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e6746:;
edi=edx;
edx=M32(ebp-0x38u,0);
edi=edi-eax;
eax=0x20u;
M32(ebp-0x58u,0)=edi;
edi=M32(ebp-0x3cu,0);

L23e6760:;
x0=MV(edx+eax-0x20u,0);
esi=esi+0x10u;
x1=MV(edi+eax-0x20u,0);
x1=S_subps(x1,x0);
x0=MV(edx+eax-0x10u,0);
MV(ecx+eax-0x20u,0)=x1;
x1=MV(edi+eax-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(edx+eax,0);
MV(ecx+eax-0x10u,0)=x1;
x1=MV(edi+eax,0);
x1=S_subps(x1,x0);
x0=MV(edx+eax,16);
MV(ecx+eax,0)=x1;
x1=MV(edi+eax,16);
x1=S_subps(x1,x0);
MV(ecx+eax,16)=x1;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6760;}
L23e67b0:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp,8);
M32(ebp-0x58u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e67c1:;
eax=edx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6860;}
L23e67ce:;
eax=(edx-0x3u);
M32(ebp-0x58u,0)=eax;
edx=eax;
L23e67d6:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_subss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,4));
x0=S_subss(x0,v_d(M32(ecx+esi*4,4)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,8));
x0=S_subss(x0,v_d(M32(ecx+esi*4,8)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,12));
x0=S_subss(x0,v_d(M32(ecx+esi*4,12)));
eax=M32(edi,0);
M32(eax+esi*4,12)=x0[0];
esi=esi+0x4u;
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e67d6;}
L23e6854:;
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e685f:;

L23e6860:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_subss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6860;}
L23e6880:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e6892:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3d29;}
L23e689b:;
eax=M32(ebp,12);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e68af)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(edi,0);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e68bc:;
ecx=M32(ebp,8);
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e68ce:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6a4e;}
L23e68db:;
eax=M32(eax,0);
edx=0;
ecx=M32(ebp-0x20u,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e68f5:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e69ad;}
L23e68fe:;
eax=M32(ebp-0x14u,0);
esi=M32(eax,0);
eax=(ecx-0x1u);
M32(ebp-0x58u,0)=esi;
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(edi+eax*4);
if((fa>fb)){goto L23e691e;}
L23e6916:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e69ad;}
L23e691e:;
esi=M32(ebp,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e692d;}
L23e6925:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e69b0;}
L23e692d:;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e693b;}
L23e6932:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e69b0;}
L23e693b:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e6949;}
L23e6944:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e6949:;
esi=ecx;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x58u,0);

L23e6960:;
x0=MV(eax+esi-0x20u,0);
edx=edx+0x10u;
x0=S_subps(x0,x1);
MV(eax+edi-0x20u,0)=x0;
x0=MV(eax+esi-0x10u,0);
x0=S_subps(x0,x1);
MV(eax+edi-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_subps(x0,x1);
MV(eax+edi,0)=x0;
x0=MV(eax+esi,16);
x0=S_subps(x0,x1);
MV(eax+edi,16)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6960;}
L23e699d:;
esi=M32(ebp,8);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e69ab:;
goto L23e69b0;
L23e69ad:;
esi=M32(ebp,8);
L23e69b0:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6a22;}
L23e69b9:;
edi=(ecx-0x3u);
ecx=M32(ebp-0x14u,0);

L23e69c0:;
eax=M32(ecx,0);
x0=v_d(M32(eax+edx*4,0));
eax=M32(esi,0);
x0=S_subss(x0,x2);
M32(eax+edx*4,0)=x0[0];
eax=M32(ecx,0);
x0=v_d(M32(eax+edx*4,4));
eax=M32(esi,0);
x0=S_subss(x0,x2);
M32(eax+edx*4,4)=x0[0];
eax=M32(ecx,0);
x0=v_d(M32(eax+edx*4,8));
eax=M32(esi,0);
x0=S_subss(x0,x2);
M32(eax+edx*4,8)=x0[0];
eax=M32(ecx,0);
x0=v_d(M32(eax+edx*4,12));
eax=M32(esi,0);
x0=S_subss(x0,x2);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e69c0;}
L23e6a17:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e6a22:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
eax=M32(esi,0);
x0=S_subss(x0,x2);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6a22;}
L23e6a3c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e6a4e:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x4cu,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e6a64:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e6bb8;}
L23e6a7f:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e6b0d;}
L23e6a88:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e6a9c;}
L23e6a92:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e6b0d;}
L23e6a9c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e6aaa;}
L23e6aa5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e6aaa:;
M32(ebp-0x38u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x30u,0);
esi=esi-edi;
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x58u,0);
L23e6ac4:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_subps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6ac4;}
L23e6afc:;
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6bb8;}
L23e6b0d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6b8b;}
L23e6b16:;
esi=M32(ebp-0x30u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x58u,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e6b40:;
x0=v_d(M32(edx-0xcu,0));
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_subss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6b40;}
L23e6b81:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6bb5;}
L23e6b8b:;
edx=M32(ebp-0x30u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x58u,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x58u,0);

L23e6ba0:;
x0=v_d(M32(eax+ecx,0));
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6ba0;}
L23e6bb5:;
edx=M32(ebp-0x30u,0);
L23e6bb8:;
ecx=M32(ebp-0x4cu,0);
eax=(esi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
edi=edi+eax;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6a64;}
L23e6bd9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e6beb:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3d29;}
L23e6bf4:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e732f;}
L23e6bfc:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6dfa;}
L23e6c0b:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e6c26)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e6c2f:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e6c3e:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x44u,0)=edx;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e6c5c:;
ecx=M32(ebp-0x30u,0);
eax=esi;
L23e6c61:;
esi=M32(ebp-0x10u,0);
edi=M32(esi,8);
edi=edi*edx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x4cu,0)=edi;
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e6dd8;}
L23e6c8c:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e6d32;}
L23e6c95:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e6cad;}
L23e6c9f:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e6d32;}
L23e6cad:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e6cbb;}
L23e6cb6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e6cbb:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x54u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x58u,0);

L23e6ce0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi,0);
esi=esi+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6ce0;}
L23e6d24:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6dd5;}
L23e6d32:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6db5;}
L23e6d3b:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x30u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);

L23e6d70:;
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6d70;}
L23e6dae:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6dd5;}
L23e6db5:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e6dc1:;
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6dc1;}
L23e6dd5:;
eax=M32(ebp,8);
L23e6dd8:;
edx=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6c61;}
L23e6de8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e6dfa:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6fea;}
L23e6e03:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e6e1b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e6e24:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e6e33:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x44u,0)=edx;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e6e51:;
ecx=M32(ebp-0x30u,0);
eax=esi;
L23e6e56:;
esi=M32(ebp-0x10u,0);
edi=M32(esi,8);
edi=edi*edx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x4cu,0)=edi;
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e6fc8;}
L23e6e81:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e6f22;}
L23e6e8a:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e6ea2;}
L23e6e94:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e6f22;}
L23e6ea2:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e6eb0;}
L23e6eab:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e6eb0:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x54u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x58u,0);

L23e6ed0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+edi,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi,0);
esi=esi+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6ed0;}
L23e6f14:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6fc5;}
L23e6f22:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6fa5;}
L23e6f2b:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x30u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);

L23e6f60:;
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6f60;}
L23e6f9e:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e6fc5;}
L23e6fa5:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e6fb1:;
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e6fb1;}
L23e6fc5:;
eax=M32(ebp,8);
L23e6fc8:;
edx=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e6e56;}
L23e6fd8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e6fea:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e718f;}
L23e6ff3:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23e7008)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7012:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7021:;
eax=M32(ebp-0x14u,0);
edx=0;
ecx=M32(ebp-0x30u,0);
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e703e:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e70f7;}
L23e7047:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(edi+eax*4);
if((fa>fb)){goto L23e7068;}
L23e705f:;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e70f7;}
L23e7068:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7074;}
L23e706c:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e70f7;}
L23e7074:;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7082;}
L23e7079:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e70f7;}
L23e7082:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e7090;}
L23e708b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e7090:;
esi=ecx;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x4cu,0);

L23e70a0:;
x0=MV(eax+esi-0x20u,0);
edx=edx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi-0x10u,0);
MV(eax+edi-0x20u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi,0);
MV(eax+edi-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi,16);
MV(eax+edi,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax+edi,16)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e70a0;}
L23e70e9:;
esi=M32(ebp,8);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e70f7:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7164;}
L23e7100:;
edi=(ecx-0x3u);
ecx=M32(ebp-0x10u,0);
L23e7106:;
eax=M32(ecx,0);
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_subss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(esi,0);
M32(eax+edx*4,4)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_subss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(esi,0);
M32(eax+edx*4,8)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_subss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7106;}
L23e7159:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7164:;
eax=M32(ebp-0x10u,0);
x0=x2;
eax=M32(eax,0);
x0=S_subss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7164;}
L23e717d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e718f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e732f;}
L23e7198:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23e71aa)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e71b4:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e71c3:;
eax=M32(ebp-0x14u,0);
ecx=0;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e71dd:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7297;}
L23e71e6:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi-0x1u);
eax=(edx+eax*4);
if((fa>fb)){goto L23e7207;}
L23e71fe:;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7297;}
L23e7207:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7213;}
L23e720b:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7297;}
L23e7213:;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7221;}
L23e7218:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7297;}
L23e7221:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e722f;}
L23e722a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e722f:;
esi=edi;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x4cu,0);

L23e7240:;
x0=MV(eax+esi-0x20u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi-0x10u,0);
MV(edx+eax-0x20u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi,0);
MV(edx+eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(eax+esi,16);
MV(edx+eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(edx+eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7240;}
L23e7289:;
esi=M32(ebp,8);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7297:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7304;}
L23e72a0:;
edx=(edi-0x3u);
edi=M32(ebp-0x10u,0);
L23e72a6:;
eax=M32(edi,0);
x0=x2;
x0=S_subss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,0);
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_subss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(esi,0);
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_subss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(esi,0);
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_subss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(esi,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e72a6;}
L23e72f9:;
edi=M32(ebp-0x2cu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7304:;
eax=M32(ebp-0x10u,0);
x0=x2;
eax=M32(eax,0);
x0=S_subss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7304;}
L23e731d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e732f:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7527;}
L23e733e:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e7359)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e7362:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7371:;
edx=0;
M32(ebp-0x44u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e737f:;
ecx=M32(ebp-0x30u,0);
L23e7382:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+edx*4,0));
eax=M32(ebp-0x10u,0);
x3=x2;
x3=S_shufps(x3,x3,0);
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x4cu,0)=edi;
eax=M32(ebp,8);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7505;}
L23e73c1:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7462;}
L23e73ca:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e73e2;}
L23e73d4:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7462;}
L23e73e2:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e73f0;}
L23e73eb:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e73f0:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x54u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x58u,0);

L23e7410:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi,0);
esi=esi+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7410;}
L23e7454:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7505;}
L23e7462:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e74e5;}
L23e746f:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x30u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);

L23e74a0:;
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e74a0;}
L23e74de:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7505;}
L23e74e5:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e74f1:;
x0=x2;
x0=S_subss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e74f1;}
L23e7505:;
edx=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7382;}
L23e7515:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e7527:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7717;}
L23e7530:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e7548)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e7ca2;}
L23e7551:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7560:;
edx=0;
M32(ebp-0x44u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e756e:;
ecx=M32(ebp-0x30u,0);
L23e7571:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+edx*4,0));
eax=M32(ebp-0x10u,0);
x3=x2;
x3=S_shufps(x3,x3,0);
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x4cu,0)=edi;
eax=M32(ebp,8);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e76f5;}
L23e75b0:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7652;}
L23e75b9:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e75d1;}
L23e75c3:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7652;}
L23e75d1:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e75df;}
L23e75da:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e75df:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x54u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x58u,0);

L23e7600:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi,0);
esi=esi+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7600;}
L23e7644:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e76f5;}
L23e7652:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e76d5;}
L23e765f:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x30u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x4cu,0);

L23e7690:;
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7690;}
L23e76ce:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e76f5;}
L23e76d5:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e76e1:;
x0=x2;
x0=S_subss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e76e1;}
L23e76f5:;
edx=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7571;}
L23e7705:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e7717:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e790a;}
L23e7720:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x23e7733)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esi=M32(ecx,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7743:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7752:;
eax=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x4cu,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e3d29;}
L23e7768:;

L23e7770:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e78d7;}
L23e778b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7829;}
L23e7794:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e77ac;}
L23e779e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7829;}
L23e77ac:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e77ba;}
L23e77b5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e77ba:;
M32(ebp-0x34u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x38u,0);
edi=edi-esi;
M32(ebp-0x58u,0)=edi;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x58u,0);
L23e77d4:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(esi+eax,0);
MV(eax-0x10u,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx-0x10u,0);
MV(eax,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=x3;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e77d4;}
L23e7818:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e78d7;}
L23e7829:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e78a7;}
L23e7832:;
edi=M32(ebp-0x38u,0);
eax=(ecx+1);
edi=edi-esi;
eax=(esi+eax*4);
esi=M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
esi=esi-ecx;
M32(ebp-0x58u,0)=edi;
esi=esi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23e7860:;
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7860;}
L23e789d:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e78d4;}
L23e78a7:;
edx=M32(ebp-0x38u,0);
eax=(esi+ecx*4);
edx=edx-esi;
M32(ebp-0x58u,0)=edx;
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x58u,0);

L23e78c0:;
x0=x2;
x0=S_subss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e78c0;}
L23e78d4:;
edx=M32(ebp-0x38u,0);
L23e78d7:;
ecx=M32(ebp-0x4cu,0);
eax=(edi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
esi=esi+eax;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7770;}
L23e78f8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e790a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3d29;}
L23e7913:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x23e7923)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
edi=M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e7930:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e7ca2;}
L23e793f:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ecx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7aae;}
L23e794c:;
eax=M32(ecx,0);
ecx=0;
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e7963:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7a0b;}
L23e796c:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi-0x4u);
eax=(eax+esi*4);
if((fa>fb)){goto L23e798d;}
L23e7984:;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7a0b;}
L23e798d:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7995;}
L23e7991:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7a0b;}
L23e7995:;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e799f;}
L23e799a:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7a0b;}
L23e799f:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e79ad;}
L23e79a8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e79ad:;
edx=esi;
edx=edx-eax;
eax=0x20u;
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x4cu,0);

L23e79c0:;
x0=MV(edx+eax-0x20u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x1);
MV(edi+eax-0x20u,0)=x0;
x0=MV(edx+eax-0x10u,0);
x0=S_subps(x0,x1);
MV(edi+eax-0x10u,0)=x0;
x0=MV(edx+eax,0);
x0=S_subps(x0,x1);
MV(edi+eax,0)=x0;
x0=MV(edx+eax,16);
x0=S_subps(x0,x1);
MV(edi+eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e79c0;}
L23e79fd:;
edx=M32(ebp,8);
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7a0b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7a82;}
L23e7a14:;
edi=(esi-0x3u);
esi=M32(ebp-0x14u,0);

L23e7a20:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(edx,0);
x0=S_subss(x0,x2);
M32(eax+ecx*4,0)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,4));
eax=M32(edx,0);
x0=S_subss(x0,x2);
M32(eax+ecx*4,4)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,8));
eax=M32(edx,0);
x0=S_subss(x0,x2);
M32(eax+ecx*4,8)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,12));
eax=M32(edx,0);
x0=S_subss(x0,x2);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7a20;}
L23e7a77:;
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7a82:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(edx,0);
x0=S_subss(x0,x2);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7a82;}
L23e7a9c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e7aae:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3d29;}
L23e7ab8:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7bc1;}
L23e7ac1:;
eax=M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=(edi-0x4u);
eax=(eax+esi*4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7af0;}
L23e7ae1:;
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7bbe;}
L23e7af0:;
eax=(ecx-0x4u);
eax=(eax+esi*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7b08;}
L23e7afa:;
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7bbe;}
L23e7b08:;
eax=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7b18;}
L23e7b0f:;
{u32 a=M32(ebp-0x58u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7bbe;}
L23e7b18:;
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7b2c;}
L23e7b23:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7bbe;}
L23e7b2c:;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7b3a;}
L23e7b31:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7bbe;}
L23e7b3a:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e7b48;}
L23e7b43:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e7b48:;
M32(ebp-0x38u,0)=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;
esi=M32(ebp-0x3cu,0);

L23e7b60:;
x0=MV(eax+esi-0x20u,0);
edx=edx+0x10u;
x1=MV(eax+ecx-0x20u,0);
x1=S_subps(x1,x0);
x0=MV(eax+esi-0x10u,0);
MV(eax+edi-0x20u,0)=x1;
x1=MV(eax+ecx-0x10u,0);
x1=S_subps(x1,x0);
x0=MV(eax+esi,0);
MV(eax+edi-0x10u,0)=x1;
x1=MV(eax+ecx,0);
x1=S_subps(x1,x0);
x0=MV(eax+esi,16);
MV(eax+edi,0)=x1;
x1=MV(eax+ecx,16);
x1=S_subps(x1,x0);
MV(eax+edi,16)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7b60;}
L23e7bb0:;
esi=M32(ebp-0x24u,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7bbe:;
ecx=M32(ebp-0x10u,0);
L23e7bc1:;
edi=M32(ebp,8);
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7c70;}
L23e7bd1:;
eax=(esi-0x3u);
M32(ebp-0x58u,0)=eax;
esi=eax;
goto L23e7be3;
L23e7be0:;
ecx=M32(ebp-0x10u,0);
L23e7be3:;
ecx=M32(ecx,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_subss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,4));
x0=S_subss(x0,v_d(M32(ecx+edx*4,4)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,8));
x0=S_subss(x0,v_d(M32(ecx+edx*4,8)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,12));
x0=S_subss(x0,v_d(M32(ecx+edx*4,12)));
eax=M32(edi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7be0;}
L23e7c5e:;
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3d29;}
L23e7c69:;

L23e7c70:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_subss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7c70;}
L23e7c90:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e7ca2:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23e7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23e7cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
ecx=M32(esi,28);
eax=M32(esi,32);
edi=M32(esi,24);
edx=M32(esi,36);
M32(ebp-0x38u,0)=eax;
eax=eax*ecx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,8);
eax=eax*edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=ecx;
edx=M32(edi,32);
esi=M32(edi,24);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,36);
edi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x3cu,0)=edx;
eax=eax*esi;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e87cb;}
L23e7d45:;
eax=M32(ebp,12);
edx=M32(ebp-0x10u,0);
eax=M32(eax,8);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
if((fa!=fb)){goto L23e7fb0;}
L23e7d5a:;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e7d6d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e7d79:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e7d88:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23e7d95:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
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
if(((i32)fr<=0)){goto L23e7f8b;}
L23e7dd4:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e7eb8;}
L23e7ddd:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x3cu,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7dfa;}
L23e7df1:;
{u32 a=M32(ebp-0x3cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7eb8;}
L23e7dfa:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e7e0e;}
L23e7e05:;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e7eb8;}
L23e7e0e:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e7e1c;}
L23e7e17:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e7e1c:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x30u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x48u,0);

L23e7e50:;
x0=MV(eax-0x10u,0);
eax=(eax+64);
x1=MV(esi+edx*4,0);
ecx=(ecx+64);
x1=S_mulps(x1,x0);
x0=MV(eax-0x40u,0);
MV(ecx-0x60u,0)=x1;
x1=MV(edi+eax-0x40u,0);
edi=M32(ebp-0x44u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x30u,0);
MV(edi+eax-0x40u,0)=x1;
edi=M32(ebp-0x40u,0);
x1=MV(edi+ecx-0x40u,0);
edi=M32(ebp-0x30u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x20u,0);
MV(ecx-0x40u,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_mulps(x1,x0);
MV(ecx-0x30u,0)=x1;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7e50;}
L23e7ea7:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f8b;}
L23e7eb8:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7f64;}
L23e7ec5:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x3cu,0)=eax;
ecx=ecx-M32(ebp-0x38u,0);
edi=edi+0x8u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x38u,0);
edi=(edi+edx*4);
M32(ebp-0x44u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;

L23e7f00:;
x0=v_d(M32(esi+edx*4,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edi=(edi+16);
ecx=M32(ebp-0x48u,0);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax+ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
ecx=M32(ebp-0x44u,0);
M32(eax+ecx-0x10u,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(edi+ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7f00;}
L23e7f5a:;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f8b;}
L23e7f61:;
edi=M32(ebp-0x38u,0);
L23e7f64:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23e7f73:;
x0=v_d(M32(eax+esi,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax+ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7f73;}
L23e7f8b:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7d95;}
L23e7f9e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e7fb0:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e7fc4)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e7fcd:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e7fdc:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8214;}
L23e7feb:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e7ff5:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*ecx;
eax=eax+M32(edi,0);
M32(ebp-0x28u,0)=eax;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
esi=esi+M32(edi,0);
M32(ebp-0x30u,0)=esi;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23e81f2;}
L23e8038:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ecx;

L23e8040:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e81d3;}
L23e8051:;
eax=M32(ebp-0x28u,0);
L23e8054:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e81af;}
L23e806a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e80fe;}
L23e8073:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e8087;}
L23e807d:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e80fe;}
L23e8087:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e8095;}
L23e8090:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e8095:;
edx=edi;
edi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x48u,0)=edx;
edx=(edi+48);
edi=edi-esi;

L23e80b0:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
esi=ecx;
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e80b0;}
L23e80ed:;
edi=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
if(((i32)fa>=(i32)fb)){goto L23e81ac;}
L23e80fe:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8177;}
L23e8107:;
eax=(esi+4);
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
edx=(edx+ecx*4);
M32(ebp-0x48u,0)=esi;
eax=(eax+ecx*4);
esi=edi;
edx=edx+0xcu;
edi=M32(ebp-0x48u,0);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23e8130:;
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
if((fa!=fb)){goto L23e8130;}
L23e8170:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e81a6;}
L23e8177:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
esi=esi-edx;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;

L23e8190:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+esi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8190;}
L23e81a6:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
L23e81ac:;
eax=M32(ebp-0x28u,0);
L23e81af:;
ecx=(edi*4);
edi=M32(ebp-0x24u,0);
edx=edx+ecx;
esi=esi+ecx;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8054;}
L23e81d3:;
edi=M32(ebp-0x2cu,0);
ecx=(edi*4);
edi=M32(ebp-0x24u,0);
eax=eax+ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L23e8040;}
L23e81ef:;
ecx=M32(ebp-0x18u,0);
L23e81f2:;
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e7ff5;}
L23e8202:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e8214:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e843f;}
L23e821d:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e822b:;

L23e8230:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
M32(ebp-0x34u,0)=edx;
edi=M32(ebp-0x10u,0);
esi=M32(esi,8);
ecx=M32(edi,8);
ecx=ecx*M32(edi,24);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp,8);
M32(ebp-0x44u,0)=ecx;
esi=esi*M32(edi,40);
esi=esi*eax;
eax=edi;
esi=esi+M32(eax,0);
M32(ebp-0x30u,0)=esi;
edi=M32(ebp-0x24u,0);
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e841a;}
L23e8279:;

L23e8280:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ecx+eax*4,0));
x3=x2;
x3=S_shufps(x3,x3,0);
if(((i32)fa<=(i32)fb)){goto L23e840d;}
L23e8296:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x3cu,0)=eax;

L23e82a0:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e83ec;}
L23e82aa:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e8341;}
L23e82b3:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e82c7;}
L23e82bd:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e8341;}
L23e82c7:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e82d5;}
L23e82d0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e82d5:;
edx=edi;
edi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x48u,0)=edx;
edx=(edi+48);
edi=edi-esi;

L23e82f0:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
esi=ecx;
edx=(edx+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e82f0;}
L23e8330:;
edi=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
if(((i32)fa>=(i32)fb)){goto L23e83ec;}
L23e8341:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e83b7;}
L23e834a:;
eax=(esi+4);
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
edx=(edx+ecx*4);
M32(ebp-0x48u,0)=esi;
eax=(eax+ecx*4);
esi=edi;
edx=edx+0xcu;
edi=M32(ebp-0x48u,0);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23e8370:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8370;}
L23e83b0:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e83e6;}
L23e83b7:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
esi=esi-edx;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;

L23e83d0:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+esi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e83d0;}
L23e83e6:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
L23e83ec:;
ecx=(edi*4);
edx=edx+ecx;
esi=esi+ecx;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=esi;
if((fa!=fb)){goto L23e82a0;}
L23e8407:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x44u,0);
L23e840d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8280;}
L23e841a:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8230;}
L23e842d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e843f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7f9e;}
L23e8448:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e860f;}
L23e845a:;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e8470:;
ecx=M32(ebp-0x20u,0);
eax=esi;
L23e8475:;
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
M32(ebp-0x34u,0)=esi;
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x38u,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e85ed;}
L23e84a0:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e853c;}
L23e84a9:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e84c1;}
L23e84b3:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e853c;}
L23e84c1:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e84cf;}
L23e84ca:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e84cf:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x38u,0);
edi=(esi+48);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x48u,0);

L23e84f0:;
x0=MV(edi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x3;
edi=(edi+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edi-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e84f0;}
L23e852e:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e85ea;}
L23e853c:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e85c8;}
L23e8549:;
eax=M32(ebp-0x38u,0);
edi=(edx+3);
M32(ebp-0x3cu,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x34u,0);

L23e8580:;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x2;
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(edi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23e8580;}
L23e85c1:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e85ea;}
L23e85c8:;
edi=M32(ebp-0x38u,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23e85d4:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e85d4;}
L23e85ea:;
eax=M32(ebp,8);
L23e85ed:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8475;}
L23e85fd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e860f:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e8618:;
ecx=M32(ebp-0x20u,0);

L23e8620:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*edx;
edi=edi+M32(esi,0);
M32(ebp-0x34u,0)=edi;
eax=M32(eax,0);
esi=M32(ebp,8);
x1=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x2=x1;
esi=M32(esi,8);
x2=S_shufps(x2,x2,0);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x38u,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e87a6;}
L23e8662:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e86f9;}
L23e866b:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e867f;}
L23e8675:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e86f9;}
L23e867f:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e868d;}
L23e8688:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e868d:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x38u,0);
esi=(edi+48);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x48u,0);

L23e86b0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
eax=(eax+64);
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
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e86b0;}
L23e86eb:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e87a6;}
L23e86f9:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e877a;}
L23e8702:;
eax=M32(ebp-0x38u,0);
esi=(edx+3);
M32(ebp-0x3cu,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x34u,0);
L23e8732:;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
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
if((fa!=fb)){goto L23e8732;}
L23e8773:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e87a6;}
L23e877a:;
esi=M32(ebp-0x38u,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23e8790:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8790;}
L23e87a6:;
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8620;}
L23e87b9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e87cb:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea45f;}
L23e87d4:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8a44;}
L23e87e3:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e87fc)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e8805:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e8814:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e8822:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x10u,0);
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*ecx;
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*ecx;
edi=edi+M32(esi,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if(((i32)fa<=(i32)fb)){goto L23e8a22;}
L23e8865:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=ecx;

L23e8870:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e8a03;}
L23e8881:;
eax=M32(ebp-0x38u,0);
L23e8884:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e89df;}
L23e889a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e892e;}
L23e88a3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e88b7;}
L23e88ad:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e892e;}
L23e88b7:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e88c5;}
L23e88c0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e88c5:;
edx=esi;
esi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x48u,0)=edx;
edx=(esi+48);
esi=esi-edi;

L23e88e0:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
edi=ecx;
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e88e0;}
L23e891d:;
esi=M32(ebp-0x28u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
if(((i32)fa>=(i32)fb)){goto L23e89dc;}
L23e892e:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e89a7;}
L23e8937:;
eax=(edi+4);
edi=M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
M32(ebp-0x48u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x48u,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e8960:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+esi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8960;}
L23e89a0:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e89d6;}
L23e89a7:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L23e89c0:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e89c0;}
L23e89d6:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
L23e89dc:;
eax=M32(ebp-0x38u,0);
L23e89df:;
ecx=(esi*4);
esi=M32(ebp-0x28u,0);
edx=edx+ecx;
edi=edi+ecx;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8884;}
L23e8a03:;
esi=M32(ebp-0x30u,0);
ecx=(esi*4);
esi=M32(ebp-0x28u,0);
eax=eax+ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L23e8870;}
L23e8a1f:;
ecx=M32(ebp-0x1cu,0);
L23e8a22:;
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8822;}
L23e8a32:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e8a44:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9e90;}
L23e8a4d:;
edx=M32(ebp-0x30u,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8bbc;}
L23e8a59:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8bbc;}
L23e8a61:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8bbc;}
L23e8a6d:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e8a83)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e8a8f:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e8a9e:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e8aac:;

L23e8ab0:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x48u,0)=ecx;
eax=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8b6e;}
L23e8af2:;
ecx=edi;
esi=(edi+12);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x4u;
M32(ebp-0x44u,0)=ecx;
ecx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
eax=(ecx*4);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x44u,0);

L23e8b20:;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+16);
x0=v_d(M32(esi-0xcu,0));
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x14u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0xcu,0)=x0[0];
x0=v_d(M32(esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x8u,0)=x0[0];
if((fa!=fb)){goto L23e8b20;}
L23e8b65:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
L23e8b6e:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e8b9a;}
L23e8b73:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);
L23e8b81:;
x0=v_d(M32(edx+edi,0));
edx=(edx+4);
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8b81;}
L23e8b97:;
esi=M32(ebp-0x34u,0);
L23e8b9a:;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8ab0;}
L23e8baa:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e8bbc:;
eax=M32(ebp-0x2cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8e30;}
L23e8bc7:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8e30;}
L23e8bcf:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8e30;}
L23e8bd9:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e8bf0)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e8bfc:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e8c0b:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23e8c18:;

L23e8c20:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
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
if(((i32)fr<=0)){goto L23e8e0b;}
L23e8c55:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e8d38;}
L23e8c5e:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x3cu,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e8c7b;}
L23e8c72:;
{u32 a=M32(ebp-0x3cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e8d38;}
L23e8c7b:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e8c8f;}
L23e8c86:;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e8d38;}
L23e8c8f:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e8c9d;}
L23e8c98:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e8c9d:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x30u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x48u,0);

L23e8cd0:;
x0=MV(eax-0x10u,0);
eax=(eax+64);
x1=MV(esi+edx*4,0);
ecx=(ecx+64);
x1=S_mulps(x1,x0);
x0=MV(eax-0x40u,0);
MV(ecx-0x60u,0)=x1;
x1=MV(edi+eax-0x40u,0);
edi=M32(ebp-0x44u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x30u,0);
MV(edi+eax-0x40u,0)=x1;
edi=M32(ebp-0x40u,0);
x1=MV(edi+ecx-0x40u,0);
edi=M32(ebp-0x30u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x20u,0);
MV(ecx-0x40u,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_mulps(x1,x0);
MV(ecx-0x30u,0)=x1;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8cd0;}
L23e8d27:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e8e0b;}
L23e8d38:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8de4;}
L23e8d45:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x3cu,0)=eax;
ecx=ecx-M32(ebp-0x38u,0);
edi=edi+0x8u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x38u,0);
edi=(edi+edx*4);
M32(ebp-0x44u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;

L23e8d80:;
x0=v_d(M32(esi+edx*4,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edi=(edi+16);
ecx=M32(ebp-0x48u,0);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax+ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
ecx=M32(ebp-0x44u,0);
M32(eax+ecx-0x10u,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(edi+ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8d80;}
L23e8dda:;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e8e0b;}
L23e8de1:;
edi=M32(ebp-0x38u,0);
L23e8de4:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23e8df3:;
x0=v_d(M32(esi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(ecx+eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8df3;}
L23e8e0b:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8c20;}
L23e8e1e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e8e30:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8f9c;}
L23e8e39:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8f9c;}
L23e8e41:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L23e8f9c;}
L23e8e50:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e8e65)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e8e71:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e8e80:;
esi=0;
M32(ebp-0x30u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23e8e8d:;

L23e8e90:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x48u,0)=ecx;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8f4e;}
L23e8ed2:;
ecx=edi;
esi=(edi+12);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x4u;
M32(ebp-0x44u,0)=ecx;
ecx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
eax=(ecx*4);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x44u,0);

L23e8f00:;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+16);
x0=v_d(M32(esi-0xcu,0));
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x14u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0xcu,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(edx-0x8u,0)=x0[0];
if((fa!=fb)){goto L23e8f00;}
L23e8f45:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x30u,0);
L23e8f4e:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e8f7a;}
L23e8f53:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);
L23e8f61:;
x0=v_d(M32(edx+edi,0));
edx=(edx+4);
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e8f61;}
L23e8f77:;
esi=M32(ebp-0x30u,0);
L23e8f7a:;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8e90;}
L23e8f8a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e8f9c:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e91ff;}
L23e8fa4:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e91ff;}
L23e8fac:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e91ff;}
L23e8fb6:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e8fcc)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e8fd5:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e8fe4:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e8ff2:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x48u,0)=esi;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
edi=M32(edi,0);
ecx=ecx*edx;
edi=edi+ecx;
M32(ebp-0x38u,0)=edi;
ecx=M32(ebp-0x34u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e91da;}
L23e902a:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e910c;}
L23e9033:;
eax=M32(ebp-0x30u,0);
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e904f;}
L23e9040:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e910c;}
L23e904f:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9067;}
L23e9059:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e910c;}
L23e9067:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e9075;}
L23e9070:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e9075:;
M32(ebp-0x3cu,0)=ecx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+32);
ecx=M32(ebp-0x30u,0);
edi=esi;
esi=M32(ebp-0x38u,0);
edi=edi-ecx;
esi=esi-ecx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x48u,0);
eax=(ecx+16);
ecx=esi;
M32(ebp-0x2cu,0)=edi;
ecx=ecx-M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x44u,0);
L23e90a4:;
x0=MV(eax-0x10u,0);
eax=(eax+64);
x1=MV(esi+edx*4,0);
ecx=(ecx+64);
x1=S_mulps(x1,x0);
x0=MV(eax-0x40u,0);
MV(ecx-0x60u,0)=x1;
x1=MV(edi+eax-0x40u,0);
edi=M32(ebp-0x40u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x30u,0);
MV(edi+eax-0x40u,0)=x1;
edi=M32(ebp-0x48u,0);
x1=MV(edi+ecx-0x40u,0);
edi=M32(ebp-0x2cu,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x20u,0);
MV(ecx-0x40u,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_mulps(x1,x0);
MV(ecx-0x30u,0)=x1;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e90a4;}
L23e90fb:;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e91da;}
L23e910c:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e91b4;}
L23e9119:;
eax=(ecx-0x3u);
ecx=esi;
ecx=ecx-M32(ebp-0x30u,0);
edi=(edi+edx*4);
M32(ebp-0x3cu,0)=eax;
edi=edi+0x8u;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx-M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=ecx;

L23e9150:;
x0=v_d(M32(esi+edx*4,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edi=(edi+16);
ecx=M32(ebp-0x48u,0);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax+ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
ecx=M32(ebp-0x44u,0);
M32(eax+ecx-0x10u,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(edi+ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
ecx=M32(ebp-0x34u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9150;}
L23e91aa:;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e91da;}
L23e91b1:;
edi=M32(ebp-0x38u,0);
L23e91b4:;
eax=M32(ebp-0x30u,0);
esi=esi-M32(ebp-0x30u,0);
edi=edi-M32(ebp-0x30u,0);
ecx=ecx-edx;
eax=(eax+edx*4);
L23e91c2:;
x0=v_d(M32(esi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(edi+eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e91c2;}
L23e91da:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e8ff2;}
L23e91ed:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e91ff:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e944d;}
L23e9208:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e944d;}
L23e9211:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9219:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9225:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23e923b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e9244:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e9253:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e9261:;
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
M32(ebp-0x3cu,0)=eax;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
ecx=edi;
esi=esi+M32(ecx,0);
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e9428;}
L23e92a7:;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;

L23e92b0:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e940c;}
L23e92c6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e9361;}
L23e92cf:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e92e8;}
L23e92de:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e935e;}
L23e92e8:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e92f6;}
L23e92f1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e92f6:;
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x30u,0);

L23e9310:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
eax=(eax+64);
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
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9310;}
L23e934b:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9409;}
L23e935c:;
goto L23e9361;
L23e935e:;
edx=M32(ebp-0x38u,0);
L23e9361:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e93db;}
L23e936a:;
eax=(esi+edx);
M32(ebp-0x30u,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x30u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23e9391:;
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
if((fa!=fb)){goto L23e9391;}
L23e93d1:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9406;}
L23e93db:;
edx=edi;
eax=(esi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);

L23e93f0:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e93f0;}
L23e9406:;
edx=M32(ebp-0x38u,0);
L23e9409:;
eax=M32(ebp-0x3cu,0);
L23e940c:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e92b0;}
L23e9428:;
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9261;}
L23e943b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e944d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e971e;}
L23e9455:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e971e;}
L23e945e:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e971e;}
L23e9467:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23e971e;}
L23e9476:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e948c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e9498:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e94a7:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e94b5:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x38u,0)=eax;
edi=M32(ebp,8);
ecx=M32(ecx,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23e96fc;}
L23e94f5:;
esi=edi;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x3cu,0)=esi;
esi=eax;
eax=edx;
esi=esi-edx;
eax=eax-ecx;
ecx=ecx-edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=ecx;

L23e9520:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e96e1;}
L23e952a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e9611;}
L23e9533:;
eax=M32(ebp-0x20u,0);
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=(eax+edi*4);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax+0xfffffffcu;
M32(ebp-0x28u,0)=eax;
eax=(edx+edi*4);
edi=M32(ebp-0x24u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9559;}
L23e9550:;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9611;}
L23e9559:;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x34u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9576;}
L23e956a:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9611;}
L23e9576:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e9584;}
L23e957f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e9584:;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x30u,0);
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+32);
edi=edi-edx;
M32(ebp-0x4cu,0)=eax;
eax=(edx+16);
edx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x1cu,0)=eax;
L23e95a4:;
x1=MV(edx+ecx*4,0);
edx=M32(ebp-0x30u,0);
edi=(edi+64);
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
MV(edi-0x60u,0)=x1;
x1=MV(esi+eax,0);
x1=S_mulps(x1,x0);
MV(edx+eax,0)=x1;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x40u,0);
edx=edx+esi;
x0=MV(eax,16);
x1=MV(edx+edi-0x40u,0);
edx=M32(ebp-0x38u,0);
x1=S_mulps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
M32(ebp-0x1cu,0)=eax;
MV(edi-0x40u,0)=x1;
x1=MV(edx+ecx*4,48);
ecx=ecx+0x10u;
x1=S_mulps(x1,x0);
MV(edi-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e95a4;}
L23e9600:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e96de;}
L23e9611:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e96b9;}
L23e961e:;
eax=(edi-0x3u);
edi=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=eax;
edi=edi+edx;
eax=M32(ebp-0x34u,0);
edx=(ecx+2);
edx=(edi+edx*4);
eax=(eax+ecx*4);
M32(ebp-0x4cu,0)=edx;
eax=eax+0x4u;
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;

L23e9650:;
x0=v_d(M32(edi+ecx*4,0));
edx=(edx+16);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
edi=M32(ebp-0x28u,0);
M32(edx-0x18u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(edi+eax,0)=x0[0];
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0x30u,0);
edi=edi+esi;
x0=v_d(M32(edi+edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
edi=M32(ebp-0x38u,0);
M32(edx-0x10u,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(ebp-0x30u,0)=eax;
M32(edx-0xcu,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9650;}
L23e96ac:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e96de;}
L23e96b9:;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
L23e96c3:;
x0=v_d(M32(esi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax+ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e96c3;}
L23e96db:;
edx=M32(ebp-0x34u,0);
L23e96de:;
eax=M32(ebp-0x3cu,0);
L23e96e1:;
ecx=(edi*4);
esi=esi+eax;
edx=edx+ecx;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L23e9520;}
L23e96f9:;
esi=M32(ebp-0x48u,0);
L23e96fc:;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e94b5;}
L23e970c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e971e:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e996d;}
L23e9727:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e996d;}
L23e9730:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9738:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9744:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e975a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e9763:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e9772:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e9780:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
esi=M32(ebp-0x10u,0);
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*ecx;
edx=edx+M32(esi,0);
esi=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*ecx;
ecx=esi;
edi=edi+M32(ecx,0);
M32(ebp-0x34u,0)=edi;
esi=M32(ebp-0x28u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e9948;}
L23e97c6:;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L23e97d0:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e992c;}
L23e97e6:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e9884;}
L23e97ef:;
edx=edx+edi;
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9808;}
L23e97fe:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9881;}
L23e9808:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e9816;}
L23e9811:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e9816:;
M32(ebp-0x24u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);

L23e9830:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
edx=(edx+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9830;}
L23e986e:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9929;}
L23e987f:;
goto L23e9884;
L23e9881:;
edx=M32(ebp-0x38u,0);
L23e9884:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e98fe;}
L23e988d:;
eax=(edx+edi);
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
esi=M32(ebp-0x2cu,0);
eax=(edi+eax*4);
edi=M32(ebp-0x28u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23e98b4:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e98b4;}
L23e98f4:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9926;}
L23e98fe:;
edx=esi;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);

L23e9910:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9910;}
L23e9926:;
edx=M32(ebp-0x38u,0);
L23e9929:;
eax=M32(ebp-0x3cu,0);
L23e992c:;
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e97d0;}
L23e9948:;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9780;}
L23e995b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e996d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9975:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e9c36;}
L23e997e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9987:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9c36;}
L23e9993:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e99a9)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e99b2:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e99c1:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e99cf:;

L23e99d0:;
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
esi=M32(ebp,8);
eax=M32(eax,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if(((i32)fa<=(i32)fb)){goto L23e9c17;}
L23e9a10:;
ecx=M32(ebp-0x30u,0);
eax=eax-edi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x48u,0)=ecx;

L23e9a20:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e9c01;}
L23e9a2a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e9b0b;}
L23e9a33:;
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x4cu,0)=eax;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9a55;}
L23e9a4c:;
{u32 a=M32(ebp-0x4cu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9b0b;}
L23e9a55:;
edx=M32(ebp-0x3cu,0);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9a70;}
L23e9a62:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9b0b;}
L23e9a70:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e9a7e;}
L23e9a79:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e9a7e:;
M32(ebp-0x2cu,0)=esi;
edx=edx+0x20u;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=edi;
esi=esi-M32(ebp-0x34u,0);
eax=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=esi;
eax=eax+0x10u;
esi=M32(ebp-0x3cu,0);
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=esi;
esi=edi;
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x3cu,0)=esi;
L23e9aa6:;
x0=MV(eax-0x10u,0);
esi=M32(ebp-0x4cu,0);
eax=(eax+64);
x1=MV(edi+ecx*4,0);
edx=(edx+64);
x1=S_mulps(x1,x0);
x0=MV(eax-0x40u,0);
MV(edx-0x60u,0)=x1;
x1=MV(esi+eax-0x40u,0);
esi=M32(ebp-0x40u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x30u,0);
MV(esi+eax-0x40u,0)=x1;
esi=M32(ebp-0x3cu,0);
x1=MV(esi+edx-0x40u,0);
esi=M32(ebp-0x28u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x20u,0);
MV(edx-0x40u,0)=x1;
x1=MV(edi+ecx*4,48);
ecx=ecx+0x10u;
x1=S_mulps(x1,x0);
MV(edx-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9aa6;}
L23e9b00:;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9bfb;}
L23e9b0b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9bb1;}
L23e9b18:;
eax=(esi-0x3u);
esi=edi;
esi=esi-M32(ebp-0x34u,0);
edx=(ecx+2);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+edi;
M32(ebp-0x40u,0)=esi;
esi=eax;
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=esi;
esi=edi;
edx=(eax+edx*4);
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x34u,0);
edx=(edx+ecx*4);
edx=edx+0x4u;
esi=esi-eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=esi;

L23e9b50:;
x0=v_d(M32(edi+ecx*4,0));
edx=(edx+16);
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
eax=(eax+16);
esi=M32(ebp-0x40u,0);
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(edx+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
esi=M32(ebp-0x3cu,0);
M32(edx+esi-0x10u,0)=x0[0];
esi=M32(ebp-0x2cu,0);
x0=v_d(M32(eax+esi-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
esi=M32(ebp-0x28u,0);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_mulss(x0,v_d(M32(edx-0x8u,0)));
M32(eax-0xcu,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9b50;}
L23e9baa:;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9bfb;}
L23e9bb1:;
eax=M32(ebp-0x34u,0);
edx=(eax+ecx*4);
eax=edi;
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x40u,0);
eax=eax-ecx;
ecx=M32(ebp-0x4cu,0);

L23e9be0:;
x0=v_d(M32(ecx+edx,0));
edx=(edx+4);
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
M32(esi+edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9be0;}
L23e9bf8:;
esi=M32(ebp-0x28u,0);
L23e9bfb:;
edx=M32(ebp-0x34u,0);
eax=M32(ebp-0x38u,0);
L23e9c01:;
ecx=(esi*4);
edi=edi+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9a20;}
L23e9c14:;
ecx=M32(ebp-0x44u,0);
L23e9c17:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e99d0;}
L23e9c24:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e9c36:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e9c4c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e9c58:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e9c67:;
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e9c75:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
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
if(((i32)fr<=0)){goto L23e9e6b;}
L23e9cb4:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e9d98;}
L23e9cbd:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x48u,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9cda;}
L23e9cd1:;
{u32 a=M32(ebp-0x48u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9d98;}
L23e9cda:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9cee;}
L23e9ce5:;
{u32 a=M32(ebp-0x48u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9d98;}
L23e9cee:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e9cfc;}
L23e9cf7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e9cfc:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x40u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x48u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x4cu,0);

L23e9d30:;
x0=MV(eax-0x10u,0);
eax=(eax+64);
x1=MV(esi+edx*4,0);
ecx=(ecx+64);
x1=S_mulps(x1,x0);
x0=MV(eax-0x40u,0);
MV(ecx-0x60u,0)=x1;
x1=MV(edi+eax-0x40u,0);
edi=M32(ebp-0x40u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x30u,0);
MV(edi+eax-0x40u,0)=x1;
edi=M32(ebp-0x30u,0);
x1=MV(edi+ecx-0x40u,0);
edi=M32(ebp-0x48u,0);
x1=S_mulps(x1,x0);
x0=MV(eax-0x20u,0);
MV(ecx-0x40u,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_mulps(x1,x0);
MV(ecx-0x30u,0)=x1;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9d30;}
L23e9d87:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9e6b;}
L23e9d98:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9e44;}
L23e9da5:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x3cu,0)=eax;
ecx=ecx-M32(ebp-0x38u,0);
edi=edi+0x8u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x38u,0);
edi=(edi+edx*4);
M32(ebp-0x48u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;

L23e9de0:;
x0=v_d(M32(esi+edx*4,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
edi=(edi+16);
ecx=M32(ebp-0x4cu,0);
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(ecx+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
ecx=M32(ebp-0x48u,0);
M32(ecx+eax-0x10u,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(ecx+edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
M32(edi-0xcu,0)=x0[0];
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9de0;}
L23e9e3a:;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e9e6b;}
L23e9e41:;
edi=M32(ebp-0x38u,0);
L23e9e44:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23e9e53:;
x0=v_d(M32(esi+eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(ecx+eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e9e53;}
L23e9e6b:;
eax=M32(ebp-0x44u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9c75;}
L23e9e7e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e9e90:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e9ea8)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23e9eb1:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23e9ec0:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea0d1;}
L23e9ecf:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23e9edd:;

L23e9ee0:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
edi=M32(ebp-0x10u,0);
esi=M32(esi,8);
eax=M32(edi,8);
eax=eax*ecx;
eax=eax*M32(edi,24);
eax=eax+M32(edi,0);
edi=M32(ebp,8);
M32(ebp-0x3cu,0)=eax;
esi=esi*M32(edi,40);
esi=esi*ecx;
ecx=edi;
esi=esi+M32(ecx,0);
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ea0ac;}
L23e9f26:;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;

L23e9f30:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ea090;}
L23e9f46:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e9fe4;}
L23e9f4f:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e9f6c;}
L23e9f5e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e9fe1;}
L23e9f6c:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e9f7a;}
L23e9f75:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e9f7a:;
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x30u,0);

L23e9f90:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
edx=(edx+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(eax+esi-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9f90;}
L23e9fce:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea08d;}
L23e9fdf:;
goto L23e9fe4;
L23e9fe1:;
edx=M32(ebp-0x38u,0);
L23e9fe4:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea06a;}
L23e9ff1:;
eax=(edx+esi);
M32(ebp-0x30u,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x30u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23ea020:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea020;}
L23ea060:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea08a;}
L23ea06a:;
edx=edi;
eax=(esi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23ea074:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea074;}
L23ea08a:;
edx=M32(ebp-0x38u,0);
L23ea08d:;
eax=M32(ebp-0x3cu,0);
L23ea090:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9f30;}
L23ea0ac:;
ecx=M32(ebp-0x44u,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e9ee0;}
L23ea0bf:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ea0d1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7f9e;}
L23ea0da:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea29f;}
L23ea0ec:;
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23ea102:;
ecx=M32(ebp-0x20u,0);
eax=esi;

L23ea110:;
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
M32(ebp-0x48u,0)=esi;
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x38u,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ea27d;}
L23ea13b:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ea1cd;}
L23ea144:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea158;}
L23ea14e:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ea1cd;}
L23ea158:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ea166;}
L23ea161:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ea166:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x38u,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x4cu,0);
L23ea184:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
eax=(eax+64);
edi=(edi+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax+esi-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edi-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edi-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea184;}
L23ea1bf:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea27a;}
L23ea1cd:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea258;}
L23ea1da:;
eax=M32(ebp-0x38u,0);
edi=(edx+3);
M32(ebp-0x3cu,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x44u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x48u,0);

L23ea210:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x1;
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(edi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ea210;}
L23ea251:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea27a;}
L23ea258:;
edi=M32(ebp-0x38u,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23ea264:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+esi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea264;}
L23ea27a:;
eax=M32(ebp,8);
L23ea27d:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea110;}
L23ea28d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ea29f:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23ea2a8:;
ecx=M32(ebp-0x20u,0);

L23ea2b0:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
edi=M32(edi,8);
edi=edi*edx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x48u,0)=edi;
esi=M32(ebp,8);
eax=M32(eax,0);
esi=M32(esi,8);
x2=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x3=x2;
esi=esi*edx;
x3=S_shufps(x3,x3,0);
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x38u,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ea43a;}
L23ea2f2:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ea38c;}
L23ea2fb:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea313;}
L23ea305:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ea38c;}
L23ea313:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ea321;}
L23ea31c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ea321:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x38u,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x4cu,0);

L23ea340:;
x0=MV(esi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x3;
esi=(esi+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea340;}
L23ea37e:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea43a;}
L23ea38c:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea418;}
L23ea399:;
eax=M32(ebp-0x38u,0);
esi=(edx+3);
M32(ebp-0x3cu,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x48u,0);

L23ea3d0:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x2;
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(esi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23ea3d0;}
L23ea411:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea43a;}
L23ea418:;
esi=M32(ebp-0x38u,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23ea424:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea424;}
L23ea43a:;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea2b0;}
L23ea44d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ea45f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eae6c;}
L23ea468:;
eax=M32(ebp-0x10u,0);
edx=M32(eax,20);
eax=M32(ebp,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea6cf;}
L23ea47f:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23ea493)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23ea49c:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23ea4ab:;
eax=0;
M32(ebp-0x40u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23ea4b9:;

L23ea4c0:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
ecx=M32(edx,8);
ecx=ecx*eax;
ecx=ecx*M32(edx,24);
ecx=ecx+M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(edx,8);
edx=edx*eax;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
edi=M32(edi,8);
edi=edi*eax;
eax=M32(ebp,8);
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x2cu,0)=edi;
esi=M32(ebp-0x28u,0);
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ea6aa;}
L23ea50a:;

L23ea510:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ecx+eax*4,0));
x2=x1;
x2=S_shufps(x2,x2,0);
if(((i32)fa<=(i32)fb)){goto L23ea69d;}
L23ea526:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;

L23ea530:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ea67c;}
L23ea53a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ea5ce;}
L23ea543:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea557;}
L23ea54d:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ea5ce;}
L23ea557:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ea565;}
L23ea560:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ea565:;
edx=esi;
esi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x4cu,0)=edx;
edx=(esi+48);
esi=esi-edi;

L23ea580:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
edi=ecx;
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea580;}
L23ea5bd:;
esi=M32(ebp-0x28u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
if(((i32)fa>=(i32)fb)){goto L23ea67c;}
L23ea5ce:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea647;}
L23ea5d7:;
eax=(edi+4);
edi=M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
M32(ebp-0x4cu,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x4cu,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23ea600:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea600;}
L23ea640:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea676;}
L23ea647:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L23ea660:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea660;}
L23ea676:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
L23ea67c:;
ecx=(esi*4);
edx=edx+ecx;
edi=edi+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L23ea530;}
L23ea697:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x38u,0);
L23ea69d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea510;}
L23ea6aa:;
eax=M32(ebp-0x40u,0);
edi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea4c0;}
L23ea6bd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ea6cf:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea8fd;}
L23ea6d8:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23ea6e9)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23ea6f2:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23ea701:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23ea70f:;

L23ea710:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
eax=M32(edx,8);
eax=eax*ecx;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(edx,8);
edx=edx*ecx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
edi=M32(edi,8);
edi=edi*ecx;
ecx=M32(ebp,8);
edi=edi*M32(ecx,40);
edi=edi+M32(ecx,0);
M32(ebp-0x34u,0)=edi;
esi=M32(ebp-0x28u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ea8d8;}
L23ea757:;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L23ea760:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ea8bc;}
L23ea776:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ea814;}
L23ea77f:;
edx=edx+edi;
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea798;}
L23ea78e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ea811;}
L23ea798:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ea7a6;}
L23ea7a1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ea7a6:;
M32(ebp-0x24u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);

L23ea7c0:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
edx=(edx+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(eax+edi-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea7c0;}
L23ea7fe:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea8b9;}
L23ea80f:;
goto L23ea814;
L23ea811:;
edx=M32(ebp-0x38u,0);
L23ea814:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea88e;}
L23ea81d:;
eax=(edi+edx);
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
esi=M32(ebp-0x2cu,0);
eax=(edi+eax*4);
edi=M32(ebp-0x28u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23ea844:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea844;}
L23ea884:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ea8b6;}
L23ea88e:;
edx=esi;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);

L23ea8a0:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ea8a0;}
L23ea8b6:;
edx=M32(ebp-0x38u,0);
L23ea8b9:;
eax=M32(ebp-0x3cu,0);
L23ea8bc:;
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea760;}
L23ea8d8:;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea710;}
L23ea8eb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ea8fd:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23ea90b)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23ea915:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23ea924:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eab12;}
L23ea933:;
edx=M32(ebp-0x20u,0);
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23ea940:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eaa3b;}
L23ea949:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
edi=M32(edi,0);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x48u,0)=edi;
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea972;}
L23ea963:;
eax=(edx-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eaa3b;}
L23ea972:;
eax=(edx-0x1u);
eax=(edi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx-0x1u);
eax=(ecx+eax*4);
if((fa>fb)){goto L23ea98a;}
L23ea982:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eaa3b;}
L23ea98a:;
edi=M32(ebp,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea999;}
L23ea991:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eaa3e;}
L23ea999:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea9a7;}
L23ea99e:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eaa3e;}
L23ea9a7:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ea9b5;}
L23ea9ac:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eaa3e;}
L23ea9b5:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ea9c3;}
L23ea9be:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ea9c3:;
edi=edx;
edx=M32(ebp-0x44u,0);
edi=edi-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x48u,0);
L23ea9d5:;
x0=MV(eax+edi-0x20u,0);
esi=esi+0x10u;
eax=(eax+64);
x1=MV(eax+edx-0x60u,0);
x1=S_mulps(x1,x0);
x0=MV(eax+edi-0x50u,0);
MV(eax+ecx-0x60u,0)=x1;
x1=MV(eax+edx-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(eax+edi-0x40u,0);
MV(eax+ecx-0x50u,0)=x1;
x1=MV(eax+edx-0x40u,0);
x1=S_mulps(x1,x0);
x0=MV(eax+edi-0x30u,0);
MV(eax+ecx-0x40u,0)=x1;
x1=MV(eax+edx-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax+ecx-0x30u,0)=x1;
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ea9d5;}
L23eaa28:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eaa39:;
goto L23eaa3e;
L23eaa3b:;
edi=M32(ebp,8);
L23eaa3e:;
eax=edx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eaae0;}
L23eaa4b:;
eax=(edx-0x3u);
M32(ebp-0x4cu,0)=eax;
edx=eax;
L23eaa53:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_mulss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,4));
x0=S_mulss(x0,v_d(M32(ecx+esi*4,4)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,8));
x0=S_mulss(x0,v_d(M32(ecx+esi*4,8)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,12));
x0=S_mulss(x0,v_d(M32(ecx+esi*4,12)));
eax=M32(edi,0);
M32(eax+esi*4,12)=x0[0];
esi=esi+0x4u;
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eaa53;}
L23eaad1:;
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eaadc:;

L23eaae0:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_mulss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eaae0;}
L23eab00:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eab12:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7f9e;}
L23eab1b:;
eax=M32(ebp,12);
ecx=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23eab2f)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eab3c:;
ecx=M32(ebp,8);
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eab4e:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eacbe;}
L23eab5b:;
eax=M32(eax,0);
edx=0;
ecx=M32(ebp-0x20u,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eab75:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eac23;}
L23eab7e:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,0);
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edi;
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(esi+eax*4);
if((fa>fb)){goto L23eab9e;}
L23eab96:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eac23;}
L23eab9e:;
edi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eabad;}
L23eaba5:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eac26;}
L23eabad:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eabb7;}
L23eabb2:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eac26;}
L23eabb7:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eabc5;}
L23eabc0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eabc5:;
edi=ecx;
edi=edi-eax;
eax=0x20u;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x4cu,0);
L23eabd4:;
x0=MV(edi+eax-0x20u,0);
edx=edx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x1);
MV(eax+esi-0x60u,0)=x0;
x0=MV(edi+eax-0x50u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x40u,0)=x0;
x0=MV(edi+eax-0x30u,0);
x0=S_mulps(x0,x1);
MV(eax+esi-0x30u,0)=x0;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eabd4;}
L23eac13:;
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eac21:;
goto L23eac26;
L23eac23:;
edi=M32(ebp,8);
L23eac26:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eac93;}
L23eac2f:;
esi=(ecx-0x3u);
ecx=M32(ebp-0x14u,0);
L23eac35:;
eax=M32(ecx,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(edi,0);
M32(eax+edx*4,4)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(edi,0);
M32(eax+edx*4,8)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(edi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eac35;}
L23eac88:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eac93:;
eax=M32(ebp-0x14u,0);
x0=x2;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eac93;}
L23eacac:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eacbe:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23eacd4:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eae39;}
L23eacef:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ead8f;}
L23eacf8:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ead10;}
L23ead02:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ead8f;}
L23ead10:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ead1e;}
L23ead19:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ead1e:;
M32(ebp-0x38u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x34u,0);
edi=edi-esi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);

L23ead40:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
edx=(edx+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ead40;}
L23ead7e:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eae39;}
L23ead8f:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eae0a;}
L23ead98:;
edi=M32(ebp-0x34u,0);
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
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23eadc0:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eadc0;}
L23eae00:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eae36;}
L23eae0a:;
edx=M32(ebp-0x34u,0);
eax=(esi+ecx*4);
edx=edx-esi;
M32(ebp-0x4cu,0)=edx;
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x4cu,0);

L23eae20:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eae20;}
L23eae36:;
edx=M32(ebp-0x34u,0);
L23eae39:;
ecx=M32(ebp-0x48u,0);
eax=(edi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
esi=esi+eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eacd4;}
L23eae5a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eae6c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7f9e;}
L23eae75:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb5ab;}
L23eae7d:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb07b;}
L23eae8c:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23eaea6)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23eaeaf:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eaebe:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eaedb:;
ecx=M32(ebp-0x34u,0);
eax=esi;
L23eaee0:;
edi=M32(ebp-0x10u,0);
esi=M32(edi,8);
esi=esi*edx;
esi=esi*M32(edi,40);
esi=esi+M32(edi,0);
M32(ebp-0x48u,0)=esi;
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x3cu,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eb059;}
L23eaf0b:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eafac;}
L23eaf14:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eaf2c;}
L23eaf1e:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eafac;}
L23eaf2c:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eaf3a;}
L23eaf35:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eaf3a:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x3cu,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x4cu,0);

L23eaf60:;
x0=MV(edi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x3;
edi=(edi+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edi-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eaf60;}
L23eaf9e:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb056;}
L23eafac:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb02d;}
L23eafb5:;
eax=M32(ebp-0x3cu,0);
edi=(edx+3);
M32(ebp-0x38u,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x44u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x48u,0);
L23eafe5:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x2;
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(edi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23eafe5;}
L23eb026:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb056;}
L23eb02d:;
edi=M32(ebp-0x3cu,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;

L23eb040:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb040;}
L23eb056:;
eax=M32(ebp,8);
L23eb059:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eaee0;}
L23eb069:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eb07b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb26f;}
L23eb084:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23eb09d)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23eb0a6:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb0b5:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eb0d2:;
ecx=M32(ebp-0x34u,0);
eax=esi;
L23eb0d7:;
edi=M32(ebp-0x10u,0);
esi=M32(edi,8);
esi=esi*edx;
esi=esi*M32(edi,40);
esi=esi+M32(edi,0);
M32(ebp-0x48u,0)=esi;
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x3cu,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eb24d;}
L23eb102:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eb19c;}
L23eb10b:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb123;}
L23eb115:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb19c;}
L23eb123:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eb131;}
L23eb12c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eb131:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x3cu,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x4cu,0);

L23eb150:;
x0=MV(edi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x3;
edi=(edi+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edi-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb150;}
L23eb18e:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb24a;}
L23eb19c:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb228;}
L23eb1a9:;
eax=M32(ebp-0x3cu,0);
edi=(edx+3);
M32(ebp-0x38u,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x44u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x48u,0);

L23eb1e0:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x2;
edi=(edi+16);
x0=S_mulss(x0,v_d(M32(edi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23eb1e0;}
L23eb221:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb24a;}
L23eb228:;
edi=M32(ebp-0x3cu,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23eb234:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb234;}
L23eb24a:;
eax=M32(ebp,8);
L23eb24d:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb0d7;}
L23eb25d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eb26f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb40b;}
L23eb278:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23eb28d)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb297:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb2a6:;
eax=M32(ebp-0x14u,0);
edx=0;
ecx=M32(ebp-0x34u,0);
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eb2c3:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eb36d;}
L23eb2cc:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(edi+eax*4);
if((fa>fb)){goto L23eb2ed;}
L23eb2e4:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb36d;}
L23eb2ed:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb2f9;}
L23eb2f1:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb36d;}
L23eb2f9:;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb303;}
L23eb2fe:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb36d;}
L23eb303:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eb311;}
L23eb30c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eb311:;
esi=ecx;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x48u,0);
L23eb320:;
x0=MV(eax+esi-0x20u,0);
edx=edx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x1);
MV(eax+edi-0x60u,0)=x0;
x0=MV(eax+esi-0x50u,0);
x0=S_mulps(x0,x1);
MV(eax+edi-0x50u,0)=x0;
x0=MV(eax+esi-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax+edi-0x40u,0)=x0;
x0=MV(eax+esi-0x30u,0);
x0=S_mulps(x0,x1);
MV(eax+edi-0x30u,0)=x0;
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb320;}
L23eb35f:;
esi=M32(ebp,8);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eb36d:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb3e0;}
L23eb376:;
edi=(ecx-0x3u);
ecx=M32(ebp-0x10u,0);

L23eb380:;
eax=M32(ecx,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(esi,0);
M32(eax+edx*4,4)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(esi,0);
M32(eax+edx*4,8)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb380;}
L23eb3d3:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eb3de:;

L23eb3e0:;
eax=M32(ebp-0x10u,0);
x0=x2;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb3e0;}
L23eb3f9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eb40b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb5ab;}
L23eb414:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x23eb426)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb430:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb43f:;
eax=M32(ebp-0x14u,0);
ecx=0;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eb459:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eb50d;}
L23eb462:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x1u);
eax=(edx+eax*4);
if((fa>fb)){goto L23eb483;}
L23eb47a:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb50d;}
L23eb483:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb48f;}
L23eb487:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb50d;}
L23eb48f:;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb499;}
L23eb494:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb50d;}
L23eb499:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eb4a7;}
L23eb4a2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eb4a7:;
edi=esi;
edi=edi-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x48u,0);

L23eb4c0:;
x0=MV(eax+edi-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x1);
MV(edx+eax-0x60u,0)=x0;
x0=MV(eax+edi-0x50u,0);
x0=S_mulps(x0,x1);
MV(edx+eax-0x50u,0)=x0;
x0=MV(eax+edi-0x40u,0);
x0=S_mulps(x0,x1);
MV(edx+eax-0x40u,0)=x0;
x0=MV(eax+edi-0x30u,0);
x0=S_mulps(x0,x1);
MV(edx+eax-0x30u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb4c0;}
L23eb4ff:;
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eb50d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb580;}
L23eb516:;
edx=(esi-0x3u);
esi=M32(ebp-0x10u,0);

L23eb520:;
eax=M32(esi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,0);
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(esi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(edi,0);
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(esi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(edi,0);
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(esi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(edi,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb520;}
L23eb573:;
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23eb57e:;

L23eb580:;
eax=M32(ebp-0x10u,0);
x0=x2;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb580;}
L23eb599:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eb5ab:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb7ac;}
L23eb5ba:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23eb5d4)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23eb5dd:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb5ec:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eb5f9:;
ecx=M32(ebp-0x34u,0);

L23eb600:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+edx*4,0));
eax=M32(ebp-0x10u,0);
x3=x2;
x3=S_shufps(x3,x3,0);
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x48u,0)=edi;
eax=M32(ebp,8);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eb78a;}
L23eb63f:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eb6dc;}
L23eb648:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb660;}
L23eb652:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb6dc;}
L23eb660:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eb66e;}
L23eb669:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eb66e:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x4cu,0);

L23eb690:;
x0=MV(esi-0x30u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x3;
esi=(esi+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(esi-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb690;}
L23eb6ce:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb78a;}
L23eb6dc:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb768;}
L23eb6e9:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x48u,0);

L23eb720:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=x2;
esi=(esi+16);
x0=S_mulss(x0,v_d(M32(esi-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23eb720;}
L23eb761:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb78a;}
L23eb768:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23eb774:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb774;}
L23eb78a:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb600;}
L23eb79a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eb7ac:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb998;}
L23eb7b5:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23eb7ce)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ebf02;}
L23eb7d7:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb7e6:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23eb7f3:;
ecx=M32(ebp-0x34u,0);
L23eb7f6:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+edx*4,0));
eax=M32(ebp-0x10u,0);
x2=x1;
x2=S_shufps(x2,x2,0);
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x48u,0)=edi;
eax=M32(ebp,8);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23eb976;}
L23eb835:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eb8c9;}
L23eb83e:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eb852;}
L23eb848:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eb8c9;}
L23eb852:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eb860;}
L23eb85b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eb860:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x4cu,0);

L23eb880:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
eax=(eax+64);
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
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb880;}
L23eb8bb:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb976;}
L23eb8c9:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb94e;}
L23eb8d6:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x48u,0);
L23eb906:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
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
if((fa!=fb)){goto L23eb906;}
L23eb947:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23eb976;}
L23eb94e:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;

L23eb960:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23eb960;}
L23eb976:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb7f6;}
L23eb986:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23eb998:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ebb7c;}
L23eb9a1:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x23eb9b4)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edi=M32(ecx,0);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb9c4:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23eb9d3:;
eax=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e7f9e;}
L23eb9e9:;

L23eb9f0:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ebb49;}
L23eba0b:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23eba9c;}
L23eba14:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23eba28;}
L23eba1e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23eba9c;}
L23eba28:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23eba36;}
L23eba31:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23eba36:;
M32(ebp-0x38u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x34u,0);
esi=esi-edi;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x4cu,0);
L23eba50:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
eax=(eax+64);
edx=(edx+64);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(edi+eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eba50;}
L23eba8b:;
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ebb49;}
L23eba9c:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebb1a;}
L23ebaa5:;
esi=M32(ebp-0x34u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x28u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x4cu,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23ebad0:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+esi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ebad0;}
L23ebb10:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ebb46;}
L23ebb1a:;
edx=M32(ebp-0x34u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x4cu,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x4cu,0);

L23ebb30:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ebb30;}
L23ebb46:;
edx=M32(ebp-0x34u,0);
L23ebb49:;
ecx=M32(ebp-0x48u,0);
eax=(esi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
edi=edi+eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23eb9f0;}
L23ebb6a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ebb7c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e7f9e;}
L23ebb85:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x23ebb95)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23ebba2:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ebf02;}
L23ebbb1:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ecx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ebd1b;}
L23ebbbe:;
eax=M32(ecx,0);
ecx=0;
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23ebbd5:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ebc7d;}
L23ebbde:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi-0x1u);
eax=(esi+eax*4);
if((fa>fb)){goto L23ebbff;}
L23ebbf6:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebc7d;}
L23ebbff:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebc07;}
L23ebc03:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebc7d;}
L23ebc07:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebc11;}
L23ebc0c:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebc7d;}
L23ebc11:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ebc1f;}
L23ebc1a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ebc1f:;
edx=edi;
edx=edx-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x48u,0);

L23ebc30:;
x0=MV(edx+eax-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x1);
MV(esi+eax-0x60u,0)=x0;
x0=MV(edx+eax-0x50u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x50u,0)=x0;
x0=MV(eax+edx-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax+esi-0x40u,0)=x0;
x0=MV(edx+eax-0x30u,0);
x0=S_mulps(x0,x1);
MV(esi+eax-0x30u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebc30;}
L23ebc6f:;
edx=M32(ebp,8);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23ebc7d:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebcf0;}
L23ebc86:;
esi=(edi-0x3u);
edi=M32(ebp-0x14u,0);

L23ebc90:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edx,0);
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(edx,0);
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(edx,0);
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(edx,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebc90;}
L23ebce3:;
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23ebcee:;

L23ebcf0:;
eax=M32(ebp-0x14u,0);
x0=x2;
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edx,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebcf0;}
L23ebd09:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ebd1b:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e7f9e;}
L23ebd25:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ebe27;}
L23ebd2e:;
eax=M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=(edi-0x1u);
eax=(esi+eax*4);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebd5d;}
L23ebd4e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebe24;}
L23ebd5d:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebd75;}
L23ebd67:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebe24;}
L23ebd75:;
eax=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebd85;}
L23ebd7c:;
{u32 a=M32(ebp-0x4cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebe24;}
L23ebd85:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebd99;}
L23ebd90:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebe24;}
L23ebd99:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ebda7;}
L23ebd9e:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23ebe24;}
L23ebda7:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ebdb5;}
L23ebdb0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ebdb5:;
M32(ebp-0x38u,0)=edi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;
edi=M32(ebp-0x3cu,0);
L23ebdc3:;
x0=MV(ecx+eax-0x20u,0);
edx=edx+0x10u;
eax=(eax+64);
x1=MV(edi+eax-0x60u,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+eax-0x50u,0);
MV(esi+eax-0x60u,0)=x1;
x1=MV(edi+eax-0x50u,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+eax-0x40u,0);
MV(esi+eax-0x50u,0)=x1;
x1=MV(edi+eax-0x40u,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+eax-0x30u,0);
MV(esi+eax-0x40u,0)=x1;
x1=MV(edi+eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(esi+eax-0x30u,0)=x1;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebdc3;}
L23ebe16:;
edi=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23ebe24:;
ecx=M32(ebp-0x10u,0);
L23ebe27:;
esi=M32(ebp,8);
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebed0;}
L23ebe37:;
eax=(edi-0x3u);
M32(ebp-0x4cu,0)=eax;
edi=eax;
goto L23ebe44;
L23ebe41:;
ecx=M32(ebp-0x10u,0);
L23ebe44:;
ecx=M32(ecx,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_mulss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,4));
x0=S_mulss(x0,v_d(M32(ecx+edx*4,4)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,8));
x0=S_mulss(x0,v_d(M32(ecx+edx*4,8)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,12));
x0=S_mulss(x0,v_d(M32(ecx+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebe41;}
L23ebebf:;
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e7f9e;}
L23ebeca:;

L23ebed0:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_mulss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ebed0;}
L23ebef0:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23ebf02:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
