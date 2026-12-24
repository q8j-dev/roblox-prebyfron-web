#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7ed840(u32,u32);
u32 f_802910(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_852d90(u32,u32);
u32 f_853020(u32,u32);
u32 f_897f30(u32,u32);
u32 f_897f80(u32,u32);
u32 f_897fe0(u32,u32);
u32 f_898280(u32,u32);
u32 f_8982e0(u32,u32);
u32 f_8983a0(u32,u32);
u32 f_898470(u32,u32);
u32 f_8987c0(u32,u32);
u32 f_898860(u32,u32);
u32 f_898910(u32,u32);
u32 f_8989d0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_897180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L897180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8971f1;}
L8971a3:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8971be;}
L8971aa:;

L8971b0:;
ecx=esi;
SG(ebx);CP(0x8971b7)g_esp=esp;eax=f_7ed840(ecx,0);esp+=4;edx=RG(edx);
esi=esi+0x2cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8971b0;}
L8971be:;
esi=M32(ebx,0);
eax=0x2e8ba2e9u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x8971dd)g_esp=esp;eax=f_897fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L8971f1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_897210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L897210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f6c9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
esi=(ebx+16);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x28u,0)=esi;
L897243:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L897243;}
L897253:;
M32(ebp-0x4u,0)=0x1u;
edi=M32(ebp,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897292;}
L89727f:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8973c4;}
L89728a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x897292)g_esp=esp;eax=f_897f30(ecx,edx);esp+=8;edx=RG(edx);
L897292:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8973a8;}
L89729c:;
esi=M32(ebp,8);

L8972a0:;
ecx=M32(ebx,8);
edx=0;
edi=M32(ebx,4);
eax=ecx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x8972aa);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x14u,0);
ebx=edx;
edx=0;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
eax=(ecx+1);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x8972bb);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x14u,0);
M32(eax,8)=edx;
edi=M32(ebx,8);
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x30u,0)=edi;
edi=M32(ebx,12);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x2cu,0)=edi;
M8(ebp-0x4u,0)=0x3u;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897335;}
L89730a:;
M32(eax,0)=ecx;
edi=0;
ecx=M32(ebp-0x1cu,0);
ebx=0;
M32(eax,8)=ecx;
ecx=M32(ebp-0x20u,0);
M32(eax,4)=edx;
M32(eax,12)=ecx;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=ebx;
goto L897347;
L897335:;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x897341)g_esp=esp;eax=f_8983a0(ecx,0);esp+=12;edx=RG(edx);
ebx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
L897347:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897370;}
L89734f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897370;}
L897359:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x89735f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897370;}
L897369:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x897370)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L897370:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897395;}
L897374:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897395;}
L89737e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x897384)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897395;}
L89738e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x897395)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L897395:;
ebx=M32(ebp-0x14u,0);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8972a0;}
L8973a2:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp,8);
L8973a8:;

ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L8973c4:;
CP(0x8973c9)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8973c9);
}
u32 f_8973d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8973d0:;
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
esp-=4;M32(esp,0)=0x26f6ce1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
edx=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
esi=(edx+16);
M32(ebp-0x28u,0)=esi;
L897413:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L897413;}
L897423:;
M32(ebp-0x4u,0)=0x1u;
edi=M32(ebx,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=M32(edx,12);
M32(ebp-0x20u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897465;}
L89744f:;
{u32 a=eax,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8977a4;}
L89745a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x897462)g_esp=esp;eax=f_897f80(ecx,0);esp+=8;
edx=M32(ebp-0x18u,0);
L897465:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897781;}
L89746f:;

