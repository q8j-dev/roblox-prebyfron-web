#include "web.h"
u32 f_7fe720(u32,u32);
u32 f_802910(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_8af0e0(u32,u32);
u32 f_fda400(u32,u32);
u32 f_1160db0(u32,u32);
u32 f_15a2ab0(u32,u32);
u32 f_15a2fe0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_189d910(u32,u32);
u32 f_1cc3f40(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_159fbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L159fbf0:;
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
esp-=4;M32(esp,0)=0x27549cbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,0);
esi=M32(eax,12);
SG(ebx);CP(0x159fc35)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x5cu,0)=eax;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
CP(0x159fc5e)g_esp=esp;eax=f_8af0e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x159fc76)g_esp=esp;eax=f_7fe720(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40e7820u;
{u32 t=esi;CP(0x159fc87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fccf;}
L159fc8e:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x159fc97)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x38e38e39u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x159fcba)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L159fccf:;
esp-=4;M32(esp,0)=0x6e0b20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x48u;
eax=(ebp-0x68u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x159fce5)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fd0d;}
L159fcec:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L159fd0d;}
L159fcf8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x159fcfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L159fd0d;}
L159fd06:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x159fd0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L159fd0d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_159fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L159fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x159fd5c)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L159fdc6;}
L159fd60:;
eax=0;
esi=(edi+8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fd76;}
L159fd72:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L159fd76:;
edi=M32(esi,0);
esi=M32(esi,4);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
CP(0x159fd94)g_esp=esp;eax=f_1160db0(ecx,edx);esp+=12;edx=RG(edx);
esp=esp-0x8u;
M32(ebp-0x18u,0)=0x0u;
ecx=esp;
M32(ebp-0x14u,0)=0x0u;
M32(ecx,0)=edi;
M32(ecx,4)=esi;
ecx=eax;
CP(0x159fdb3)g_esp=esp;eax=f_15a2ab0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L159fdc6:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x159fdd0)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x159fdd0);
}
u32 f_159fde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L159fde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ecx,56);
ecx=M32(ecx,60);
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0x159fdf3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fe03;}
L159fdf7:;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fe03;}
L159fdfe:;
SG(esi);SG(edi);CP(0x159fe03)g_esp=esp;eax=f_1cc3f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L159fe03:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_159fe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L159fe10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0055u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L159fe51;}
L159fe3c:;
ebx=M32(ebp,8);
edi=M32(ebp,20);
M32(ebx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fed4;}
L159fe4c:;
esi=esi|0xffffffffu;
goto L159feb6;
L159fe51:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x159fe59)g_esp=esp;eax=f_1160db0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
edx=M32(ebp,20);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
ebx=M32(ebp,8);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x159fe86)g_esp=esp;eax=f_15a2fe0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159feaf;}
L159fe90:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L159feaf;}
L159fe99:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x159fe9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L159feaf;}
L159fea8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x159feaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L159feaf:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159fed4;}
L159feb6:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L159fed4;}
L159febf:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x159fec5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L159fed4;}
L159fecd:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x159fed4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L159fed4:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_159fef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L159fef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159ff0f;}
L159fefd:;
eax=M32(ecx,56);
ecx=M32(ecx,60);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+edx;
{u32 t=eax;CP(0x159ff09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L159ff0f:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_159ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L159ff20:;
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
esp-=4;M32(esp,0)=0x27a7134u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,0);
esi=M32(eax,12);
SG(ebx);CP(0x159ff68)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa4u,0)=eax;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
CP(0x159ff9d)g_esp=esp;eax=f_fda400(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xacu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x159ffac)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x5cu,0)=eax;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
CP(0x159ffd5)g_esp=esp;eax=f_8af0e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x159fff0)g_esp=esp;eax=f_7fe720(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40e77d8u;
{u32 t=esi;CP(0x15a0001)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15a0049;}
L15a0008:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x15a0011)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x38e38e39u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x15a0034)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L15a0049:;
esp-=4;M32(esp,0)=0x6e0b20u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x48u;
eax=(ebp-0xb0u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x15a0062)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,20);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15a008b;}
L15a006c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15a008b;}
L15a0075:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x15a007b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15a008b;}
L15a0084:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x15a008b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15a008b:;
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15a00b0;}
L15a0092:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15a00b0;}
L15a009b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x15a00a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L15a00b0;}
L15a00a9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x15a00b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15a00b0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
