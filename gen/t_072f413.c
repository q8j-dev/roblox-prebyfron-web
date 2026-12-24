#include "web.h"
u32 f_6f7d90(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71cbf0(u32,u32);
u32 f_72fbe0(u32,u32);
u32 f_72fd80(u32,u32);
u32 f_72ff00(u32,u32);
u32 f_7301a0(u32,u32);
u32 f_730490(u32,u32);
u32 f_7305b0(u32,u32);
u32 f_730c20(u32,u32);
u32 f_7506c0(u32,u32);
u32 f_ab1f40(u32,u32);
u32 f_ab28d0(u32,u32);
u32 f_ab4b50(u32,u32);
u32 f_ac2f90(u32,u32);
u32 f_ac4bf0(u32,u32);
u32 f_11f5190(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_26a0570(u32,u32);
u32 imp_user32_EnumDisplaySettingsExA(u32,u32);
u32 imp_user32_GetParent(u32,u32);
u32 imp_user32_SetFocus(u32,u32);
u32 imp_user32_SetWindowLongA(u32,u32);
u32 imp_user32_SetWindowPos(u32,u32);
u32 imp_user32_ShowWindow(u32,u32);
u32 f_72f413(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L72f413:;
esp=M32(ebp-0x18u,0);
ecx=0;
edx=0x41b37b4u;
eax=0x1u;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
edx=0x2u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
eax=edx;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_72f470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L72f470:;
eax=M32(ecx,4);
esp+=4;g_esp=esp;return eax;
}
u32 f_72f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L72f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L72f4c6;}
L72f493:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L72f4c6;}
L72f4a2:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L72f4c6;}
L72f4b1:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L72f4c6;}
L72f4c0:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L72f4c6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_72f4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L72f4d0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,223));
esp+=4;g_esp=esp;return eax;
}
u32 f_72f4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L72f4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)eax,b=M8(ecx,223);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f501;}
L72f4ef:;
M8(ecx,223)=(u8)eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x68u;
SG(ebx);CP(0x72f501)g_esp=esp;eax=f_7305b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L72f501:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_72f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L72f510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,236);
ecx=M32(ecx,240);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_72f530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L72f530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,244);
ecx=M32(ecx,248);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_72f550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L72f550:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,252));
esp+=4;g_esp=esp;return eax;
}
u32 f_72f560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L72f560:;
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
esp-=4;M32(esp,0)=0x26e9e6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f68e;}
L72f59d:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x72f5a2)g_esp=esp;eax=f_ab28d0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,120));
x0=v_d(M32(esi,104));
x1=v_d(M32(esi,108));
M8(ebp-0x11u,0)=(u8)ecx;
ecx=(ebp-0x3cu);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,112));
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(esi,116));
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x30u,0)=x1[0];
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x72f5ef)g_esp=esp;eax=f_ab1f40(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72f652;}
L72f600:;
x0=v_d(M32(ebp-0x18u,0));
esp=esp-0x28u;
M32(ebp-0x50u,0)=x0[0];
edx=esp;
x0=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x44u,0)=x0[0];
x0=MV(ebp-0x50u,0);
M8(ebp-0x40u,0)=(u8)ecx;
ecx=esi;
eax=M32(ebp-0x40u,0);
MV(edx,4)=x0;
M32(edx,0)=0x37a0368u;
M32(edx,20)=eax;
esp-=4;M32(esp,0)=0x1u;
M32(edx,36)=edx;
SG(ebx);CP(0x72f650)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
goto L72f666;
L72f652:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x72f663)g_esp=esp;eax=f_ab4b50(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L72f666:;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72f68e;}
L72f66d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L72f68e;}
L72f679:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x72f67f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L72f68e;}
L72f687:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x72f68e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L72f68e:;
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
u32 f_72f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L72f6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9e95u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u8 a=M8(0x3cfc648u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L72f728;}
L72f6e2:;
{u32 a=eax,b=0x104u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72f728;}
L72f6e9:;
{u32 a=ebx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72f928;}
L72f6f2:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x2000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72f925;}
L72f702:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x72f712)g_esp=esp;eax=f_72fd80(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebx-0xcu);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L72f728:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72f928;}
L72f731:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f73f;}
L72f736:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72f7e2;}
L72f73f:;
{u8 a=M8(edi,121),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f7e2;}
L72f749:;
{u8 a=M8(0x3d07a34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,15)=0x1u;
if((fa==fb)){goto L72f785;}
L72f756:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x396bf08u;
edx=0;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d07a34u,0));
ecx=ecx-0x202854u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x72f782)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L72f785:;
ecx=(ebp-0x18u);
CP(0x72f78d)g_esp=esp;eax=f_ac4bf0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x8u;
ecx=M32(eax,0);
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x3769718u;
M32(eax,4)=0xfu;
SG(ebx);SG(edi);CP(0x72f7ae)g_esp=esp;eax=f_ac2f90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72f821;}
L72f7bf:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L72f821;}
L72f7c9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x72f7cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L72f821;}
L72f7d9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x72f7e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L72f821;
L72f7e2:;
M8(ebp,15)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L72f821;}
L72f7ea:;
{u8 a=M8(0x3d07a34u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f81d;}
L72f7f2:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=0x39805e6u;
edx=0;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d07a34u,0));
ecx=ecx-0x216f02u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x72f81a)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L72f81d:;
M8(edi,121)=0x1u;
L72f821:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,16));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L72f82d;}
L72f828:;
{u8 a=M8(edi,17),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f86a;}
L72f82d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,80));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L72f878;}
L72f834:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f83e;}
L72f839:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72f878;}
L72f83e:;
ecx=edi;
SG(ebx);CP(0x72f845)g_esp=esp;eax=f_72ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=esi;
CP(0x72f850)g_esp=esp;eax=imp_user32_ShowWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x72f857)g_esp=esp;eax=imp_user32_SetFocus(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x72f86a)g_esp=esp;eax=imp_user32_SetWindowPos(ecx,edx);esp=RG(esp);
L72f86a:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f8bc;}
L72f86f:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f8bc;}
L72f874:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L72f8be;
L72f878:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L72f86a;}
L72f87c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L72f86a;}
L72f880:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L72f86a;}
L72f884:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(edi,0);
CP(0x72f88f)g_esp=esp;eax=imp_user32_GetParent(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f874;}
L72f893:;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x96030000u;
esp-=4;M32(esp,0)=0xfffffff0u;
esp-=4;M32(esp,0)=esi;
CP(0x72f8a3)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x72f8aa)g_esp=esp;eax=imp_user32_SetFocus(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x72f8b8)g_esp=esp;eax=imp_user32_SetWindowPos(ecx,edx);esp=RG(esp);
eax=(eax&0xffffff00u)|(u8)(0);
goto L72f8be;
L72f8bc:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L72f8be:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,19)=(u8)eax;
if((fa==fb)){goto L72f922;}
L72f8c7:;
ecx=(ebp-0x20u);
CP(0x72f8cf)g_esp=esp;eax=f_ac4bf0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esp=esp-0x8u;
ecx=M32(eax,0);
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x3769778u;
M32(eax,4)=0xdu;
SG(ebx);SG(edi);CP(0x72f8f0)g_esp=esp;eax=f_ac2f90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72f922;}
L72f901:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L72f922;}
L72f90b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x72f911)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L72f922;}
L72f91b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x72f922)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L72f922:;
edx=M32(ebp,16);
L72f925:;
eax=M32(ebp,8);
L72f928:;
ecx=M32(edi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72f957;}
L72f92f:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72f93c;}
L72f936:;
{u8 a=M8(edi,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72f957;}
L72f93c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x72f944)g_esp=esp;eax=f_71cbf0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L72f957:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_72f970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L72f970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9ebdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xccu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x9cu;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x72f9a4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x9cu;
M16(ebp-0xb0u,0)=(u16)eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x72f9c7)g_esp=esp;eax=imp_user32_EnumDisplaySettingsExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L72fa28;}
L72f9cb:;
eax=0;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x3769728u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x72f9e0)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L72f9f2;}
L72f9f0:;
eax=M32(eax,0);
L72f9f2:;
edx=eax;
ecx=0x1u;
CP(0x72f9fe)g_esp=esp;eax=f_7506c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L72fa13;}
L72fa06:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x72fa13)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L72fa13:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L72fa28:;
{u8 a=M8(0x3d07a34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72fa62;}
L72fa31:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x18u,0)=0x3aa2598u;
ecx=M32(ebp-0x18u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d07a34u,0));
ecx=ecx-0x338ddcu;
edx=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
M16(ebp-0x18u,0)=(u16)eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x72fa5f)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L72fa62:;
ecx=M32(ebp-0x64u,0);
eax=M32(ebp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L72fa81;}
L72fa6c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L72fa81:;
edx=M32(ebp,12);
esi=(ebp-0xd4u);
edx=edx*eax;
eax=M32(ebp-0x68u,0);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=M32(ebp,24);
edi=ebx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp,12)=edx;
M8(ebp,19)=0x1u;
x1=v_d(eax);
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x27u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ebp-0xd4u);
esi=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
x1=S_divsd(x1,x0);
M32(ebp,24)=esi;
M64(ebp-0x1cu,0)=v_lo64(x1);
CP(0x72faf0)g_esp=esp;eax=imp_user32_EnumDisplaySettingsExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L72fbb9;}
L72faf8:;
edi=M32(ebp-0x68u,0);
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp-0x64u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
x0=v_q(M64(ebp-0x1cu,0));
x0=S_subsd(x0,x1);
g_x0=x0;CP(0x72fb3a)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
x0=S_divsd(x0,v_q(M64(ebp-0x1cu,0)));
x1=v_q(M64(0x39900b8u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L72fb98;}
L72fb4d:;
eax=M32(ebx,104);
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72fb98;}
L72fb55:;
eax=M32(ebx,120);
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L72fb98;}
L72fb5d:;
ecx=M32(ebx,112);
ecx=ecx*M32(ebx,108);
eax=M32(ebp,12);
edi=edi*M32(ebp-0x64u,0);
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(ebp,12);
ecx=ecx^edx;
eax=eax-edi;
ecx=ecx-edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L72fb98;}
L72fb82:;
ecx=0x27u;
M8(ebp,19)=0x0u;
esi=(ebp-0xd4u);
edi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,24);
L72fb98:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xd4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,24)=esi;
CP(0x72fbb1)g_esp=esp;eax=imp_user32_EnumDisplaySettingsExA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L72faf8;}
L72fbb9:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,19));
edi=M32(esp,0);esp+=4;
M32(ebx,40)=0x180000u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_72fd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L72fd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,16),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72fe0c;}
L72fd95:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L72fdda;}
L72fd99:;
{u8 a=M8(0x3d07a34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72fdc4;}
L72fda2:;
M32(esp,12)=0x3c63940u;
eax=M32(esp,12);
eax=eax-0x4fa0d0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d07a34u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x72fdc1)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L72fdc4:;
eax=0;
ecx=esi;
M32(esi,76)=eax;
SG(ebx);CP(0x72fdd8)g_esp=esp;eax=f_72ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L72fe0c;
L72fdda:;
{u8 a=M8(0x3d07a34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72fe05;}
L72fde3:;
M32(esp,12)=0x3c7c1b0u;
eax=M32(esp,12);
eax=eax-0x5128d4u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d07a34u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x72fe02)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L72fe05:;
ecx=esi;
SG(ebx);CP(0x72fe0c)g_esp=esp;eax=f_72fbe0(ecx,edx);esp+=4;edx=RG(edx);
L72fe0c:;
M8(esi,17)=(u8)ebx;
CP(0x72fe14)g_esp=esp;eax=f_730490(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M8(esp,8)=(u8)ebx;
{u8 a=(u8)ebx,b=M8(eax,223);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L72fe33;}
L72fe20:;
ecx=(esp+8);
M8(eax,223)=(u8)ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+104);
SG(ebx);CP(0x72fe33)g_esp=esp;eax=f_7305b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L72fe33:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_72fe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L72fe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(0x3cfc648u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa!=fb)){goto L72fe9f;}
L72fe52:;
goto L72fe9d;
TRAP(0x72fe55);
L72fe9d:;
ecx=esi;
L72fe9f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x72fea7)g_esp=esp;eax=f_72fd80(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_72feb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L72feb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L72fed1;}
L72febd:;
edx=0x295cbe8u;
ecx=0x2u;
CP(0x72fecc)g_esp=esp;eax=f_7506c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L72fed1:;
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x72fedb)g_esp=esp;eax=f_7301a0(ecx,edx);esp+=8;edx=RG(edx);
SG(ebx);CP(0x72fee0)g_esp=esp;eax=f_6f7d90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,4);
M32(eax,144)=esi;
SG(ebx);CP(0x72feef)g_esp=esp;eax=f_6f7d90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,140)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