L897470:;
ecx=M32(edx,8);
eax=ecx;
edi=M32(edx,4);
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x89747a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx*0x2cu;
edx=M32(ebp-0x18u,0);
eax=eax+M32(edx,0);
edx=0;
M32(ebp-0x14u,0)=eax;
eax=(ecx+1);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x89748c);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x4cu);
edi=M32(ebp-0x14u,0);
M32(eax,8)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x54u,0)=(u8)eax;
eax=M32(edi,4);
M32(ebp-0x50u,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
M32(edi,4)=0x0u;
M32(ebp-0x24u,0)=eax;
CP(0x8974b8)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4cu,0)=0x3774264u;
edx=M32(edi,40);
ecx=M32(edi,36);
eax=M32(edi,32);
M32(edi,40)=0x0u;
M32(edi,36)=0x0u;
M32(edi,32)=0x0u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
edi=M32(edi,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897586;}
L8974f1:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,36);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897528;}
L8974fe:;
eax=ecx;
L897500:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89751a;}
L89750b:;
ecx=M32(ecx,8);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x897514)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
L89751a:;
edi=edi+0x48u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L897500;}
L897525:;
eax=M32(ebp-0x14u,0);
L897528:;
ecx=M32(eax,40);
edi=M32(eax,32);
ecx=ecx-edi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L897561;}
L89754e:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89779f;}
L89755f:;
edi=ecx;
L897561:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x89756b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
L897586:;
edi=M32(ebp-0x24u,0);
ecx=edi;
M32(edi,0)=0x37743d0u;
SG(ebx);CP(0x897596)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edi=M32(edi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8975d2;}
L89759d:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8975d2;}
L8975a7:;
M8(ebp-0x4u,0)=0x5u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x8975b6)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8975c5;}
L8975bd:;
ecx=M32(edi,4);
CP(0x8975c5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8975c5:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x8975cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8975d2:;
edi=M32(ebp-0x14u,0);
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897611;}
L8975dc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L897611;}
L8975e6:;
M8(ebp-0x4u,0)=0x7u;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x8975f5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897604;}
L8975fc:;
ecx=M32(edi,4);
CP(0x897604)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L897604:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x89760e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L897611:;
eax=M32(ebp-0x18u,0);
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0xau;
edi=M32(ebx,8);
ecx=M32(edi,4);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897682;}
L897629:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x54u,0));
edi=(ecx+8);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
M32(ecx,4)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x50u,0)=0x0u;
CP(0x897649)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x3774264u;
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(edi,32)=eax;
eax=M32(ebx,8);
M32(edi,36)=ecx;
M32(edi,40)=edx;
{u32 t=(eax+4),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L89768e;
L897682:;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x89768e)g_esp=esp;eax=f_898470(ecx,0);esp+=12;
L89768e:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8976da;}
L897699:;
edx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x8976a2)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
eax=0x38e38e39u;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x8976c5)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L8976da:;
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x37743d0u;
SG(ebx);CP(0x8976e9)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edi=M32(ebp-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89772d;}
L8976f0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L89772d;}
L8976fa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89772d;}
L8976fe:;
M8(ebp-0x4u,0)=0xbu;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x89770d)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89771c;}
L897714:;
ecx=M32(edi,4);
CP(0x89771c)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L89771c:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x897726)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L89772d:;
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897771;}
L897734:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L897771;}
L89773e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897771;}
L897742:;
M8(ebp-0x4u,0)=0xdu;
edx=M32(edi,8);
ecx=M32(edi,4);
CP(0x897751)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897760;}
L897758:;
ecx=M32(edi,4);
CP(0x897760)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L897760:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x89776a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L897771:;
edx=M32(ebp-0x18u,0);
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L897470;}
L89777e:;
edi=M32(ebx,8);
L897781:;

