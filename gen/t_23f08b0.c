#include "web.h"
u32 f_71e8b0(u32,u32);
u32 f_828840(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26d9a00(u32,u32);
u32 f_26d9a60(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e1181(u32,u32);
u32 f_23f08b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23f08b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x18u,0)=edi;
edx=M32(edi,32);
esi=edx;
eax=M32(edi,28);
ebx=M32(edi,24);
ecx=M32(edi,36);
esi=esi*eax;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edi,8);
esi=esi*ebx;
ebx=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=ecx;
eax=M32(ebx,32);
edx=M32(ebx,28);
edi=M32(ebx,24);
ebx=M32(ebx,36);
M32(ebp-0x38u,0)=eax;
eax=eax*edx;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x34u,0)=edi;
eax=eax*edi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0d5d;}
L23f0935:;
eax=M32(ebp,12);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x1cu,0);
eax=M32(eax,8);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L23f09fd;}
L23f0954:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f095d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f0969:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f0978:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0981:;
ebx=M32(ebp-0x24u,0);
L23f0984:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09e1;}
L23f09b2:;
edi=edi-esi;
M32(ebp-0x3cu,0)=ebx;
eax=eax-esi;
M32(ebp-0x34u,0)=eax;
ebx=eax;

L23f09c0:;
edx=(edi+esi);
ecx=esi;
CP(0x23f09ca)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(ebx+esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f09c0;}
L23f09d8:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f09e1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0984;}
L23f09ea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f09fd:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f0a07)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f0a13:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f0a22:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0b38;}
L23f0a31:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0a3a:;
esi=edx;

L23f0a40:;
edi=M32(ebp-0x18u,0);
edx=M32(edi,8);
edx=edx*M32(edi,40);
edx=edx*eax;
edx=edx+M32(edi,0);
M32(ebp-0x38u,0)=edx;
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x28u,0)=edi;
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f0b15;}
L23f0a7a:;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=esi;
L23f0a80:;
ebx=M32(ebp-0x30u,0);
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f0af4;}
L23f0a8d:;
esi=(ebx*4);
M32(ebp-0x44u,0)=esi;

L23f0aa0:;
x0=v_d(M32(edi+eax*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0adb;}
L23f0aae:;
edi=edx;
esi=ecx;
edi=edi-ecx;
L23f0ab4:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f0abf)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0ab4;}
L23f0acc:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x28u,0);
L23f0adb:;
ebx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+esi;
M32(ebp-0x2cu,0)=eax;
ecx=ecx+esi;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0aa0;}
L23f0af1:;
esi=M32(ebp-0x24u,0);
L23f0af4:;
ebx=M32(ebp-0x20u,0);
eax=(ebx*4);
edi=edi+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=esi;
if((fa!=fb)){goto L23f0a80;}
L23f0b0f:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp,8);
L23f0b15:;
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0a40;}
L23f0b25:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0b38:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0c3e;}
L23f0b41:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0b4e:;

L23f0b50:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(ebp-0x10u,0);
ebx=M32(ebp,8);
esi=M32(eax,8);
esi=esi*M32(eax,24);
esi=esi*edx;
esi=esi+M32(eax,0);
eax=M32(ebp,8);
M32(ebp-0x14u,0)=esi;
eax=M32(eax,8);
eax=eax*M32(ebx,40);
eax=eax*edx;
edx=ebx;
eax=eax+M32(edx,0);
M32(ebp-0x34u,0)=eax;
ebx=M32(ebp-0x30u,0);
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f0c1b;}
L23f0b9c:;

L23f0ba0:;
x0=v_d(M32(esi+edx*4,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0c12;}
L23f0bae:;
edx=(ebx*4);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x40u,0)=edx;
esi=edi;

L23f0bc0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0bf7;}
L23f0bc4:;
edi=ecx;
esi=eax;
edi=edi-eax;

L23f0bd0:;
ecx=(edi+esi);
edx=(ebp-0x44u);
CP(0x23f0bdb)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0bd0;}
L23f0be8:;
eax=M32(ebp-0x34u,0);
ebx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x40u,0);
esi=M32(ebp-0x2cu,0);
L23f0bf7:;
ecx=ecx+edx;
eax=eax+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=esi;
if((fa!=fb)){goto L23f0bc0;}
L23f0c09:;
edx=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x20u,0);
L23f0c12:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0ba0;}
L23f0c1b:;
edx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0b50;}
L23f0c2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0c3e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f09ea;}
L23f0c47:;
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0cd3;}
L23f0c50:;
eax=M32(ecx,0);
x0=v_d(M32(eax,0));
eax=0;
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0c68:;
ebx=M32(ebp-0x24u,0);
ecx=esi;

L23f0c70:;
esi=M32(ebp-0x18u,0);
edi=M32(esi,8);
edi=edi*M32(esi,40);
edi=edi*eax;
edi=edi+M32(esi,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0cb8;}
L23f0c8f:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;
L23f0c94:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f0c9f)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0c94;}
L23f0cac:;
ebx=M32(ebp-0x24u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
L23f0cb8:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0c70;}
L23f0cc0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0cd3:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0ce0:;
ebx=M32(ebp-0x24u,0);
L23f0ce3:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
esi=esi*ecx;
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x40u,0)=x0[0];
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0d41;}
L23f0d11:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;

L23f0d20:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f0d2b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0d20;}
L23f0d38:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
L23f0d41:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0ce3;}
L23f0d4a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0d5d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f19a0;}
L23f0d66:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0eb1;}
L23f0d75:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f0d8f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f0d98:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f0da7:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0db4:;
ecx=M32(ebp-0x18u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
M32(ebp-0x24u,0)=esi;
ecx=M32(ebp-0x10u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
M32(ebp-0x3cu,0)=edx;
ecx=M32(ebx,8);
ecx=ecx*M32(ebx,40);
ecx=ecx*eax;
ecx=ecx+M32(ebx,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f0e91;}
L23f0df1:;
ebx=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ebx;
L23f0df7:;
edi=M32(ebp-0x34u,0);
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f0e70;}
L23f0e04:;
ebx=(edi*4);
M32(ebp-0x40u,0)=ebx;

L23f0e10:;
x0=v_d(M32(esi+eax*4,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0e57;}
L23f0e1e:;
ebx=M32(ebp-0x34u,0);
edi=edx;
esi=ecx;
edi=edi-ecx;

L23f0e30:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f0e3b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0e30;}
L23f0e48:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x40u,0);
esi=M32(ebp-0x24u,0);
L23f0e57:;
edi=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ebx;
M32(ebp-0x2cu,0)=eax;
ecx=ecx+ebx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0e10;}
L23f0e6d:;
ebx=M32(ebp-0x20u,0);
L23f0e70:;
edi=M32(ebp-0x28u,0);
eax=(edi*4);
esi=esi+eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=ebx;
if((fa!=fb)){goto L23f0df7;}
L23f0e8b:;
eax=M32(ebp-0x1cu,0);
ebx=M32(ebp,8);
L23f0e91:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0db4;}
L23f0e9e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0eb1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f176d;}
L23f0eba:;
eax=M32(ebp-0x1cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0f9d;}
L23f0ec6:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0f9d;}
L23f0ece:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f0f9d;}
L23f0ed7:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f0eee)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f0efa:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f0f09:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0f16:;
ebx=M32(ebp-0x24u,0);

L23f0f20:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
esi=M32(ebp-0x10u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x44u,0)=eax;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*ecx;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f0f81;}
L23f0f51:;
M32(ebp-0x3cu,0)=ebx;
edi=edi-esi;
ebx=eax;

L23f0f60:;
ecx=(edi+esi);
edx=ebx;
CP(0x23f0f6a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
if((fa!=fb)){goto L23f0f60;}
L23f0f78:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f0f81:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f0f20;}
L23f0f8a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f0f9d:;
esi=M32(ebp-0x20u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f106f;}
L23f0fa8:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f106f;}
L23f0fb0:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f106f;}
L23f0fba:;
eax=M32(ebp,12);
edi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f0fcf)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f0fdb:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f0fea:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f0ff7:;
ebx=M32(ebp-0x24u,0);

L23f1000:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
edi=M32(edx,8);
edi=edi*M32(edx,40);
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
edi=edi*ecx;
edi=edi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1053;}
L23f1024:;
eax=eax-esi;
M32(ebp-0x44u,0)=ebx;
M32(ebp-0x40u,0)=eax;
edi=edi-esi;

L23f1030:;
edx=(eax+esi);
ecx=esi;
CP(0x23f103a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(edi+esi,0)=eax;
esi=esi+0x4u;
eax=M32(ebp-0x40u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1030;}
L23f104a:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
L23f1053:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1000;}
L23f105c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f106f:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f114d;}
L23f1078:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f114d;}
L23f1080:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f114d;}
L23f1089:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f109e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f10aa:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f10b9:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f10c6:;
ebx=M32(ebp-0x2cu,0);

L23f10d0:;
esi=M32(ebp-0x18u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*ecx;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1131;}
L23f1101:;
M32(ebp-0x3cu,0)=ebx;
edi=edi-esi;
ebx=M32(ebp-0x44u,0);

L23f1110:;
edx=(edi+esi);
ecx=ebx;
CP(0x23f111a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
if((fa!=fb)){goto L23f1110;}
L23f1128:;
ebx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f1131:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f10d0;}
L23f113a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f114d:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f120e;}
L23f1155:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f120e;}
L23f115d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f120e;}
L23f1166:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f117b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1187:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1196:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f11a3:;
eax=M32(ebp-0x2cu,0);
L23f11a6:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
edi=M32(ebx,8);
edi=edi*M32(ebx,40);
edi=edi*ecx;
edi=edi+M32(ebx,0);
ebx=M32(edx,8);
ebx=ebx*M32(edx,40);
ebx=ebx*ecx;
ebx=ebx+M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f11f2;}
L23f11ca:;
edi=edi-esi;
M32(ebp-0x3cu,0)=eax;
ebx=ebx-esi;
L23f11d1:;
edx=(edi+esi);
ecx=esi;
CP(0x23f11db)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(ebx+esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f11d1;}
L23f11e9:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f11f2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f11a6;}
L23f11fb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f120e:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f1332;}
L23f1217:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1332;}
L23f1220:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f1228:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f1231:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f1247)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1250:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f125f:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f09ea;}
L23f126d:;

L23f1270:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x2cu,0)=esi;
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*edx;
eax=eax+M32(edi,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f130f;}
L23f12aa:;
ecx=ecx-eax;
edi=(ebx*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=edi;

L23f12c0:;
x0=v_d(M32(esi+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f12ff;}
L23f12ce:;
edi=ebx;
esi=eax;
ebx=M32(ebp-0x44u,0);
L23f12d5:;
ecx=(esi+ebx);
edx=(ebp-0x40u);
CP(0x23f12e0)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f12d5;}
L23f12ed:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
L23f12ff:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f12c0;}
L23f130c:;
edi=M32(ebp,8);
L23f130f:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1270;}
L23f131f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1332:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f145e;}
L23f133a:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f145e;}
L23f1343:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f145e;}
L23f134c:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f145e;}
L23f1355:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f136b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1374:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1383:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f09ea;}
L23f1391:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
ecx=M32(ebp-0x10u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*edx;
edi=edi+M32(ecx,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f143e;}
L23f13c4:;
edx=(ebx*4);
edi=edi-eax;
M32(ebp-0x28u,0)=edx;
esi=(ebx*4);
edx=ebx;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx-eax;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x38u,0)=ecx;

L23f13f0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1429;}
L23f13f4:;
esi=eax;
M32(ebp-0x44u,0)=ebx;

L23f1400:;
edx=(edi+esi);
ecx=esi;
CP(0x23f140a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,0);
M32(esi+ecx,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1400;}
L23f141a:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
L23f1429:;
eax=eax+esi;
edi=edi+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
if((fa!=fb)){goto L23f13f0;}
L23f1438:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp,8);
L23f143e:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1391;}
L23f144b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f145e:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f1582;}
L23f1467:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1582;}
L23f1470:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f1478:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f1481:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f1498)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f14a1:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f14b0:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f14bd:;

L23f14c0:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax,8);
ebx=ebx*M32(eax,40);
ebx=ebx*edx;
ebx=ebx+M32(eax,0);
M32(ebp-0x2cu,0)=ebx;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edx;
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f155f;}
L23f14fa:;
ecx=ecx-eax;
esi=(edi*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;

L23f1510:;
x0=v_d(M32(ebx+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f154f;}
L23f151e:;
ebx=edi;
esi=eax;
edi=M32(ebp-0x44u,0);
L23f1525:;
edx=(esi+edi);
ecx=(ebp-0x40u);
CP(0x23f1530)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1525;}
L23f153d:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
L23f154f:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1510;}
L23f155c:;
esi=M32(ebp,8);
L23f155f:;
edx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f14c0;}
L23f156f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1582:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f158a:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f16af;}
L23f1593:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f159c:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f16af;}
L23f15a5:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f15bc)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f15c5:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f15d4:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f15e1:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
ecx=ecx+M32(edx,0);
M32(ebp-0x24u,0)=ecx;
edx=M32(ebp-0x10u,0);
ebx=M32(edx,8);
ebx=ebx*M32(edx,40);
ebx=ebx*eax;
ebx=ebx+M32(edx,0);
M32(ebp-0x3cu,0)=ebx;
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*eax;
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f168f;}
L23f1617:;
eax=(edi*4);
edx=edx-ebx;
M32(ebp-0x1cu,0)=eax;
esi=(edi*4);
eax=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=eax;
L23f1633:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f167c;}
L23f1637:;
eax=ebx;
M32(ebp-0x44u,0)=edi;
eax=eax-ecx;
esi=ecx;
M32(ebp-0x40u,0)=eax;
eax=edx;
eax=eax-ecx;
eax=eax+ebx;
ebx=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=eax;

L23f1650:;
edx=(ebx+esi);
ecx=esi;
CP(0x23f165a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
M32(ecx+esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1650;}
L23f166a:;
edi=M32(ebp-0x34u,0);
ebx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x38u,0);
esi=M32(ebp-0x1cu,0);
L23f167c:;
ebx=ebx+esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L23f1633;}
L23f1689:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp,8);
L23f168f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f15e1;}
L23f169c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f16af:;
eax=M32(ebp,12);
edi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f16c4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f16d0:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f16df:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f16ec:;
ebx=M32(ebp-0x24u,0);

L23f16f0:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1751;}
L23f171e:;
edi=edi-esi;
M32(ebp-0x3cu,0)=ebx;
eax=eax-esi;
M32(ebp-0x44u,0)=eax;
ebx=eax;

