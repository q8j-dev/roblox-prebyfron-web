#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_e77980(u32,u32);
u32 f_e9ed10(u32,u32);
u32 f_ef4cb0(u32,u32);
u32 f_f1f5e0(u32,u32);
u32 f_1893a20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883e9(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_fbfc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfbfc20:;
eax=0x3d32130u;
esp+=4;g_esp=esp;return eax;
}
u32 f_fbfc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lfbfc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
esi=(ecx+32);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=(ecx+40);
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfc62;}
Lfbfc5e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lfbfc62:;
eax=M32(ecx,16);
esp=esp-0x8u;
M32(edx,0)=eax;
eax=M32(ecx,20);
M32(edx,4)=eax;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfc8a;}
Lfbfc86:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lfbfc8a:;
eax=M32(ecx,24);
M32(edx,0)=eax;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(edx,4)=eax;
{u32 t=ebx;CP(0xfbfc99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_fbfcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lfbfcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x48u;
esi=ecx;
SG(ebx);CP(0xfbfcd5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfd8c;}
Lfbfce2:;
M32(edx,0)=0x3804310u;
ecx=M32(esi,4);
M32(edx,4)=ecx;
eax=M32(esi,8);
M32(edx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
M8(edx,12)=(u8)eax;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfd13;}
Lfbfd0f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lfbfd13:;
eax=M32(esi,16);
M32(edx,16)=eax;
eax=M32(esi,20);
M32(edx,20)=eax;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfd38;}
Lfbfd34:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lfbfd38:;
eax=M32(esi,24);
M32(edx,24)=eax;
eax=M32(esi,28);
M32(edx,28)=eax;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfd5d;}
Lfbfd59:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lfbfd5d:;
eax=M32(esi,32);
ecx=M32(ebp-0xcu,0);
M32(edx,32)=eax;
eax=M32(esi,36);
M32(edx,36)=eax;
eax=edx;
x0=MV(esi,40);
MV(edx,40)=x0;
x0=MV(esi,56);
esi=M32(esp,0);esp+=4;
MV(edx,56)=x0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lfbfd8c:;
ecx=(ebp-0x18u);
CP(0xfbfd94)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xfbfda2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xfbfda2);
}
u32 f_fbfdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lfbfdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2753425u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(0x40c3f98u,0);
ebx=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x10u,0)=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
eax=(edx+44);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,20)=0x88u;
esi=edx;
M32(ebp-0x4u,0)=0x0u;
if(((i8)fr==0)){esi=eax;}
eax=0x58u;
if(((i8)fr==0)){eax=M32(ebp,20);}
ecx=(eax+edx);
eax=M32(esi,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lfbfe79;}
Lfbfe1a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=ecx;
SG(ebx);SG(esi);SG(edi);CP(0xfbfe23)g_esp=esp;eax=f_26883e9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbfe33;}
Lfbfe2a:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfbfe92;}
Lfbfe2f:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lfbfe35;
Lfbfe33:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lfbfe35:;
M8(ebp-0x14u,0)=(u8)eax;
M8(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfbfe79;}
Lfbfe40:;
eax=M32(esi,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lfbfe6e;}
Lfbfe47:;
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M8(esi,8)=(u8)eax;
M32(esi,28)=eax;
M32(esi,36)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xfbfe5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+M32(ebp,12);
ecx=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0xfbfe67)g_esp=esp;eax=f_e9ed10(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
Lfbfe6e:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xfbfe76)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lfbfe79:;
ecx=M32(ebp-0xcu,0);
M32(edi,180)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lfbfe92:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xfbfe98)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xfbfe98);
}
u32 f_fbfea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lfbfea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+16);
M32(esi,0)=0x3804364u;
CP(0xfbfec9)g_esp=esp;eax=f_f1f5e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x37f0028u;
if(((i8)fr==0)){goto Lfbfee5;}
Lfbfed5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xfbfee2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lfbfee5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_fbff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lfbff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,548);CP(0xfbff12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,20);
eax=0x2e8ba2e9u;
ecx=ecx-M32(esi,16);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_fbff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lfbff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38043d0u;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfbff8c;}
Lfbff68:;
eax=M32(esi,24);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xfbff77)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
Lfbff8c:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x37f0028u;
if(((i8)fr==0)){goto Lfbffa8;}
Lfbff98:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xfbffa5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lfbffa8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_fbffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lfbffc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275345du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u8 a=M8(ebx,8952),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfc0146;}
Lfbffec:;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,16);
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc012f;}
Lfbfffe:;
esp-=4;M32(esp,0)=esi;

Lfc0000:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,100);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xfc0022)g_esp=esp;eax=f_e77980(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfc00dc;}
Lfc002a:;
eax=(ebp-0x1cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xfc0035)g_esp=esp;eax=f_ef4cb0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lfc0071;}
Lfc0039:;
{u8 a=M8(0x3d079b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc0071;}
Lfc0042:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x3893232u;
ecx=M32(ebp-0x10u,0);
eax=M16(0x3d079b4u,0);
ecx=ecx-0x8eec2u;
esi=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xfc006c)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
goto Lfc0074;
Lfc0071:;
esi=M32(ebp-0x1cu,0);
Lfc0074:;
eax=M32(ebx,168);
ebx=ebx+0xa8u;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebx,0)=esi;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
SG(edi);CP(0xfc00ac)g_esp=esp;eax=f_1893a20(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc00d4;}
Lfc00b3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc00d4;}
Lfc00bd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xfc00c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc00d4;}
Lfc00cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xfc00d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfc00d4:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=eax;
ebx=M32(ebp,8);
Lfc00dc:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc010b;}
Lfc00ea:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc010b;}
Lfc00f4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xfc00fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc010b;}
Lfc0104:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xfc010b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfc010b:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfc0000;}
Lfc0117:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lfc012f:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lfc0146:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