ecx=M32(ebp-0xcu,0);
eax=edi;
M32(esi,0)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L89779f:;
SG(ebx);SG(edi);CP(0x8977a4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8977a4);
L8977a4:;
CP(0x8977a9)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8977a9);
}
u32 f_8977b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8977b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
esi=(ebx+16);
L8977c1:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8977c1;}
L8977cc:;
edi=M32(ebp,8);
ecx=(ebp-0x30u);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x38u,0)=(u8)eax;
eax=M32(edi,4);
M32(ebp-0x34u,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
M32(edi,4)=0x0u;
CP(0x8977ed)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,32);
edx=M32(edi,40);
ecx=M32(edi,36);
M32(edi,40)=0x0u;
M32(edi,36)=0x0u;
M32(edi,32)=0x0u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=0x3774264u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L89782c;}
L897824:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x89782c)g_esp=esp;eax=f_8989d0(ecx,0);esp+=8;
L89782c:;
eax=M32(ebx,8);
edx=0;
eax=eax+M32(ebx,12);
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x897834);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x4u,0);
ebx=edx*0x2cu;
ebx=ebx+M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x38u,0));
M8(ebx,0)=(u8)eax;
ecx=(ebx+8);
eax=M32(ebp-0x34u,0);
M32(ebx,4)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=0x0u;
CP(0x89785d)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebx,8)=0x3774264u;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebx,32)=eax;
eax=M32(ebp-0x4u,0);
M32(ebx,36)=ecx;
ecx=(ebp-0x38u);
M32(ebx,40)=edx;
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);CP(0x897899)g_esp=esp;eax=f_7ed840(ecx,0);esp+=4;edx=RG(edx);

edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_8978b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8978b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897927;}
L8978bf:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897903;}
L8978c5:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x8978ce)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x38e38e39u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8978ef)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L897903:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L897927:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_897930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L897930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
edi=edi-M32(esi,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L897999;}
L89794a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
SG(ebx);CP(0x897956)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,0);
esp=esp+0x4u;
ecx=M32(esi,4);
ebx=eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x89796a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897982;}
L897973:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x897982)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L897982:;
eax=(ebx+edi*4);
M32(esi,0)=ebx;
M32(esi,4)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L897999:;
CP(0x89799e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x89799e);
}
u32 f_8979a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8979a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897a11;}
L8979c1:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x8979ca)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
esp=esp+0x4u;
ecx=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8979ed;}
L8979de:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L897a20;}
L8979eb:;
ecx=edx;
L8979ed:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x8979fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L897a11:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L897a20:;
SG(ebx);SG(edi);CP(0x897a25)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x897a25);
}
u32 f_897a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L897a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f6d0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L897a8b;}
L897a81:;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
goto L897b05;
L897a8b:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x897a94)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(edi,0)=0x0u;
esp=esp+0x8u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897b05;}
L897ab1:;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L897b29;}
L897ab9:;
esi=ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x897ac4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x4u;
M32(edi,4)=eax;
eax=eax+esi;
M32(edi,8)=eax;
ecx=M32(edi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897b02;}
L897ad7:;
edx=M32(ebp-0x10u,0);
eax=(ecx+12);

L897ae0:;
M32(ecx,0)=edx;
eax=(eax+16);
ecx=ecx+0x10u;
M32(eax-0x18u,0)=0x0u;
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L897ae0;}
L897b02:;
M32(edi,4)=ecx;
L897b05:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(edi,12)=0x0u;
eax=M32(eax,0);
M32(edi,16)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L897b29:;
CP(0x897b2e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x897b2e);
}
u32 f_897b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L897b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897bfa;}
L897b5b:;