L23f1730:;
edx=(edi+esi);
ecx=esi;
CP(0x23f173a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(ebx+esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1730;}
L23f1748:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f1751:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f16f0;}
L23f175a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f176d:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f1784)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1790:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f179f:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1882;}
L23f17ae:;
edi=0;
M32(ebp-0x34u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f17bb:;

L23f17c0:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*edi;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
M32(ebp-0x2cu,0)=esi;
eax=eax*edi;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f185f;}
L23f17fa:;
ecx=ecx-eax;
edi=(ebx*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=edi;

L23f1810:;
x0=v_d(M32(esi+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f184f;}
L23f181e:;
edi=ebx;
esi=eax;
ebx=M32(ebp-0x44u,0);
L23f1825:;
ecx=(esi+ebx);
edx=(ebp-0x40u);
CP(0x23f1830)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1825;}
L23f183d:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
L23f184f:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1810;}
L23f185c:;
edi=M32(ebp-0x34u,0);
L23f185f:;
edx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f17c0;}
L23f186f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1882:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f09ea;}
L23f188b:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f191f;}
L23f1898:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
eax=0;
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f18b0:;
ebx=M32(ebp-0x24u,0);
ecx=esi;
L23f18b5:;
esi=M32(ebp-0x18u,0);
edi=M32(esi,8);
edi=edi*M32(esi,40);
edi=edi*eax;
edi=edi+M32(esi,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1904;}
L23f18d4:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;

L23f18e0:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f18eb)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f18e0;}
L23f18f8:;
ebx=M32(ebp-0x24u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
L23f1904:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f18b5;}
L23f190c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f191f:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f192c:;
ebx=M32(ebp-0x24u,0);

L23f1930:;
esi=M32(ebp-0x18u,0);
edi=M32(esi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
esi=M32(edx,8);
eax=M32(eax,0);
esi=esi*ecx;
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x40u,0)=x0[0];
esi=esi*M32(edx,40);
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1981;}
L23f195b:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;
L23f1960:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f196b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1960;}
L23f1978:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
L23f1981:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1930;}
L23f198d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f19a0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1d90;}
L23f19a9:;
eax=M32(ebp-0x10u,0);
edx=M32(eax,20);
eax=M32(ebp,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1ae1;}
L23f19c0:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f19d5)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f19de:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f19ed:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f19fa:;

L23f1a00:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax,8);
ebx=ebx*edx;
ebx=ebx*M32(eax,24);
ebx=ebx+M32(eax,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=ebx;
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(esi,8);
eax=eax*edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x30u,0)=eax;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f1abe;}
L23f1a41:;
esi=M32(ebp-0x28u,0);
L23f1a44:;
x0=v_d(M32(ebx+edx*4,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1ab2;}
L23f1a52:;
edx=(edi*4);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x40u,0)=edx;
ebx=esi;
L23f1a61:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1a97;}
L23f1a65:;
ebx=M32(ebp-0x34u,0);
edi=ecx;
esi=eax;
edi=edi-eax;

L23f1a70:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f1a7b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1a70;}
L23f1a88:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
ebx=M32(ebp-0x2cu,0);
L23f1a97:;
ecx=ecx+edx;
eax=eax+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ebx;
if((fa!=fb)){goto L23f1a61;}
L23f1aa9:;
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x28u,0);
L23f1ab2:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1a44;}
L23f1abb:;
esi=M32(ebp,8);
L23f1abe:;
edx=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1a00;}
L23f1ace:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1ae1:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1be2;}
L23f1aea:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f1afc)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1b05:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1b14:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1b21:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax,8);
ebx=ebx*edx;
ebx=ebx*M32(eax,24);
ebx=ebx+M32(eax,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=ebx;
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
eax=M32(esi,8);
eax=eax*edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f1bbf;}
L23f1b5b:;
ecx=ecx-eax;
esi=(edi*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;

L23f1b70:;
x0=v_d(M32(ebx+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1baf;}
L23f1b7e:;
ebx=edi;
esi=eax;
edi=M32(ebp-0x44u,0);
L23f1b85:;
edx=(edi+esi);
ecx=(ebp-0x40u);
CP(0x23f1b90)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1b85;}
L23f1b9d:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
L23f1baf:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1b70;}
L23f1bbc:;
esi=M32(ebp,8);
L23f1bbf:;
edx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1b21;}
L23f1bcf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1be2:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f1bf0)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1bf9:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1c08:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1c65;}
L23f1c13:;
eax=0;
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1c20:;
ebx=esi;
L23f1c22:;
edx=M32(ecx,0);
esi=(eax*4);
eax=M32(ebp-0x18u,0);
edx=edx+esi;
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f1c39)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
x0=v_d(M32(eax,0));
eax=M32(edi,0);
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1c22;}
L23f1c52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1c65:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f09ea;}
L23f1c6e:;
eax=M32(ebp,12);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f1c82)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1c8f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1c9e:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1d00;}
L23f1ca7:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
eax=0;
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1cbf:;
ebx=esi;
L23f1cc1:;
esi=(eax*4);
eax=M32(ebp-0x18u,0);
edx=(ebp-0x44u);
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f1cd7)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
x0=v_d(M32(eax,0));
eax=M32(edi,0);
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1cc1;}
L23f1ced:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1d00:;
ecx=M32(ebp-0x18u,0);
edi=M32(ecx,0);
ecx=0;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x34u,0)=ecx;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f09ea;}
L23f1d16:;
esi=(ebx*4);
M32(ebp-0x2cu,0)=esi;
L23f1d20:;
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1d67;}
L23f1d30:;
edi=edi-edx;
esi=edx;
M32(ebp-0x44u,0)=edi;
edi=ebx;
ebx=M32(ebp-0x44u,0);

L23f1d40:;
ecx=(ebx+esi);
edx=(ebp-0x40u);
CP(0x23f1d4b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1d40;}
L23f1d58:;
ebx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
esi=M32(ebp-0x2cu,0);
L23f1d67:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+esi;
M32(ebp-0x34u,0)=ecx;
edx=edx+esi;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1d20;}
L23f1d7d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1d90:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f09ea;}
L23f1d99:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f203c;}
L23f1da1:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1e64;}
L23f1db0:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f1dca)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1dd3:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1de2:;
eax=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1dfd:;
eax=M32(ebp-0x2cu,0);
edx=esi;
L23f1e02:;
esi=M32(ebp-0x10u,0);
edi=M32(esi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1e49;}
L23f1e21:;
edi=edi-esi;
ebx=eax;
L23f1e25:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f1e30)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1e25;}
L23f1e3d:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
edx=M32(ebp-0x14u,0);
L23f1e49:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1e02;}
L23f1e51:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1e64:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1f22;}
L23f1e6d:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f1e84)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1e8d:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1e9c:;
eax=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1eb7:;
eax=M32(ebp-0x2cu,0);
edx=esi;

L23f1ec0:;
esi=M32(ebp-0x10u,0);
edi=M32(esi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f1f07;}
L23f1edf:;
edi=edi-esi;
ebx=eax;
L23f1ee3:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f1eee)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1ee3;}
L23f1efb:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
edx=M32(ebp-0x14u,0);
L23f1f07:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1ec0;}
L23f1f0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1f22:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f1fad;}
L23f1f2b:;
eax=M32(ebp,12);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f1f3e)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1f47:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1f56:;
eax=M32(ebp-0x18u,0);
edi=0;
ebx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1f71:;
eax=M32(ebp-0x10u,0);
esi=(edi*4);
ecx=(ebp-0x44u);
edx=M32(eax,0);
edx=edx+esi;
CP(0x23f1f87)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f1f71;}
L23f1f9a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f1fad:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f203c;}
L23f1fb6:;
eax=M32(ebp,12);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f1fc8)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f1fd1:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f1fe0:;
eax=M32(ebp-0x18u,0);
ebx=0;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f1ff8:;

L23f2000:;
eax=M32(ebp-0x10u,0);
esi=(ebx*4);
ecx=(ebp-0x44u);
edx=M32(eax,0);
edx=edx+esi;
CP(0x23f2016)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2000;}
L23f2029:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f203c:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f20ff;}
L23f204b:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f2065)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f206e:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f207d:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f208a:;

L23f2090:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=x0[0];
edi=M32(eax,8);
edi=edi*ecx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f20e3;}
L23f20c1:;
edi=edi-esi;
ebx=eax;
L23f20c5:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f20d0)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f20c5;}
L23f20dd:;
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
L23f20e3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2090;}
L23f20ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f20ff:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f21ba;}
L23f2108:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f211f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f2128:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f2137:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f2144:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=x0[0];
edi=M32(eax,8);
edi=edi*ecx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f219e;}
L23f2175:;
edi=edi-esi;
ebx=eax;

L23f2180:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f218b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2180;}
L23f2198:;
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
L23f219e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2144;}
L23f21a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f21ba:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f227e;}
L23f21c3:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f21d6)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f21e3:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f21f2:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x30u,0)=edx;
ebx=M32(eax,0);
M32(ebp-0x3cu,0)=ebx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f09ea;}
L23f2208:;
esi=(edi*4);
M32(ebp-0x2cu,0)=esi;
L23f2212:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2258;}
L23f2225:;
ebx=ebx-ecx;
esi=ecx;
M32(ebp-0x44u,0)=ebx;
ebx=edi;
edi=M32(ebp-0x44u,0);
L23f2231:;
edx=(edi+esi);
ecx=(ebp-0x40u);
CP(0x23f223c)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2231;}
L23f2249:;
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x2cu,0);
L23f2258:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+esi;
ecx=ecx+esi;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2212;}
L23f226b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f227e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f09ea;}
L23f2287:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x23f2299)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2354;}
L23f22a2:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f2354;}
L23f22b1:;
eax=M32(ebp-0x10u,0);
edi=0;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f230c;}
L23f22bc:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f22cf:;

L23f22d0:;
eax=M32(ebp-0x18u,0);
esi=(edi*4);
edx=(ebp-0x40u);
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f22e6)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f22d0;}
L23f22f9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f230c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f09ea;}
L23f2314:;
edx=M32(eax,0);
esi=(edi*4);
eax=M32(ebp-0x18u,0);
edx=edx+esi;
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f232b)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2314;}
L23f2341:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2354:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23f2370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23f2370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x18u,0)=edi;
edx=M32(edi,32);
esi=edx;
eax=M32(edi,28);
ebx=M32(edi,24);
ecx=M32(edi,36);
esi=esi*eax;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edi,8);
esi=esi*ebx;
ebx=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=ecx;
eax=M32(ebx,32);
edx=M32(ebx,28);
edi=M32(ebx,24);
ebx=M32(ebx,36);
M32(ebp-0x38u,0)=eax;
eax=eax*edx;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x34u,0)=edi;
eax=eax*edi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f281d;}
L23f23f5:;
eax=M32(ebp,12);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x1cu,0);
eax=M32(eax,8);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L23f24bd;}
L23f2414:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f241d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2429:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2438:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2441:;
ebx=M32(ebp-0x24u,0);
L23f2444:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24a1;}
L23f2472:;
edi=edi-esi;
M32(ebp-0x3cu,0)=ebx;
eax=eax-esi;
M32(ebp-0x34u,0)=eax;
ebx=eax;

L23f2480:;
edx=(edi+esi);
ecx=esi;
CP(0x23f248a)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(ebx+esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2480;}
L23f2498:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f24a1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2444;}
L23f24aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f24bd:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f24c7)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f24d3:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f24e2:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f25f8;}
L23f24f1:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f24fa:;
esi=edx;

L23f2500:;
edi=M32(ebp-0x18u,0);
edx=M32(edi,8);
edx=edx*M32(edi,40);
edx=edx*eax;
edx=edx+M32(edi,0);
M32(ebp-0x38u,0)=edx;
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x28u,0)=edi;
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f25d5;}
L23f253a:;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=esi;
L23f2540:;
ebx=M32(ebp-0x30u,0);
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f25b4;}
L23f254d:;
esi=(ebx*4);
M32(ebp-0x44u,0)=esi;

L23f2560:;
x0=v_d(M32(edi+eax*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f259b;}
L23f256e:;
edi=edx;
esi=ecx;
edi=edi-ecx;
L23f2574:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f257f)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2574;}
L23f258c:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x28u,0);
L23f259b:;
ebx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+esi;
M32(ebp-0x2cu,0)=eax;
ecx=ecx+esi;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2560;}
L23f25b1:;
esi=M32(ebp-0x24u,0);
L23f25b4:;
ebx=M32(ebp-0x20u,0);
eax=(ebx*4);
edi=edi+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=esi;
if((fa!=fb)){goto L23f2540;}
L23f25cf:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp,8);
L23f25d5:;
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2500;}
L23f25e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f25f8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f26fe;}
L23f2601:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f260e:;

L23f2610:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(ebp-0x10u,0);
ebx=M32(ebp,8);
esi=M32(eax,8);
esi=esi*M32(eax,24);
esi=esi*edx;
esi=esi+M32(eax,0);
eax=M32(ebp,8);
M32(ebp-0x14u,0)=esi;
eax=M32(eax,8);
eax=eax*M32(ebx,40);
eax=eax*edx;
edx=ebx;
eax=eax+M32(edx,0);
M32(ebp-0x34u,0)=eax;
ebx=M32(ebp-0x30u,0);
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f26db;}
L23f265c:;

L23f2660:;
x0=v_d(M32(esi+edx*4,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f26d2;}
L23f266e:;
edx=(ebx*4);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x40u,0)=edx;
esi=edi;

L23f2680:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f26b7;}
L23f2684:;
edi=ecx;
esi=eax;
edi=edi-eax;

L23f2690:;
ecx=(edi+esi);
edx=(ebp-0x44u);
CP(0x23f269b)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2690;}
L23f26a8:;
eax=M32(ebp-0x34u,0);
ebx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x40u,0);
esi=M32(ebp-0x2cu,0);
L23f26b7:;
ecx=ecx+edx;
eax=eax+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=esi;
if((fa!=fb)){goto L23f2680;}
L23f26c9:;
edx=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x20u,0);
L23f26d2:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2660;}
L23f26db:;
edx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2610;}
L23f26eb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f26fe:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f24aa;}
L23f2707:;
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2793;}
L23f2710:;
eax=M32(ecx,0);
x0=v_d(M32(eax,0));
eax=0;
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2728:;
ebx=M32(ebp-0x24u,0);
ecx=esi;

