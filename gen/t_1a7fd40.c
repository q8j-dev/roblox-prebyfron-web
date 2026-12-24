#include "web.h"
u32 f_79f7e0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_f13210(u32,u32);
u32 f_1a67820(u32,u32);
u32 f_1a67850(u32,u32);
u32 f_1a7dce0(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 imp_mfplat_MFCreateMemoryBuffer(u32,u32);
u32 imp_mfplat_MFCreateSample(u32,u32);
u32 f_1a7fd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a7fd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e8ba9u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,344);
{u32 a=M32(eax,4),b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a7fd83;}
L1a7fd6d:;
eax=0x80000003u;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a7fd83:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304678u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a801be;}
L1a7fd9c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x4304664u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
{u32 t=M32(0x4304660u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a7fdb1)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
esi=M32(ebp,8);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7fdca;}
L1a7fdc0:;
esi=0x80000003u;
goto L1a8018f;
L1a7fdca:;
ecx=M32(edi,456);
edx=(ebp-0x50u);
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
MV(ebp-0x60u,0)=x0;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x1a7fdea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1a7fdf4)g_esp=esp;eax=imp_mfplat_MFCreateSample(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a7fe09;}
L1a7fdf8:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1a7fe05)g_esp=esp;eax=imp_mfplat_MFCreateMemoryBuffer(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a7fe13;}
L1a7fe09:;
esi=0x80000004u;
goto L1a8018f;
L1a7fe13:;
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,168);CP(0x1a7fe22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,456);
edx=(ebp-0x20u);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x60u);
M32(ebp-0x5cu,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,100);CP(0x1a7fe40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xc00d6d72u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7fe85;}
L1a7fe47:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a7fe50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a7fe59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(edi+304);
CP(0x1a7fe64)g_esp=esp;eax=f_f13210(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a7ff34;}
L1a7fe6c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,248));

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a7ff34;}
L1a7fe7b:;
esi=0x80000001u;
goto L1a8018f;
L1a7fe85:;
{u32 a=eax,b=0xc00d6d61u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7ff3e;}
L1a7fe90:;
ecx=M32(edi,456);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1a7fea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,456);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,56);CP(0x1a7feb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
eax=(edi+488);
esp-=4;M32(esp,0)=eax;
eax=(edi+484);
esp-=4;M32(esp,0)=eax;
CP(0x1a7fece)g_esp=esp;eax=f_1a7dce0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x28e6068u;
esp-=4;M32(esp,0)=0x28e60d8u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,96);CP(0x1a7fee4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,456);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,64);CP(0x1a7fef7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,132);CP(0x1a7ff07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x28e60d8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1a7ff19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a7ff22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a7ff2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a7ff34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a7ff34:;
esi=0x80000002u;
goto L1a8018f;
L1a7ff3e:;
{u32 a=M32(edi,484),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a7ff50;}
L1a7ff47:;
{u32 a=M32(edi,488),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7ff91;}
L1a7ff50:;
ecx=M32(edi,456);
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1a7ff64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,456);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,56);CP(0x1a7ff78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
eax=(edi+488);
esp-=4;M32(esp,0)=eax;
eax=(edi+484);
esp-=4;M32(esp,0)=eax;
CP(0x1a7ff8e)g_esp=esp;eax=f_1a7dce0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1a7ff91:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
edx=(ebp-0x18u);
M32(ebp-0x1cu,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a7ffb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
ecx=M32(esi,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a7ffc6)g_esp=esp;eax=f_1a67850(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,140);CP(0x1a7ffd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(edi,500);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a8005c;}
L1a7ffe1:;
if(((i32)fa<(i32)fb)){goto L1a7ffee;}
L1a7ffe3:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(edi,496);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a8005c;}
L1a7ffee:;
{u8 a=M8(0x3d164f8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a8005c;}
L1a7fff7:;
M32(ebp-0x28u,0)=0x4c266c8u;
edx=M32(ebp-0x28u,0);
eax=M32(esi,0);
edx=edx-0x1324320u;
ecx=M32(eax,8);
eax=M32(eax,12);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,344);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a8003f;}
L1a80022:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a80038;}
L1a80026:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3900570u;
ecx=0x3900594u;
if((fa==fb)){eax=ecx;}
goto L1a80044;
L1a80038:;
eax=0x39005a8u;
goto L1a80044;
L1a8003f:;
eax=0x39005c8u;
L1a80044:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d164f8u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a80059)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1a8005c:;
ecx=M32(ebp-0x5cu,0);
edx=(ebp-0x44u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,148);CP(0x1a8006c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
M32(edi,496)=edx;
M32(edi,500)=ecx;
eax=M32(esi,0);
M32(eax,8)=edx;
M32(eax,12)=ecx;
eax=M32(esi,0);
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x40u,0);
M32(eax,64)=ecx;
M32(eax,68)=edx;
{u8 a=M8(0x3d164f8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a80112;}
L1a8009d:;
M32(ebp-0x2cu,0)=0x4c47060u;
ecx=M32(ebp-0x2cu,0);
eax=M32(esi,0);
ecx=ecx-0x1344dd0u;
edx=M32(eax,64);
esi=M32(eax,8);
M32(ebp-0x2cu,0)=edx;
edx=M32(eax,68);
eax=M32(eax,12);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,344);
M32(ebp-0x24u,0)=esi;
eax=M32(eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a800ee;}
L1a800d1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a800e7;}
L1a800d5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x3900594u;
eax=0x3900570u;
if((fa==fb)){eax=esi;}
goto L1a800f3;
L1a800e7:;
eax=0x39005a8u;
goto L1a800f3;
L1a800ee:;
eax=0x39005c8u;
L1a800f3:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d164f8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a8010c)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0x1cu;
L1a80112:;
eax=M32(edi,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a80147;}
L1a8011c:;
edx=M32(edi,512);
eax=eax+edx;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a80130)g_esp=esp;eax=f_1a67850(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=M32(ecx,0);
ecx=(edi+512);
{u32 t=(eax+56),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
SG(ebx);SG(edi);CP(0x1a80144)g_esp=esp;eax=f_1a67820(ecx,edx);esp+=4;
esi=M32(ebp,8);
L1a80147:;
ecx=M32(ebp-0x14u,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x28e6008u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1a80159)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a80169;}
L1a8015d:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a80169;}
L1a80163:;
eax=M32(esi,0);
{u32 t=(eax+56),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L1a80169:;
eax=(edi+412);
{u32 a=ASUB32((eax),1);u32 r=a-1;(void)r;}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,16);CP(0x1a8017b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a80184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a8018d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
L1a8018f:;
M32(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a801a7)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a801be:;
esp-=4;M32(esp,0)=0x4304678u;
CP(0x1a801c8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304678u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7fd9c;}
L1a801d8:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x39022f8u;
esp-=4;M32(esp,0)=0x37a3230u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a801f0)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304678u;
M32(0x4304660u,0)=eax;
M32(0x4304664u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1a8020c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L1a7fd9c;
}