L897b60:;
ecx=M32(ebx,8);
edx=0;
eax=ecx;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x897b67);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ecx+1);
edi=edx;
edx=0;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x897b71);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x10u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,0);
M32(ebx,8)=edx;
ebx=M32(edi,12);
esi=M32(edi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897bc8;}
L897ba7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897bc8;}
L897bb1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x897bb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897bc8;}
L897bc1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x897bc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L897bc8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897bed;}
L897bcc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897bed;}
L897bd6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x897bdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L897bed;}
L897be6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x897bed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L897bed:;
ebx=M32(ebp-0x10u,0);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L897b60;}
L897bfa:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_897c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L897c10:;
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
esp-=4;M32(esp,0)=0x26f6d20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897f04;}
L897c50:;
ecx=M32(edi,8);
edx=0;
esi=M32(edi,4);
eax=ecx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x897c5a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x14u,0);
edi=edx*0x2cu;
edx=0;
edi=edi+M32(eax,0);
eax=(ecx+1);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x897c69);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x3cu);
M32(eax,8)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x44u,0)=(u8)eax;
eax=M32(edi,4);
M32(ebp-0x40u,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
M32(edi,4)=0x0u;
CP(0x897c8f)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x3774264u;
edx=M32(edi,40);
ecx=M32(edi,36);
eax=M32(edi,32);
M32(edi,40)=0x0u;
M32(edi,36)=0x0u;
M32(edi,32)=0x0u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
esi=M32(edi,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897d62;}
L897cc8:;
eax=M32(edi,36);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L897cfd;}
L897cd2:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897cef;}
L897ce0:;
ecx=M32(ecx,8);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x897ce9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
L897cef:;
esi=esi+0x48u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L897cd2;}
L897cfd:;
ecx=M32(edi,40);
eax=0x38e38e39u;
esi=M32(edi,32);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L897d36;}
L897d23:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L897f17;}
L897d34:;
esi=ecx;
L897d36:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x897d43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
L897d62:;
ecx=(edi+8);
M32(edi,8)=0x37743d0u;
SG(ebx);CP(0x897d71)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(edi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897dba;}
L897d78:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L897dba;}
L897d82:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x897d94)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897da3;}
L897d9b:;
ecx=M32(esi,4);
CP(0x897da3)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L897da3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x897db0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L897dba:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897e03;}
L897dc1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L897e03;}
L897dcb:;
M32(ebp-0x4u,0)=0x5u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x897ddd)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897dec;}
L897de4:;
ecx=M32(esi,4);
CP(0x897dec)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L897dec:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x897df9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L897e03:;
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897e51;}
L897e10:;
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x897e19)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=0x38e38e39u;
esi=M32(ebp-0x24u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x897e3c)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
L897e51:;
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x37743d0u;
SG(ebx);CP(0x897e60)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897ead;}
L897e67:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L897ead;}
L897e71:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897ead;}
L897e75:;
M32(ebp-0x4u,0)=0x8u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x897e87)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897e96;}
L897e8e:;
ecx=M32(esi,4);
CP(0x897e96)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L897e96:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x897ea3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L897ead:;
esi=M32(ebp-0x40u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897efa;}
L897eb4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L897efa;}
L897ebe:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897efa;}
L897ec2:;
M32(ebp-0x4u,0)=0xau;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x897ed4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L897ee3;}
L897edb:;
ecx=M32(esi,4);
CP(0x897ee3)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L897ee3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x897ef0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L897efa:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L897c50;}
L897f04:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L897f17:;
SG(ebx);SG(edi);CP(0x897f1c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x897f1c);
}
u32 f_897f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L897f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,4);
edi=edi-M32(ebx,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L897f76;}
L897f4a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x897f53)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,4);
esi=eax;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
CP(0x897f60)g_esp=esp;eax=f_898860(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x897f6f)g_esp=esp;eax=f_898280(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L897f76:;
CP(0x897f7b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x897f7b);
}
u32 f_897f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L897f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x2e8ba2e9u;
edx=M32(edi,4);
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=eax,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L897fd4;}
L897fa8:;
eax=eax*0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x897fb1)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,4);
esi=eax;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=esi;
CP(0x897fbe)g_esp=esp;eax=f_898910(ecx,edx);esp+=4;
esp=esp+0x8u;
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x897fcd)g_esp=esp;eax=f_8982e0(ecx,0);esp+=16;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L897fd4:;
CP(0x897fd9)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x897fd9);
}
u32 f_897fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L897fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x2cu;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L898016;}
L898007:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L898036;}
L898014:;
ecx=edx;
L898016:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x898023)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
L898036:;
SG(ebx);SG(edi);CP(0x89803b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x89803b);
}