L23f2730:;
esi=M32(ebp-0x18u,0);
edi=M32(esi,8);
edi=edi*M32(esi,40);
edi=edi*eax;
edi=edi+M32(esi,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2778;}
L23f274f:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;
L23f2754:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f275f)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2754;}
L23f276c:;
ebx=M32(ebp-0x24u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
L23f2778:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2730;}
L23f2780:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2793:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f27a0:;
ebx=M32(ebp-0x24u,0);
L23f27a3:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
esi=esi*ecx;
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x40u,0)=x0[0];
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2801;}
L23f27d1:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;

L23f27e0:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f27eb)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f27e0;}
L23f27f8:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
L23f2801:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f27a3;}
L23f280a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f281d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3460;}
L23f2826:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2971;}
L23f2835:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f284f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2858:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2867:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2874:;
ecx=M32(ebp-0x18u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
M32(ebp-0x24u,0)=esi;
ecx=M32(ebp-0x10u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
M32(ebp-0x3cu,0)=edx;
ecx=M32(ebx,8);
ecx=ecx*M32(ebx,40);
ecx=ecx*eax;
ecx=ecx+M32(ebx,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f2951;}
L23f28b1:;
ebx=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ebx;
L23f28b7:;
edi=M32(ebp-0x34u,0);
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f2930;}
L23f28c4:;
ebx=(edi*4);
M32(ebp-0x40u,0)=ebx;

L23f28d0:;
x0=v_d(M32(esi+eax*4,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2917;}
L23f28de:;
ebx=M32(ebp-0x34u,0);
edi=edx;
esi=ecx;
edi=edi-ecx;

L23f28f0:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f28fb)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f28f0;}
L23f2908:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x40u,0);
esi=M32(ebp-0x24u,0);
L23f2917:;
edi=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ebx;
M32(ebp-0x2cu,0)=eax;
ecx=ecx+ebx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f28d0;}
L23f292d:;
ebx=M32(ebp-0x20u,0);
L23f2930:;
edi=M32(ebp-0x28u,0);
eax=(edi*4);
esi=esi+eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=ebx;
if((fa!=fb)){goto L23f28b7;}
L23f294b:;
eax=M32(ebp-0x1cu,0);
ebx=M32(ebp,8);
L23f2951:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2874;}
L23f295e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2971:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f322d;}
L23f297a:;
eax=M32(ebp-0x1cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2a5d;}
L23f2986:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2a5d;}
L23f298e:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2a5d;}
L23f2997:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f29ae)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f29ba:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f29c9:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f29d6:;
ebx=M32(ebp-0x24u,0);

L23f29e0:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
esi=M32(ebp-0x10u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x44u,0)=eax;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*ecx;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2a41;}
L23f2a11:;
M32(ebp-0x3cu,0)=ebx;
edi=edi-esi;
ebx=eax;

L23f2a20:;
ecx=(edi+esi);
edx=ebx;
CP(0x23f2a2a)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
if((fa!=fb)){goto L23f2a20;}
L23f2a38:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f2a41:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f29e0;}
L23f2a4a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2a5d:;
esi=M32(ebp-0x20u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2b2f;}
L23f2a68:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2b2f;}
L23f2a70:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2b2f;}
L23f2a7a:;
eax=M32(ebp,12);
edi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f2a8f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2a9b:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2aaa:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2ab7:;
ebx=M32(ebp-0x24u,0);

L23f2ac0:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
edi=M32(edx,8);
edi=edi*M32(edx,40);
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
edi=edi*ecx;
edi=edi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2b13;}
L23f2ae4:;
eax=eax-esi;
M32(ebp-0x44u,0)=ebx;
M32(ebp-0x40u,0)=eax;
edi=edi-esi;

L23f2af0:;
edx=(eax+esi);
ecx=esi;
CP(0x23f2afa)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(edi+esi,0)=eax;
esi=esi+0x4u;
eax=M32(ebp-0x40u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2af0;}
L23f2b0a:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
L23f2b13:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2ac0;}
L23f2b1c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2b2f:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2c0d;}
L23f2b38:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2c0d;}
L23f2b40:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2c0d;}
L23f2b49:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f2b5e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2b6a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2b79:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2b86:;
ebx=M32(ebp-0x2cu,0);

L23f2b90:;
esi=M32(ebp-0x18u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*ecx;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2bf1;}
L23f2bc1:;
M32(ebp-0x3cu,0)=ebx;
edi=edi-esi;
ebx=M32(ebp-0x44u,0);

L23f2bd0:;
edx=(edi+esi);
ecx=ebx;
CP(0x23f2bda)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
if((fa!=fb)){goto L23f2bd0;}
L23f2be8:;
ebx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f2bf1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2b90;}
L23f2bfa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2c0d:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2cce;}
L23f2c15:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2cce;}
L23f2c1d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2cce;}
L23f2c26:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f2c3b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2c47:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2c56:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2c63:;
eax=M32(ebp-0x2cu,0);
L23f2c66:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
edi=M32(ebx,8);
edi=edi*M32(ebx,40);
edi=edi*ecx;
edi=edi+M32(ebx,0);
ebx=M32(edx,8);
ebx=ebx*M32(edx,40);
ebx=ebx*ecx;
ebx=ebx+M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2cb2;}
L23f2c8a:;
edi=edi-esi;
M32(ebp-0x3cu,0)=eax;
ebx=ebx-esi;
L23f2c91:;
edx=(edi+esi);
ecx=esi;
CP(0x23f2c9b)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(ebx+esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2c91;}
L23f2ca9:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f2cb2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2c66;}
L23f2cbb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2cce:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2df2;}
L23f2cd7:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2df2;}
L23f2ce0:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f2ce8:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f2cf1:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f2d07)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2d10:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2d1f:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f24aa;}
L23f2d2d:;

L23f2d30:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x2cu,0)=esi;
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*edx;
eax=eax+M32(edi,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f2dcf;}
L23f2d6a:;
ecx=ecx-eax;
edi=(ebx*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=edi;

L23f2d80:;
x0=v_d(M32(esi+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2dbf;}
L23f2d8e:;
edi=ebx;
esi=eax;
ebx=M32(ebp-0x44u,0);
L23f2d95:;
ecx=(esi+ebx);
edx=(ebp-0x40u);
CP(0x23f2da0)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2d95;}
L23f2dad:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
L23f2dbf:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2d80;}
L23f2dcc:;
edi=M32(ebp,8);
L23f2dcf:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2d30;}
L23f2ddf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2df2:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2f1e;}
L23f2dfa:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f2f1e;}
L23f2e03:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2f1e;}
L23f2e0c:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2f1e;}
L23f2e15:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f2e2b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2e34:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2e43:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f24aa;}
L23f2e51:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
ecx=M32(ebp-0x10u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*edx;
edi=edi+M32(ecx,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f2efe;}
L23f2e84:;
edx=(ebx*4);
edi=edi-eax;
M32(ebp-0x28u,0)=edx;
esi=(ebx*4);
edx=ebx;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx-eax;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x38u,0)=ecx;

L23f2eb0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f2ee9;}
L23f2eb4:;
esi=eax;
M32(ebp-0x44u,0)=ebx;

L23f2ec0:;
edx=(edi+esi);
ecx=esi;
CP(0x23f2eca)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,0);
M32(esi+ecx,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2ec0;}
L23f2eda:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
L23f2ee9:;
eax=eax+esi;
edi=edi+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
if((fa!=fb)){goto L23f2eb0;}
L23f2ef8:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp,8);
L23f2efe:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2e51;}
L23f2f0b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f2f1e:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3042;}
L23f2f27:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3042;}
L23f2f30:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f2f38:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f2f41:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f2f58)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f2f61:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f2f70:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f2f7d:;

L23f2f80:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax,8);
ebx=ebx*M32(eax,40);
ebx=ebx*edx;
ebx=ebx+M32(eax,0);
M32(ebp-0x2cu,0)=ebx;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edx;
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f301f;}
L23f2fba:;
ecx=ecx-eax;
esi=(edi*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;

L23f2fd0:;
x0=v_d(M32(ebx+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f300f;}
L23f2fde:;
ebx=edi;
esi=eax;
edi=M32(ebp-0x44u,0);
L23f2fe5:;
edx=(esi+edi);
ecx=(ebp-0x40u);
CP(0x23f2ff0)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f2fe5;}
L23f2ffd:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
L23f300f:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2fd0;}
L23f301c:;
esi=M32(ebp,8);
L23f301f:;
edx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f2f80;}
L23f302f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3042:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f304a:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f316f;}
L23f3053:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f305c:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f316f;}
L23f3065:;
eax=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f307c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3085:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3094:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f30a1:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
ecx=ecx+M32(edx,0);
M32(ebp-0x24u,0)=ecx;
edx=M32(ebp-0x10u,0);
ebx=M32(edx,8);
ebx=ebx*M32(edx,40);
ebx=ebx*eax;
ebx=ebx+M32(edx,0);
M32(ebp-0x3cu,0)=ebx;
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*eax;
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f314f;}
L23f30d7:;
eax=(edi*4);
edx=edx-ebx;
M32(ebp-0x1cu,0)=eax;
esi=(edi*4);
eax=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=eax;
L23f30f3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f313c;}
L23f30f7:;
eax=ebx;
M32(ebp-0x44u,0)=edi;
eax=eax-ecx;
esi=ecx;
M32(ebp-0x40u,0)=eax;
eax=edx;
eax=eax-ecx;
eax=eax+ebx;
ebx=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=eax;

L23f3110:;
edx=(ebx+esi);
ecx=esi;
CP(0x23f311a)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
M32(ecx+esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3110;}
L23f312a:;
edi=M32(ebp-0x34u,0);
ebx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x38u,0);
esi=M32(ebp-0x1cu,0);
L23f313c:;
ebx=ebx+esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L23f30f3;}
L23f3149:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp,8);
L23f314f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f30a1;}
L23f315c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f316f:;
eax=M32(ebp,12);
edi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f3184)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3190:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f319f:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f31ac:;
ebx=M32(ebp-0x24u,0);

L23f31b0:;
eax=M32(ebp-0x18u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*ecx;
esi=esi+M32(eax,0);
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3211;}
L23f31de:;
edi=edi-esi;
M32(ebp-0x3cu,0)=ebx;
eax=eax-esi;
M32(ebp-0x44u,0)=eax;
ebx=eax;

L23f31f0:;
edx=(edi+esi);
ecx=esi;
CP(0x23f31fa)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(ebx+esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f31f0;}
L23f3208:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp,8);
L23f3211:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f31b0;}
L23f321a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f322d:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f3244)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3250:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f325f:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3342;}
L23f326e:;
edi=0;
M32(ebp-0x34u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f327b:;

L23f3280:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*edi;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
M32(ebp-0x2cu,0)=esi;
eax=eax*edi;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f331f;}
L23f32ba:;
ecx=ecx-eax;
edi=(ebx*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=edi;

L23f32d0:;
x0=v_d(M32(esi+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f330f;}
L23f32de:;
edi=ebx;
esi=eax;
ebx=M32(ebp-0x44u,0);
L23f32e5:;
ecx=(esi+ebx);
edx=(ebp-0x40u);
CP(0x23f32f0)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f32e5;}
L23f32fd:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
L23f330f:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f32d0;}
L23f331c:;
edi=M32(ebp-0x34u,0);
L23f331f:;
edx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3280;}
L23f332f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3342:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f24aa;}
L23f334b:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f33df;}
L23f3358:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
eax=0;
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3370:;
ebx=M32(ebp-0x24u,0);
ecx=esi;
L23f3375:;
esi=M32(ebp-0x18u,0);
edi=M32(esi,8);
edi=edi*M32(esi,40);
edi=edi*eax;
edi=edi+M32(esi,0);
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f33c4;}
L23f3394:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;

L23f33a0:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f33ab)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f33a0;}
L23f33b8:;
ebx=M32(ebp-0x24u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
L23f33c4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3375;}
L23f33cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f33df:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f33ec:;
ebx=M32(ebp-0x24u,0);

L23f33f0:;
esi=M32(ebp-0x18u,0);
edi=M32(esi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
esi=M32(edx,8);
eax=M32(eax,0);
esi=esi*ecx;
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x40u,0)=x0[0];
esi=esi*M32(edx,40);
esi=esi+M32(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3441;}
L23f341b:;
edi=edi-esi;
M32(ebp-0x44u,0)=ebx;
L23f3420:;
ecx=(edi+esi);
edx=(ebp-0x40u);
CP(0x23f342b)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3420;}
L23f3438:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp,8);
L23f3441:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f33f0;}
L23f344d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3460:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3850;}
L23f3469:;
eax=M32(ebp-0x10u,0);
edx=M32(eax,20);
eax=M32(ebp,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f35a1;}
L23f3480:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f3495)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f349e:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f34ad:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f34ba:;

L23f34c0:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax,8);
ebx=ebx*edx;
ebx=ebx*M32(eax,24);
ebx=ebx+M32(eax,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=ebx;
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(esi,8);
eax=eax*edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x30u,0)=eax;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f357e;}
L23f3501:;
esi=M32(ebp-0x28u,0);
L23f3504:;
x0=v_d(M32(ebx+edx*4,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3572;}
L23f3512:;
edx=(edi*4);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x40u,0)=edx;
ebx=esi;
L23f3521:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3557;}
L23f3525:;
ebx=M32(ebp-0x34u,0);
edi=ecx;
esi=eax;
edi=edi-eax;

L23f3530:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f353b)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3530;}
L23f3548:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
ebx=M32(ebp-0x2cu,0);
L23f3557:;
ecx=ecx+edx;
eax=eax+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ebx;
if((fa!=fb)){goto L23f3521;}
L23f3569:;
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x28u,0);
L23f3572:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3504;}
L23f357b:;
esi=M32(ebp,8);
L23f357e:;
edx=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f34c0;}
L23f358e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f35a1:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f36a2;}
L23f35aa:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f35bc)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f35c5:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f35d4:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f35e1:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax,8);
ebx=ebx*edx;
ebx=ebx*M32(eax,24);
ebx=ebx+M32(eax,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=ebx;
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
eax=M32(esi,8);
eax=eax*edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f367f;}
L23f361b:;
ecx=ecx-eax;
esi=(edi*4);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;

L23f3630:;
x0=v_d(M32(ebx+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f366f;}
L23f363e:;
ebx=edi;
esi=eax;
edi=M32(ebp-0x44u,0);
L23f3645:;
edx=(edi+esi);
ecx=(ebp-0x40u);
CP(0x23f3650)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3645;}
L23f365d:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
L23f366f:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3630;}
L23f367c:;
esi=M32(ebp,8);
L23f367f:;
edx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f35e1;}
L23f368f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f36a2:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x23f36b0)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f36b9:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f36c8:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3725;}
L23f36d3:;
eax=0;
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f36e0:;
ebx=esi;
L23f36e2:;
edx=M32(ecx,0);
esi=(eax*4);
eax=M32(ebp-0x18u,0);
edx=edx+esi;
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f36f9)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
x0=v_d(M32(eax,0));
eax=M32(edi,0);
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f36e2;}
L23f3712:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3725:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f24aa;}
L23f372e:;
eax=M32(ebp,12);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x23f3742)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f374f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f375e:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f37c0;}
L23f3767:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
eax=0;
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f377f:;
ebx=esi;
L23f3781:;
esi=(eax*4);
eax=M32(ebp-0x18u,0);
edx=(ebp-0x44u);
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f3797)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
x0=v_d(M32(eax,0));
eax=M32(edi,0);
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3781;}
L23f37ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f37c0:;
ecx=M32(ebp-0x18u,0);
edi=M32(ecx,0);
ecx=0;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x34u,0)=ecx;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f24aa;}
L23f37d6:;
esi=(ebx*4);
M32(ebp-0x2cu,0)=esi;
L23f37e0:;
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3827;}
L23f37f0:;
edi=edi-edx;
esi=edx;
M32(ebp-0x44u,0)=edi;
edi=ebx;
ebx=M32(ebp-0x44u,0);

L23f3800:;
ecx=(ebx+esi);
edx=(ebp-0x40u);
CP(0x23f380b)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3800;}
L23f3818:;
ebx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
esi=M32(ebp-0x2cu,0);
L23f3827:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+esi;
M32(ebp-0x34u,0)=ecx;
edx=edx+esi;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f37e0;}
L23f383d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3850:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f24aa;}
L23f3859:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3afc;}
L23f3861:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3924;}
L23f3870:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f388a)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3893:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f38a2:;
eax=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f38bd:;
eax=M32(ebp-0x2cu,0);
edx=esi;
L23f38c2:;
esi=M32(ebp-0x10u,0);
edi=M32(esi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3909;}
L23f38e1:;
edi=edi-esi;
ebx=eax;
L23f38e5:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f38f0)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f38e5;}
L23f38fd:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
edx=M32(ebp-0x14u,0);
L23f3909:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f38c2;}
L23f3911:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3924:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f39e2;}
L23f392d:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f3944)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f394d:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f395c:;
eax=M32(ebp-0x18u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3977:;
eax=M32(ebp-0x2cu,0);
edx=esi;

L23f3980:;
esi=M32(ebp-0x10u,0);
edi=M32(esi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f39c7;}
L23f399f:;
edi=edi-esi;
ebx=eax;
L23f39a3:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f39ae)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f39a3;}
L23f39bb:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
edx=M32(ebp-0x14u,0);
L23f39c7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3980;}
L23f39cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f39e2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3a6d;}
L23f39eb:;
eax=M32(ebp,12);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f39fe)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3a07:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3a16:;
eax=M32(ebp-0x18u,0);
edi=0;
ebx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3a31:;
eax=M32(ebp-0x10u,0);
esi=(edi*4);
ecx=(ebp-0x44u);
edx=M32(eax,0);
edx=edx+esi;
CP(0x23f3a47)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3a31;}
L23f3a5a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3a6d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3afc;}
L23f3a76:;
eax=M32(ebp,12);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f3a88)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3a91:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3aa0:;
eax=M32(ebp-0x18u,0);
ebx=0;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3ab8:;

L23f3ac0:;
eax=M32(ebp-0x10u,0);
esi=(ebx*4);
ecx=(ebp-0x44u);
edx=M32(eax,0);
edx=edx+esi;
CP(0x23f3ad6)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3ac0;}
L23f3ae9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3afc:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3bbf;}
L23f3b0b:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x23f3b25)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3b2e:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3b3d:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3b4a:;

L23f3b50:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=x0[0];
edi=M32(eax,8);
edi=edi*ecx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3ba3;}
L23f3b81:;
edi=edi-esi;
ebx=eax;
L23f3b85:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f3b90)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3b85;}
L23f3b9d:;
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
L23f3ba3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3b50;}
L23f3bac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3bbf:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3c7a;}
L23f3bc8:;
eax=M32(ebp,12);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x23f3bdf)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3be8:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3bf7:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3c04:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=x0[0];
edi=M32(eax,8);
edi=edi*ecx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
esi=M32(ebx,8);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3c5e;}
L23f3c35:;
edi=edi-esi;
ebx=eax;

L23f3c40:;
edx=(edi+esi);
ecx=(ebp-0x44u);
CP(0x23f3c4b)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3c40;}
L23f3c58:;
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp,8);
L23f3c5e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3c04;}
L23f3c67:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3c7a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3d3e;}
L23f3c83:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x23f3c96)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3ca3:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3cb2:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x30u,0)=edx;
ebx=M32(eax,0);
M32(ebp-0x3cu,0)=ebx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f24aa;}
L23f3cc8:;
esi=(edi*4);
M32(ebp-0x2cu,0)=esi;
L23f3cd2:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f3d18;}
L23f3ce5:;
ebx=ebx-ecx;
esi=ecx;
M32(ebp-0x44u,0)=ebx;
ebx=edi;
edi=M32(ebp-0x44u,0);
L23f3cf1:;
edx=(edi+esi);
ecx=(ebp-0x40u);
CP(0x23f3cfc)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3cf1;}
L23f3d09:;
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x2cu,0);
L23f3d18:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+esi;
ecx=ecx+esi;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3cd2;}
L23f3d2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3d3e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f24aa;}
L23f3d47:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x23f3d59)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f3e14;}
L23f3d62:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f3e14;}
L23f3d71:;
eax=M32(ebp-0x10u,0);
edi=0;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f3dcc;}
L23f3d7c:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
M32(ebp-0x40u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3d8f:;

L23f3d90:;
eax=M32(ebp-0x18u,0);
esi=(edi*4);
edx=(ebp-0x40u);
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f3da6)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3d90;}
L23f3db9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3dcc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f24aa;}
L23f3dd4:;
edx=M32(eax,0);
esi=(edi*4);
eax=M32(ebp-0x18u,0);
edx=edx+esi;
ecx=M32(eax,0);
ecx=ecx+esi;
CP(0x23f3deb)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3dd4;}
L23f3e01:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f3e14:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23f3e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23f3e30:;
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
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=edi;
ecx=M32(edi,28);
eax=M32(edi,32);
esi=M32(edi,24);
edx=M32(edi,36);
M32(ebp-0x3cu,0)=eax;
eax=eax*ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x30u,0)=ecx;
ecx=M32(edi,8);
eax=eax*esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x4cu,0)=ecx;
edx=M32(esi,32);
edi=M32(esi,24);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,36);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x40u,0)=edx;
eax=eax*edi;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f463b;}
L23f3ec9:;
eax=M32(ebx,12);
edx=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
if((fa!=fb)){goto L23f406b;}
L23f3ee1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23f3ef0)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f3efc:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f3f0b:;
edi=0;
M32(ebp-0x30u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f3f19:;
esi=M32(ebp-0x28u,0);

L23f3f20:;
eax=M32(ebp-0x18u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*edi;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*edi;
edi=edx;
ecx=ecx+M32(edi,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(ebp-0x40u,0);
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4043;}
L23f3f68:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f4007;}
L23f3f71:;
eax=(esi-0x1u);
M32(ebp-0x38u,0)=edi;
eax=(ecx+eax*4);
M32(ebp-0x48u,0)=eax;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f3f91;}
L23f3f87:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4004;}
L23f3f91:;
eax=M32(ebp-0x3cu,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f3fa6;}
L23f3f9e:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4007;}
L23f3fa6:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f3fb4;}
L23f3faf:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f3fb4:;
M32(ebp-0x38u,0)=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x3cu,0);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x44u,0)=edx;
esi=eax;
M32(ebp-0x48u,0)=ecx;

L23f3fd0:;
x0=MV(edx+esi,0);
x1=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f3fdc)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x48u,0);
esi=(esi+16);
edx=M32(ebp-0x44u,0);
edi=edi+0x4u;
MV(eax+esi-0x10u,0)=x0;
eax=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3fd0;}
L23f3ff4:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4043;}
L23f3ffe:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x40u,0);
L23f4004:;
eax=M32(ebp-0x3cu,0);
L23f4007:;
ecx=ecx-eax;
edi=(eax+edi*4);
edx=edx-eax;
M32(ebp-0x34u,0)=ecx;
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=esi;
esi=ecx;
M32(ebp-0x40u,0)=edx;

L23f4020:;
x0=v_d(M32(edi+edx,0));
x1=v_d(M32(edi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f402e)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
edx=M32(ebp-0x40u,0);
M32(edi+esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f4020;}
L23f4040:;
esi=M32(ebp-0x28u,0);
L23f4043:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f3f20;}
L23f4056:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23f406b:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23f407b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4087:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4096:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4241;}
L23f40a5:;
edi=0;
M32(ebp-0x48u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f40af:;

L23f40b0:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edi;
eax=eax+M32(ecx,0);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x14u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
M32(ebp-0x34u,0)=ecx;
esi=M32(ebx,8);
edx=M32(edx,8);
edx=edx*M32(esi,40);
edx=edx*edi;
edx=edx+M32(esi,0);
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L23f422c;}
L23f40f3:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x44u,0)=edi;

L23f4100:;
eax=M32(ebp-0x38u,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f420d;}
L23f4111:;
ecx=M32(ebp-0x34u,0);
L23f4114:;
x2=v_d(M32(ecx+edi*4,0));
edi=0;
M32(ebp-0x24u,0)=x2[0];
x1=x2;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x28u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f41eb;}
L23f4136:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f41aa;}
L23f413b:;
eax=(eax+esi*4);
M32(ebp-0x28u,0)=edi;
eax=eax+0xfffffffcu;
ecx=(esi-0x1u);
ecx=(edx+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4155;}
L23f414e:;
eax=M32(ebp-0x38u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f41aa;}
L23f4155:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f4163;}
L23f415e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f4163:;
ecx=esi;
esi=edx;
ecx=ecx-eax;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx-edx;
M32(ebp-0x4cu,0)=ecx;
L23f4174:;
x0=MV(ecx+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f417d)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
esi=(esi+16);
ecx=M32(ebp-0x4cu,0);
edi=edi+0x4u;
eax=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4174;}
L23f4195:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f41e8;}
L23f41a2:;
x2=v_d(M32(ebp-0x24u,0));
eax=M32(ebp-0x38u,0);
L23f41aa:;
eax=eax-edx;
M32(ebp-0x4cu,0)=esi;
esi=esi-M32(ebp-0x28u,0);
edi=(edx+edi*4);
M32(ebp-0x50u,0)=eax;

L23f41c0:;
x0=v_d(M32(edi+eax,0));
x1=x2;
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f41cd)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x2=v_d(M32(ebp-0x24u,0));
edi=(edi+4);
eax=M32(ebp-0x50u,0);
M32(edi-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f41c0;}
L23f41e2:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x40u,0);
L23f41e8:;
ecx=M32(ebp-0x34u,0);
L23f41eb:;
edi=M32(ebp-0x1cu,0);
eax=(esi*4);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
eax=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x40u,0)=edx;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4114;}
L23f420d:;
esi=M32(ebp-0x30u,0);
edi=(esi*4);
esi=M32(ebp-0x2cu,0);
ecx=ecx+edi;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto L23f4100;}
L23f4229:;
edi=M32(ebp-0x48u,0);
L23f422c:;
edx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f40b0;}
L23f423c:;
goto L23f4056;
L23f4241:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f43e0;}
L23f424a:;
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f4257:;

L23f4260:;
esi=M32(ebp-0x18u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x14u,0);
edx=M32(edx,8);
edi=M32(esi,8);
edi=edi*M32(esi,24);
edi=edi*ecx;
edi=edi+M32(esi,0);
esi=M32(ebx,8);
M32(ebp-0x1cu,0)=edi;
edx=edx*M32(esi,40);
edx=edx*ecx;
ecx=esi;
edx=edx+M32(ecx,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebp-0x2cu,0);
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f43c8;}
L23f42a9:;

L23f42b0:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(edi+ecx*4,0));
x2=x1;
M32(ebp-0x40u,0)=x1[0];
x2=S_shufps(x2,x2,0);
MV(ebp-0x60u,0)=x2;
if(((i32)fa<=(i32)fb)){goto L23f43bb;}
L23f42cf:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=ecx;
L23f42d5:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4399;}
L23f42e2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f4359;}
L23f42e7:;
eax=(eax+esi*4);
M32(ebp-0x28u,0)=edi;
eax=eax+0xfffffffcu;
ecx=(esi-0x1u);
ecx=(edx+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4301;}
L23f42fa:;
eax=M32(ebp-0x38u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4359;}
L23f4301:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f430f;}
L23f430a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f430f:;
ecx=esi;
esi=edx;
ecx=ecx-eax;
eax=M32(ebp-0x38u,0);
eax=eax-edx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
L23f4320:;
x0=MV(eax+esi,0);
x1=x2;
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f432c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x2=MV(ebp-0x60u,0);
eax=M32(ebp-0x4cu,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4320;}
L23f4344:;
esi=M32(ebp-0x2cu,0);
x1=v_d(M32(ebp-0x40u,0));
edx=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4395;}
L23f4356:;
eax=M32(ebp-0x38u,0);
L23f4359:;
eax=eax-edx;
M32(ebp-0x50u,0)=esi;
esi=esi-M32(ebp-0x28u,0);
edi=(edx+edi*4);
M32(ebp-0x4cu,0)=eax;

L23f4370:;
x0=v_d(M32(edi+eax,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f437a)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x1=v_d(M32(ebp-0x40u,0));
edi=(edi+4);
eax=M32(ebp-0x4cu,0);
M32(edi-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4370;}
L23f438f:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x34u,0);
L23f4395:;
x2=MV(ebp-0x60u,0);
L23f4399:;
eax=(esi*4);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L23f42d5;}
L23f43b5:;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp-0x1cu,0);
L23f43bb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f42b0;}
L23f43c8:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4260;}
L23f43db:;
goto L23f4056;
L23f43e0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4056;}
L23f43e9:;
eax=M32(ebp-0x14u,0);
edi=0;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f451c;}
L23f43f8:;
eax=M32(eax,0);
M32(ebp-0x44u,0)=edi;
x1=v_d(M32(eax,0));
x2=x1;
M32(ebp-0x40u,0)=x1[0];
x2=S_shufps(x2,x2,0);
MV(ebp-0x60u,0)=x2;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f441a:;
esi=M32(ebp-0x28u,0);

L23f4420:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(ebx,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x3cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4504;}
L23f4451:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f44c9;}
L23f4456:;
eax=(esi-0x1u);
M32(ebp-0x3cu,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f446d;}
L23f4463:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f44c9;}
L23f446d:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f447b;}
L23f4476:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f447b:;
M32(ebp-0x3cu,0)=esi;
esi=edx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;

L23f4490:;
x0=MV(eax+esi,0);
x1=x2;
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f449c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x2=MV(ebp-0x60u,0);
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4490;}
L23f44b4:;
esi=M32(ebp-0x28u,0);
x1=v_d(M32(ebp-0x40u,0));
M32(ebp-0x3cu,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4500;}
L23f44c3:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x4cu,0);
L23f44c9:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x38u,0)=ecx;

L23f44e0:;
x0=v_d(M32(edi+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f44ea)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x1=v_d(M32(ebp-0x40u,0));
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f44e0;}
L23f44fd:;
esi=M32(ebp-0x28u,0);
L23f4500:;
x2=MV(ebp-0x60u,0);
L23f4504:;
edi=M32(ebp-0x44u,0);
edx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4420;}
L23f4517:;
goto L23f4056;
L23f451c:;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f4528:;
esi=M32(ebp-0x28u,0);

L23f4530:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x18u,0);
ecx=M32(ecx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*edi;
ecx=ecx+M32(edx,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,0);
edx=M32(ebx,8);
x2=v_d(M32(eax+edi*4,0));
eax=M32(ebx,8);
x1=x2;
edx=M32(edx,8);
x1=S_shufps(x1,x1,0);
M32(ebp-0x44u,0)=x2[0];
edx=edx*M32(eax,40);
MV(ebp-0x60u,0)=x1;
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x40u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4623;}
L23f457e:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f45ed;}
L23f4583:;
eax=(esi-0x1u);
M32(ebp-0x40u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f459a;}
L23f4590:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f45ed;}
L23f459a:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f45a8;}
L23f45a3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f45a8:;
M32(ebp-0x40u,0)=esi;
esi=edx;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;
L23f45b7:;
x0=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f45c0)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f45b7;}
L23f45d8:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4623;}
L23f45e2:;
x2=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x4cu,0);
L23f45ed:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x3cu,0)=ecx;

L23f4600:;
x0=v_d(M32(edi+esi,0));
x1=x2;
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f460d)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x2=v_d(M32(ebp-0x44u,0));
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f4600;}
L23f4620:;
esi=M32(ebp-0x28u,0);
L23f4623:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4530;}
L23f4636:;
goto L23f4056;
L23f463b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f59fb;}
L23f4644:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4831;}
L23f4653:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f466a)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4676:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4685:;
esi=0;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f4693:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x30u,0)=ecx;
edi=M32(ebp-0x14u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x38u,0)=eax;
edi=M32(ebx,8);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*esi;
edx=edx+M32(edi,0);
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if(((i32)fa<=(i32)fb)){goto L23f481c;}
L23f46d6:;
esi=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=esi;

L23f46e0:;
eax=M32(ebp-0x38u,0);
esi=0;
M32(ebp-0x44u,0)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f47fd;}
L23f46f1:;
ecx=M32(ebp-0x30u,0);
L23f46f4:;
x1=v_d(M32(ecx+esi*4,0));
esi=0;
M32(ebp-0x48u,0)=x1[0];
x0=x1;
x0=S_shufps(x0,x0,0);
M32(ebp-0x2cu,0)=esi;
MV(ebp-0x60u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f47db;}
L23f4716:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f4796;}
L23f471f:;
eax=(eax+edi*4);
M32(ebp-0x2cu,0)=esi;
eax=eax+0xfffffffcu;
ecx=(edi-0x1u);
ecx=(edx+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4739;}
L23f4732:;
eax=M32(ebp-0x38u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4796;}
L23f4739:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f4747;}
L23f4742:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f4747:;
ecx=edi;
edi=edx;
ecx=ecx-eax;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx-edx;
M32(ebp-0x4cu,0)=ecx;

L23f4760:;
x1=MV(ecx+edi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f4769)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
ecx=M32(ebp-0x4cu,0);
edi=(edi+16);
esi=esi+0x4u;
eax=esi;
MV(edi-0x10u,0)=x0;
x0=MV(ebp-0x60u,0);
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4760;}
L23f4781:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x2cu,0)=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f47d8;}
L23f478e:;
x1=v_d(M32(ebp-0x48u,0));
eax=M32(ebp-0x38u,0);
L23f4796:;
eax=eax-edx;
M32(ebp-0x50u,0)=edi;
edi=edi-M32(ebp-0x2cu,0);
esi=(edx+esi*4);
M32(ebp-0x4cu,0)=eax;


L23f47b0:;
x0=x1;
x1=v_d(M32(esi+eax,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f47bd)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x1=v_d(M32(ebp-0x48u,0));
esi=(esi+4);
eax=M32(ebp-0x4cu,0);
M32(esi-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f47b0;}
L23f47d2:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x3cu,0);
L23f47d8:;
ecx=M32(ebp-0x30u,0);
L23f47db:;
esi=M32(ebp-0x44u,0);
eax=(edi*4);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
eax=M32(ebp-0x38u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x44u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f46f4;}
L23f47fd:;
edi=M32(ebp-0x24u,0);
esi=(edi*4);
edi=M32(ebp-0x34u,0);
ecx=ecx+esi;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L23f46e0;}
L23f4819:;
esi=M32(ebp-0x20u,0);
L23f481c:;
edx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4693;}
L23f482c:;
goto L23f4056;
L23f4831:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f55db;}
L23f483a:;
eax=M32(ebp-0x24u,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4913;}
L23f4846:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4913;}
L23f484e:;
edx=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4913;}
L23f485a:;
eax=M32(ebx,12);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x23f4870)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4879:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4888:;
edx=0;
M32(ebp-0x44u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f4896:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
esi=M32(ebp-0x14u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ebp-0x4cu,0)=ecx;
esi=M32(ebx,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*edx;
edi=edi+M32(esi,0);
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4902;}
L23f48cd:;
eax=eax-edi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x50u,0)=eax;
esi=eax;

L23f48e0:;
x0=v_d(M32(esi+edi,0));
x1=v_d(M32(ecx,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f48ee)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
ecx=M32(ebp-0x4cu,0);
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f48e0;}
L23f48ff:;
edx=M32(ebp-0x44u,0);
L23f4902:;
edi=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4896;}
L23f490e:;
goto L23f4056;
L23f4913:;
edx=M32(ebp-0x30u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4aab;}
L23f491e:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4aab;}
L23f4926:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L23f4aab;}
L23f4933:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23f4947)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4953:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4962:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f4970:;
esi=M32(ebp-0x28u,0);
L23f4973:;
eax=M32(ebp-0x18u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebx,8);
ecx=M32(ecx,8);
eax=M32(ebp-0x14u,0);
ecx=ecx*M32(edx,40);
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
ecx=ecx*edi;
edi=edx;
ecx=ecx+M32(edi,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(ebp-0x40u,0);
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4a93;}
L23f49b1:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f4a57;}
L23f49ba:;
eax=(esi-0x1u);
M32(ebp-0x38u,0)=edi;
eax=(ecx+eax*4);
M32(ebp-0x50u,0)=eax;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f49de;}
L23f49d0:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4a54;}
L23f49de:;
eax=M32(ebp-0x3cu,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f49f3;}
L23f49eb:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4a57;}
L23f49f3:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f4a01;}
L23f49fc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f4a01:;
M32(ebp-0x38u,0)=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x3cu,0);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x4cu,0)=edx;
esi=eax;
M32(ebp-0x50u,0)=ecx;

L23f4a20:;
x0=MV(edx+esi,0);
x1=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f4a2c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edx=M32(ebp-0x4cu,0);
edi=edi+0x4u;
MV(eax+esi-0x10u,0)=x0;
eax=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4a20;}
L23f4a44:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4a93;}
L23f4a4e:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x40u,0);
L23f4a54:;
eax=M32(ebp-0x3cu,0);
L23f4a57:;
ecx=ecx-eax;
edi=(eax+edi*4);
edx=edx-eax;
M32(ebp-0x34u,0)=ecx;
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x40u,0)=edx;

L23f4a70:;
x0=v_d(M32(edi+edx,0));
x1=v_d(M32(edi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f4a7e)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
edx=M32(ebp-0x40u,0);
M32(edi+esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f4a70;}
L23f4a90:;
esi=M32(ebp-0x28u,0);
L23f4a93:;
edi=M32(ebp-0x44u,0);
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4973;}
L23f4aa6:;
goto L23f4056;
L23f4aab:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4b87;}
L23f4ab4:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4b87;}
L23f4abc:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if((fa!=fb)){goto L23f4b87;}
L23f4acb:;
eax=M32(ebx,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=edi;
CP(0x23f4ae4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4aed:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4afc:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f4b09:;
esi=M32(ebp-0x38u,0);

L23f4b10:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(ebx,8);
edi=M32(edi,8);
edi=edi*M32(ecx,40);
edi=edi*edx;
edi=edi+M32(ecx,0);
ecx=M32(ebp-0x44u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4b76;}
L23f4b47:;
eax=eax-edi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x50u,0)=eax;
esi=eax;
L23f4b51:;
x0=v_d(M32(ecx,0));
x1=v_d(M32(esi+edi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f4b5f)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
ecx=M32(ebp-0x44u,0);
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f4b51;}
L23f4b70:;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x40u,0);
L23f4b76:;
edi=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4b10;}
L23f4b82:;
goto L23f4056;
L23f4b87:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4d1b;}
L23f4b8f:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4d1b;}
L23f4b97:;
{u32 a=M32(ebp-0x20u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4d1b;}
L23f4ba1:;
eax=M32(ebx,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f4bb8)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4bc4:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4bd3:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f4be0:;
esi=M32(ebp-0x38u,0);
L23f4be3:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x48u,0)=edx;
eax=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edi;
edi=eax;
ecx=ecx+M32(edi,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ebp-0x34u,0);
edi=0;
M32(ebp-0x40u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4d03;}
L23f4c21:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f4cc7;}
L23f4c2a:;
edx=(esi-0x1u);
M32(ebp-0x40u,0)=edi;
eax=(eax+esi*4);
edx=(ecx+edx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x50u,0)=edx;
edx=M32(ebp-0x48u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4c4f;}
L23f4c43:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4cc7;}
L23f4c4f:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4c63;}
L23f4c59:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4cc4;}
L23f4c63:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f4c71;}
L23f4c6c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f4c71:;
M32(ebp-0x40u,0)=esi;
esi=edx;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x34u,0);
eax=eax-edx;
ecx=ecx-edx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x50u,0)=ecx;

L23f4c90:;
x0=MV(eax+esi,0);
x1=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f4c9c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(eax+esi-0x10u,0)=x0;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4c90;}
L23f4cb4:;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4d03;}
L23f4cbe:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x48u,0);
L23f4cc4:;
eax=M32(ebp-0x34u,0);
L23f4cc7:;
ecx=ecx-edx;
edi=(edx+edi*4);
eax=eax-edx;
M32(ebp-0x3cu,0)=ecx;
esi=esi-M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x34u,0)=eax;

L23f4ce0:;
eax=M32(ebp-0x34u,0);
x1=v_d(M32(edi,0));
x0=v_d(M32(edi+eax,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f4cf1)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
M32(edi+esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f4ce0;}
L23f4d00:;
esi=M32(ebp-0x38u,0);
L23f4d03:;
edi=M32(ebp-0x44u,0);
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4be3;}
L23f4d16:;
goto L23f4056;
L23f4d1b:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f4edf;}
L23f4d24:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4edf;}
L23f4d2d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f4d35:;
edi=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f4d41:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23f4d53)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4d5f:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4d6e:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f4d7c:;

L23f4d80:;
edx=M32(ebp-0x18u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*edi;
eax=eax+M32(edx,0);
esi=M32(ebp-0x14u,0);
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*edi;
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edi;
edi=esi;
ecx=ecx+M32(edi,0);
M32(ebp-0x40u,0)=ecx;
esi=M32(ebp-0x2cu,0);
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4ec7;}
L23f4dc6:;
eax=eax-ecx;
M32(ebp-0x3cu,0)=eax;

L23f4dd0:;
x2=v_d(M32(edx+edi*4,0));
edi=0;
M32(ebp-0x48u,0)=x2[0];
x1=x2;
x1=S_shufps(x1,x1,0);
M32(ebp-0x38u,0)=edi;
MV(ebp-0x60u,0)=x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4eab;}
L23f4df2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f4e6b;}
L23f4dfb:;
edx=(ecx+eax);
M32(ebp-0x38u,0)=edi;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4e15;}
L23f4e0b:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f4e68;}
L23f4e15:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f4e23;}
L23f4e1e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f4e23:;
M32(ebp-0x38u,0)=esi;
esi=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
M32(ebp-0x50u,0)=edx;
L23f4e30:;
x0=MV(edx+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f4e39)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
edx=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
eax=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4e30;}
L23f4e51:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
if(((i32)fa>=(i32)fb)){goto L23f4ea8;}
L23f4e61:;
x2=v_d(M32(ebp-0x48u,0));
goto L23f4e6b;
L23f4e68:;
eax=M32(ebp-0x3cu,0);
L23f4e6b:;
M32(ebp-0x50u,0)=esi;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x38u,0);


L23f4e80:;
x0=v_d(M32(eax+edi,0));
x1=x2;
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f4e8d)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x2=v_d(M32(ebp-0x48u,0));
edi=(edi+4);
eax=M32(ebp-0x3cu,0);
M32(edi-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4e80;}
L23f4ea2:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x40u,0);
L23f4ea8:;
edx=M32(ebp-0x34u,0);
L23f4eab:;
edi=(esi*4);
ecx=ecx+edi;
edi=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4dd0;}
L23f4ec7:;
edi=M32(ebp-0x28u,0);
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4d80;}
L23f4eda:;
goto L23f4056;
L23f4edf:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f50be;}
L23f4ee7:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f50be;}
L23f4ef0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f50be;}
L23f4ef9:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L23f50be;}
L23f4f08:;
eax=M32(ebx,12);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23f4f1e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f4f27:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f4f36:;
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f4f44:;
ecx=M32(ebp-0x18u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
ecx=M32(ecx,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L23f50ac;}
L23f4f84:;
eax=M32(ebp-0x30u,0);
edi=(esi*4);
edx=edx-ecx;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x24u,0)=edi;
eax=(esi*4);
M32(ebp-0x34u,0)=edx;
L23f4fa0:;
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f5097;}
L23f4fad:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f5041;}
L23f4fb6:;
edx=edx+ecx;
M32(ebp-0x38u,0)=edi;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4fd3;}
L23f4fc5:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5041;}
L23f4fd3:;
eax=M32(ebp-0x40u,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f4feb;}
L23f4fe0:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5041;}
L23f4feb:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f4ff9;}
L23f4ff4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f4ff9:;
M32(ebp-0x38u,0)=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x40u,0);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x4cu,0)=edx;
esi=eax;
M32(ebp-0x50u,0)=ecx;

L23f5010:;
x0=MV(edx+esi,0);
x1=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f501c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edx=M32(ebp-0x4cu,0);
edi=edi+0x4u;
MV(eax+esi-0x10u,0)=x0;
eax=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5010;}
L23f5034:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f508d;}
L23f5041:;
edx=M32(ebp-0x40u,0);
eax=ecx;
esi=M32(ebp-0x2cu,0);
eax=eax-edx;
eax=eax+M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=eax;
eax=ecx;
eax=eax-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=eax;

L23f5060:;
eax=M32(ebp-0x4cu,0);
x1=v_d(M32(edi,0));
x0=v_d(M32(eax+edi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f5071)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x28u,0);
edi=(edi+4);
M32(edi+eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5060;}
L23f5082:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x24u,0);
goto L23f5094;
L23f508d:;
eax=(esi*4);
L23f5094:;
edx=M32(ebp-0x34u,0);
L23f5097:;
ecx=ecx+eax;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ecx;
if((fa!=fb)){goto L23f4fa0;}
L23f50a6:;
eax=M32(ebp-0x44u,0);
edi=M32(ebx,8);
L23f50ac:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f4f44;}
L23f50b9:;
goto L23f4056;
L23f50be:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f527f;}
L23f50c7:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f527f;}
L23f50d0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f50d8:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f50e4:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f50fa)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f5106:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5115:;
esi=0;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f5123:;
eax=M32(ebp-0x18u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x14u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
esi=edi;
ecx=ecx+M32(esi,0);
M32(ebp-0x40u,0)=ecx;
edi=M32(ebp-0x34u,0);
esi=0;
M32(ebp-0x44u,0)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f5267;}
L23f5169:;
eax=eax-ecx;
M32(ebp-0x3cu,0)=eax;

L23f5170:;
x1=v_d(M32(edx+esi*4,0));
esi=0;
M32(ebp-0x48u,0)=x1[0];
x0=x1;
x0=S_shufps(x0,x0,0);
M32(ebp-0x38u,0)=esi;
MV(ebp-0x60u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f524b;}
L23f5192:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f520f;}
L23f519b:;
edx=(eax+ecx);
M32(ebp-0x38u,0)=esi;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f51b9;}
L23f51ab:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f520c;}
L23f51b9:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f51c7;}
L23f51c2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f51c7:;
M32(ebp-0x38u,0)=edi;
edi=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
M32(ebp-0x50u,0)=edx;
L23f51d4:;
x1=MV(edx+edi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f51dd)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
edx=M32(ebp-0x50u,0);
edi=(edi+16);
esi=esi+0x4u;
eax=esi;
MV(edi-0x10u,0)=x0;
x0=MV(ebp-0x60u,0);
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f51d4;}
L23f51f5:;
edi=M32(ebp-0x34u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
if(((i32)fa>=(i32)fb)){goto L23f5248;}
L23f5205:;
x1=v_d(M32(ebp-0x48u,0));
goto L23f520f;
L23f520c:;
eax=M32(ebp-0x3cu,0);
L23f520f:;
M32(ebp-0x50u,0)=edi;
esi=(ecx+esi*4);
edi=edi-M32(ebp-0x38u,0);

L23f5220:;
x0=x1;
x1=v_d(M32(eax+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f522d)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x1=v_d(M32(ebp-0x48u,0));
esi=(esi+4);
eax=M32(ebp-0x3cu,0);
M32(esi-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5220;}
L23f5242:;
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x40u,0);
L23f5248:;
edx=M32(ebp-0x30u,0);
L23f524b:;
esi=(edi*4);
ecx=ecx+esi;
esi=M32(ebp-0x44u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x44u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5170;}
L23f5267:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5123;}
L23f527a:;
goto L23f4056;
L23f527f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f5287:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f545a;}
L23f5290:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f5299:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f545a;}
L23f52a5:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f52bb)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f52c7:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f52d6:;
esi=0;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f52e4:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*esi;
eax=eax+M32(ecx,0);
M32(ebp-0x48u,0)=eax;
edi=M32(ebp-0x14u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
M32(ebp-0x40u,0)=ecx;
edi=M32(ebx,8);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*esi;
edx=edx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if(((i32)fa<=(i32)fb)){goto L23f5406;}
L23f5324:;
esi=edi;
eax=eax-ecx;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x38u,0)=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx-ecx;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x24u,0);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x30u,0)=esi;

L23f5340:;
esi=0;
M32(ebp-0x3cu,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f53e7;}
L23f534d:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f541e;}
L23f5356:;
eax=M32(ebp-0x48u,0);
edx=edx+ecx;
M32(ebp-0x3cu,0)=esi;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5377;}
L23f5368:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f541b;}
L23f5377:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f538f;}
L23f5381:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f541b;}
L23f538f:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f539d;}
L23f5398:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f539d:;
M32(ebp-0x3cu,0)=edi;
edi=ecx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
M32(ebp-0x50u,0)=edx;

L23f53b0:;
eax=M32(ebp-0x38u,0);
x1=MV(edi,0);
x0=MV(eax+edi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f53bf)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
edi=(edi+16);
esi=esi+0x4u;
MV(eax+edi-0x10u,0)=x0;
eax=esi;
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f53b0;}
L23f53d4:;
edi=M32(ebp-0x34u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=esi;
if(((i32)fa<(i32)fb)){goto L23f541e;}
L23f53e4:;
edx=M32(ebp-0x44u,0);
L23f53e7:;
eax=eax+M32(ebp-0x4cu,0);
esi=(edi*4);
ecx=ecx+esi;
M32(ebp-0x38u,0)=eax;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=ecx;
if((fa!=fb)){goto L23f5340;}
L23f5403:;
esi=M32(ebp-0x2cu,0);
L23f5406:;
edx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f52e4;}
L23f5416:;
goto L23f4056;
L23f541b:;
eax=M32(ebp-0x38u,0);
L23f541e:;
M32(ebp-0x50u,0)=edi;
esi=(ecx+esi*4);
edi=edi-M32(ebp-0x3cu,0);

L23f5430:;
x0=v_d(M32(eax+esi,0));
x1=v_d(M32(esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f543e)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
edx=M32(ebp-0x44u,0);
esi=(esi+4);
eax=M32(ebp-0x38u,0);
M32(edx+esi-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5430;}
L23f5452:;
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x40u,0);
goto L23f53e7;
L23f545a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23f546e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f547a:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5489:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f5497:;
esi=M32(ebp-0x28u,0);

L23f54a0:;
eax=M32(ebp-0x18u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*edi;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*edi;
edi=edx;
ecx=ecx+M32(edi,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(ebp-0x40u,0);
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f55c3;}
L23f54e8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f5588;}
L23f54f1:;
eax=(esi-0x1u);
M32(ebp-0x38u,0)=edi;
eax=(ecx+eax*4);
M32(ebp-0x50u,0)=eax;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5515;}
L23f5507:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5585;}
L23f5515:;
eax=M32(ebp-0x3cu,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f552e;}
L23f5522:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5588;}
L23f552e:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f553c;}
L23f5537:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f553c:;
M32(ebp-0x38u,0)=esi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x3cu,0);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x4cu,0)=edx;
esi=eax;
M32(ebp-0x50u,0)=ecx;
L23f5551:;
x0=MV(edx+esi,0);
x1=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f555d)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edx=M32(ebp-0x4cu,0);
edi=edi+0x4u;
MV(eax+esi-0x10u,0)=x0;
eax=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5551;}
L23f5575:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f55c3;}
L23f557f:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x40u,0);
L23f5585:;
eax=M32(ebp-0x3cu,0);
L23f5588:;
ecx=ecx-eax;
edi=(eax+edi*4);
edx=edx-eax;
M32(ebp-0x34u,0)=ecx;
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x40u,0)=edx;

L23f55a0:;
x0=v_d(M32(edi+edx,0));
x1=v_d(M32(edi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f55ae)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
edx=M32(ebp-0x40u,0);
M32(edi+esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f55a0;}
L23f55c0:;
esi=M32(ebp-0x28u,0);
L23f55c3:;
edi=M32(ebp-0x44u,0);
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f54a0;}
L23f55d6:;
goto L23f4056;
L23f55db:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23f55f1)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f55fd:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f560c:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f578f;}
L23f561b:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f5629:;

L23f5630:;
edx=M32(ebp-0x18u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*edi;
eax=eax+M32(edx,0);
edx=M32(ecx,8);
esi=M32(ebx,8);
edx=edx*edi;
edx=edx*M32(ecx,24);
edx=edx+M32(ecx,0);
ecx=M32(ebx,8);
M32(ebp-0x34u,0)=edx;
ecx=M32(ecx,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edi;
edi=esi;
ecx=ecx+M32(edi,0);
M32(ebp-0x40u,0)=ecx;
esi=M32(ebp-0x2cu,0);
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f5777;}
L23f5676:;
eax=eax-ecx;
M32(ebp-0x3cu,0)=eax;

L23f5680:;
x2=v_d(M32(edx+edi*4,0));
edi=0;
M32(ebp-0x48u,0)=x2[0];
x1=x2;
x1=S_shufps(x1,x1,0);
M32(ebp-0x38u,0)=edi;
MV(ebp-0x60u,0)=x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f575b;}
L23f56a2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f571f;}
L23f56ab:;
edx=(eax+ecx);
M32(ebp-0x38u,0)=edi;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f56c9;}
L23f56bb:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f571c;}
L23f56c9:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f56d7;}
L23f56d2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f56d7:;
M32(ebp-0x38u,0)=esi;
esi=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
M32(ebp-0x50u,0)=edx;
L23f56e4:;
x0=MV(edx+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f56ed)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
edx=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
eax=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f56e4;}
L23f5705:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
if(((i32)fa>=(i32)fb)){goto L23f5758;}
L23f5715:;
x2=v_d(M32(ebp-0x48u,0));
goto L23f571f;
L23f571c:;
eax=M32(ebp-0x3cu,0);
L23f571f:;
M32(ebp-0x50u,0)=esi;
edi=(ecx+edi*4);
esi=esi-M32(ebp-0x38u,0);

L23f5730:;
x0=v_d(M32(eax+edi,0));
x1=x2;
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f573d)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x2=v_d(M32(ebp-0x48u,0));
edi=(edi+4);
eax=M32(ebp-0x3cu,0);
M32(edi-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5730;}
L23f5752:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x40u,0);
L23f5758:;
edx=M32(ebp-0x34u,0);
L23f575b:;
edi=(esi*4);
ecx=ecx+edi;
edi=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5680;}
L23f5777:;
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5630;}
L23f578a:;
goto L23f4056;
L23f578f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4056;}
L23f5798:;
edi=0;
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f58cc;}
L23f57a3:;
eax=M32(ecx,0);
M32(ebp-0x44u,0)=edi;
x1=v_d(M32(eax,0));
x2=x1;
M32(ebp-0x40u,0)=x1[0];
x2=S_shufps(x2,x2,0);
MV(ebp-0x60u,0)=x2;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f57c5:;
esi=M32(ebp-0x28u,0);

L23f57d0:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(ebx,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x3cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f58b4;}
L23f5801:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f587b;}
L23f580a:;
eax=(esi-0x1u);
M32(ebp-0x3cu,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5825;}
L23f5817:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f587b;}
L23f5825:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f5833;}
L23f582e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f5833:;
M32(ebp-0x3cu,0)=esi;
esi=edx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;
L23f5842:;
x0=MV(eax+esi,0);
x1=x2;
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f584e)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x2=MV(ebp-0x60u,0);
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5842;}
L23f5866:;
esi=M32(ebp-0x28u,0);
x1=v_d(M32(ebp-0x40u,0));
M32(ebp-0x3cu,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f58b0;}
L23f5875:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x4cu,0);
L23f587b:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x38u,0)=ecx;

L23f5890:;
x0=v_d(M32(edi+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f589a)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x1=v_d(M32(ebp-0x40u,0));
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f5890;}
L23f58ad:;
esi=M32(ebp-0x28u,0);
L23f58b0:;
x2=MV(ebp-0x60u,0);
L23f58b4:;
edi=M32(ebp-0x44u,0);
edx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f57d0;}
L23f58c7:;
goto L23f4056;
L23f58cc:;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f58d8:;
esi=M32(ebp-0x28u,0);

L23f58e0:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,8);
ecx=ecx*edi;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ebp-0x14u,0);
edx=M32(edx,8);
edx=edx*edi;
eax=M32(eax,0);
x2=v_d(M32(eax+edi*4,0));
eax=M32(ebx,8);
x1=x2;
x1=S_shufps(x1,x1,0);
M32(ebp-0x44u,0)=x2[0];
MV(ebp-0x60u,0)=x1;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x40u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f59e3;}
L23f592b:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f59a6;}
L23f5934:;
eax=(esi-0x1u);
M32(ebp-0x40u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f594f;}
L23f5941:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f59a6;}
L23f594f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f595d;}
L23f5958:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f595d:;
M32(ebp-0x40u,0)=esi;
esi=edx;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;

L23f5970:;
x0=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f5979)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5970;}
L23f5991:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f59e3;}
L23f599b:;
x2=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x4cu,0);
L23f59a6:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x3cu,0)=ecx;

L23f59c0:;
x0=v_d(M32(edi+esi,0));
x1=x2;
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f59cd)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x2=v_d(M32(ebp-0x44u,0));
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f59c0;}
L23f59e0:;
esi=M32(ebp-0x28u,0);
L23f59e3:;
edi=M32(ebp-0x38u,0);
edx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f58e0;}
L23f59f6:;
goto L23f4056;
L23f59fb:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f6102;}
L23f5a04:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,20);
eax=M32(ebx,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5be0;}
L23f5a1b:;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f5a2e)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f5a3a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5a49:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f5a56:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*ecx;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=esi;
eax=M32(eax,8);
eax=eax*ecx;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
M32(ebp-0x38u,0)=eax;
edx=M32(edx,8);
edx=edx*ecx;
ecx=M32(ebx,8);
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f5bc8;}
L23f5aa0:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi+ecx*4,0));
x1=x0;
M32(ebp-0x3cu,0)=x0[0];
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
if(((i32)fa<=(i32)fb)){goto L23f5bbb;}
L23f5abf:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=ecx;
L23f5ac5:;
esi=0;
M32(ebp-0x2cu,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f5b99;}
L23f5ad2:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f5b59;}
L23f5adb:;
eax=(eax+edi*4);
M32(ebp-0x2cu,0)=esi;
eax=eax+0xfffffffcu;
ecx=(edi-0x1u);
ecx=(edx+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5af9;}
L23f5aee:;
eax=M32(ebp-0x38u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5b59;}
L23f5af9:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f5b07;}
L23f5b02:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f5b07:;
ecx=edi;
edi=edx;
ecx=ecx-eax;
eax=M32(ebp-0x38u,0);
eax=eax-edx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=eax;

L23f5b20:;
x0=x1;
x1=MV(eax+edi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f5b2c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
eax=M32(ebp-0x4cu,0);
edi=(edi+16);
esi=esi+0x4u;
ecx=esi;
MV(edi-0x10u,0)=x0;
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5b20;}
L23f5b44:;
edi=M32(ebp-0x34u,0);
x0=v_d(M32(ebp-0x3cu,0));
edx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f5b95;}
L23f5b56:;
eax=M32(ebp-0x38u,0);
L23f5b59:;
eax=eax-edx;
M32(ebp-0x50u,0)=edi;
edi=edi-M32(ebp-0x2cu,0);
esi=(edx+esi*4);
M32(ebp-0x4cu,0)=eax;

L23f5b70:;
x1=v_d(M32(esi+eax,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f5b7a)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x4cu,0);
esi=(esi+4);
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5b70;}
L23f5b8f:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x30u,0);
L23f5b95:;
x1=MV(ebp-0x60u,0);
L23f5b99:;
eax=(edi*4);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L23f5ac5;}
L23f5bb5:;
ecx=M32(ebp-0x44u,0);
esi=M32(ebp-0x20u,0);
L23f5bbb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5aa0;}
L23f5bc8:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5a56;}
L23f5bdb:;
goto L23f4056;
L23f5be0:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5d7f;}
L23f5be9:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f5bf8)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f5c04:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5c13:;
esi=0;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f5c21:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*esi;
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=edx;
eax=M32(eax,8);
eax=eax*esi;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
ecx=M32(ecx,8);
ecx=ecx*esi;
esi=M32(ebx,8);
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
M32(ebp-0x3cu,0)=ecx;
edi=M32(ebp-0x34u,0);
esi=0;
M32(ebp-0x44u,0)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f5d67;}
L23f5c68:;
eax=eax-ecx;
M32(ebp-0x40u,0)=eax;

L23f5c70:;
x1=v_d(M32(edx+esi*4,0));
esi=0;
M32(ebp-0x48u,0)=x1[0];
x0=x1;
x0=S_shufps(x0,x0,0);
M32(ebp-0x38u,0)=esi;
MV(ebp-0x60u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f5d4b;}
L23f5c92:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f5d13;}
L23f5c9b:;
edx=(ecx+eax);
M32(ebp-0x38u,0)=esi;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5cb9;}
L23f5cab:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5d10;}
L23f5cb9:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f5cc7;}
L23f5cc2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f5cc7:;
M32(ebp-0x38u,0)=edi;
edi=ecx;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
M32(ebp-0x50u,0)=edx;
L23f5cd4:;
x1=MV(edx+edi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f5cdd)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
edx=M32(ebp-0x50u,0);
edi=(edi+16);
esi=esi+0x4u;
eax=esi;
MV(edi-0x10u,0)=x0;
x0=MV(ebp-0x60u,0);
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5cd4;}
L23f5cf5:;
edi=M32(ebp-0x34u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=esi;
if(((i32)fa>=(i32)fb)){goto L23f5d48;}
L23f5d09:;
x1=v_d(M32(ebp-0x48u,0));
goto L23f5d13;
L23f5d10:;
eax=M32(ebp-0x40u,0);
L23f5d13:;
M32(ebp-0x50u,0)=edi;
esi=(ecx+esi*4);
edi=edi-M32(ebp-0x38u,0);

L23f5d20:;
x0=x1;
x1=v_d(M32(esi+eax,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f5d2d)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
x1=v_d(M32(ebp-0x48u,0));
esi=(esi+4);
eax=M32(ebp-0x40u,0);
M32(esi-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5d20;}
L23f5d42:;
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
L23f5d48:;
edx=M32(ebp-0x30u,0);
L23f5d4b:;
esi=(edi*4);
ecx=ecx+esi;
esi=M32(ebp-0x44u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x44u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5c70;}
L23f5d67:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5c21;}
L23f5d7a:;
goto L23f4056;
L23f5d7f:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x23f5d8d)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5d9a:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5da9:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5eba;}
L23f5db8:;
esi=M32(ebp-0x28u,0);
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f5dc5:;
eax=M32(ebp-0x18u,0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f5e84;}
L23f5dd1:;
eax=M32(eax,0);
M32(ebp-0x40u,0)=eax;
eax=M32(edx,0);
edx=(esi-0x1u);
M32(ebp-0x3cu,0)=eax;
edx=(ecx+edx*4);
eax=M32(ebp-0x40u,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5df7;}
L23f5dee:;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5e7e;}
L23f5df7:;
eax=M32(ebp-0x3cu,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5e0d;}
L23f5e04:;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5e7e;}
L23f5e0d:;
eax=M32(ebx,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5e1c;}
L23f5e14:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5e7e;}
L23f5e1c:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5e2b;}
L23f5e23:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5eb1;}
L23f5e2b:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5e3a;}
L23f5e32:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5eb5;}
L23f5e3a:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f5e48;}
L23f5e43:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f5e48:;
ecx=esi;
esi=M32(ebp-0x50u,0);
ecx=ecx-eax;
M32(ebp-0x4cu,0)=ecx;
L23f5e52:;
eax=M32(ebp-0x40u,0);
x0=MV(eax+edi*4,0);
eax=M32(ebp-0x3cu,0);
x1=MV(eax+edi*4,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f5e65)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5e52;}
L23f5e73:;
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4056;}
L23f5e7e:;
edx=M32(ebp-0x14u,0);
L23f5e81:;
eax=M32(ebp-0x18u,0);
L23f5e84:;
eax=M32(eax,0);
x0=v_d(M32(eax+edi*4,0));
eax=M32(edx,0);
x1=v_d(M32(eax+edi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f5e97)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebx,8);
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5e84;}
L23f5eac:;
goto L23f4056;
L23f5eb1:;
edx=eax;
goto L23f5e81;
L23f5eb5:;
edx=M32(ebp-0x14u,0);
goto L23f5e84;
L23f5eba:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4056;}
L23f5ec3:;
eax=M32(ebx,12);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23f5ed7)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5ee4:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f5ef3:;
eax=M32(ebp-0x14u,0);
edi=0;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f5feb;}
L23f5f02:;
eax=M32(eax,0);
esi=M32(ebp-0x28u,0);
x2=v_d(M32(eax,0));
M32(ebp-0x48u,0)=x2[0];
x1=x2;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f5f23:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f5fc0;}
L23f5f2c:;
eax=M32(ebp-0x18u,0);
edx=M32(eax,0);
eax=(esi-0x1u);
eax=(ecx+eax*4);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x50u,0)=eax;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5f55;}
L23f5f47:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5fc0;}
L23f5f55:;
eax=M32(ebx,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5f65;}
L23f5f5c:;
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5fc0;}
L23f5f65:;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f5f79;}
L23f5f6a:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f5fc0;}
L23f5f79:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f5f87;}
L23f5f82:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f5f87:;
ecx=esi;
esi=M32(ebp-0x3cu,0);
ecx=ecx-eax;
M32(ebp-0x50u,0)=ecx;
L23f5f91:;
x0=MV(edx+edi*4,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f5f9a)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
edx=M32(ebp-0x4cu,0);
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5f91;}
L23f5faf:;
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4056;}
L23f5fba:;
x2=v_d(M32(ebp-0x48u,0));

L23f5fc0:;
eax=M32(ebp-0x18u,0);
x1=x2;
eax=M32(eax,0);
x0=v_d(M32(eax+edi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f5fd2)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebx,8);
x2=v_d(M32(ebp-0x48u,0));
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f5fc0;}
L23f5fe6:;
goto L23f4056;
L23f5feb:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=edi;
edx=M32(eax,0);
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f5fff:;

L23f6000:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+edi*4,0));
edi=0;
M32(ebp-0x44u,0)=x2[0];
x1=x2;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f60dc;}
L23f6024:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f609b;}
L23f602d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6045;}
L23f6037:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f609b;}
L23f6045:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6053;}
L23f604e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6053:;
edx=esi;
esi=ecx;
edx=edx-eax;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4cu,0)=eax;
L23f6064:;
x0=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f606d)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
eax=M32(ebp-0x4cu,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6064;}
L23f6085:;
esi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x3cu,0);
if(((i32)fa>=(i32)fb)){goto L23f60dc;}
L23f6096:;
x2=v_d(M32(ebp-0x44u,0));
L23f609b:;
edx=edx-ecx;
eax=(ecx+edi*4);
esi=esi-edi;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x48u,0)=esi;
esi=eax;
M32(ebp-0x4cu,0)=edx;

L23f60b0:;
x0=v_d(M32(esi+edx,0));
x1=x2;
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f60bd)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
x2=v_d(M32(ebp-0x44u,0));
edx=M32(ebp-0x4cu,0);
M32(esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f60b0;}
L23f60d3:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
L23f60dc:;
edi=M32(ebp-0x38u,0);
eax=(esi*4);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+eax;
ecx=ecx+eax;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6000;}
L23f60fd:;
goto L23f4056;
L23f6102:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4056;}
L23f610b:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f660c;}
L23f6113:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f627c;}
L23f6122:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f613b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f6144:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6153:;
eax=M32(ebp-0x18u,0);
edi=0;
M32(ebp-0x44u,0)=edi;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
x1=x0;
M32(ebp-0x40u,0)=x0[0];
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f617a:;
esi=M32(ebp-0x38u,0);
eax=M32(ebx,8);
L23f6180:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,8);
ecx=ecx*edi;
ecx=ecx*M32(edx,40);
ecx=ecx+M32(edx,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x3cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6267;}
L23f61ae:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f622d;}
L23f61b7:;
eax=(esi-0x1u);
M32(ebp-0x3cu,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f61d2;}
L23f61c4:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f622d;}
L23f61d2:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f61e0;}
L23f61db:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f61e0:;
M32(ebp-0x3cu,0)=esi;
esi=edx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;

L23f61f0:;
x0=x1;
x1=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f61fc)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f61f0;}
L23f6214:;
esi=M32(ebp-0x38u,0);
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x3cu,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f6260;}
L23f6227:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x4cu,0);
L23f622d:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x34u,0)=ecx;

L23f6240:;
x1=v_d(M32(edi+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f624a)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
M32(edi-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
if((fa!=fb)){goto L23f6240;}
L23f625d:;
esi=M32(ebp-0x38u,0);
L23f6260:;
eax=M32(ebx,8);
x1=MV(ebp-0x60u,0);
L23f6267:;
edi=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6180;}
L23f6277:;
goto L23f4056;
L23f627c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f63dc;}
L23f6285:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f629d)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f62a6:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f62b5:;
eax=M32(ebp-0x18u,0);
edi=0;
M32(ebp-0x44u,0)=edi;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
x1=x0;
M32(ebp-0x40u,0)=x0[0];
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f62dc:;
esi=M32(ebp-0x38u,0);
eax=M32(ebx,8);
L23f62e2:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,8);
ecx=ecx*edi;
ecx=ecx*M32(edx,40);
ecx=ecx+M32(edx,0);
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x3cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f63c7;}
L23f6310:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f638e;}
L23f6319:;
eax=(esi-0x1u);
M32(ebp-0x3cu,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6334;}
L23f6326:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f638e;}
L23f6334:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6342;}
L23f633d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6342:;
M32(ebp-0x3cu,0)=esi;
esi=edx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;
L23f6351:;
x0=x1;
x1=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f635d)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6351;}
L23f6375:;
esi=M32(ebp-0x38u,0);
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x3cu,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f63c0;}
L23f6388:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x4cu,0);
L23f638e:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x34u,0)=ecx;

L23f63a0:;
x1=v_d(M32(edi+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f63aa)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
M32(edi-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
if((fa!=fb)){goto L23f63a0;}
L23f63bd:;
esi=M32(ebp-0x38u,0);
L23f63c0:;
eax=M32(ebx,8);
x1=MV(ebp-0x60u,0);
L23f63c7:;
edi=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f62e2;}
L23f63d7:;
goto L23f4056;
L23f63dc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f64fc;}
L23f63e5:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x23f63f8)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6405:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6414:;
eax=M32(ebp-0x18u,0);
edi=0;
esi=M32(ebp-0x38u,0);
eax=M32(eax,0);
x1=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x1[0];
x0=x1;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f643a:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f64ce;}
L23f6443:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x1u);
eax=(edx+eax*4);
if((fa>fb)){goto L23f6464;}
L23f645b:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f64ce;}
L23f6464:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6470;}
L23f6468:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f64ce;}
L23f6470:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f647f;}
L23f6477:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f64d1;}
L23f647f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f648d;}
L23f6488:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f648d:;
ecx=esi;
esi=edx;
ecx=ecx-eax;
M32(ebp-0x4cu,0)=ecx;

L23f64a0:;
eax=M32(ebp-0x48u,0);
x1=MV(eax+edi*4,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f64ac)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
x0=MV(ebp-0x60u,0);
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f64a0;}
L23f64be:;
esi=M32(ebp-0x38u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4056;}
L23f64c9:;
x1=v_d(M32(ebp-0x44u,0));
L23f64ce:;
ecx=M32(ebp-0x14u,0);
L23f64d1:;
eax=M32(ecx,0);
x0=x1;
x1=v_d(M32(eax+edi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f64e0)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebx,8);
x1=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f64d1;}
L23f64f7:;
goto L23f4056;
L23f64fc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f660c;}
L23f6505:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x23f6515)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6522:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6531:;
eax=M32(ebp-0x18u,0);
esi=0;
eax=M32(eax,0);
x1=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x1[0];
x0=x1;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f6554:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f65de;}
L23f655d:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi-0x1u);
eax=(edx+eax*4);
if((fa>fb)){goto L23f657e;}
L23f6575:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f65de;}
L23f657e:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f658a;}
L23f6582:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f65de;}
L23f658a:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6599;}
L23f6591:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f65e1;}
L23f6599:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f65a7;}
L23f65a2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f65a7:;
ecx=edi;
edi=edx;
ecx=ecx-eax;
M32(ebp-0x4cu,0)=ecx;
L23f65b0:;
eax=M32(ebp-0x48u,0);
x1=MV(eax+esi*4,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f65bc)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
MV(edi+esi*4,0)=x0;
esi=esi+0x4u;
eax=esi;
x0=MV(ebp-0x60u,0);
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f65b0;}
L23f65ce:;
edi=M32(ebp-0x34u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4056;}
L23f65d9:;
x1=v_d(M32(ebp-0x44u,0));
L23f65de:;
ecx=M32(ebp-0x14u,0);
L23f65e1:;
eax=M32(ecx,0);
x0=x1;
x1=v_d(M32(eax+esi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f65f0)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebx,8);
x1=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f65e1;}
L23f6607:;
goto L23f4056;
L23f660c:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f6778;}
L23f661b:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f6634)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f663d:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f664c:;
edi=0;
M32(ebp-0x34u,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f665a:;
esi=M32(ebp-0x38u,0);

L23f6660:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+edi*4,0));
eax=M32(ebp-0x14u,0);
x0=x1;
x0=S_shufps(x0,x0,0);
M32(ebp-0x44u,0)=x1[0];
MV(ebp-0x60u,0)=x0;
ecx=M32(eax,8);
ecx=ecx*edi;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ebx,8);
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x40u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6763;}
L23f66ab:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f672a;}
L23f66b4:;
eax=(esi-0x1u);
M32(ebp-0x40u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f66cf;}
L23f66c1:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f672a;}
L23f66cf:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f66dd;}
L23f66d8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f66dd:;
M32(ebp-0x40u,0)=esi;
esi=edx;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;

L23f66f0:;
x1=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f66f9)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
x0=MV(ebp-0x60u,0);
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f66f0;}
L23f6711:;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f6763;}
L23f671f:;
x1=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x4cu,0);
L23f672a:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x3cu,0)=ecx;

L23f6740:;
x0=x1;
x1=v_d(M32(edi+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f674d)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x1=v_d(M32(ebp-0x44u,0));
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f6740;}
L23f6760:;
esi=M32(ebp-0x38u,0);
L23f6763:;
edi=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6660;}
L23f6773:;
goto L23f4056;
L23f6778:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f68d8;}
L23f6781:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23f6799)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f6c81;}
L23f67a2:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f67b1:;
edi=0;
M32(ebp-0x34u,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f67bf:;
esi=M32(ebp-0x38u,0);
L23f67c2:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+edi*4,0));
eax=M32(ebp-0x14u,0);
x0=x1;
x0=S_shufps(x0,x0,0);
M32(ebp-0x44u,0)=x1[0];
MV(ebp-0x60u,0)=x0;
ecx=M32(eax,8);
ecx=ecx*edi;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ebx,8);
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x4cu,0)=edx;
edi=0;
M32(ebp-0x40u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f68c3;}
L23f680d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f688c;}
L23f6816:;
eax=(esi-0x1u);
M32(ebp-0x40u,0)=edi;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6835;}
L23f6827:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f688c;}
L23f6835:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6843;}
L23f683e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6843:;
M32(ebp-0x40u,0)=esi;
esi=edx;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;
L23f6852:;
x1=MV(eax+esi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f685b)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x50u,0);
esi=(esi+16);
edi=edi+0x4u;
ecx=edi;
MV(esi-0x10u,0)=x0;
x0=MV(ebp-0x60u,0);
{u32 a=edi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6852;}
L23f6873:;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f68c3;}
L23f6881:;
x1=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x4cu,0);
L23f688c:;
ecx=ecx-edx;
edi=(edx+edi*4);
esi=esi-M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=esi;
esi=ecx;
M32(ebp-0x3cu,0)=ecx;

L23f68a0:;
x0=x1;
x1=v_d(M32(edi+esi,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f68ad)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x1=v_d(M32(ebp-0x44u,0));
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f68a0;}
L23f68c0:;
esi=M32(ebp-0x38u,0);
L23f68c3:;
edi=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f67c2;}
L23f68d3:;
goto L23f4056;
L23f68d8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f6a32;}
L23f68e1:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23f68f6)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6903:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6912:;
eax=M32(ebp-0x14u,0);
esi=0;
M32(ebp-0x38u,0)=esi;
edx=M32(eax,0);
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f4056;}
L23f6928:;

L23f6930:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+esi*4,0));
esi=0;
M32(ebp-0x44u,0)=x1[0];
x0=x1;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6a0c;}
L23f6954:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f69cb;}
L23f695d:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6975;}
L23f6967:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f69cb;}
L23f6975:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6983;}
L23f697e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6983:;
edx=edi;
edi=ecx;
edx=edx-eax;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4cu,0)=eax;
L23f6994:;
x1=MV(eax+edi,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f699d)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebp-0x4cu,0);
edi=(edi+16);
esi=esi+0x4u;
ecx=esi;
MV(edi-0x10u,0)=x0;
x0=MV(ebp-0x60u,0);
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6994;}
L23f69b5:;
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x3cu,0);
if(((i32)fa>=(i32)fb)){goto L23f6a0c;}
L23f69c6:;
x1=v_d(M32(ebp-0x44u,0));
L23f69cb:;
edx=edx-ecx;
eax=(ecx+esi*4);
edi=edi-esi;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x48u,0)=edi;
edi=eax;
M32(ebp-0x4cu,0)=edx;

L23f69e0:;
x0=x1;
x1=v_d(M32(edi+edx,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f69ed)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x1=v_d(M32(ebp-0x44u,0));
edx=M32(ebp-0x4cu,0);
M32(edi-0x4u,0)=x0[0];
if((fa!=fb)){goto L23f69e0;}
L23f6a03:;
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
L23f6a0c:;
esi=M32(ebp-0x38u,0);
eax=(edi*4);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+eax;
ecx=ecx+eax;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6930;}
L23f6a2d:;
goto L23f4056;
L23f6a32:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f4056;}
L23f6a3b:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
CP(0x23f6a4b)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6a5b:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f6c81;}
L23f6a6a:;
eax=M32(ebp-0x14u,0);
edi=0;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f6b60;}
L23f6a79:;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x2[0];
x1=x2;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f6a97:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f6b32;}
L23f6aa0:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x1u);
eax=(ecx+eax*4);
if((fa>fb)){goto L23f6ac5;}
L23f6abc:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6b32;}
L23f6ac5:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6ad5;}
L23f6acd:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6b32;}
L23f6ad5:;
edx=M32(ebp-0x18u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6ae8;}
L23f6ae0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6b35;}
L23f6ae8:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6afa;}
L23f6af5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6afa:;
ecx=esi;
esi=M32(ebp-0x38u,0);
ecx=ecx-eax;
M32(ebp-0x50u,0)=ecx;
L23f6b04:;
eax=M32(ebp-0x48u,0);
x0=MV(eax+edi*4,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f6b10)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x1=MV(ebp-0x60u,0);
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6b04;}
L23f6b22:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4056;}
L23f6b2d:;
x2=v_d(M32(ebp-0x44u,0));
L23f6b32:;
edx=M32(ebp-0x18u,0);
L23f6b35:;
eax=M32(edx,0);
x1=x2;
x0=v_d(M32(eax+edi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f6b44)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebx,8);
x2=v_d(M32(ebp-0x44u,0));
edx=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6b35;}
L23f6b5b:;
goto L23f4056;
L23f6b60:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f4056;}
L23f6b68:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f6c7d;}
L23f6b71:;
eax=M32(ebp-0x18u,0);
edi=0;
eax=M32(eax,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x40u,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6ba3;}
L23f6b94:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6c42;}
L23f6ba3:;
eax=M32(ebp-0x3cu,0);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x1u);
eax=(ecx+eax*4);
if((fa>fb)){goto L23f6bc3;}
L23f6bba:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6c42;}
L23f6bc3:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6bd3;}
L23f6bcb:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6c42;}
L23f6bd3:;
edx=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6be6;}
L23f6bde:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6c45;}
L23f6be6:;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f6bfa;}
L23f6bef:;
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f6c50;}
L23f6bfa:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6c0c;}
L23f6c07:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6c0c:;
ecx=esi;
esi=M32(ebp-0x38u,0);
ecx=ecx-eax;
M32(ebp-0x50u,0)=ecx;
L23f6c16:;
eax=M32(ebp-0x40u,0);
x0=MV(eax+edi*4,0);
eax=M32(ebp-0x3cu,0);
x1=MV(eax+edi*4,0);
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23f6c29)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6c16;}
L23f6c37:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f4056;}
L23f6c42:;
edx=M32(ebp-0x14u,0);
L23f6c45:;
ecx=M32(ebp-0x18u,0);

L23f6c50:;
eax=M32(ecx,0);
x0=v_d(M32(eax+edi*4,0));
eax=M32(edx,0);
x1=v_d(M32(eax+edi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23f6c63)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
eax=M32(ebx,8);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6c50;}
L23f6c78:;
goto L23f4056;
L23f6c7d:;
edx=eax;
goto L23f6c45;
L23f6c81:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23f6ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23f6ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=ecx;
x3=x1;
esp-=4;M32(esp,0)=edi;
ecx=0;
M32(ebp-0x10u,0)=eax;
x5=x3;
M32(ebp-0x14u,0)=ecx;
edi=M32(eax,32);
edi=edi*M32(eax,28);
edx=M32(eax,36);
x5=S_shufps(x5,x5,0);
M32(ebp-0x18u,0)=edx;
edi=edi*M32(eax,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6de6;}
L23f6ce9:;
x4=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=esi;
L23f6cf2:;
edx=M32(eax,40);
edx=edx*M32(eax,8);
edx=edx*ecx;
edx=edx+M32(eax,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6dd5;}
L23f6d08:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f6d7a;}
L23f6d0d:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6d1b;}
L23f6d16:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6d1b:;
x2=S_rcpps(x2,x5);
esi=edi;
esi=esi-eax;
eax=(edx+32);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x5);
x2=S_subps(x2,x0);
L23f6d34:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x1=x2;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x1=x2;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6d34;}
L23f6d76:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f6dd2;}
L23f6d7a:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6db9;}
L23f6d83:;
x1=x4;
eax=(ecx+2);
x1=S_divss(x1,x3);
esi=edi;
eax=(edx+eax*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
x1=S_shufps(x1,x1,0);
L23f6da2:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f6da2;}
L23f6db5:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f6dd2;}
L23f6db9:;
x1=x4;
x1=S_divss(x1,x3);
L23f6dc0:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6dc0;}
L23f6dd2:;
eax=M32(ebp-0x10u,0);
L23f6dd5:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6cf2;}
L23f6de5:;
esi=M32(esp,0);esp+=4;
L23f6de6:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23f6e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23f6e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=ecx;
x3=x1;
esp-=4;M32(esp,0)=edi;
ecx=0;
M32(ebp-0x10u,0)=eax;
x4=x3;
M32(ebp-0x14u,0)=ecx;
edi=M32(eax,32);
edi=edi*M32(eax,28);
edx=M32(eax,36);
x4=S_shufps(x4,x4,0);
M32(ebp-0x18u,0)=edx;
edi=edi*M32(eax,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6f87;}
L23f6e49:;
esp-=4;M32(esp,0)=esi;

L23f6e50:;
edx=M32(eax,40);
edx=edx*M32(eax,8);
edx=edx*ecx;
edx=edx+M32(eax,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f6f76;}
L23f6e66:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f6f04;}
L23f6e6f:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f6e7d;}
L23f6e78:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f6e7d:;
esi=edi;
esi=esi-eax;
eax=(edx+32);
L23f6e84:;
x1=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x20u,0)=x2;
x1=MV(eax-0x10u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax-0x10u,0)=x2;
x1=MV(eax,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,0)=x2;
x1=MV(eax,16);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x2=S_mulps(x2,x4);
MV(eax,16)=x2;
eax=eax+0x40u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6e84;}
L23f6f00:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f6f73;}
L23f6f04:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6f61;}
L23f6f0d:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23f6f21:;
eax=(eax+16);
x0=x3;
x0=S_divss(x0,v_d(M32(eax-0x18u,0)));
M32(eax-0x18u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x3;
x0=S_divss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f6f21;}
L23f6f5d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f6f73;}
L23f6f61:;
x0=x3;
x0=S_divss(x0,v_d(M32(edx+ecx*4,0)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6f61;}
L23f6f73:;
eax=M32(ebp-0x10u,0);
L23f6f76:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f6e50;}
L23f6f86:;
esi=M32(esp,0);esp+=4;
L23f6f87:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23f6fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23f6fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
ebx=M32(edi,32);
ebx=ebx*M32(edi,28);
ecx=M32(edi,36);
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x10u,0)=ecx;
ebx=ebx*M32(edi,24);
M32(ebp-0x14u,0)=edx;
eax=ebx;
eax=eax*ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x23f6fec)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f7051;}
L23f6ff4:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f7051;}
L23f6fff:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(ebp-0x10u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f703c;}
L23f7007:;
ecx=0;
ebx=ebx*M32(ebp-0x14u,0);
M32(ebp,8)=ecx;
L23f7010:;
eax=M32(edi,8);
eax=eax*esi;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x23f7028)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp,12);
ecx=ecx+ebx;
esp=esp+0xcu;
M32(ebp,8)=ecx;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7010;}
L23f703c:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23f7051:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23f7070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23f7070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
ecx=M32(eax,28);
ecx=ecx*M32(eax,24);
edi=M32(eax,36);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7124;}
L23f70a9:;
edx=edi;

L23f70b0:;
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7119;}
L23f70c2:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f7100;}
L23f70c7:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f70d5;}
L23f70d0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f70d5:;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;

L23f70e0:;
x0=MV(edi+esi*4,0);
g_x0=x0;CP(0x23f70e9)g_esp=esp;eax=f_26d9a60(0,0);esp+=4;edx=RG(edx);x0=g_x0;
MV(edi+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f70e0;}
L23f70f5:;
ecx=M32(ebp-0x14u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7113;}
L23f70fc:;

L23f7100:;
fp_push((double)MF(edi+esi*4,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23f7108)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
MF(edi+esi*4,0)=(float)ST(0);fp_pop();
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7100;}
L23f7113:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp,8);
L23f7119:;
esi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f70b0;}
L23f7124:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
