#include "web.h"
u32 f_73eae0(u32,u32);
u32 f_2233d10(u32,u32);
u32 f_2233d60(u32,u32);
u32 f_2233fd0(u32,u32);
u32 f_2234000(u32,u32);
u32 f_2234e50(u32,u32);
u32 f_2234ef0(u32,u32);
u32 f_22352a0(u32,u32);
u32 f_2236150(u32,u32);
u32 f_2240c00(u32,u32);
u32 f_2240cd0(u32,u32);
u32 f_2240d00(u32,u32);
u32 f_2240d80(u32,u32);
u32 f_2240dc0(u32,u32);
u32 f_2240e40(u32,u32);
u32 f_2241530(u32,u32);
u32 f_22416d0(u32,u32);
u32 f_2241880(u32,u32);
u32 f_2241bc0(u32,u32);
u32 f_2241ce0(u32,u32);
u32 f_2241e30(u32,u32);
u32 f_2241eb0(u32,u32);
u32 f_2241f00(u32,u32);
u32 f_2243150(u32,u32);
u32 f_22431d0(u32,u32);
u32 f_22436b0(u32,u32);
u32 f_22442e0(u32,u32);
u32 f_2244730(u32,u32);
u32 f_2244bc0(u32,u32);
u32 f_2244e80(u32,u32);
u32 f_2247e60(u32,u32);
u32 f_2247e90(u32,u32);
u32 f_2252760(u32,u32);
u32 f_2252e50(u32,u32);
u32 f_2253e50(u32,u32);
u32 f_2253e80(u32,u32);
u32 f_2254040(u32,u32);
u32 f_2254930(u32,u32);
u32 f_2255a90(u32,u32);
u32 f_22564d0(u32,u32);
u32 f_2257660(u32,u32);
u32 f_2259c10(u32,u32);
u32 f_2259ef0(u32,u32);
u32 f_2259f60(u32,u32);
u32 f_225ac00(u32,u32);
u32 f_2260fe0(u32,u32);
u32 f_2262090(u32,u32);
u32 f_2263680(u32,u32);
u32 f_2267b90(u32,u32);
u32 f_22690d0(u32,u32);
u32 f_226a5c0(u32,u32);
u32 f_226d800(u32,u32);
u32 f_226d910(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b1a90(u32,u32);
u32 imp_iphlpapi_GetAdaptersAddresses(u32,u32);
u32 imp_kernel32_CreateThread(u32,u32);
u32 f_22408e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22408e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,20)=eax;
ebx=M32(eax,16);
M32(esp,16)=esi;
M32(esp,12)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240914;}
L224090a:;
eax=(ebx+108);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240914:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240922;}
L2240918:;
eax=(esi+22);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240922:;
{u16 a=M16(esi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240934;}
L2240928:;
eax=0x66u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240934:;
ecx=(ebx+688);
eax=0x1u;
M32(esp,28)=ecx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=(ebx+640);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebx,208);
edi=M32(0x28b6214u,0);
{u32 a=eax,b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240ad9;}
L224096b:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2240992;}
L224096f:;
ecx=M32(esp,24);
esp=esp-0x8u;
edx=0;
CP(0x224097d)g_esp=esp;eax=f_22431d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240ade;}
L224098e:;
esi=M32(esp,20);
L2240992:;
ecx=M32(ebx,208);
{u32 a=ecx,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22409b8;}
L22409a0:;
eax=M32(ebx,200);
eax=eax&0x2000000u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L22409b8;}
L22409b0:;
esi=(eax+22);
goto L2240ade;
L22409b8:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22409d3;}
L22409bd:;
{u32 a=ecx,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240a8b;}
L22409c9:;
esi=0x64u;
goto L2240ade;
L22409d3:;
{u32 a=ecx,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240a8b;}
L22409df:;
edi=(ebx+616);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
esi=M32(ebx,528);
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240ad2;}
L2240a03:;
esi=M32(esp,20);
L2240a07:;
eax=M16(ebx,516);
edx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M16(ebx,380);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,692);esp-=4;M32(esp,0)=t;}
eax=(esp+32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2240a30)g_esp=esp;eax=f_2244730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240a85;}
L2240a39:;
ecx=M32(esi,4);
eax=M32(ecx,208);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2240a5a;}
L2240a46:;
eax=eax|0x200000u;
M32(ecx,208)=eax;
ecx=M32(esp,24);
CP(0x2240a5a)g_esp=esp;eax=f_2233fd0(ecx,edx);esp+=4;edx=RG(edx);
L2240a5a:;
eax=M32(esi,48);
ecx=(esi+60);
eax=eax&0xffffff82u;
eax=eax|0x2u;
M32(esi,48)=eax;
CP(0x2240a6e)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
edx=esi;
ecx=ebx;
CP(0x2240a79)g_esp=esp;eax=f_225ac00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(esi+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L2240a85:;
esi=M32(esp,12);
goto L2240ade;
L2240a8b:;
ecx=M32(esp,28);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=esi;
ecx=(esp+28);
CP(0x2240aa9)g_esp=esp;eax=f_2241880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240ac6;}
L2240ab0:;
ebx=M32(esp,16);
ecx=ecx|0xffffffffu;
eax=(ebx+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
goto L2240a07;
L2240ac6:;
eax=eax+0x57cu;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(esp,16);
L2240ad2:;
esi=0x67u;
goto L2240ade;
L2240ad9:;
esi=0xeu;
L2240ade:;
eax=(ebx+640);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=(ebx+688);
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2240b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2240b00:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,16);
ebx=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240b10;}
L2240b0b:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240b10:;
esp-=4;M32(esp,0)=esi;
esi=(edi+616);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
M32(edi,728)=ebx;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2240b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2240b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433b560u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433b5a8u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2240b87;}
L2240b5c:;
esi=M32(0x28b64c0u,0);
L2240b62:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x433b560u;
esp-=4;M32(esp,0)=0x433b590u;
eax=cond_wait(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
eax=M32(0x433b5a8u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2240b87;}
L2240b79:;
CP(0x2240b7e)g_esp=esp;eax=f_2254930(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x433b5a8u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2240b62;}
L2240b87:;
esi=M32(0x433b598u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240bd3;}
L2240b91:;
eax=M32(esi,84);
edi=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240ba5;}
L2240b9a:;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x2240ba2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L2240ba5:;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240bb3;}
L2240bae:;
M32(ecx,4)=eax;
goto L2240bb8;
L2240bb3:;
M32(0x433b59cu,0)=eax;
L2240bb8:;
ecx=M32(esi,4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
CP(0x2240bc5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240b91;}
L2240bce:;
eax=M32(0x433b5a8u,0);
L2240bd3:;
eax=eax|0x2u;
esp-=4;M32(esp,0)=0x433b560u;
M32(0x433b5a8u,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b590u;
cond_wake_all(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2240c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2240c00:;
eax=M32(0x433afbcu,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240c20;}
L2240c0b:;

L2240c10:;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240cc5;}
L2240c1a:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240c10;}
L2240c20:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x28u;
CP(0x2240c28)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240c98;}
L2240c31:;
M32(esi,0)=0x0u;
eax=(esi+32);
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,32)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=0x10u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(esi,28)=0x0u;
M32(esi,36)=0x0u;
CP(0x2240c85)g_esp=esp;eax=f_2259ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240c9c;}
L2240c8f:;
esp-=4;M32(esp,0)=esi;
CP(0x2240c95)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2240c98:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240c9c:;
edx=M32(0x433afbcu,0);
eax=M32(edx,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240caf;}
L2240caa:;
ecx=M32(edx,0);
M32(ecx,4)=esi;
L2240caf:;
M32(edx,0)=esi;
ecx=0x1u;
M32(esi,4)=edx;
eax=0x433b08cu;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=esi;
esi=M32(esp,0);esp+=4;
L2240cc5:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2240cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2240cd0:;
edx=M32(0x433afc0u,0);
eax=M32(0x433afbcu,0);
edx=edx&ecx;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240cef;}
L2240ce4:;
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240cf1;}
L2240ce9:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240ce4;}
L2240cef:;
eax=0;
L2240cf1:;
esp+=4;SG(edx);return eax;
}
u32 f_2240d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2240d00:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
edx=edi;
eax=(ebx+40);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240d7d;}
L2240d15:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240d6a;}
L2240d1d:;
ecx=edi;
eax=(esi+36);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240d6a;}
L2240d2a:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240d43;}
L2240d31:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x2240d39)g_esp=esp;eax=f_2259f60(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esi,8)=0x0u;
L2240d43:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240d4f;}
L2240d49:;
eax=M32(esi,4);
M32(ecx,4)=eax;
L2240d4f:;
ecx=M32(esi,4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
CP(0x2240d5c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
ecx=0x433b08cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2240d6a:;
esp-=4;M32(esp,0)=ebx;
CP(0x2240d70)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x433b090u;
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
esi=M32(esp,0);esp+=4;
L2240d7d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2240d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2240d80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi|0xffffffffu;
edx=esi;
eax=(edi+52);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240db3;}
L2240d95:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240da1;}
L2240d9c:;
CP(0x2240da1)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2240da1:;
esp-=4;M32(esp,0)=edi;
CP(0x2240da7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x433b094u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
L2240db3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2240dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2240dc0:;
edx=M32(0x433afc8u,0);
eax=M32(0x433afc4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,36);
edx=edx&ebx;
edi=M32(esi,24);
eax=M32(eax+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240dfb;}
L2240ddf:;

L2240de0:;
{u32 a=M32(eax,36),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240dff;}
L2240de5:;
ecx=M32(eax,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240df4;}
L2240dec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240df4;}
L2240df0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240dff;}
L2240df4:;
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240de0;}
L2240dfb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240dff:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240e0c;}
L2240e06:;
eax=M32(esi,20);
M32(ecx,20)=eax;
L2240e0c:;
ecx=M32(esi,20);
eax=M32(esi,16);
M32(ecx,0)=eax;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240e21;}
L2240e1b:;
eax=M32(esi,12);
M32(ecx,12)=eax;
L2240e21:;
ecx=M32(esi,12);
eax=M32(esi,8);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
ecx=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
g_esp=esp;eax=f_2240d00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;
}
u32 f_2240e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2240e40:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240e4f;}
L2240e49:;
eax=M32(esi,4);
M32(ecx,4)=eax;
L2240e4f:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240ebe;}
L2240e5d:;
{u32 t=(eax+44);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,16);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240e78;}
L2240e68:;
ecx=eax;
CP(0x2240e6f)g_esp=esp;eax=f_2240dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240e78:;
{u32 a=M32(eax,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240e9c;}
L2240e7e:;
{u32 a=M32(eax,56),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240e9c;}
L2240e84:;
M32(eax,56)=0x2u;
ecx=M32(esi,16);
CP(0x2240e93)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2240e9c:;
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240eaf;}
L2240ea2:;
{u32 a=M32(eax,56),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2240eaf;}
L2240ea8:;
M32(eax,56)=0x17u;
L2240eaf:;
ecx=M32(esi,16);
CP(0x2240eb7)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=0x0u;
L2240ebe:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2240ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2240ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x7cu;
M32(esp,24)=0x0u;
CP(0x2240edb)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(esp,24)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240f01;}
L2240ee8:;
esp-=4;M32(esp,0)=0x48u;
CP(0x2240eef)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240f0a;}
L2240ef8:;
esp-=4;M32(esp,0)=ebx;
CP(0x2240efe)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2240f01:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2240f0a:;
esp-=4;M32(esp,0)=0x433b010u;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(0x433afc8u,0);
ebx=0x1u;
eax=M32(0x433afc4u,0);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240f3d;}
L2240f2c:;

L2240f30:;
{u32 a=M32(esi,36),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240f83;}
L2240f36:;
esi=M32(esi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240f30;}
L2240f3d:;
ecx=0;
CP(0x2240f44)g_esp=esp;eax=f_2240cd0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240f8f;}
L2240f4c:;
CP(0x2240f51)g_esp=esp;eax=f_2240c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2240f8f;}
L2240f59:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,24);
esp-=4;M32(esp,0)=eax;
CP(0x2240f6e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x2240f77)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2240f83:;
edx=M32(esi,4);
M32(esp,16)=edx;
goto L22410d1;
L2240f8f:;
eax=M32(esp,24);
esi=eax;
eax=0;
esp-=4;M32(esp,0)=0x7cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(esp,36)=eax;
CP(0x2240fa4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
M32(esi,4)=eax;
ecx=ebx;
M32(esi,36)=0xffffffffu;
eax=eax+0x24u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=(esp+20);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,40)=0x0u;
CP(0x2240fe1)g_esp=esp;eax=imp_iphlpapi_GetAdaptersAddresses(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2240ff4;}
L2240fe5:;
{u32 a=eax,b=0x6fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240ff4;}
L2240fea:;
{u32 a=eax,b=0x7au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2240ff4;}
L2240fef:;
eax=eax|0xffffffffu;
goto L2241054;
L2240ff4:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x40u;
eax=guest_zalloc(M32(esp,4));esp+=8;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224100d;}
L2241008:;
eax=eax|0xffffffffu;
goto L2241054;
L224100d:;
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x224101f)g_esp=esp;eax=imp_iphlpapi_GetAdaptersAddresses(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241031;}
L2241027:;
M32(esp,28)=0xffffffffu;
goto L2241049;
L2241031:;
eax=ecx;
L2241033:;
{u32 a=M32(eax,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241042;}
L2241039:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241033;}
L2241040:;
goto L2241049;
L2241042:;
eax=M32(eax,60);
M32(esp,28)=eax;
L2241049:;
esp-=4;M32(esp,0)=ecx;
guest_free(M32(esp,0));eax=0;esp+=4;
eax=M32(esp,28);
L2241054:;
esp-=4;M32(esp,0)=0x398b034u;
M32(esi,28)=eax;
eax=esi;
esp-=4;M32(esp,0)=0x3768984u;
eax=eax+0x3cu;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x224106e)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2241079;}
L2241075:;
M8(esi,60)=0x0u;
L2241079:;
eax=M32(0x433afc8u,0);
edx=(esi+16);
ecx=M32(0x433afc4u,0);
M32(esi,0)=0x0u;
ecx=(ecx+eax*4);
eax=M32(ecx,0);
M32(edx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224109d;}
L2241098:;
eax=M32(ecx,0);
M32(eax,20)=edx;
L224109d:;
edx=M32(esp,16);
M32(ecx,0)=esi;
eax=M32(edx,12);
M32(esi,20)=ecx;
ecx=(edx+12);
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22410bd;}
L22410b3:;
edx=(esi+8);
M32(eax,12)=edx;
edx=M32(esp,16);
L22410bd:;
M32(ecx,0)=esi;
eax=ebx;
M32(esi,12)=ecx;
ecx=0x433b090u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
M32(esp,20)=ebx;
L22410d1:;
edx=M32(edx,16);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=0x1u;
CP(0x22410de)g_esp=esp;eax=f_2259c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241193;}
L22410eb:;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224112d;}
L22410f2:;
{u32 a=M32(eax,36),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241124;}
L22410f8:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241106;}
L22410ff:;
ecx=esi;
CP(0x2241106)g_esp=esp;eax=f_2240dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2241106:;
{u8 a=M8(ebx,60),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2241165;}
L224110c:;
M32(ebx,60)=0x1u;
eax=(esi+40);
M32(ebx,16)=esi;
ecx=0x1u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
goto L2241165;
L2241124:;
ecx=ebx;
CP(0x224112b)g_esp=esp;eax=f_2240e40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L2241134;
L224112d:;
M32(ebx,60)=0x1u;
L2241134:;
eax=M32(esi,0);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241141;}
L224113c:;
eax=M32(esi,0);
M32(eax,4)=ebx;
L2241141:;
M32(esi,0)=ebx;
eax=(esi+40);
ecx=0x1u;
M32(ebx,16)=esi;
M32(ebx,4)=esi;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241165;}
L224115e:;
eax=M16(ebx,24);
M32(esi,56)=eax;
L2241165:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241181;}
L2241178:;
esp-=4;M32(esp,0)=eax;
CP(0x224117e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2241181:;
esp-=4;M32(esp,0)=edi;
CP(0x2241187)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2241193:;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x224119d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0x1u;
M32(edi,16)=esi;
esp=esp+0xcu;
eax=(esi+40);
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
ecx=M32(ebp,24);
M32(edi,64)=0x0u;
M32(edi,20)=0x0u;
{u16 a=M16(ecx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22411d3;}
L22411c8:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi,24)=eax;
M32(edi,28)=ecx;
L22411d3:;
{u16 a=M16(edi,24),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=0x5u;
M32(edi,56)=0x0u;
if((fa==fb)){goto L22411f4;}
L22411e8:;
M32(esp,20)=0x0u;
eax=0;
goto L2241211;
L22411f4:;
ecx=M32(esp,20);
eax=0x7bu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(esp,20)=ecx;
ecx=M32(edi,28);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
eax=ecx;
L2241211:;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241220;}
L2241217:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241220;}
L224121d:;
M8(edi,70)=(u8)edx;
L2241220:;
ebx=M32(esp,16);
ecx=M32(ebx,32);
ecx=ecx&eax;
eax=M32(ebx,8);
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241244;}
L2241238:;
eax=M32(ecx,0);
ebx=(edi+8);
M32(eax,12)=ebx;
ebx=M32(esp,16);
L2241244:;
M32(ecx,0)=edi;
eax=M32(esi,0);
M32(edi,12)=ecx;
M32(edi,52)=edx;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241257;}
L2241254:;
M32(eax,4)=edi;
L2241257:;
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x433b094u;
M32(esi,0)=edi;
{u32 t=(ebx+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,4)=esi;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241276;}
L2241273:;
M32(esi,56)=eax;
L2241276:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241292;}
L2241289:;
esp-=4;M32(esp,0)=eax;
CP(0x224128f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2241292:;
{u32 t=(edi+60),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22412a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22412a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433b010u;
edi=edx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433afbcu,0);
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22412cf;}
L22412c2:;
edx=M32(esi,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22412e1;}
L22412c9:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22412c2;}
L22412cf:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
L22412da:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22412e1:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x22412ea)g_esp=esp;eax=f_2259c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22412cf;}
L22412f3:;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224131a;}
L22412fa:;
esp-=4;M32(esp,0)=0x40u;
eax=eax+0x3cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x398b034u;
CP(0x224130a)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224131a;}
L2241311:;
eax=M32(edi,16);
{u32 a=M32(eax,36),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22412cf;}
L224131a:;
{u32 t=(edi+60),b=0x1u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224132e;}
L2241328:;
eax=M32(edi,12);
M32(ecx,12)=eax;
L224132e:;
ecx=M32(edi,12);
eax=M32(edi,8);
M32(ecx,0)=eax;
ecx=edi;
CP(0x224133d)g_esp=esp;eax=f_2240e40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(0x433afdcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2241353)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241396;}
L224135c:;
esi=esi|0xffffffffu;
eax=(edi+52);
ecx=esi;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22412da;}
L2241371:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224137d;}
L2241378:;
CP(0x224137d)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L224137d:;
esp-=4;M32(esp,0)=edi;
CP(0x2241383)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x433b094u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241396:;
ebx=0x1u;
ecx=0x433b078u;
eax=ebx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
x0=(V){0,0,0,0};
ecx=(esi+16);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x0);
CP(0x22413b9)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x433b058u;
M32(esi,8)=edi;
M32(esi,12)=0xc002u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433afd0u,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22413dc;}
L22413d9:;
M32(eax,4)=esi;
L22413dc:;
{u8 a=M8(0x433b134u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(0x433afd0u,0)=esi;
M32(esi,4)=0x433afd0u;
if(!((i8)fr==0)){goto L2241519;}
L22413f6:;
x0=MV(0x39939c0u,0);
M32(0x433b150u,0)=0x0u;
MV(0x433b138u,0)=x0;
M32(0x433b148u,0)=0x433b120u;
CP(0x224141d)g_esp=esp;eax=f_2247e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x433b514u;
M32(0x433b14cu,0)=eax;
edi=0;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(0x433b134u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2241472;}
L2241438:;
eax=M32(0x41e55e4u,0);
edi=ebx;
ecx=M32(0x433b120u,0);
{u32 a=eax,b=0x433b120u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(0x41e55e4u,0)=eax;
eax=M32(0x433b124u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224146b;}
L224145b:;
M32(ecx,4)=eax;
eax=M32(0x433b124u,0);
ecx=M32(0x433b120u,0);
goto L2241470;
L224146b:;
M32(0x433b158u,0)=eax;
L2241470:;
M32(eax,0)=ecx;
L2241472:;
eax=M32(0x41e55e0u,0);
esi=M32(0x28b6214u,0);
eax=eax+0x2u;
M32(0x433b128u,0)=eax;
eax=M32(0x433b158u,0);
M32(0x433b12cu,0)=0x433b120u;
M32(0x433b134u,0)=0x6u;
M32(0x433b130u,0)=0x2254e90u;
M32(0x433b120u,0)=0x0u;
M32(0x433b124u,0)=eax;
M32(eax,0)=0x433b120u;
esp-=4;M32(esp,0)=0x433b514u;
M32(0x433b158u,0)=0x433b120u;
lock_leave(M32(esp,0));esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224151f;}
L22414d2:;
{u32 a=M32(0x433b13cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22414e5;}
L22414da:;
eax=ebx;
ecx=0x2b0u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L22414e5:;
{u32 a=M32(0x433b140u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22414f9;}
L22414ee:;
eax=ebx;
ecx=0x464u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L22414f9:;
{u32 a=M32(0x433b144u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224151f;}
L2241502:;
eax=0x150u;
{u32 b=ebx,a=AADD32((eax),b);u32 r=a+b;(void)r;ebx=a;}
esp-=4;M32(esp,0)=0x433b058u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241519:;
esi=M32(0x28b6214u,0);
L224151f:;
esp-=4;M32(esp,0)=0x433b058u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2241530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2241530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433b010u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1221));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1220));
M8(ebp-0x2u,0)=(u8)eax;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x433afc0u,0);
edi=M32(ebx,696);
esi=esi&edi;
eax=M32(0x433afbcu,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241580;}
L2241575:;
{u32 a=edi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241594;}
L224157a:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241575;}
L2241580:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241594:;
esi=M32(ebx,4);
{u8 a=M8(esi,208),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2241635;}
L22415a4:;
edi=M32(eax,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241580;}
L22415ab:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));

L22415b0:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22415ba;}
L22415b4:;
{u32 a=M32(edi,32),b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224161a;}
L22415ba:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224161a;}
L22415c0:;
eax=M32(ebx,440);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22415ee;}
L22415ca:;

L22415d0:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22415db;}
L22415d7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22415e3;}
L22415db:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22415d0;}
L22415e1:;
goto L22415ee;
L22415e3:;
ecx=ebx;
CP(0x22415ea)g_esp=esp;eax=f_226a5c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241611;}
L22415ee:;
ecx=M32(ebp-0x8u,0);
eax=M16(esi,24);
{u16 a=(u16)eax,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241611;}
L22415fa:;
{u32 a=eax,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241611;}
L22415ff:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241611;}
L2241605:;
eax=M32(esi,28);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22416aa;}
L2241611:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22415c0;}
L2241617:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L224161a:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22415b0;}
L2241621:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241635:;
esi=M32(esi,188);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241580;}
L2241643:;
edx=M32(esi,8);
{u8 a=M8(edx,60),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2241690;}
L224164c:;
eax=M32(ebx,440);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241674;}
L2241656:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241661;}
L224165d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241669;}
L2241661:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241656;}
L2241667:;
goto L2241674;
L2241669:;
ecx=ebx;
CP(0x2241670)g_esp=esp;eax=f_226a5c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241690;}
L2241674:;
edx=M32(ebp-0x8u,0);
ecx=M32(esi,8);
eax=M16(edx,0);
{u16 a=M16(ecx,24),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241690;}
L2241683:;
{u32 a=eax,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241690;}
L2241688:;
eax=M32(ecx,28);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22416aa;}
L2241690:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241643;}
L2241696:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22416aa:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22416d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22416d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241872;}
L22416ec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241872;}
L22416f4:;
{u16 a=M16(ebx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241872;}
L22416fe:;
{u16 a=M16(esi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241872;}
L2241708:;
ecx=M16(ebx,2);
eax=ecx;
M32(ebp-0x8u,0)=eax;
eax=M16(esi,2);
edx=eax;
eax=M32(0x433afb0u,0);
M32(ebp-0xcu,0)=edx;
edx=edx|ecx;
edx=edx&M32(0x433afb4u,0);
edi=M32(eax+edx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241872;}
L2241732:;
eax=(edi+616);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(edi,208);
{u32 a=eax,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224179a;}
L224174c:;
ecx=M32(ebp-0x8u,0);
{u16 a=(u16)ecx,b=M16(edi,58);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224179a;}
L2241755:;
ecx=M32(ebp,16);
{u32 a=M32(edi,692),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224179a;}
L2241760:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22417bd;}
L2241764:;
edx=M32(edi,188);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224179a;}
L224176e:;

L2241770:;
eax=M32(edx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241794;}
L2241777:;
{u8 a=M8(eax,60),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2241794;}
L224177d:;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,24));
{u16 a=(u16)ecx,b=M16(ebx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241794;}
L2241786:;
{u16 a=M16(esi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241794;}
L224178c:;
ecx=M32(ebx,4);
{u32 a=ecx,b=M32(eax,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22417bd;}
L2241794:;
edx=M32(edx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241770;}
L224179a:;
eax=(edi+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L22417a7:;
edi=M32(edi,176);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241872;}
L22417b5:;
esi=M32(ebp-0x4u,0);
goto L2241732;
L22417bd:;
esi=M32(edi,528);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224179a;}
L22417c7:;
eax=(esi+1404);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=ebx;
ecx=esi;
CP(0x22417e0)g_esp=esp;eax=f_2241530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241835;}
L22417e4:;
eax=M32(ebp-0xcu,0);
{u16 a=M16(esi,1400),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241835;}
L22417f0:;
{u32 a=M32(esi,48),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241835;}
L22417f9:;
edx=ebx;
ecx=esi;
CP(0x2241802)g_esp=esp;eax=f_2241530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241835;}
L2241806:;
ecx=M32(esi,452);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241835;}
L2241810:;
eax=M32(ebp-0x4u,0);
edx=M16(eax,0);
L2241816:;
{u16 a=M16(ecx,116),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224182f;}
L224181c:;
{u32 a=edx,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224182f;}
L2241821:;
ebx=M32(ebp-0x4u,0);
eax=M32(ecx,120);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa==fb)){goto L224184e;}
L224182f:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241816;}
L2241835:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
eax=(edi+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L22417a7;
L224184e:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241857;}
L2241855:;
M32(eax,0)=ecx;
L2241857:;
eax=M32(ebp-0x14u,0);
ecx=(edi+616);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=edi;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241872:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2241880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2241880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0x10u,0)=edi;
{u16 a=M16(edi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
M32(ebp-0x4u,0)=eax;
if((fa==fb)){goto L22418a2;}
L224189a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22418a2:;
eax=M16(edi,2);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22418cd;}
L22418b1:;
ecx=0x1u;
eax=(ebx+1124);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=(ebx+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L22418cd:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,208);
{u32 a=eax,b=0x400002u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22419df;}
L22418ec:;
eax=(ecx+616);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp-0x4u,0);
{u32 a=M32(edx,208),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22419a4;}
L224190f:;
eax=M32(ebp-0x8u,0);
ecx=M32(edx,524);
eax=(u16)eax;
ecx=ecx&eax;
eax=M32(edx,520);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22419a4;}
L224192a:;
eax=M32(ebp-0x8u,0);

L2241930:;
{u16 a=M16(esi,1400),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224199d;}
L2241939:;
eax=(esi+1404);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,48),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224198d;}
L224194f:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241963;}
L2241956:;
edx=eax;
ecx=esi;
CP(0x224195f)g_esp=esp;eax=f_2241530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224198d;}
L2241963:;
ecx=M32(esi,452);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224198d;}
L224196d:;
edx=M16(edi,0);
L2241970:;
{u16 a=M16(ecx,116),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241987;}
L2241976:;
{u32 a=edx,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241987;}
L224197b:;
eax=M32(ecx,120);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241b5d;}
L2241987:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241970;}
L224198d:;
eax=(esi+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp-0x8u,0);
L224199d:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241930;}
L22419a4:;
esi=M32(0x28b6214u,0);
L22419aa:;
edi=M32(0x28b6220u,0);
L22419b0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22419ca;}
L22419b4:;
eax=(ebx+1404);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=ecx|0xffffffffu;
eax=(ebx+1124);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L22419ca:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22419df:;
{u32 a=M32(ecx,196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241a8c;}
L22419ec:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2241a8c;}
L22419f4:;
{u32 t=M32(ecx,692);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2241a09)g_esp=esp;eax=f_22416d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241a3e;}
L2241a12:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241a3a;}
L2241a16:;
ecx=M32(ebp-0x4u,0);
edx=edx|0xffffffffu;
ecx=ecx+0x2b0u;
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241a3a:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L2241a40;
L2241a3e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2241a40:;
if(zf){goto L2241a78;}
L2241a42:;
eax=M32(ebx,4);
edi=M32(0x28b6220u,0);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=(ebx+1404);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=ecx|0xffffffffu;
eax=(ebx+1124);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=M32(ebx,4);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L2241a78:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241a8c:;
edi=M32(0x28b6220u,0);
eax=(ecx+616);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,208),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241bad;}
L2241ab1:;
esi=M32(eax,528);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241bad;}
L2241abf:;
edi=(esi+1404);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x8u,0);
{u16 a=M16(esi,1400),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241ae6;}
L2241ad8:;
esi=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
goto L22419aa;
L2241ae6:;
{u32 a=M32(esi,48),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241afd;}
L2241aef:;
esi=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
goto L22419aa;
L2241afd:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241b1d;}
L2241b04:;
ecx=esi;
CP(0x2241b0b)g_esp=esp;eax=f_2241530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241b1d;}
L2241b0f:;
esi=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
goto L22419aa;
L2241b1d:;
ecx=M32(esi,452);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241ad8;}
L2241b27:;
eax=M32(ebp-0x10u,0);
edx=M16(eax,0);

L2241b30:;
{u16 a=M16(ecx,116),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241b49;}
L2241b36:;
{u32 a=edx,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241b49;}
L2241b3b:;
ebx=M32(ebp-0x10u,0);
eax=M32(ecx,120);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,16);
if((fa==fb)){goto L2241b5d;}
L2241b49:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241b30;}
L2241b4f:;
esi=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
goto L22419aa;
L2241b5d:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241b66;}
L2241b64:;
M32(eax,0)=ecx;
L2241b66:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241b74;}
L2241b6a:;
eax=M32(ebp-0x4u,0);
eax=eax+0x2b0u;
goto L2241b8b;
L2241b74:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241b85;}
L2241b78:;
eax=(ebx+1404);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L2241b85:;
eax=(ebx+1124);
L2241b8b:;
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ebx=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241bad:;
esi=M32(0x28b6214u,0);
goto L22419b0;
}
u32 f_2241bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2241bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241be8;}
L2241bce:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241be1;}
L2241bd7:;
esp-=4;M32(esp,0)=0x398b10cu;
{u32 t=eax;CP(0x2241bde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L2241be1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241be8:;
{u32 a=M32(edi,208),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241c0e;}
L2241bf4:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241be1;}
L2241bfd:;
esp-=4;M32(esp,0)=0x398b0f8u;
{u32 t=eax;CP(0x2241c04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241c0e:;
ecx=M32(edi,720);
eax=M32(edi,716);
ecx=ecx&ebx;
esi=(eax+ecx*4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241c3d;}
L2241c23:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241be1;}
L2241c2c:;
esp-=4;M32(esp,0)=0x398b134u;
{u32 t=eax;CP(0x2241c33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241c3d:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241be1;}
L2241c43:;
eax=M32(0x433b540u,0);
L2241c48:;
{u32 a=M32(esi,740),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241c73;}
L2241c50:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241c6a;}
L2241c55:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241c73;}
L2241c59:;
esp-=4;M32(esp,0)=0x398b120u;
{u32 t=eax;CP(0x2241c60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x433b540u,0);
esp=esp+0x4u;
goto L2241c73;
L2241c6a:;
{u32 a=M32(esi,48),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241c81;}
L2241c73:;
esi=M32(esi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241c48;}
L2241c7a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241c81:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241c94;}
L2241c87:;
ecx=(esi+1404);
esp-=4;M32(esp,0)=ecx;
lock_enter(M32(esp,0));esp+=4;
L2241c94:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2241ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2241ca0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
ebx=(edi+616);
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x1u;
edx=esi;
ecx=edi;
CP(0x2241cbf)g_esp=esp;eax=f_2241bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=eax;
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2241ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2241ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
{u16 a=M16(ebx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
if((fa!=fb)){goto L2241e18;}
L2241cfd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241e18;}
L2241d05:;
edi=M32(eax,0);
ecx=M32(0x28b6220u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241d6d;}
L2241d11:;
ebx=(edi+616);
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(edi,208);
{u32 a=eax,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241d50;}
L2241d27:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2241d50;}
L2241d2b:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
{u16 a=M16(edi,58),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241d50;}
L2241d35:;
esi=M32(edi,692);
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241d57;}
L2241d47:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241d50:;
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
L2241d57:;
edi=M32(edi,176);
ecx=M32(0x28b6220u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241d11;}
L2241d67:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
L2241d6d:;
{u16 a=M16(ebx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241d7d;}
L2241d73:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241e18;}
L2241d7d:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241e18;}
L2241d87:;
edi=(esi+616);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,208);
{u32 a=eax,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241de9;}
L2241d9d:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2241de9;}
L2241da1:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
{u16 a=M16(esi,58),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241de9;}
L2241dab:;
eax=M32(ebp,12);
{u32 a=M32(esi,692),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241de9;}
L2241db6:;
edx=M32(esi,188);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241de9;}
L2241dc0:;
eax=M32(edx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241de3;}
L2241dc7:;
{u8 a=M8(eax,60),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2241de3;}
L2241dcd:;
ecx=M16(ebx,0);
{u16 a=M16(eax,24),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241de3;}
L2241dd6:;
{u32 a=ecx,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241de3;}
L2241ddb:;
ecx=M32(ebx,4);
{u32 a=ecx,b=M32(eax,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241e02;}
L2241de3:;
edx=M32(edx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241dc0;}
L2241de9:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esi,176);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241e18;}
L2241dfa:;
ecx=M32(0x28b6220u,0);
goto L2241d87;
L2241e02:;
ecx=(esi+616);
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241e18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2241e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2241e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x433afa8u,0);
esp-=4;M32(esp,0)=esi;
esi=(u16)edx;
esi=esi&M32(0x433afacu,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241ea0;}
L2241e49:;
esi=M32(ebp,8);

L2241e50:;
{u16 a=M16(eax,58),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241e96;}
L2241e56:;
{u32 a=M32(eax,692),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241e96;}
L2241e5e:;
{u32 a=M32(eax,208),b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241e81;}
L2241e6a:;
{u32 a=M32(eax,32),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241ea2;}
L2241e73:;
{u32 a=M32(ecx,208),b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241ea2;}
L2241e7f:;
goto L2241e96;
L2241e81:;
{u32 a=M32(ecx,208),b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241ea2;}
L2241e8d:;
{u32 a=M32(ecx,32),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241ea2;}
L2241e96:;
eax=M32(eax,176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241e50;}
L2241ea0:;
eax=0;
L2241ea2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2241eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2241eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u16 a=M16(edi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241ec1;}
L2241ebc:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2241ec1:;
ecx=M32(0x433afacu,0);
esp-=4;M32(esp,0)=esi;
esi=M16(edi,2);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=esi;
ecx=ecx&eax;
eax=M32(0x433afa8u,0);
esp-=4;M32(esp,0)=esi;
edx=(eax+ecx*4);
ecx=edi;
CP(0x2241ee3)g_esp=esp;eax=f_2241ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241efa;}
L2241eeb:;
edx=0x1u;
ecx=(eax+688);
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
L2241efa:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2241f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2241f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433aff8u;
M32(ebp-0x4u,0)=edx;
edi=ecx;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x433afa4u,0);
esi=esi&M32(ebp,8);
eax=M32(0x433afa0u,0);
ebx=M32(0x28b6214u,0);
esi=M32(eax+esi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242018;}
L2241f36:;
eax=M32(esi,4);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,4);
{u32 a=M32(eax,208),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242005;}
L2241f58:;
{u32 a=M32(eax,692),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242005;}
L2241f65:;
eax=(esi+1404);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,4);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,8);
{u32 a=M32(esi,724),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241ffd;}
L2241f88:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,20));
{u16 a=M16(esi,1400),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241ffd;}
L2241f95:;
eax=M32(esi,4);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,24));
{u16 a=M16(eax,58),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241ffd;}
L2241fa2:;
{u32 a=M32(esi,48),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241ffd;}
L2241fab:;
edx=M32(ebp-0x4u,0);
ecx=esi;
CP(0x2241fb5)g_esp=esp;eax=f_2241530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241ffd;}
L2241fb9:;
ecx=M32(esi,452);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241fef;}
L2241fc3:;
edx=(ecx+116);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241fe3;}
L2241fca:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2241fe3;}
L2241fce:;
eax=M16(edi,0);
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241fe3;}
L2241fd6:;
{u32 a=eax,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2241fe3;}
L2241fdb:;
eax=M32(edi,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2241feb;}
L2241fe3:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241fc3;}
L2241fe9:;
goto L2241fef;
L2241feb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242030;}
L2241fef:;
eax=0x1u;
ecx=0x433b32cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2241ffd:;
eax=(esi+1404);
goto L224200a;
L2242005:;
eax=eax+0x268u;
L224200a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esi,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2241f36;}
L2242018:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2242030:;
eax=M32(ebp,16);
M32(eax,0)=ecx;
ecx=0x433b328u;
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ecx=M32(ebp,12);
edx=M32(esi,4);
esp-=4;M32(esp,0)=0x433aff8u;
M32(ecx,0)=edx;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2242060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2242060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x10u,0)=edx;
edx=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22420ae;}
L2242082:;
eax=M16(ecx,2);
esp=esp-0xcu;
esp-=4;M32(esp,0)=eax;
eax=M16(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0x22420a3)g_esp=esp;eax=f_2241f00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22422e6;}
L22420ae:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2242187;}
L22420c9:;
ecx=M32(ebp,24);
CP(0x22420d1)g_esp=esp;eax=f_22416d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22420ef;}
L22420da:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,24);
eax=M32(eax,0);
goto L2242228;
L22420ef:;
{u16 a=M16(edi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2242115;}
L22420f5:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=0x433aff8u;
M32(eax,0)=0x0u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,24);
esi=0;
eax=M32(eax,0);
goto L2242228;
L2242115:;
esi=M16(edi,2);
eax=M32(0x433afa8u,0);
ecx=esi;
ecx=ecx&M32(0x433afacu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(eax+ecx*4);
ecx=edi;
CP(0x2242133)g_esp=esp;eax=f_2241ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224214b;}
L224213c:;
edx=0x1u;
ecx=(esi+688);
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
L224214b:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=0x433aff8u;
M32(eax,0)=esi;
lock_leave(M32(esp,0));esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242169;}
L224215f:;
eax=M32(ebp,24);
eax=M32(eax,0);
goto L2242228;
L2242169:;
edx=M32(ebp,8);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x2242178)g_esp=esp;eax=f_2241880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
eax=M32(ebp,24);
eax=M32(eax,0);
goto L2242228;
L2242187:;
ecx=(ebp-0x4u);
CP(0x224218f)g_esp=esp;eax=f_22416d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22421ac;}
L2242198:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22421ac:;
{u16 a=M16(edi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22421c6;}
L22421b2:;
eax=0;
esp-=4;M32(esp,0)=0x433aff8u;
M32(ebp,16)=eax;
lock_leave(M32(esp,0));esp+=4;
esi=0;
goto L2242233;
L22421c6:;
esi=M16(edi,2);
eax=M32(0x433afa8u,0);
ecx=esi;
ecx=ecx&M32(0x433afacu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(eax+ecx*4);
ecx=edi;
CP(0x22421e4)g_esp=esp;eax=f_2241ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
M32(ebp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22421ff;}
L22421f0:;
edx=0x1u;
ecx=(esi+688);
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
L22421ff:;
esp-=4;M32(esp,0)=0x433aff8u;
M32(ebp-0x4u,0)=esi;
lock_leave(M32(esp,0));esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242233;}
L2242211:;
edx=M32(ebp,8);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x2242220)g_esp=esp;eax=f_2241880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
eax=M32(ebp-0x4u,0);
L2242228:;
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22422e4;}
L2242233:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22422e4;}
L224223e:;
eax=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224224f;}
L2242247:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22422e4;}
L224224f:;
{u32 a=M32(ebx,208),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242271;}
L224225b:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242268;}
L2242262:;
M32(eax,0)=0x0u;
L2242268:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2242271:;
esi=M32(ebp-0x10u,0);
eax=(ebp-0xcu);
edi=M32(ebp-0x14u,0);
esi=esi+0x14u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
edx=esi;
ecx=edi;
CP(0x2242289)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22422d9;}
L2242290:;
eax=M16(eax,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L22422d6;}
L22422a3:;
eax=eax+0x3u;
edx=(ebp-0xcu);
eax=eax&0xfffffffcu;
M32(ebp-0x8u,0)=edx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
ebx=0x4u;
M32(ebp-0x10u,0)=esi;
ecx=esi;
esi=edi;
if(((i32)fr<0)){goto L22422d6;}
L22422bf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22422d6;}
L22422c3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22422f1;}
L22422c7:;
eax=M32(esi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22422ed;}
L22422ce:;
esi=M32(esi,0);
ecx=ecx-eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22422c3;}
L22422d6:;
ebx=M32(ebp,16);
L22422d9:;
eax=M32(ebp,24);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22422e4;}
L22422e2:;
M32(eax,0)=ebx;
L22422e4:;
eax=esi;
L22422e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22422ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22422d6;}
L22422f1:;
eax=M32(esi,12);
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2242307;}
L22422fb:;
eax=M32(esi,8);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L22422d6;}
L2242302:;
esi=M32(ebp-0x10u,0);
goto L2242290;
L2242307:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L224233b;}
L224230b:;
edi=M32(esi,12);
eax=M32(esi,8);
edi=edi-ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=ebx;}
eax=eax+ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2242322)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
esi=M32(esi,0);
edx=edx+edi;
ebx=ebx-edi;
M32(ebp-0x8u,0)=edx;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242307;}
L2242337:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22422d6;}
L224233b:;
esi=M32(ebp-0x10u,0);
eax=(ebp-0xcu);
edi=M32(ebp-0x14u,0);
goto L2242290;
}
u32 f_2242350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2242350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433aff8u;
ebx=ecx;
lock_enter(M32(esp,0));esp+=4;
{u32 t=M32(0x433afd4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2242374)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(esp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22423ab;}
L2242381:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242394;}
L224238a:;
esp-=4;M32(esp,0)=0x398b174u;
{u32 t=eax;CP(0x2242391)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2242391:;
esp=esp+0x4u;
L2242394:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=0x77u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22423ab:;
esp-=4;M32(esp,0)=0x2e8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x22423b8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,140);
esp=esp+0xcu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=0x1u;
M32(esi,540)=eax;
eax=M32(0x433b494u,0);
M32(esi,556)=eax;
eax=M8(0x433b404u,0);
M8(esi,560)=(u8)eax;
eax=M8(0x433b408u,0);
M8(esi,561)=(u8)eax;
eax=M8(0x433b40cu,0);
M8(esi,562)=(u8)eax;
eax=M8(0x433b410u,0);
M8(esi,564)=(u8)eax;
eax=M8(0x433b414u,0);
M8(esi,565)=(u8)eax;
eax=M8(0x433b418u,0);
M8(esi,566)=(u8)eax;
eax=M8(0x433b41cu,0);
M8(esi,567)=(u8)eax;
eax=0;
M32(esi,196)=ebx;
M32(esi,24)=ebx;
M32(esi,724)=0x1u;
M32(esi,536)=0xffffu;
M32(esi,548)=0x0u;
M8(esi,563)=0x0u;
M16(esi,696)=(u16)eax;
M32(esi,728)=eax;
M32(esi,732)=eax;
M32(esi,740)=eax;
M32(esi,736)=eax;
L2242483:;
edi=edi+edi;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2242483;}
L224248a:;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
CP(0x2242499)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22424b3;}
L22424a2:;
esp-=4;M32(esp,0)=esi;
M32(esi,716)=eax;
CP(0x22424ae)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2242391;
L22424b3:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22424cc;}
L22424b9:;

L22424c0:;
M32(ecx+eax*4,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22424c0;}
L22424cc:;
eax=(edi-0x1u);
M32(esi,716)=ecx;
M32(esi,720)=eax;
ecx=0x433b070u;
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=(eax&0xffffff00u)|(u8)(M8(0x3cf6408u,0));
esp-=4;M32(esp,0)=0x433aff8u;
M8(esi,37)=(u8)eax;
lock_leave(M32(esp,0));esp+=4;
eax=M16(ebx,4);
M32(ebx,16)=esi;
{u16 a=(u16)eax,b=0x5u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242515;}
L2242509:;
M32(esi,208)=0x11u;
goto L2242544;
L2242515:;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242b21;}
L224251f:;
eax=M32(0x28b6220u,0);
edi=(ebx+88);
esp-=4;M32(esp,0)=edi;
M32(esi,208)=0x12u;
lock_enter(M32(esp,0));esp+=4;
eax=0xfffffeffu;
{u32 t=(ebx+10),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
L2242544:;
eax=M32(0x433b4ccu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242562;}
L224254e:;
ecx=M32(esi,200);
ecx=ecx&0xffffffefu;
ecx=ecx|0x8u;
M32(esi,200)=ecx;
goto L224257b;
L2242562:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242570;}
L2242567:;
{u32 t=(esi+200),b=0x18u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L224257b;
L2242570:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242587;}
L2242574:;
{u32 t=(esi+200),b=0xffffffe7u;M32(t,0)=(u32)(M32(t,0)&b);}
L224257b:;
eax=M32(esi,204);
M32(esi,204)=eax;
L2242587:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x433b438u,0);
eax=(esi+524);
esp-=4;M32(esp,0)=eax;
CP(0x224259a)g_esp=esp;eax=f_2259ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,520)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22425d6;}
L22425a7:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22425ba;}
L22425b0:;
esp-=4;M32(esp,0)=0x398b148u;
{u32 t=eax;CP(0x22425b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L22425ba:;
esp-=4;M32(esp,0)=esi;
M32(ebx,16)=0x0u;
CP(0x22425c7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0x77u;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22425d6:;
ebx=M32(0x28b6220u,0);
esp-=4;M32(esp,0)=0x433aff8u;
M32(esi,692)=0x0u;
lock_enter(M32(esp,0));esp+=4;
edi=M32(0x28b633cu,0);
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
M32(esp,32)=eax;
lock_init(M32(esp,0));esp+=4;
eax=(esi+664);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
eax=(esi+640);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433afccu,0);
ecx=(esi+168);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242632;}
L224262c:;
M32(eax,172)=ecx;
L2242632:;
esp-=4;M32(esp,0)=0x433aff8u;
M32(0x433afccu,0)=esi;
M32(esi,172)=0x433afccu;
lock_leave(M32(esp,0));esp+=4;
M32(esi,160)=0x0u;
eax=(esi+160);
M32(esi,164)=eax;
ebx=(esi+216);
eax=M32(0x433b444u,0);
x0=(V){0,0,0,0};
M32(esi,188)=0x0u;
ecx=0x3e8u;
M32(esi,528)=0x0u;
MV(esi,428)=x0;
M64(esi,444)=v_lo64(x0);
M32(esi,452)=0x7u;
M32(ebx,76)=eax;
eax=M32(0x433b454u,0);
M32(ebx,84)=eax;
eax=M32(0x433b458u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebx,80)=0x3e8u;
M32(ebx,72)=0x3e8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22426cc;}
L22426c7:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22426cf;}
L22426cc:;
eax=eax|0xffffffffu;
L22426cf:;
M32(ebx,88)=eax;
eax=M32(0x433b45cu,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22426e2;}
L22426dd:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22426e5;}
L22426e2:;
eax=eax|0xffffffffu;
L22426e5:;
M32(ebx,92)=eax;
eax=M32(0x433b460u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22426f8;}
L22426f3:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22426fb;}
L22426f8:;
eax=eax|0xffffffffu;
L22426fb:;
M32(ebx,96)=eax;
ecx=(ebx+172);
eax=M32(0x433b464u,0);
edx=0x14u;
M32(ebx,104)=eax;
eax=M32(0x433b468u,0);
M32(ebx,100)=eax;
eax=M32(0x433b46cu,0);
M32(ebx,108)=eax;
eax=M32(0x433b470u,0);
M32(ebx,112)=eax;
eax=M32(0x433b448u,0);
M32(ebx,116)=eax;
eax=M16(0x433b478u,0);
M16(ebx,156)=(u16)eax;
eax=M16(0x433b47cu,0);
M16(ebx,158)=(u16)eax;
eax=M16(0x433b480u,0);
M16(ebx,160)=(u16)eax;
eax=M16(0x433b484u,0);
M16(ebx,162)=(u16)eax;
eax=M32(0x433b42cu,0);
M32(ebx,288)=eax;
eax=M32(0x433b420u,0);
M32(ebx,292)=eax;
eax=M32(0x433b4c4u,0);
M32(ebx,128)=eax;
eax=M32(0x433b4c8u,0);
M32(ebx,132)=eax;
eax=M16(0x433b48cu,0);
M16(ebx,166)=(u16)eax;
eax=M16(0x433b490u,0);
M32(ebx,120)=0x58cu;
M32(ebx,124)=0xbb8u;
M16(ebx,164)=(u16)eax;
M32(ebx,152)=0x0u;
M32(ebx,276)=0x0u;
M8(ebx,280)=0x0u;
M32(ebx,168)=0x1u;
M32(ebx,284)=0x14u;
CP(0x22427f3)g_esp=esp;eax=f_226d910(ecx,edx);esp+=4;
ecx=ebx;
CP(0x22427fa)g_esp=esp;eax=f_2253e50(ecx,0);esp+=4;edx=RG(edx);
ecx=(esp+20);
M32(ebx,68)=0xbcu;
CP(0x224280a)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,20);
edi=(ebx+4);
M32(ebx,0)=eax;
esi=0x8u;
L2242818:;
ecx=ebx;
CP(0x224281f)g_esp=esp;eax=f_2253e80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
edi=(edi+4);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2242818;}
L2242829:;
esi=M32(esp,16);
{u8 a=M8(esi,448),b=0x4u;u8 r=a&b;(void)r;fr=r;}
edi=(esi+428);
eax=M32(esi,312);
M32(esp,20)=eax;
if(!((i8)fr==0)){goto L2242955;}
L224284a:;
M32(edi,48)=0x0u;
M32(edi,24)=0x7u;
M32(edi,28)=esi;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=edi;
CP(0x2242871)g_esp=esp;eax=f_2247e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,44)=eax;
eax=M32(0x28b6220u,0);
esp-=4;M32(esp,0)=0x433b514u;
M32(esp,20)=0x0u;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(edi,20),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22428bf;}
L224288e:;
M32(esp,16)=0x1u;
{u32 a=edi,b=M32(0x41e55e4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22428a5;}
L224289e:;
eax=M32(edi,0);
M32(0x41e55e4u,0)=eax;
L22428a5:;
ecx=M32(edi,0);
eax=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22428b3;}
L22428ae:;
M32(ecx,4)=eax;
goto L22428b8;
L22428b3:;
M32(0x433b158u,0)=eax;
L22428b8:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ecx,0)=eax;
L22428bf:;
ecx=M32(esp,20);
eax=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(edi,12)=edi;
M32(edi,20)=0x6u;
if(((i32)fr==0)){ecx=eax;}
M32(edi,16)=0x2254e90u;
eax=M32(0x41e55e0u,0);
eax=eax+ecx;
M32(edi,0)=0x0u;
M32(edi,8)=eax;
eax=M32(0x433b158u,0);
M32(edi,4)=eax;
eax=M32(0x433b158u,0);
esp-=4;M32(esp,0)=0x433b514u;
M32(eax,0)=edi;
M32(0x433b158u,0)=edi;
lock_leave(M32(esp,0));esp+=4;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242955;}
L2242915:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1u;
if((fa==fb)){goto L224292c;}
L2242920:;
ecx=edx;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L224292c:;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224293d;}
L2242932:;
eax=edx;
ecx=0x464u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L224293d:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x1u;
if((fa==fb)){goto L224295a;}
L2242948:;
eax=edi;
ecx=0x150u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
goto L224295a;
L2242955:;
edi=0x1u;
L224295a:;
eax=M32(0x433b474u,0);
esp-=4;M32(esp,0)=0x6u;
M32(ebx,264)=eax;
CP(0x224296c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224297d;}
L2242973:;
M32(eax,0)=0x10001u;
M16(eax,4)=(u16)edi;
L224297d:;
esp-=4;M32(esp,0)=0x101u;
M32(ebx,144)=eax;
CP(0x224298d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22429a6;}
L2242996:;
esp-=4;M32(esp,0)=0x101u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x22429a3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22429a6:;
M32(ebx,140)=edi;
{u8 a=M8(esi,564),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22429ef;}
L22429b5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22429cf;}
L22429b9:;
{u8 a=M8(edi,193),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22429cf;}
L22429c2:;
{u32 t=(edi+256);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
M8(edi,193)=0x1u;
L22429cf:;
eax=M32(ebx,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22429ef;}
L22429d9:;
{u8 a=M8(eax,128),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22429ef;}
L22429e2:;
{u32 t=(eax+256);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
M8(eax,128)=0x1u;
L22429ef:;
eax=0;
M8(ebx,296)=0x0u;
M16(ebx,300)=(u16)eax;
ebx=ebx+0x88u;
esp-=4;M32(esp,0)=0x14u;
M32(ebx,0)=eax;
CP(0x2242a0e)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242a2a;}
L2242a17:;
eax=0;
M32(ecx,12)=0x1u;
M16(ecx,16)=(u16)eax;
M32(ecx,8)=eax;
M8(ecx,18)=(u8)eax;
L2242a2a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242b0e;}
L2242a32:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242b0e;}
L2242a3a:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242a5a;}
L2242a40:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=esi;
M32(ebx,0)=ecx;
M32(ecx,4)=ebx;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2242a5a:;
edx=M16(ecx,16);

L2242a60:;
eax=M16(esi,16);
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2242afe;}
L2242a6d:;
if((fa==fb)){goto L2242a97;}
L2242a6f:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242a79;}
L2242a75:;
esi=eax;
goto L2242a60;
L2242a79:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x0u;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2242a97:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242b0e;}
L2242a9d:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi+12);
if((fa>fb)){goto L2242b0e;}
L2242aa6:;
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(ecx,0)=esi;
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,0);
M32(esi,4)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242abf;}
L2242abc:;
M32(eax,4)=ecx;
L2242abf:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242b0e;}
L2242ad2:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242ae2;}
L2242ad9:;
esp-=4;M32(esp,0)=eax;
CP(0x2242adf)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2242ae2:;
esp-=4;M32(esp,0)=esi;
CP(0x2242ae8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2242afe:;
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(ecx,0)=esi;
eax=M32(esi,4);
M32(eax,0)=ecx;
M32(esi,4)=ecx;
L2242b0e:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2242b21:;
esp-=4;M32(esp,0)=esi;
M32(ebx,16)=0x0u;
CP(0x2242b2e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x82u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2242b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2242b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
M32(esp,16)=ecx;
eax=0x1u;
ecx=(edi+1124);
M32(esp,28)=ecx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=(edi+1404);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esp,16);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
M32(esp,40)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=(ebx+616);
esp-=4;M32(esp,0)=eax;
M32(esp,36)=eax;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=eax|0xffffffffu;
ecx=(edi+1124);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=M32(esp,16);
eax=M32(esi,216);
M32(ebx,216)=eax;
x0=MV(esi,220);
MV(ebx,220)=x0;
x0=MV(esi,236);
MV(ebx,236)=x0;
x0=MV(esi,252);
MV(ebx,252)=x0;
x0=MV(esi,268);
MV(ebx,268)=x0;
eax=M8(esi,513);
M8(ebx,513)=(u8)eax;
eax=M8(esi,514);
M8(ebx,514)=(u8)eax;
eax=M32(esi,284);
M32(ebx,284)=eax;
eax=M32(ebx,196);
M32(edi,0)=eax;
M32(edi,4)=ebx;
eax=M16(esi,58);
ecx=eax;
M16(ebx,58)=(u16)eax;
eax=M16(edi,1400);
M32(esp,20)=ecx;
ecx=M32(edi,8);
M32(esp,24)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242c58;}
L2242c52:;
eax=M32(edi,12);
M32(ecx,12)=eax;
L2242c58:;
ecx=M32(edi,12);
edx=(edi+16);
eax=M32(edi,8);
M32(ecx,0)=eax;
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242c6f;}
L2242c69:;
eax=M32(edi,20);
M32(ecx,20)=eax;
L2242c6f:;
ecx=M32(edi,20);
eax=M32(edx,0);
M32(ecx,0)=eax;
{u8 a=M8(edi,1236),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2242c94;}
L2242c7f:;
ecx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242c8c;}
L2242c86:;
eax=M32(edi,28);
M32(ecx,28)=eax;
L2242c8c:;
ecx=M32(edi,28);
eax=M32(edi,24);
M32(ecx,0)=eax;
L2242c94:;
eax=M32(esp,20);
ecx=(u16)eax;
eax=M32(esp,24);
eax=(u16)eax;
ecx=ecx|eax;
eax=M32(0x433afb0u,0);
ecx=ecx&M32(0x433afb4u,0);
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(ebx,176)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242cd0;}
L2242cbe:;
eax=M32(ecx,0);
esi=(ebx+176);
M32(eax,180)=esi;
esi=M32(esp,16);
L2242cd0:;
M32(ecx,0)=ebx;
{u32 t=(ebx+208),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebx,528);
M32(ebx,180)=ecx;
ecx=(ebx+528);
M32(edx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242cf6;}
L2242cf1:;
eax=M32(ecx,0);
M32(eax,20)=edx;
L2242cf6:;
M32(ecx,0)=edi;
{u8 a=M8(edi,1236),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,20)=ecx;
if((fa==fb)){goto L2242d2e;}
L2242d04:;
ecx=M32(edi,740);
edx=(edi+24);
ecx=ecx&M32(ebx,720);
eax=M32(ebx,716);
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(edx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242d29;}
L2242d24:;
eax=M32(ecx,0);
M32(eax,28)=edx;
L2242d29:;
M32(ecx,0)=edi;
M32(edi,28)=ecx;
L2242d2e:;
ecx=M32(edi,452);
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242e9a;}
L2242d40:;
{u32 a=M32(edi,48),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242e88;}
L2242d4d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242e88;}
L2242d55:;
eax=M16(ecx,420);
{u8 a=(u8)eax,b=0xau;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2242e88;}
L2242d64:;
{u8 a=M8(ecx,28),b=0x4u;u8 r=a&b;(void)r;fr=r;}
esi=(ecx+8);
eax=M32(ebx,304);
M32(esp,24)=eax;
if(!((i8)fr==0)){goto L2242e88;}
L2242d7b:;
esp-=4;M32(esp,0)=0x433b514u;
M32(esi,48)=0x0u;
M32(esi,24)=0x8u;
M32(esi,28)=ebx;
M32(esi,32)=edi;
M32(esi,36)=ecx;
M32(esi,40)=esi;
lock_enter(M32(esp,0));esp+=4;
edi=M32(0x41e55e0u,0);
esp-=4;M32(esp,0)=0x433b514u;
lock_leave(M32(esp,0));esp+=4;
M32(esi,44)=edi;
edi=0;
esp-=4;M32(esp,0)=0x433b514u;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(esi,20),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2242df5;}
L2242dc7:;
edi=0x1u;
{u32 a=esi,b=M32(0x41e55e4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242ddb;}
L2242dd4:;
eax=M32(esi,0);
M32(0x41e55e4u,0)=eax;
L2242ddb:;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242de9;}
L2242de4:;
M32(ecx,4)=eax;
goto L2242dee;
L2242de9:;
M32(0x433b158u,0)=eax;
L2242dee:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
L2242df5:;
ecx=M32(esp,24);
eax=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esi,12)=esi;
M32(esi,20)=0x6u;
if(((i32)fr==0)){ecx=eax;}
M32(esi,16)=0x2254e90u;
eax=M32(0x41e55e0u,0);
eax=eax+ecx;
M32(esi,0)=0x0u;
M32(esi,8)=eax;
eax=M32(0x433b158u,0);
M32(esi,4)=eax;
eax=M32(0x433b158u,0);
esp-=4;M32(esp,0)=0x433b514u;
M32(eax,0)=esi;
M32(0x433b158u,0)=esi;
lock_leave(M32(esp,0));esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242e81;}
L2242e48:;
edx=(edi+1);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2242e5c;}
L2242e50:;
ecx=edx;
eax=(ebx+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L2242e5c:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2242e6c;}
L2242e62:;
ecx=M32(esp,28);
eax=edx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2242e6c:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2242e81;}
L2242e72:;
eax=M32(esp,20);
ecx=edx;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L2242e81:;
edi=M32(ebp,8);
ecx=M32(esp,20);
L2242e88:;
ecx=M32(ecx,0);
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242d40;}
L2242e96:;
esi=M32(esp,16);
L2242e9a:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebx,520);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242ee3;}
L2242eaf:;
eax=M32(ebx,524);
ecx=edx;
eax=(edx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2242ed0;}
L2242ebe:;

L2242ec0:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242f83;}
L2242ec9:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2242ec0;}
L2242ed0:;
esp-=4;M32(esp,0)=edx;
CP(0x2242ed6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2242ed6:;
esp=esp+0x4u;
L2242ed9:;
M32(ebx,520)=0x0u;
L2242ee3:;
{u8 a=M8(ebx,208),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2242fae;}
L2242ef0:;
eax=M32(esi,188);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242fae;}
L2242f02:;
{u32 t=M32(0x433afdcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2242f0d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242f9c;}
L2242f1a:;
ecx=0x1u;
eax=0x433b078u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
x0=(V){0,0,0,0};
ecx=(esi+16);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x0);
CP(0x2242f3b)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=0x1u;
eax=M32(edx,8);
M32(esi,8)=eax;
eax=eax+0x34u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=M32(ebx,188);
ecx=(ebx+188);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242f68;}
L2242f63:;
eax=M32(ecx,0);
M32(eax,4)=esi;
L2242f68:;
M32(ecx,0)=esi;
M32(esi,4)=ecx;
{u32 t=(ebx+184);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx,b=M32(edi,532);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242fa0;}
L2242f7b:;
M32(edi,532)=esi;
goto L2242fa0;
L2242f83:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2242ed9;}
L2242f90:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=eax;CP(0x2242f97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2242ed6;
L2242f9c:;
edx=M32(esp,20);
L2242fa0:;
edx=M32(edx,0);
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2242f02;}
L2242fae:;
esi=M32(esp,16);
{u32 a=M32(edi,156),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2242fe0;}
L2242fba:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
edx=0x1u;
M32(edi,156)=ebx;
ecx=edx;
eax=(ebx+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
goto L2242fe5;
L2242fe0:;
edx=0x1u;
L2242fe5:;
{u32 a=M32(edi,208),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224300c;}
L2242fed:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edi,208)=ebx;
eax=(ebx+688);
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L224300c:;
{u32 a=M32(edi,260),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243033;}
L2243014:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edi,260)=ebx;
eax=(ebx+688);
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L2243033:;
{u32 a=M32(edi,312),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224305a;}
L224303b:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edi,312)=ebx;
eax=(ebx+688);
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L224305a:;
{u32 a=M32(edi,364),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243081;}
L2243062:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edi,364)=ebx;
eax=(ebx+688);
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L2243081:;
{u32 a=M32(edi,416),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22430a8;}
L2243089:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edi,416)=ebx;
eax=(ebx+688);
ecx=edx;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L22430a8:;
edx=M32(edi,452);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243131;}
L22430b6:;
{u32 a=M32(edx,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22430de;}
L22430bb:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
edi=0x1u;
M32(edx,36)=ebx;
ecx=edi;
eax=(ebx+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
goto L22430e3;
L22430de:;
edi=0x1u;
L22430e3:;
{u32 a=M32(edx,88),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243104;}
L22430e8:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edx,88)=ebx;
eax=(ebx+688);
ecx=edi;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L2243104:;
{u32 a=M32(edx,224),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224312b;}
L224310c:;
ecx=ecx|0xffffffffu;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(edx,224)=ebx;
eax=(ebx+688);
ecx=edi;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L224312b:;
edx=M32(edx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22430b6;}
L2243131:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ebx=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2243150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2243150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x433afdcu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=edx;
ebx=ecx;
CP(0x2243169)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224317c;}
L2243172:;
eax=(edi+22);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224317c:;
esi=0x1u;
ecx=0x433b078u;
eax=esi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
x0=(V){0,0,0,0};
ecx=(edi+16);
MV(edi,0)=x0;
M64(edi,16)=v_lo64(x0);
CP(0x224319f)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
M32(edi,12)=eax;
M32(edi,8)=ecx;
eax=(ecx+52);
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
eax=M32(ebx,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22431bd;}
L22431ba:;
M32(eax,4)=edi;
L22431bd:;
M32(ebx,0)=edi;
eax=0;
M32(edi,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22431d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22431d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,16);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,36)=eax;
edx=0x1u;
M32(esp,12)=0x0u;
{u8 a=M8(esi,208),b=0x10u;u8 r=a&b;(void)r;fr=r;}
M32(esp,16)=edi;
M32(esp,32)=edx;
if(((i8)fr==0)){goto L22434c4;}
L2243208:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224322f;}
L224320c:;
{u16 a=M16(eax,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224321b;}
L2243212:;
eax=(edi+102);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224321b:;
edi=M16(eax,2);
ecx=0;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=edi;
if((fa!=fb)){edx=ecx;}
M32(esp,32)=edx;
L224322f:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,692);
ecx=(esi+688);
M32(esp,8)=eax;
eax=0x1u;
M32(esp,28)=ecx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
edi=M32(0x28b6214u,0);
M32(esp,40)=edi;
if(((i16)fr==0)){goto L22433c2;}
L224327b:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243372;}
L2243299:;
eax=M32(esi,692);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
M32(esp,16)=eax;
M32(esp,32)=eax;
CP(0x22432b2)g_esp=esp;eax=f_2241eb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243309;}
L22432b9:;
edx=edx|0xffffffffu;
ecx=(eax+688);
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
ecx=M32(esi,200);
ecx=ecx&0x2000000u;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L22433a5;}
L22432db:;
eax=M32(eax,200);
eax=eax&0x2000000u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L22433a5;}
L22432ef:;
eax=(esi+616);
M32(esp,12)=0x1u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
goto L224349b;
L2243309:;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
ecx=esi;
CP(0x2243325)g_esp=esp;eax=f_2241e30(ecx,edx);esp+=4;
edx=M32(esp,28);
esp=esp+0x4u;
M32(esp,12)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224349f;}
L224333c:;
ecx=M32(esi,200);
ecx=ecx&0x2000000u;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L2243466;}
L2243351:;
eax=M32(eax,200);
eax=eax&0x2000000u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L2243466;}
L2243365:;
M32(esp,12)=0x1u;
goto L224349f;
L2243372:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x2243380)g_esp=esp;eax=f_2241eb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22432b9;}
L224338b:;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
M32(esp,12)=0x0u;
goto L224349b;
L22433a5:;
eax=M32(esp,28);
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=0x64u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22433c2:;
edi=M16(0x3cf6410u,0);
edx=M16(0x3cf640cu,0);
ecx=edi;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){ecx=eax;}
eax=(u16)ecx;
ecx=edx;
M32(esp,24)=eax;
eax=(u16)eax;
M32(esp,44)=eax;
eax=edi;
if((fa<=fb)){ecx=eax;}
eax=(u16)ecx;
ecx=eax;
M32(esp,16)=ecx;
ecx=M32(esp,24);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(u16)ecx;
ecx=(esi+216);
M32(esp,24)=edi;
CP(0x2243411)g_esp=esp;eax=f_2253e80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u16)edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2243416);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=edx+M32(esp,16);
edi=(u16)edx;

L2243420:;
{u32 t=M32(esi,692);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=eax;
ecx=esi;
CP(0x2243436)g_esp=esp;eax=f_2241e30(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243489;}
L224343d:;
eax=M32(esp,24);
eax=eax+0xffffu;
M32(esp,24)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2243462;}
L224344f:;
{u16 a=(u16)edi,b=M16(esp,44);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224345f;}
L2243456:;
eax=M32(esp,16);
edi=(u16)eax;
goto L2243420;
L224345f:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L2243420;
L2243462:;
edi=M32(esp,40);
L2243466:;
ecx=M32(esp,28);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=0x64u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2243489:;
esp-=4;M32(esp,0)=edi;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edi=M32(esp,40);
eax=(u16)eax;
M32(esp,16)=eax;
L224349b:;
edx=M32(esp,8);
L224349f:;
ecx=M32(esp,28);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(esi,208);
{u32 a=eax,b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22434cf;}
L22434b7:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
L22434c4:;
eax=0x16u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22434cf:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243572;}
L22434da:;
ecx=M32(esi,204);
eax=eax|0x4u;
M32(esi,208)=eax;
{u32 a=M32(0x433b3fcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,200);
if((fa!=fb)){goto L22434fd;}
L22434f8:;
eax=eax&0xffffff9fu;
goto L2243500;
L22434fd:;
eax=eax|0x60u;
L2243500:;
M32(esi,200)=eax;
M32(esi,204)=ecx;
{u32 a=M32(0x433b400u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224351c;}
L2243515:;
eax=eax&0xfeffffffu;
goto L2243521;
L224351c:;
eax=eax|0x1000000u;
L2243521:;
M32(esi,200)=eax;
eax=M32(esi,212);
M32(esi,204)=ecx;
{u32 a=M32(0x433b4d0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243541;}
L224353c:;
eax=eax&0xfffffffeu;
goto L2243544;
L2243541:;
eax=eax|0x1u;
L2243544:;
eax=eax&0xfffffffbu;
M32(esi,212)=eax;
{u32 a=M32(0x433b4d4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243564;}
L2243556:;
eax=eax&0xfffffffdu;
M32(esi,212)=eax;
goto L224362c;
L2243564:;
eax=eax|0x2u;
M32(esi,212)=eax;
goto L224362c;
L2243572:;
ecx=M32(esp,36);
x0=(V){0,0,0,0};
MV(esp,48)=x0;
M64(esp,64)=v_lo64(x0);
M32(esp,72)=0x0u;
{u16 a=M16(ecx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22435a6;}
L2243592:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esp,48)=eax;
eax=0;
M32(esp,52)=ecx;
M16(esp,50)=(u16)eax;
L22435a6:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+52);
CP(0x22435b1)g_esp=esp;eax=f_2259c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22435d2;}
L22435ba:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=0x65u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22435d2:;
ecx=M32(esi,200);
eax=M32(esi,204);
ecx=ecx&0xffffffbfu;
{u32 t=(esi+208),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=ecx|0x20u;
M32(esi,200)=ecx;
ecx=(esi+188);
esp-=4;M32(esp,0)=0x0u;
M32(esi,204)=eax;
CP(0x2243604)g_esp=esp;eax=f_2243150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243626;}
L224360f:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,44);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2243626:;
{u32 t=(esi+184);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L224362c:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
ecx=(u16)edx;
if((fa==fb)){goto L2243651;}
L224363a:;
ecx=ecx&M32(0x433afb4u,0);
eax=M32(0x433afb0u,0);
{u32 t=(esi+208),b=0x400000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L224365c;
L2243651:;
ecx=ecx&M32(0x433afacu,0);
eax=M32(0x433afa8u,0);
L224365c:;
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(esi,176)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224367d;}
L224366b:;
eax=M32(ecx,0);
edi=(esi+176);
M32(eax,180)=edi;
edi=M32(esp,40);
L224367d:;
M32(ecx,0)=esi;
eax=(esi+616);
{u32 t=(esi+208),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=eax;
M32(esi,180)=ecx;
M16(esi,58)=(u16)edx;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22436b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22436b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b6220u,0);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433b578u;
M32(esp,24)=edx;
M32(esp,36)=ebx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433b5a0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22436f7;}
L22436dc:;
{u32 a=M32(eax,60),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22436f7;}
L22436e1:;
{u8 a=M8(eax,108),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22436f0;}
L22436e7:;
{u32 t=(0x433b5a8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L22436f7;
L22436f0:;
{u32 t=(0x433b5a8u),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
L22436f7:;
esp-=4;M32(esp,0)=0x433b560u;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x433b598u,0);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243785;}
L224370b:;

L2243710:;
eax=M32(esi,60);
edi=M32(esi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224377c;}
L2243719:;
{u8 a=M8(esi,108),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2243754;}
L224371f:;
eax=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224372b;}
L2243726:;
M32(edi,4)=eax;
goto L2243730;
L224372b:;
M32(0x433b59cu,0)=eax;
L2243730:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243749;}
L224373e:;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x2243746)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L2243749:;
esp-=4;M32(esp,0)=esi;
CP(0x224374f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L224376f;
L2243754:;
eax=M32(eax,168);
M32(esi,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224376f;}
L2243761:;
ecx=0x1u;
eax=eax+0x2b0u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L224376f:;
ecx=ecx|0xffffffffu;
eax=(ebx+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L224377c:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243710;}
L2243782:;
edi=edi|0xffffffffu;
L2243785:;
esi=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=0x433b560u;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b578u;
lock_leave(M32(esp,0));esp+=4;
{u32 a=M32(ebx,208),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,196);
M32(esp,28)=eax;
if(((i32)fr==0)){goto L22437d4;}
L22437af:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244291;}
L22437bc:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398b1b8u;
{u32 t=eax;CP(0x22437ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22437d4:;
esi=M32(0x28b6220u,0);
eax=(ebx+640);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
eax=(ebx+616);
esp-=4;M32(esp,0)=eax;
M32(esp,48)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243817;}
L2243801:;
eax=M32(ebx,208);
eax=eax&0xfcfbffffu;
eax=eax|0x800000u;
M32(ebx,208)=eax;
L2243817:;
eax=M32(ebx,452);
esi=(ebx+428);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243830;}
L2243827:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224392d;}
L2243830:;
ecx=esi;
M32(esi,40)=0x0u;
M32(esi,48)=0x20000001u;
CP(0x2243845)g_esp=esp;eax=f_2247e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224392d;}
L224384e:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243867;}
L2243854:;
ecx=edi;
eax=(ebx+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M32(esi,28)=0x0u;
L2243867:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224387f;}
L224386d:;
eax=edi;
ecx=0x464u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
M32(esi,32)=0x0u;
L224387f:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224392d;}
L224388a:;
ecx=edi;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243926;}
L224389e:;
eax=M32(esi,36);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22438d3;}
L22438a8:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22438bf;}
L22438b6:;
esp-=4;M32(esp,0)=ecx;
CP(0x22438bc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22438bf:;
eax=M32(esi,36);
M32(eax,112)=0x0u;
eax=M32(esi,36);
M32(eax,112)=0x0u;
L22438d3:;
ecx=M32(esi,36);
{u8 a=M8(ecx,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22438f7;}
L22438df:;
ecx=M32(ecx,144);
CP(0x22438ea)g_esp=esp;eax=f_2240d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,36);
M32(eax,144)=0x0u;
L22438f7:;
eax=M32(esi,36);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(esi,36);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x2243918)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243926:;
M32(esi,36)=0x0u;
L224392d:;
ecx=M32(ebx,612);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243946;}
L2243937:;
CP(0x224393c)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,612)=0x0u;
L2243946:;
ecx=M32(ebx,604);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224395f;}
L2243950:;
CP(0x2243955)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,604)=0x0u;
L224395f:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243d24;}
L224396a:;
edi=M32(ebx,528);
M32(esp,16)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243d24;}
L2243980:;
eax=M32(edi,16);
M32(esp,40)=eax;
eax=(edi+1404);
esp-=4;M32(esp,0)=eax;
M32(esp,40)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(edi,48);
esi=(edi+48);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243a16;}
L22439a5:;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22439c9;}
L22439b0:;
eax=eax&0xffffefffu;
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=0xfu;
M32(esi,0)=eax;
CP(0x22439c6)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L22439c9:;
eax=(edi+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L22439d6:;
esi=M32(esp,16);
L22439da:;
eax=M32(esp,40);
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243980;}
L22439e4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243d24;}
L22439ec:;
M32(ebx,196)=eax;
eax=(ebx+616);
ebx=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,24);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2243a16:;
ecx=eax;
ecx=ecx&0x7fu;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243a25;}
L2243a20:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243a50;}
L2243a25:;
{u32 a=M32(edi,856),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243a50;}
L2243a2e:;
esp-=4;M32(esp,0)=0x20000002u;
L2243a33:;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=ebx;
CP(0x2243a3e)g_esp=esp;eax=f_2244e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22439da;}
L2243a49:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,16)=esi;
goto L22439da;
L2243a50:;
eax=eax|0x100u;
M32(edi,0)=0x0u;
{u32 a=M32(edi,900),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,0)=eax;
if((fa>fb)){goto L2243c72;}
L2243a6a:;
{u32 a=M32(edi,800),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243c72;}
L2243a77:;
{u32 a=M32(edi,932),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2243c72;}
L2243a84:;
ecx=M32(esp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243a99;}
L2243a8c:;
{u32 a=M32(ecx,136),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2243c72;}
L2243a99:;
{u32 a=M32(edi,492),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243b62;}
L2243aa6:;
{u32 a=M32(edi,484),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243b62;}
L2243ab3:;
{u32 a=M32(edi,880),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243b62;}
L2243ac0:;
eax=M32(edi,688);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x2243aca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243bb6;}
L2243ad5:;
eax=M32(esi,0);
eax=eax&0x7fu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243c59;}
L2243ae3:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243c59;}
L2243aec:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243af6;}
L2243af1:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243b02;}
L2243af6:;
eax=eax|0xffffffffu;
ecx=0x433b164u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243b02:;
eax=M32(esi,0);
ecx=edi;
eax=eax&0xffffff10u;
eax=eax|0x10u;
M32(esi,0)=eax;
CP(0x2243b15)g_esp=esp;eax=f_2252760(ecx,edx);esp+=4;
esi=M32(edi,552);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243b25;}
L2243b1f:;
esi=M32(edi,548);
L2243b25:;
edx=esi;
ecx=edi;
CP(0x2243b2e)g_esp=esp;eax=f_2260fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
ecx=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2243b3d)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
ecx=0xbu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2243b4d)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
edx=edi;
ecx=ebx;
CP(0x2243b5a)g_esp=esp;eax=f_2262090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L2243c59;
L2243b62:;
edx=M32(edi,4);
eax=eax|0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=0xbu;
M32(esi,0)=eax;
CP(0x2243b79)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,688);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x2243b83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243b90;}
L2243b8a:;
{u32 t=(esi),b=0x400u;M32(t,0)=(u32)(M32(t,0)|b);}
L2243b90:;
{u32 a=M32(edi,492),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243c49;}
L2243b9d:;
{u32 a=M32(edi,484),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243c49;}
L2243baa:;
{u32 a=M32(esi,0),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243c49;}
L2243bb6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
edx=0x4u;
CP(0x2243bc7)g_esp=esp;eax=f_2234ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243bd6;}
L2243bd2:;
edx=0;
goto L2243bfe;
L2243bd6:;
esi=M32(eax,8);
esp-=4;M32(esp,0)=0xcu;
M32(eax,12)=0x4u;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x4u;
M16(esi,0)=(u16)eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(esp,36);
M16(esi,2)=(u16)eax;
esi=(edi+48);
L2243bfe:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(eax,708)=0x20000005u;
CP(0x2243c13)g_esp=esp;eax=f_2263680(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
ecx=0x433b178u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(esi,0);
eax=eax&0x7fu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243c33;}
L2243c2e:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243c3f;}
L2243c33:;
eax=eax|0xffffffffu;
ecx=0x433b164u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243c3f:;
esp-=4;M32(esp,0)=0x20000006u;
goto L2243a33;
L2243c49:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=edi;
ecx=ebx;
CP(0x2243c56)g_esp=esp;eax=f_2262090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2243c59:;
esi=M32(esp,16);
eax=M32(esp,36);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,20)=esi;
lock_leave(M32(esp,0));esp+=4;
goto L22439da;
L2243c72:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
edx=0x4u;
CP(0x2243c83)g_esp=esp;eax=f_2234ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243c92;}
L2243c8e:;
edx=0;
goto L2243cba;
L2243c92:;
esi=M32(eax,8);
esp-=4;M32(esp,0)=0xcu;
M32(eax,12)=0x4u;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x4u;
M16(esi,0)=(u16)eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(esp,36);
M16(esi,2)=(u16)eax;
esi=(edi+48);
L2243cba:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(eax,708)=0x20000003u;
CP(0x2243ccf)g_esp=esp;eax=f_2263680(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
ecx=0x433b178u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(esi,0);
eax=eax&0x7fu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243cef;}
L2243cea:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243cfb;}
L2243cef:;
eax=eax|0xffffffffu;
ecx=0x433b164u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243cfb:;
esp-=4;M32(esp,0)=0x20000004u;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=ebx;
CP(0x2243d0b)g_esp=esp;eax=f_2244e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22439d6;}
L2243d16:;
esi=M32(esp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,16)=esi;
goto L22439da;
L2243d24:;
{u8 a=M8(ebx,208),b=0x10u;u8 r=a&b;(void)r;fr=r;}
M32(ebx,196)=0x0u;
if(!((i8)fr==0)){goto L2243d62;}
L2243d37:;
ecx=M32(ebx,176);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243d4d;}
L2243d41:;
eax=M32(ebx,180);
M32(ecx,180)=eax;
L2243d4d:;
ecx=M32(ebx,180);
eax=M32(ebx,176);
M32(ecx,0)=eax;
{u32 t=(ebx+208),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
L2243d62:;
edi=M32(ebx,528);
M32(esp,16)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243ece;}
L2243d78:;

L2243d80:;
eax=M32(edi,16);
esi=(edi+1404);
esp-=4;M32(esp,0)=esi;
M32(esp,40)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243da8;}
L2243d9b:;
{u32 t=(edi+48),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,0)=0x0u;
L2243da8:;
eax=M32(edi,48);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243e12;}
L2243db2:;
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243dd3;}
L2243db9:;
eax=eax&0xffffefffu;
edx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=0xfu;
M32(edi,48)=eax;
CP(0x2243dd0)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2243dd3:;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
L2243de0:;
eax=M32(esp,16);
L2243de4:;
ecx=M32(esp,36);
edi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243d80;}
L2243dee:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243ece;}
L2243df6:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,24);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2243e12:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7fu);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243e83;}
L2243e18:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
edx=0x4u;
CP(0x2243e29)g_esp=esp;eax=f_2234ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243e38;}
L2243e34:;
edx=0;
goto L2243e5d;
L2243e38:;
esi=M32(eax,8);
esp-=4;M32(esp,0)=0xcu;
M32(eax,12)=0x4u;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x4u;
M16(esi,0)=(u16)eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edx=M32(esp,40);
M16(esi,2)=(u16)eax;
L2243e5d:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(eax,708)=0x20000007u;
CP(0x2243e72)g_esp=esp;eax=f_2263680(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
ecx=0x433b178u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243e83:;
eax=M32(edi,48);
eax=eax&0x7fu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2243e93;}
L2243e8e:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2243e9f;}
L2243e93:;
eax=eax|0xffffffffu;
ecx=0x433b164u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243e9f:;
esp-=4;M32(esp,0)=0x20000008u;
esp-=4;M32(esp,0)=0x2u;
edx=edi;
ecx=ebx;
CP(0x2243eaf)g_esp=esp;eax=f_2244e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x28b6214u,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243de0;}
L2243ec0:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
goto L2243de4;
L2243ece:;
{u32 a=M32(ebx,688),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244262;}
L2243edb:;
eax=M32(ebx,208);
{u32 a=eax,b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244262;}
L2243eec:;
ecx=M32(ebx,168);
eax=eax|0x20000000u;
M32(ebx,452)=0x0u;
M32(ebx,208)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243f17;}
L2243f0b:;
eax=M32(ebx,172);
M32(ecx,172)=eax;
L2243f17:;
ecx=M32(ebx,172);
eax=M32(ebx,168);
esi=M32(0x28b6214u,0);
M32(ecx,0)=eax;
eax=(ebx+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=(ebx+640);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebx,716);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243f66;}
L2243f4e:;
{u32 t=M32(ebx,720);esp-=4;M32(esp,0)=t;}
CP(0x2243f59)g_esp=esp;eax=f_2259f60(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebx,716)=0x0u;
L2243f66:;
esi=M32(ebx,160);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22440d6;}
L2243f74:;
ecx=0x433b364u;
edx=edx|0xffffffffu;

L2243f80:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,68);
M32(esp,44)=edi;
if((fa==fb)){goto L2243f96;}
L2243f8d:;
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2243f96:;
ecx=M32(esi,68);
eax=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2243fa5;}
L2243fa0:;
M32(ecx,72)=eax;
goto L2243fab;
L2243fa5:;
M32(ebx,164)=eax;
L2243fab:;
ecx=M32(esi,72);
eax=M32(esi,68);
M32(ecx,0)=eax;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224408c;}
L2243fbe:;
ecx=edx;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224408c;}
L2243fd2:;
eax=M32(esi,48);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224400a;}
L2243fdc:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2243ff3;}
L2243fea:;
esp-=4;M32(esp,0)=ecx;
CP(0x2243ff0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2243ff3:;
eax=M32(esi,48);
edx=edx|0xffffffffu;
M32(eax,112)=0x0u;
eax=M32(esi,48);
M32(eax,112)=0x0u;
L224400a:;
edi=M32(esi,48);
{u8 a=M8(edi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244058;}
L2244016:;
edi=M32(edi,144);
ecx=edx;
eax=(edi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224404b;}
L224402a:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244036;}
L2244031:;
CP(0x2244036)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2244036:;
esp-=4;M32(esp,0)=edi;
CP(0x224403c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L224404b:;
eax=M32(esi,48);
M32(eax,144)=0x0u;
L2244058:;
eax=M32(esi,48);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(esi,48);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0x2244079)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edi=M32(esp,44);
L224408c:;
ecx=M32(esp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224409d;}
L2244094:;
eax=M32(esi,32);
{u32 t=(ecx+136),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L224409d:;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22440b0;}
L22440a4:;
CP(0x22440a9)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,52)=0x0u;
L22440b0:;
esp-=4;M32(esp,0)=esi;
CP(0x22440b6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=edx|0xffffffffu;
esp=esp+0x4u;
eax=edx;
ecx=0x433b084u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=edi;
ecx=0x433b364u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2243f80;}
L22440d6:;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22440e9;}
L22440dd:;
CP(0x22440e2)g_esp=esp;eax=f_2234e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,104)=0x0u;
L22440e9:;
M8(ebx,36)=0x0u;
eax=M32(ebx,356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244100;}
L22440f7:;
esp-=4;M32(esp,0)=eax;
CP(0x22440fd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2244100:;
eax=M32(ebx,360);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244113;}
L224410a:;
esp-=4;M32(esp,0)=eax;
CP(0x2244110)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2244113:;
esi=M32(ebx,352);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244164;}
L224411d:;
ebx=ebx|0xffffffffu;
L2244120:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224412c;}
L2244126:;
eax=M32(esi,4);
M32(edi,4)=eax;
L224412c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=ebx;
eax=(esi+12);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224415a;}
L2244141:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244151;}
L2244148:;
esp-=4;M32(esp,0)=eax;
CP(0x224414e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2244151:;
esp-=4;M32(esp,0)=esi;
CP(0x2244157)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L224415a:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244120;}
L2244160:;
ebx=M32(esp,32);
L2244164:;
esi=M32(ebx,188);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22441db;}
L224416e:;
ebx=ebx|0xffffffffu;
L2244171:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224417d;}
L2244177:;
eax=M32(esi,4);
M32(edi,4)=eax;
L224417d:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=ebx;
edx=M32(esi,8);
M32(esp,44)=edx;
eax=(edx+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22441bd;}
L2244199:;
ecx=M32(edx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22441a9;}
L22441a0:;
CP(0x22441a5)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,44);
L22441a9:;
esp-=4;M32(esp,0)=edx;
CP(0x22441af)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L22441bd:;
esp-=4;M32(esp,0)=esi;
CP(0x22441c3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b078u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244171;}
L22441d7:;
ebx=M32(esp,32);
L22441db:;
edx=M32(ebx,520);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244213;}
L22441e5:;
eax=M32(ebx,524);
ecx=edx;
eax=(edx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2244200;}
L22441f4:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244250;}
L22441f9:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22441f4;}
L2244200:;
esp-=4;M32(esp,0)=edx;
CP(0x2244206)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2244206:;
esp=esp+0x4u;
L2244209:;
M32(ebx,520)=0x0u;
L2244213:;
esi=M32(0x28b61c4u,0);
eax=(ebx+616);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
eax=(ebx+664);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
eax=(ebx+640);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=ebx;
CP(0x224423a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=0x433b070u;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2244250:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244209;}
L2244259:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=eax;CP(0x2244260)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2244206;
L2244262:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=ebx;
ecx=0xeu;
CP(0x2244272)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebx+616);
ebx=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
L2244291:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22442a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22442a0:;
ecx=M32(ecx,452);
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22442d6;}
L22442ad:;

L22442b0:;
edx=(ecx+116);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22442d0;}
L22442b7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22442d0;}
L22442bb:;
eax=M16(esi,0);
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22442d0;}
L22442c3:;
{u32 a=eax,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22442d0;}
L22442c8:;
eax=M32(esi,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22442da;}
L22442d0:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22442b0;}
L22442d6:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22442da:;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22442e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22442e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0x4u,0)=edi;
ecx=M32(edi,452);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224432a;}
L22442fa:;

L2244300:;
edx=(ecx+116);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244324;}
L2244307:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244324;}
L224430b:;
eax=M16(ebx,0);
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244324;}
L2244313:;
{u32 a=eax,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244324;}
L2244318:;
eax=M32(ebx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22443d2;}
L2244324:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244300;}
L224432a:;
{u16 a=M16(ebx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224471b;}
L2244334:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224471b;}
L224433e:;
{u32 t=M32(0x433afe0u,0);esp-=4;M32(esp,0)=t;}
CP(0x2244349)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224471b;}
L2244356:;
eax=0x1u;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esp-=4;M32(esp,0)=0x1c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2244371)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esi+400);
CP(0x224437f)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u16 a=M16(ebx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224439b;}
L2244385:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(esi,116)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,1400));
M32(esi,120)=ecx;
M16(esi,118)=(u16)eax;
L224439b:;
edx=M32(edi,696);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x22443aa)g_esp=esp;eax=f_2259c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22443fd;}
L22443b4:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esi,437)=0x1u;
if((fa!=fb)){goto L22443c6;}
L22443c1:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244404;}
L22443c6:;
M32(edi,1221)=0x1000101u;
goto L2244404;
L22443d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224432a;}
L22443da:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,420));
edx=0x200u;
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
M16(ecx,420)=(u16)eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22443fd:;
M8(esi,437)=0x0u;
L2244404:;
eax=M16(edi,1160);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(esi,422)=(u16)eax;
edx=0x201u;
eax=M16(edi,1162);
M16(esi,424)=(u16)eax;
eax=0x1u;
if((fa!=fb)){eax=edx;}
edx=(u16)eax;
M16(esi,420)=(u16)edx;
eax=M32(edi,756);
ecx=M32(edi,1256);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 t=(edi+920);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,156)=eax;
M32(esi,160)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M16(esi,428)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1204));
M8(esi,396)=(u8)eax;
eax=M32(edi,1260);
M32(ebp-0xcu,0)=eax;
eax=ecx;
eax=eax&0x4u;
M8(esi,445)=0x1u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(esi,192)=0x0u;
M8(esi,442)=0x0u;
M32(esi,336)=0x1u;
if(((i32)fr==0)){goto L22444ad;}
L22444a5:;
edx=edx|0x4u;
eax=(u16)edx;
goto L22444af;
L22444ad:;
eax=edx;
L22444af:;
ecx=ecx&0x1u;
edx=(u16)eax;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L22444c2;}
L22444ba:;
eax=eax|0x2u;
eax=(u16)eax;
goto L22444c4;
L22444c2:;
eax=edx;
L22444c4:;
M16(esi,420)=(u16)eax;
x0=(V){0,0,0,0};
eax=M32(edi,940);
M32(esi,416)=eax;
MV(esi,196)=x0;
M64(esi,212)=v_lo64(x0);
MV(esi,8)=x0;
M64(esi,24)=v_lo64(x0);
MV(esi,60)=x0;
M64(esi,76)=v_lo64(x0);
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244507;}
L2244502:;
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L2244539;
L2244507:;
esp-=4;M32(esp,0)=0x14u;
CP(0x224450e)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,112)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244539;}
L2244518:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(eax,16)=0x0u;
eax=M32(esi,112);
M32(eax,12)=0x1u;
eax=M32(esi,112);
M32(eax,8)=0x5dcu;
L2244539:;
edx=M32(esi,148);
M8(esi,435)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244583;}
L224454a:;
edx=M32(edi,1136);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224456c;}
L2244554:;
{u16 a=M16(esi,116),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,148)=edx;
if((fa!=fb)){goto L2244583;}
L2244561:;
edx=edx+0xcu;
M32(esi,148)=edx;
goto L2244583;
L224456c:;
edx=0;
{u16 a=M16(ebx,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244583;}
L2244574:;
M32(esi,148)=0x500u;
edx=0x500u;
L2244583:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224458f;}
L2244589:;
M32(edi,744)=edx;
L224458f:;
{u32 a=M32(edi,744),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L224459e;}
L2244597:;
ecx=edi;
CP(0x224459e)g_esp=esp;eax=f_2236150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L224459e:;
eax=M32(edi,584);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22445af;}
L22445a8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x22445ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L22445af:;
edx=M32(esi,112);
eax=(edi+452);
ecx=M32(eax,0);
M16(esi,438)=0x101u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244621;}
L22445c7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22445da;}
L22445cb:;
M32(esi,0)=ecx;
M32(edi,456)=esi;
M32(eax,0)=esi;
M32(esi,4)=eax;
goto L2244638;
L22445da:;
ebx=M32(ecx,112);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22445e7;}
L22445e1:;
edx=M32(edx,0);
{u32 a=edx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22445f3;}
L22445e7:;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
M32(eax,0)=esi;
M32(esi,4)=eax;
goto L2244638;
L22445f3:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244621;}
L22445f9:;

L2244600:;
edx=M32(eax,112);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22446ab;}
L224460b:;
edi=M32(esi,112);
ebx=M32(eax,0);
ecx=M32(edi,0);
edi=M32(ebp-0x4u,0);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224468e;}
L2244619:;
ecx=eax;
eax=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244600;}
L2244621:;
eax=M32(edi,456);
M32(esi,0)=0x0u;
M32(esi,4)=eax;
M32(eax,0)=esi;
M32(edi,456)=esi;
L2244638:;
ecx=M32(edi,548);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224465e;}
L2244642:;
{u32 a=M32(ecx,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if((fa!=fb)){goto L2244666;}
L224464a:;
{u32 a=M32(esi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244666;}
L2244650:;
ecx=0x200u;
{u16 a=M16(esi,420),b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2244666;}
L224465e:;
eax=esi;
M32(edi,548)=esi;
L2244666:;
{u32 a=M32(edi,452),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+452);
if((fa==fb)){goto L2244712;}
L2244678:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244712;}
L2244680:;
ecx=M32(eax,0);
eax=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22446c0;}
L2244689:;
M32(ecx,4)=eax;
goto L22446c6;
L224468e:;
M32(esi,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224469e;}
L2244694:;
M32(ebx,4)=esi;
M32(eax,0)=esi;
M32(esi,4)=eax;
goto L2244638;
L224469e:;
M32(edi,456)=esi;
M32(eax,0)=esi;
M32(esi,4)=eax;
goto L2244638;
L22446ab:;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
eax=M32(ecx,4);
M32(eax,0)=esi;
M32(ecx,4)=esi;
goto L2244638;
L22446c0:;
M32(edi,456)=eax;
L22446c6:;
eax=M32(edi,548);
ecx=M32(eax,4);
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=M32(edi,548);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edi,548);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244701;}
L22446e8:;
eax=M32(edx,0);
M32(eax,4)=ecx;
eax=M32(edi,548);
M32(edx,0)=eax;
M32(eax,4)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2244701:;
eax=M32(edi,548);
M32(edi,456)=ecx;
M32(edx,0)=eax;
M32(eax,4)=edx;
L2244712:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224471b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2244730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2244730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(0x433b074u,0),b=0x9c40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
M32(ebp-0xcu,0)=edi;
if((ca>=cb)){goto L2244abc;}
L2244750:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244ba3;}
L2244758:;
esi=(ebx+616);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebx,208);
{u32 a=ecx,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244796;}
L2244776:;
eax=M32(ebx,200);
eax=eax&0x2000000u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L2244b9c;}
L224478a:;
{u32 a=ecx,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244b9c;}
L2244796:;
{u32 a=ecx,b=0x400002u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22447aa;}
L224479e:;
{u32 a=ecx,b=0x180000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244b9c;}
L22447aa:;
{u16 a=M16(edi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244b9c;}
L22447b4:;
eax=M16(edi,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2244b9c;}
L22447c8:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244b9c;}
L22447d2:;
eax=M16(edi,2);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
lock_leave(M32(esp,0));esp+=4;
{u8 a=M8(ebx,208),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L224480e;}
L22447e9:;
ecx=M32(ebx,196);
esp=esp-0x8u;
edx=0;
CP(0x22447f9)g_esp=esp;eax=f_22431d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224480e;}
L2244800:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224480e:;
{u32 t=M32(0x433afd8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2244819)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244834;}
L2244822:;
eax=M32(ebp,8);
M32(eax,0)=0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2244834:;
eax=0x1u;
ecx=0x433b074u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esp-=4;M32(esp,0)=0x5b0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x224484f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(0x28b633cu,0);
eax=(esi+1404);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
eax=(esi+1428);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
edx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M16(esi,1400)=(u16)eax;
ecx=ebx;
eax=M32(ebx,196);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,4)=ebx;
M32(esi,0)=eax;
CP(0x2244891)g_esp=esp;eax=f_2254040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22448d9;}
L224489b:;
edi=M32(0x28b61c4u,0);
ecx=(esi+1404);
esp-=4;M32(esp,0)=ecx;
lock_free(M32(esp,0));esp+=4;
ecx=(esi+1428);
esp-=4;M32(esp,0)=ecx;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x22448b9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b074u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22448d9:;
edi=M32(0x28b6220u,0);
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
eax=(ebx+616);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(ebx,208),b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
ecx=(esi+1404);
esp-=4;M32(esp,0)=ecx;
if(((i32)fr==0)){goto L224494c;}
L2244902:;
edi=M32(0x28b61c4u,0);
lock_free(M32(esp,0));esp+=4;
ecx=(esi+1428);
esp-=4;M32(esp,0)=ecx;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x2244919)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(0x28b6214u,0);
esp=esp+0x4u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=eax|0xffffffffu;
ecx=0x433b074u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(ebp,8);
M32(eax,0)=0x16u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224494c:;
lock_enter(M32(esp,0));esp+=4;
eax=0x3u;
L2244953:;
{u32 a=M32(ebx,208),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22449ba;}
L224495f:;
edi=M32(ebx,724);
ecx=ebx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa<=fb)){edi=eax;}
edx=edi;
eax=(edi+1);
M32(ebx,724)=eax;
CP(0x224497f)g_esp=esp;eax=f_2241bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x3u;
if(!((i32)fr==0)){goto L2244953;}
L224498b:;
ecx=M32(ebx,720);
edx=(esi+24);
eax=M32(ebx,716);
ecx=ecx&edi;
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(edx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22449ac;}
L22449a7:;
eax=M32(ecx,0);
M32(eax,28)=edx;
L22449ac:;
M32(ecx,0)=esi;
M32(esi,28)=ecx;
M8(esi,1236)=0x1u;
goto L22449bc;
L22449ba:;
edi=0;
L22449bc:;
eax=M32(0x433afa0u,0);
edx=(esi+32);
M32(esi,740)=edi;
ecx=M32(esi,724);
ecx=ecx&M32(0x433afa4u,0);
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(edx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22449e6;}
L22449e1:;
eax=M32(ecx,0);
M32(eax,36)=edx;
L22449e6:;
edi=M32(0x28b6214u,0);
M32(ecx,0)=esi;
esp-=4;M32(esp,0)=0x433aff8u;
M32(esi,36)=ecx;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2244a0a)g_esp=esp;eax=f_22442e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244ace;}
L2244a15:;
eax=M32(esi,540);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244a32;}
L2244a1f:;
esp-=4;M32(esp,0)=eax;
CP(0x2244a25)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,540)=0x0u;
L2244a32:;
eax=M32(esi,544);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244a4f;}
L2244a3c:;
esp-=4;M32(esp,0)=eax;
CP(0x2244a42)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,544)=0x0u;
L2244a4f:;
eax=M32(esi,780);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244a6c;}
L2244a59:;
esp-=4;M32(esp,0)=eax;
CP(0x2244a5f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,780)=0x0u;
L2244a6c:;
eax=eax|0xffffffffu;
ecx=0x433b074u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ebx=(esi+1404);
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
edi=M32(0x28b61c4u,0);
esp-=4;M32(esp,0)=ebx;
lock_free(M32(esp,0));esp+=4;
ecx=(esi+1428);
esp-=4;M32(esp,0)=ecx;
lock_free(M32(esp,0));esp+=4;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244aa0;}
L2244a9a:;
eax=M32(esi,28);
M32(ecx,28)=eax;
L2244aa0:;
ecx=M32(esi,28);
eax=M32(esi,24);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
CP(0x2244aae)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(0x28b6214u,0);
esp=esp+0x4u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
L2244abc:;
eax=M32(ebp,8);
M32(eax,0)=0x77u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2244ace:;
ecx=M32(ebx,528);
eax=(ebx+528);
edx=(esi+16);
x0=(V){0,0,0,0};
MV(esi,128)=x0;
M64(esi,144)=v_lo64(x0);
MV(esi,232)=x0;
M64(esi,248)=v_lo64(x0);
MV(esi,180)=x0;
M64(esi,196)=v_lo64(x0);
MV(esi,284)=x0;
M64(esi,300)=v_lo64(x0);
MV(esi,336)=x0;
M64(esi,352)=v_lo64(x0);
MV(esi,388)=x0;
M64(esi,404)=v_lo64(x0);
M32(edx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244b43;}
L2244b40:;
M32(ecx,20)=edx;
L2244b43:;
edx=M32(ebx,520);
M32(eax,0)=esi;
M32(esi,20)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244b7b;}
L2244b52:;
eax=M16(esi,1400);
ecx=M32(ebx,524);
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(esi,8)=eax;
ecx=(edx+ecx*4);
edx=(esi+8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244b76;}
L2244b71:;
eax=M32(ecx,0);
M32(eax,12)=edx;
L2244b76:;
M32(ecx,0)=esi;
M32(esi,12)=ecx;
L2244b7b:;
{u32 a=M32(ebp,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244b8a;}
L2244b81:;
edx=esi;
ecx=ebx;
CP(0x2244b8a)g_esp=esp;eax=f_22690d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2244b8a:;
eax=(ebx+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2244b9c:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L2244ba3:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x16u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2244bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2244bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244e67;}
L2244bd9:;

L2244be0:;
edi=M32(ebx,76);
eax=M32(ebx,80);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244bf2;}
L2244bed:;
M32(edi,80)=eax;
goto L2244bf5;
L2244bf2:;
M32(edx,4)=eax;
L2244bf5:;
ecx=M32(ebx,80);
eax=M32(ebx,76);
M32(ecx,0)=eax;
{u8 a=M8(ebx,103),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx,104)=0x0u;
if((fa!=fb)){goto L2244cf2;}
L2244c0b:;
eax=M32(ebx,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244cdf;}
L2244c16:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244cdf;}
L2244c2b:;
eax=M32(ebx,48);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244c60;}
L2244c35:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2244c4c;}
L2244c43:;
esp-=4;M32(esp,0)=ecx;
CP(0x2244c49)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2244c4c:;
eax=M32(ebx,48);
M32(eax,112)=0x0u;
eax=M32(ebx,48);
M32(eax,112)=0x0u;
L2244c60:;
esi=M32(ebx,48);
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244caf;}
L2244c6c:;
esi=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(esi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244ca2;}
L2244c81:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244c8d;}
L2244c88:;
CP(0x2244c8d)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2244c8d:;
esp-=4;M32(esp,0)=esi;
CP(0x2244c93)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2244ca2:;
eax=M32(ebx,48);
M32(eax,144)=0x0u;
L2244caf:;
eax=M32(ebx,48);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(ebx,48);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
CP(0x2244cd0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2244cdf:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244cf2;}
L2244ce6:;
CP(0x2244ceb)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,52)=0x0u;
L2244cf2:;
esi=M32(ebx,84);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244e3f;}
L2244cfd:;

L2244d00:;
edi=M32(esi,72);
eax=M32(esi,76);
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244d12;}
L2244d0d:;
M32(edi,76)=eax;
goto L2244d15;
L2244d12:;
M32(ebx,88)=eax;
L2244d15:;
ecx=M32(esi,76);
eax=M32(esi,72);
M32(ecx,0)=eax;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244d30;}
L2244d24:;
CP(0x2244d29)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,60)=0x0u;
L2244d30:;
{u8 a=M8(esi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244d46;}
L2244d36:;
edx=(edx&0xffff0000u)|(u16)(M16(esi,94));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x2244d43)g_esp=esp;eax=f_2267b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L2244d46:;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244e1d;}
L2244d51:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244e1d;}
L2244d66:;
eax=M32(esi,68);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244d9b;}
L2244d70:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2244d87;}
L2244d7e:;
esp-=4;M32(esp,0)=ecx;
CP(0x2244d84)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2244d87:;
eax=M32(esi,68);
M32(eax,112)=0x0u;
eax=M32(esi,68);
M32(eax,112)=0x0u;
L2244d9b:;
edi=M32(esi,68);
{u8 a=M8(edi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244dea;}
L2244da7:;
edi=M32(edi,144);
ecx=ecx|0xffffffffu;
eax=(edi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244ddd;}
L2244dbc:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244dc8;}
L2244dc3:;
CP(0x2244dc8)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2244dc8:;
esp-=4;M32(esp,0)=edi;
CP(0x2244dce)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2244ddd:;
eax=M32(esi,68);
M32(eax,144)=0x0u;
L2244dea:;
eax=M32(esi,68);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(esi,68);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
CP(0x2244e0b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edi=M32(ebp-0x8u,0);
L2244e1d:;
esp-=4;M32(esp,0)=esi;
CP(0x2244e23)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b080u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244d00;}
L2244e3c:;
edi=M32(ebp-0xcu,0);
L2244e3f:;
{u8 a=M8(ebx,103),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244e5a;}
L2244e45:;
esp-=4;M32(esp,0)=ebx;
CP(0x2244e4b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b084u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2244e5a:;
edx=M32(ebp-0x10u,0);
ebx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244be0;}
L2244e67:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2244e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2244e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+48);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=esi;
if((fa==fb)){goto L2246503;}
L2244ea1:;
eax=M32(edi,552);
ebx=ebx|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244f73;}
L2244eb2:;
ecx=ebx;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244f66;}
L2244ec6:;
eax=M32(edi,552);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244f04;}
L2244ed3:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2244eea;}
L2244ee1:;
esp-=4;M32(esp,0)=ecx;
CP(0x2244ee7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2244eea:;
eax=M32(edi,552);
M32(eax,112)=0x0u;
eax=M32(edi,552);
M32(eax,112)=0x0u;
L2244f04:;
ecx=M32(edi,552);
{u8 a=M8(ecx,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244f2e;}
L2244f13:;
ecx=M32(ecx,144);
CP(0x2244f1e)g_esp=esp;eax=f_2240d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,552);
M32(eax,144)=0x0u;
L2244f2e:;
eax=M32(edi,552);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,552);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,552);esp-=4;M32(esp,0)=t;}
CP(0x2244f58)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2244f66:;
ecx=M32(ebp-0x10u,0);
M32(edi,552)=0x0u;
L2244f73:;
{u32 a=M32(edi,1396),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244f85;}
L2244f7c:;
eax=M32(ebp,12);
M32(edi,1396)=eax;
L2244f85:;
{u32 a=M32(ecx,208),b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2244f9c;}
L2244f91:;
eax=M32(ecx,196);
M32(ebp-0xcu,0)=eax;
goto L2244fa3;
L2244f9c:;
M32(ebp-0xcu,0)=0x0u;
L2244fa3:;
{u32 a=M32(esi,0),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2244fe2;}
L2244fab:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2244fe2;}
L2244fb1:;
{u32 a=M32(edi,1124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2244fe2;}
L2244fba:;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=0xfu;
esp-=4;M32(esp,0)=edi;
CP(0x2244fc9)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(edi+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2244fe2:;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=edi;
CP(0x2244feb)g_esp=esp;eax=f_2252e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22450c2;}
L2244ff8:;
ebx=M32(ebp-0x10u,0);
eax=eax|0x200u;
M32(esi,0)=eax;
edi=(ebx+664);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edi;
lock_enter(M32(esp,0));esp+=4;
esi=M32(ebx,160);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22450a0;}
L2245020:;
ebx=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
L2245026:;
{u32 a=M32(esi,64),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245096;}
L224502b:;
{u8 a=M8(esi,97),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esi,96)=0x1u;
eax=M32(ebx,768);
M32(esi,20)=eax;
if((fa!=fb)){goto L2245092;}
L224503e:;
M8(esi,98)=0x1u;
M32(esi,36)=0x0u;
eax=M32(ebx,1256);
eax=eax&0x20000u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L2245092;}
L2245059:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245092;}
L224505d:;
M32(ebx,800)=esi;
edx=ebx;
ecx=M16(esi,0);
eax=M16(esi,28);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=ecx;
ecx=0xfu;
esp-=4;M32(esp,0)=0x1u;
CP(0x2245085)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebx,800)=0x0u;
L2245092:;
M8(esi,97)=0x1u;
L2245096:;
esi=M32(esi,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245026;}
L224509d:;
edi=M32(ebp-0x1cu,0);
L22450a0:;
eax=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
edi=M32(ebp-0x8u,0);
eax=M32(edi,40);
esi=(edi+48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22450c2;}
L22450b5:;
M32(eax,0)=0x6cu;
M32(edi,40)=0x0u;
L22450c2:;
{u32 a=M32(edi,1124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(edi+1124);
if((fa!=fb)){goto L2246520;}
L22450d5:;
{u32 a=M32(esi,0),b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224650f;}
L22450e1:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224511e;}
L22450e7:;
eax=0x1u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
esi=(edi+1404);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x10u,0);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L224511e:;
esi=M32(ebp-0x10u,0);
eax=M32(esi,208);
{u32 a=eax,b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245135;}
L224512e:;
ecx=0;
M32(ebp-0xcu,0)=ecx;
goto L2245138;
L2245135:;
ecx=M32(ebp-0xcu,0);
L2245138:;
{u32 a=eax,b=0x400002u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224527e;}
L2245143:;
{u32 a=eax,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224527e;}
L224514e:;
eax=eax&0xffdfffffu;
eax=eax|0x80000u;
M32(esi,208)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224527e;}
L2245166:;
edi=M32(ebp-0xcu,0);
esi=(edi+88);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(eax&0xffff0000u)|(u16)(M16(edi,10));
ecx=0xfffffbf1u;
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
ecx=0x2000u;
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
ecx=edi;
M16(edi,10)=(u16)eax;
CP(0x2245195)g_esp=esp;eax=f_2233d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
CP(0x224519c)g_esp=esp;eax=f_2233d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
edi=0x1bcu;
eax=M32(edx,208);
{u32 a=eax,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22451be;}
L22451b1:;
eax=eax|0x1000000u;
M32(edx,208)=eax;
goto L2245212;
L22451be:;
esi=M32(ebp-0xcu,0);
esi=esi+0xacu;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0xcu,0);
{u16 a=M16(eax,248),b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2245204;}
L22451da:;
{u32 t=(eax+248),b=0xfff7u;M16(t,0)=(u16)(M16(t,0)&b);}
esi=(eax+168);
eax=(eax&0xffff0000u)|(u16)(M16(esi,80));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22451fe;}
L22451f0:;
eax=eax&0xfffffffbu;
esp-=4;M32(esp,0)=esi;
M16(esi,80)=(u16)eax;
cond_wake_all(M32(esp,0));esp+=4;
L22451fe:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
goto L2245205;
L2245204:;
esp-=4;M32(esp,0)=esi;
L2245205:;
eax=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x10u,0);
L2245212:;
eax=M32(edx,208);
{u32 a=eax,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224522f;}
L224521f:;
esi=M32(ebp-0x10u,0);
eax=eax|0x2000000u;
M32(esi,208)=eax;
goto L2245273;
L224522f:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0xcu,0);
{u16 a=M16(eax,164),b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2245269;}
L2245242:;
{u32 t=(eax+164),b=0xfff7u;M16(t,0)=(u16)(M16(t,0)&b);}
esi=(eax+84);
eax=(eax&0xffff0000u)|(u16)(M16(esi,80));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2245263;}
L2245255:;
eax=eax&0xfffffffbu;
esp-=4;M32(esp,0)=esi;
M16(esi,80)=(u16)eax;
cond_wake_all(M32(esp,0));esp+=4;
L2245263:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
goto L224526a;
L2245269:;
esp-=4;M32(esp,0)=esi;
L224526a:;
lock_leave(M32(esp,0));esp+=4;
esi=M32(ebp-0x10u,0);
L2245273:;
edx=M32(ebp-0xcu,0);
CP(0x224527b)g_esp=esp;eax=f_2234000(ecx,edx);esp+=4;
edi=M32(ebp-0x8u,0);
L224527e:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224528b;}
L2245284:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L224528b:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22452d7;}
L2245290:;
{u32 t=(edi+48),b=0xffffefffu;M32(t,0)=(u32)(M32(t,0)&b);}
edx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=0xfu;
CP(0x22452a6)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(0x28b6214u,0);
esp=esp+0x8u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22452c5;}
L22452b5:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L22452c5:;
eax=(edi+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22452d7:;
edx=(edi+48);
M32(edx,0)=0x0u;
{u32 a=M32(esi,520),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22452fe;}
L22452e9:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22452f6;}
L22452f0:;
eax=M32(edi,12);
M32(ecx,12)=eax;
L22452f6:;
ecx=M32(edi,12);
eax=M32(edi,8);
M32(ecx,0)=eax;
L22452fe:;
{u8 a=M8(edi,1236),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224531c;}
L2245307:;
ecx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245314;}
L224530e:;
eax=M32(edi,28);
M32(ecx,28)=eax;
L2245314:;
ecx=M32(edi,28);
eax=M32(edi,24);
M32(ecx,0)=eax;
L224531c:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245329;}
L2245323:;
eax=M32(edi,20);
M32(ecx,20)=eax;
L2245329:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,20);
eax=M32(edi,16);
M32(ecx,0)=eax;
if((fa!=fb)){goto L2245356;}
L2245337:;
ecx=0x1u;
eax=(esi+688);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=(edi+48);
L2245356:;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245363;}
L224535d:;
eax=M32(edi,36);
M32(ecx,36)=eax;
L2245363:;
ecx=M32(edi,36);
eax=M32(edi,32);
M32(ecx,0)=eax;
eax=M16(edi,1400);
ebx=M32(0x433b4fcu,0);
edi=M32(edx,676);
M32(ebp-0x18u,0)=eax;
eax=M16(esi,58);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245470;}
L2245393:;
ecx=(ebp-0x2cu);
CP(0x224539b)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x2cu,0);
eax=edi;
eax=eax&0x1fu;
ecx=(eax*4+0x433b0a0u);
eax=0;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224541e;}
L22453b8:;

L22453c0:;
ecx=ecx+0xcu;
edx=0xfu;
L22453c8:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22453e7;}
L22453cd:;
{u32 a=M32(ecx-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2245406;}
L22453d2:;
edi=0;
M32(ecx-0x4u,0)=0x0u;
M32(ecx,4)=edi;
edi=M32(ebp-0x20u,0);
M32(ecx,0)=0x0u;
L22453e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245406;}
L22453eb:;
eax=(ebx+esi);
M32(ecx,0)=edi;
M32(ecx-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
M16(ecx,4)=(u16)eax;
eax=M32(ebp-0x18u,0);
M16(ecx,6)=(u16)eax;
eax=0x1u;
L2245406:;
ecx=ecx+0xcu;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22453c8;}
L224540e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245470;}
L2245412:;
ecx=M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22453c0;}
L224541e:;
esp-=4;M32(esp,0)=0xbcu;
CP(0x2245428)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245470;}
L2245431:;
esp-=4;M32(esp,0)=0xbcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x224543e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
eax=M32(ecx,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245451;}
L224544c:;
eax=M32(ecx,0);
M32(eax,4)=edi;
L2245451:;
M32(ecx,0)=edi;
eax=(ebx+esi);
M32(edi,8)=eax;
eax=M32(ebp-0x20u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x14u,0);
M16(edi,16)=(u16)eax;
eax=M32(ebp-0x18u,0);
M32(edi,4)=ecx;
M16(edi,18)=(u16)eax;
L2245470:;
ebx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x224547c)g_esp=esp;eax=f_2252e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+1428);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=0;
edx=(ebx+48);
eax=0;
M32(ebp-0x20u,0)=ecx;
{u16 a=(u16)eax,b=M16(edx,1102);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22456d5;}
L22454a3:;
M32(ebp-0x18u,0)=eax;
L22454a6:;
ebx=M32(edx,492);
ebx=ebx+eax;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22456b9;}
L22454b8:;
ecx=(edx+832);
M32(ebp-0x1cu,0)=ecx;
L22454c1:;
edi=M32(esi,20);
eax=eax|0xffffffffu;
M32(ebp-0x24u,0)=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ecx=M32(esi,20);
eax=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22454dd;}
L22454d8:;
M32(ecx,24)=eax;
goto L22454e0;
L22454dd:;
M32(ebx,4)=eax;
L22454e0:;
ecx=M32(esi,24);
eax=M32(esi,20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,664);
{u32 t=eax;CP(0x22454f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245596;}
L2245505:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,40);
ecx=ecx+0x328u;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L224551d;}
L2245515:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
goto L2245523;
L224551d:;
M32(ecx,0)=0x0u;
L2245523:;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245559;}
L224552c:;
eax=M32(eax,4);
{u32 a=M32(eax,208),b=0x400002u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245556;}
L224553b:;
eax=M32(esi,40);
ecx=ecx+0xdcu;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2245550;}
L2245548:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
goto L2245556;
L2245550:;
M32(ecx,0)=0x0u;
L2245556:;
eax=M32(ebp-0x8u,0);
L2245559:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245596;}
L224555e:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245577;}
L2245564:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
edx=eax;
ecx=0x7u;
CP(0x2245574)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245577:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245596;}
L224557d:;
CP(0x2245582)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,40)=0x0u;
L2245596:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245674;}
L22455a1:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224566d;}
L22455b6:;
eax=M32(esi,16);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22455eb;}
L22455c0:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22455d7;}
L22455ce:;
esp-=4;M32(esp,0)=ecx;
CP(0x22455d4)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22455d7:;
eax=M32(esi,16);
M32(eax,112)=0x0u;
eax=M32(esi,16);
M32(eax,112)=0x0u;
L22455eb:;
edi=M32(esi,16);
{u8 a=M8(edi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224563a;}
L22455f7:;
edi=M32(edi,144);
ecx=ecx|0xffffffffu;
eax=(edi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224562d;}
L224560c:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245618;}
L2245613:;
CP(0x2245618)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2245618:;
esp-=4;M32(esp,0)=edi;
CP(0x224561e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L224562d:;
eax=M32(esi,16);
M32(eax,144)=0x0u;
L224563a:;
eax=M32(esi,16);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(esi,16);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x224565b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edi=M32(ebp-0x24u,0);
L224566d:;
M32(esi,16)=0x0u;
L2245674:;
{u8 a=M8(esi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224568e;}
L224567a:;
edx=(edx&0xffff0000u)|(u16)(M16(esi,62));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x2245687)g_esp=esp;eax=f_2267b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(esi,64)=0x0u;
L224568e:;
esp-=4;M32(esp,0)=esi;
CP(0x2245694)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b088u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ecx=M32(ebp-0x1cu,0);
esi=edi;
edx=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22454c1;}
L22456b3:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
L22456b9:;
eax=eax+0x2cu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M16(edx,1102);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L22454a6;}
L22456d5:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0x4u,0);
edx=M32(ecx,520);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245728;}
L22456eb:;

L22456f0:;
esi=M32(edx,0);
eax=M32(edx,4);
esp-=4;M32(esp,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245710;}
L22456fa:;
M32(esi,4)=eax;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
CP(0x2245709)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=esi;
goto L22456f0;
L2245710:;
ecx=M32(ebp-0x4u,0);
M32(ecx,524)=eax;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
CP(0x2245725)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245728:;
edx=M32(ebp-0x4u,0);
esi=M32(edx,528);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245874;}
L2245739:;

L2245740:;
ebx=M32(esi,68);
eax=M32(esi,72);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224574f;}
L224574a:;
M32(ebx,72)=eax;
goto L2245755;
L224574f:;
M32(edx,532)=eax;
L2245755:;
ecx=M32(esi,72);
eax=M32(esi,68);
M32(ecx,0)=eax;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245770;}
L2245764:;
CP(0x2245769)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,52)=0x0u;
L2245770:;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245844;}
L224577b:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245844;}
L2245790:;
eax=M32(esi,48);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22457c5;}
L224579a:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22457b1;}
L22457a8:;
esp-=4;M32(esp,0)=ecx;
CP(0x22457ae)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22457b1:;
eax=M32(esi,48);
M32(eax,112)=0x0u;
eax=M32(esi,48);
M32(eax,112)=0x0u;
L22457c5:;
edi=M32(esi,48);
{u8 a=M8(edi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245814;}
L22457d1:;
edi=M32(edi,144);
ecx=ecx|0xffffffffu;
eax=(edi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245807;}
L22457e6:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22457f2;}
L22457ed:;
CP(0x22457f2)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22457f2:;
esp-=4;M32(esp,0)=edi;
CP(0x22457f8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245807:;
eax=M32(esi,48);
M32(eax,144)=0x0u;
L2245814:;
eax=M32(esi,48);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(esi,48);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0x2245835)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245844:;
esp-=4;M32(esp,0)=esi;
M32(esi,48)=0x0u;
M32(esi,64)=0x0u;
CP(0x2245858)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b084u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245740;}
L2245874:;
edi=M32(edx,412);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245963;}
L2245882:;
ecx=M32(edi,72);
eax=M32(edi,76);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245894;}
L224588f:;
M32(ecx,76)=eax;
goto L224589a;
L2245894:;
M32(edx,416)=eax;
L224589a:;
ecx=M32(edi,76);
eax=M32(edi,72);
M32(ecx,0)=eax;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22458b5;}
L22458a9:;
CP(0x22458ae)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,60)=0x0u;
L22458b5:;
{u8 a=M8(edi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245925;}
L22458bb:;
ecx=M32(ebp-0x8u,0);
eax=M16(edi,94);
esi=M32(ecx,1092);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245925;}
L22458cc:;

L22458d0:;
{u16 a=M16(esi,16),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22458de;}
L22458d6:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22458d0;}
L22458dc:;
goto L2245925;
L22458de:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(esi+12);
if((fa>fb)){goto L2245900;}
L22458e7:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245900;}
L22458ed:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x22458fd)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245900:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245925;}
L224590c:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224591c;}
L2245913:;
esp-=4;M32(esp,0)=eax;
CP(0x2245919)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L224591c:;
esp-=4;M32(esp,0)=esi;
CP(0x2245922)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245925:;
esp-=4;M32(esp,0)=edi;
CP(0x224592b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
esp=esp+0x4u;
eax=ecx;
edx=0x433b080u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
eax=ecx;
ecx=0x433b098u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
eax=0xffffu;
{u32 t=(edx+1130),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=M32(ebp-0x24u,0);
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245882;}
L2245963:;
edi=M32(edx,444);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245b4d;}
L2245971:;
eax=M16(edi,8);
ebx=M32(edi,72);
ecx=eax*0x2cu;
M32(ebp-0x20u,0)=ebx;
ecx=ecx+M32(edx,492);
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224598f;}
L224598b:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,20)=eax;
L224598f:;
ecx=M32(edi,72);
eax=M32(edi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224599e;}
L2245999:;
M32(ecx,76)=eax;
goto L22459a4;
L224599e:;
M32(edx,448)=eax;
L22459a4:;
ecx=M32(edi,76);
eax=M32(edi,72);
M32(ecx,0)=eax;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22459e1;}
L22459b2:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22459cc;}
L22459b8:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=0x6u;
CP(0x22459c9)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L22459cc:;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22459e1;}
L22459d3:;
ecx=eax;
CP(0x22459da)g_esp=esp;eax=f_2234e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22459d3;}
L22459de:;
M32(edi,60)=eax;
L22459e1:;
{u8 a=M8(edi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245a50;}
L22459e7:;
ecx=M32(ebp-0x8u,0);
eax=M16(edi,94);
esi=M32(ecx,1092);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245a50;}
L22459f8:;
{u16 a=M16(esi,16),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245a06;}
L22459fe:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22459f8;}
L2245a04:;
goto L2245a50;
L2245a06:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(esi+12);
if((fa>fb)){goto L2245a28;}
L2245a0f:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245a28;}
L2245a15:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x2245a25)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245a28:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245a4d;}
L2245a34:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245a44;}
L2245a3b:;
esp-=4;M32(esp,0)=eax;
CP(0x2245a41)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245a44:;
esp-=4;M32(esp,0)=esi;
CP(0x2245a4a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245a4d:;
ebx=M32(ebp-0x20u,0);
L2245a50:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245b2b;}
L2245a5b:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245b24;}
L2245a70:;
eax=M32(edi,68);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245aa5;}
L2245a7a:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2245a91;}
L2245a88:;
esp-=4;M32(esp,0)=ecx;
CP(0x2245a8e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245a91:;
eax=M32(edi,68);
M32(eax,112)=0x0u;
eax=M32(edi,68);
M32(eax,112)=0x0u;
L2245aa5:;
esi=M32(edi,68);
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245af4;}
L2245ab1:;
esi=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(esi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245ae7;}
L2245ac6:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245ad2;}
L2245acd:;
CP(0x2245ad2)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2245ad2:;
esp-=4;M32(esp,0)=esi;
CP(0x2245ad8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245ae7:;
eax=M32(edi,68);
M32(eax,144)=0x0u;
L2245af4:;
eax=M32(edi,68);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,68);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
CP(0x2245b15)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245b24:;
M32(edi,68)=0x0u;
L2245b2b:;
esp-=4;M32(esp,0)=edi;
CP(0x2245b31)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b080u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245971;}
L2245b4d:;
edi=M32(edx,436);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245d43;}
L2245b5b:;

L2245b60:;
{u32 a=M32(edi,80),b=0x9c4au;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,72);
M32(ebp-0x20u,0)=ebx;
if((fa==fb)){goto L2245b87;}
L2245b6f:;
eax=M16(edi,8);
ecx=eax*0x2cu;
ecx=ecx+M32(edx,492);
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245b87;}
L2245b83:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,20)=eax;
L2245b87:;
ecx=M32(edi,72);
eax=M32(edi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245b96;}
L2245b91:;
M32(ecx,76)=eax;
goto L2245b9c;
L2245b96:;
M32(edx,440)=eax;
L2245b9c:;
ecx=M32(edi,76);
eax=M32(edi,72);
M32(ecx,0)=eax;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245bde;}
L2245baa:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245bc4;}
L2245bb0:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=0x5u;
CP(0x2245bc1)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245bc4:;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245bde;}
L2245bcb:;

L2245bd0:;
ecx=eax;
CP(0x2245bd7)g_esp=esp;eax=f_2234e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245bd0;}
L2245bdb:;
M32(edi,60)=eax;
L2245bde:;
{u8 a=M8(edi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245c4d;}
L2245be4:;
ecx=M32(ebp-0x8u,0);
eax=M16(edi,94);
esi=M32(ecx,1092);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245c4d;}
L2245bf5:;
{u16 a=M16(esi,16),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245c03;}
L2245bfb:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245bf5;}
L2245c01:;
goto L2245c4d;
L2245c03:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(esi+12);
if((fa>fb)){goto L2245c25;}
L2245c0c:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245c25;}
L2245c12:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x2245c22)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245c25:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245c4a;}
L2245c31:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245c41;}
L2245c38:;
esp-=4;M32(esp,0)=eax;
CP(0x2245c3e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245c41:;
esp-=4;M32(esp,0)=esi;
CP(0x2245c47)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245c4a:;
ebx=M32(ebp-0x20u,0);
L2245c4d:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245d21;}
L2245c58:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245d21;}
L2245c6d:;
eax=M32(edi,68);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245ca2;}
L2245c77:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2245c8e;}
L2245c85:;
esp-=4;M32(esp,0)=ecx;
CP(0x2245c8b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245c8e:;
eax=M32(edi,68);
M32(eax,112)=0x0u;
eax=M32(edi,68);
M32(eax,112)=0x0u;
L2245ca2:;
esi=M32(edi,68);
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245cf1;}
L2245cae:;
esi=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(esi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245ce4;}
L2245cc3:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245ccf;}
L2245cca:;
CP(0x2245ccf)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2245ccf:;
esp-=4;M32(esp,0)=esi;
CP(0x2245cd5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245ce4:;
eax=M32(edi,68);
M32(eax,144)=0x0u;
L2245cf1:;
eax=M32(edi,68);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,68);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
CP(0x2245d12)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245d21:;
esp-=4;M32(esp,0)=edi;
CP(0x2245d27)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b080u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245b60;}
L2245d43:;
edi=M32(edx,420);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245eee;}
L2245d51:;
ebx=M32(edi,72);
eax=M32(edi,76);
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245d63;}
L2245d5e:;
M32(ebx,76)=eax;
goto L2245d69;
L2245d63:;
M32(edx,424)=eax;
L2245d69:;
ecx=M32(edi,76);
eax=M32(edi,72);
M32(ecx,0)=eax;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245d86;}
L2245d78:;
ecx=eax;
CP(0x2245d7f)g_esp=esp;eax=f_2234e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245d78;}
L2245d83:;
M32(edi,60)=eax;
L2245d86:;
{u8 a=M8(edi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245df8;}
L2245d8c:;
ecx=M32(ebp-0x8u,0);
eax=M16(edi,94);
esi=M32(ecx,1092);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245df8;}
L2245d9d:;

L2245da0:;
{u16 a=M16(esi,16),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245dae;}
L2245da6:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245da0;}
L2245dac:;
goto L2245df8;
L2245dae:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(esi+12);
if((fa>fb)){goto L2245dd0;}
L2245db7:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245dd0;}
L2245dbd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x2245dcd)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245dd0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245df5;}
L2245ddc:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245dec;}
L2245de3:;
esp-=4;M32(esp,0)=eax;
CP(0x2245de9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245dec:;
esp-=4;M32(esp,0)=esi;
CP(0x2245df2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245df5:;
ebx=M32(ebp-0x20u,0);
L2245df8:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245ecc;}
L2245e03:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245ecc;}
L2245e18:;
eax=M32(edi,68);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245e4d;}
L2245e22:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2245e39;}
L2245e30:;
esp-=4;M32(esp,0)=ecx;
CP(0x2245e36)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245e39:;
eax=M32(edi,68);
M32(eax,112)=0x0u;
eax=M32(edi,68);
M32(eax,112)=0x0u;
L2245e4d:;
esi=M32(edi,68);
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245e9c;}
L2245e59:;
esi=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(esi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245e8f;}
L2245e6e:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245e7a;}
L2245e75:;
CP(0x2245e7a)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2245e7a:;
esp-=4;M32(esp,0)=esi;
CP(0x2245e80)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245e8f:;
eax=M32(edi,68);
M32(eax,144)=0x0u;
L2245e9c:;
eax=M32(edi,68);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,68);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
CP(0x2245ebd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2245ecc:;
esp-=4;M32(esp,0)=edi;
CP(0x2245ed2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b080u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245d51;}
L2245eee:;
edi=M32(edx,428);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224609e;}
L2245efc:;

L2245f00:;
ebx=M32(edi,72);
eax=M32(edi,76);
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245f12;}
L2245f0d:;
M32(ebx,76)=eax;
goto L2245f18;
L2245f12:;
M32(edx,432)=eax;
L2245f18:;
ecx=M32(edi,76);
eax=M32(edi,72);
M32(ecx,0)=eax;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245f35;}
L2245f27:;
ecx=eax;
CP(0x2245f2e)g_esp=esp;eax=f_2234e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245f27;}
L2245f32:;
M32(edi,60)=eax;
L2245f35:;
{u8 a=M8(edi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245fa8;}
L2245f3b:;
ecx=M32(ebp-0x8u,0);
eax=M16(edi,94);
esi=M32(ecx,1092);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245fa8;}
L2245f4c:;

L2245f50:;
{u16 a=M16(esi,16),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245f5e;}
L2245f56:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245f50;}
L2245f5c:;
goto L2245fa8;
L2245f5e:;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(esi+12);
if((fa>fb)){goto L2245f80;}
L2245f67:;
{u8 a=M8(esi,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2245f80;}
L2245f6d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x2245f7d)g_esp=esp;eax=f_2257660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2245f80:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2245fa5;}
L2245f8c:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245f9c;}
L2245f93:;
esp-=4;M32(esp,0)=eax;
CP(0x2245f99)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245f9c:;
esp-=4;M32(esp,0)=esi;
CP(0x2245fa2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245fa5:;
ebx=M32(ebp-0x20u,0);
L2245fa8:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224607c;}
L2245fb3:;
ecx=ecx|0xffffffffu;
eax=eax+0x150u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224607c;}
L2245fc8:;
eax=M32(edi,68);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2245ffd;}
L2245fd2:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2245fe9;}
L2245fe0:;
esp-=4;M32(esp,0)=ecx;
CP(0x2245fe6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2245fe9:;
eax=M32(edi,68);
M32(eax,112)=0x0u;
eax=M32(edi,68);
M32(eax,112)=0x0u;
L2245ffd:;
esi=M32(edi,68);
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224604c;}
L2246009:;
esi=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(esi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224603f;}
L224601e:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224602a;}
L2246025:;
CP(0x224602a)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L224602a:;
esp-=4;M32(esp,0)=esi;
CP(0x2246030)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L224603f:;
eax=M32(edi,68);
M32(eax,144)=0x0u;
L224604c:;
eax=M32(edi,68);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,68);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
CP(0x224606d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L224607c:;
esp-=4;M32(esp,0)=edi;
CP(0x2246082)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b080u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2245f00;}
L224609e:;
eax=M32(edx,496);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22460be;}
L22460a8:;
esp-=4;M32(esp,0)=eax;
CP(0x22460ae)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(edx,496)=0x0u;
L22460be:;
eax=M32(edx,732);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22460de;}
L22460c8:;
esp-=4;M32(esp,0)=eax;
CP(0x22460ce)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(edx,732)=0x0u;
L22460de:;
eax=M32(edx,492);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22460fe;}
L22460e8:;
esp-=4;M32(esp,0)=eax;
CP(0x22460ee)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(edx,492)=0x0u;
L22460fe:;
eax=0;
M32(edx,1102)=eax;
{u32 a=M32(edx,488),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224616e;}
L224610e:;
edi=0;
{u16 a=(u16)eax,b=M16(edx,1100);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2246153;}
L2246119:;
ebx=M32(ebp-0x8u,0);
esi=0;

L2246120:;
edx=M32(edx,488);
ecx=ebx;
edx=edx+esi;
CP(0x224612f)g_esp=esp;eax=f_2244bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,536);
ecx=ebx;
edx=edx+0x8u;
edx=edx+esi;
CP(0x2246141)g_esp=esp;eax=f_2244bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M16(ebx,1148);
edx=(ebx+48);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x18u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2246120;}
L2246153:;
{u32 t=M32(edx,488);esp-=4;M32(esp,0)=t;}
CP(0x224615e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(edx,488)=0x0u;
L224616e:;
esi=M32(edx,404);
eax=0;
ebx=ebx|0xffffffffu;
M16(edx,1100)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246261;}
L2246188:;
edi=M32(esi,0);
eax=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246196;}
L2246191:;
M32(edi,4)=eax;
goto L224619c;
L2246196:;
M32(edx,408)=eax;
L224619c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=ebx;
eax=(esi+336);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246257;}
L22461b8:;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22461dd;}
L22461bf:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22461d6;}
L22461cd:;
esp-=4;M32(esp,0)=ecx;
CP(0x22461d3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22461d6:;
M32(esi,112)=0x0u;
L22461dd:;
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224622d;}
L22461e6:;
ebx=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(ebx+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246220;}
L22461fb:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246207;}
L2246202:;
CP(0x2246207)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2246207:;
esp-=4;M32(esp,0)=ebx;
CP(0x224620d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx|0xffffffffu;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
goto L2246223;
L2246220:;
ebx=ebx|0xffffffffu;
L2246223:;
M32(esi,144)=0x0u;
L224622d:;
eax=0xfffeu;
M8(esi,435)=0x0u;
{u32 t=(esi+420),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
esp-=4;M32(esp,0)=esi;
CP(0x2246246)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edx=M32(ebp-0x4u,0);
L2246257:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246188;}
L2246261:;
esi=M32(edx,392);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22462da;}
L224626b:;

L2246270:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224627c;}
L2246276:;
eax=M32(esi,4);
M32(edi,4)=eax;
L224627c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=ecx|0xffffffffu;
ebx=M32(esi,8);
eax=(ebx+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22462ba;}
L2246295:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22462a1;}
L224629c:;
CP(0x22462a1)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22462a1:;
esp-=4;M32(esp,0)=ebx;
CP(0x22462a7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx|0xffffffffu;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
goto L22462bd;
L22462ba:;
ebx=ebx|0xffffffffu;
L22462bd:;
esp-=4;M32(esp,0)=esi;
CP(0x22462c3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b078u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246270;}
L22462d7:;
edx=M32(ebp-0x4u,0);
L22462da:;
edx=M32(edx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246318;}
L22462e1:;
esi=M32(edx,0);
eax=M32(edx,4);
esp-=4;M32(esp,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246301;}
L22462eb:;
M32(esi,4)=eax;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
CP(0x22462fa)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=esi;
goto L22462e1;
L2246301:;
edi=M32(ebp-0x4u,0);
M32(edi,8)=eax;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
CP(0x2246313)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L224631b;
L2246318:;
edi=M32(ebp-0x4u,0);
L224631b:;
esi=M32(edi,472);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246361;}
L2246325:;
edi=M32(esi,0);
eax=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246333;}
L224632e:;
M32(edi,4)=eax;
goto L224633c;
L2246333:;
ecx=M32(ebp-0x4u,0);
M32(ecx,476)=eax;
L224633c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224634f;}
L224634a:;
CP(0x224634f)g_esp=esp;eax=f_22352a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L224634f:;
esp-=4;M32(esp,0)=esi;
CP(0x2246355)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246325;}
L224635e:;
edi=M32(ebp-0x4u,0);
L2246361:;
eax=M32(edi,1036);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246374;}
L224636b:;
esp-=4;M32(esp,0)=eax;
CP(0x2246371)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246374:;
eax=M32(edi,1040);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246387;}
L224637e:;
esp-=4;M32(esp,0)=eax;
CP(0x2246384)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246387:;
eax=M32(edi,1028);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224639a;}
L2246391:;
esp-=4;M32(esp,0)=eax;
CP(0x2246397)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L224639a:;
eax=M32(edi,1032);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22463ad;}
L22463a4:;
esp-=4;M32(esp,0)=eax;
CP(0x22463aa)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22463ad:;
esi=(edi+1048);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22463f6;}
L22463b7:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22463c6;}
L22463bd:;
esp-=4;M32(esp,0)=eax;
CP(0x22463c3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22463c6:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22463d6;}
L22463cd:;
esp-=4;M32(esp,0)=eax;
CP(0x22463d3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22463d6:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22463e6;}
L22463dd:;
esp-=4;M32(esp,0)=eax;
CP(0x22463e3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22463e6:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22463f6;}
L22463ed:;
esp-=4;M32(esp,0)=eax;
CP(0x22463f3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22463f6:;
esi=M32(edi,1044);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246440;}
L2246400:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224640c;}
L2246406:;
eax=M32(esi,4);
M32(edi,4)=eax;
L224640c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=ebx;
eax=(esi+12);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224643a;}
L2246421:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246431;}
L2246428:;
esp-=4;M32(esp,0)=eax;
CP(0x224642e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246431:;
esp-=4;M32(esp,0)=esi;
CP(0x2246437)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L224643a:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246400;}
L2246440:;
edi=M32(ebp-0x8u,0);
esi=(edi+1404);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b61c4u,0);
lock_free(M32(esp,0));esp+=4;
eax=(edi+1428);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22464f1;}
L224646c:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp-0x10u,0);
eax=eax+0x268u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=edi;
CP(0x224648c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
ecx=0x433b074u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edi=M32(ebp-0x10u,0);
{u32 a=M32(edi,208),b=0x10000000u;u32 r=a&b;(void)r;fr=r;}
esi=(edi+688);
eax=(edi+616);
if(((i32)fr==0)){goto L22464da;}
L22464b5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
edx=0;
ecx=edi;
CP(0x22464c7)g_esp=esp;eax=f_22436b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 b=ebx,a=AADD32((esi),b);u32 r=a+b;(void)r;ebx=a;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22464da:;
{u32 b=ebx,a=AADD32((esi),b);u32 r=a+b;(void)r;ebx=a;}
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22464f1:;
esp-=4;M32(esp,0)=edi;
CP(0x22464f7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=0x433b074u;
{u32 b=ebx,a=AADD32((ecx),b);u32 r=a+b;(void)r;ebx=a;}
L2246503:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224650f:;
edx=M32(ebp-0x10u,0);
{u32 a=M32(edx,208),b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246539;}
L224651e:;
goto L2246523;
L2246520:;
edx=M32(ebp-0x10u,0);
L2246523:;
{u32 t=(esi),b=0xffffefffu;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=0xfu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2246536)g_esp=esp;eax=f_2255a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2246539:;
eax=(edi+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebp-0x10u,0);
eax=M32(edx,208);
{u32 a=eax,b=0x30000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224663e;}
L224655a:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224663e;}
L2246565:;
ebx=M32(0x28b64c4u,0);
edi=0x1bcu;
{u32 a=eax,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246584;}
L2246577:;
eax=eax|0x2000000u;
M32(edx,208)=eax;
goto L22465ca;
L2246584:;
esi=(ecx+88);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0xcu,0);
{u16 a=M16(eax,164),b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L22465bd;}
L224659a:;
{u32 t=(eax+164),b=0xfff7u;M16(t,0)=(u16)(M16(t,0)&b);}
esi=(eax+84);
eax=(eax&0xffff0000u)|(u16)(M16(esi,80));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22465b7;}
L22465ad:;
eax=eax&0xfffffffbu;
esp-=4;M32(esp,0)=esi;
M16(esi,80)=(u16)eax;
cond_wake_all(M32(esp,0));esp+=4;
L22465b7:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
goto L22465be;
L22465bd:;
esp-=4;M32(esp,0)=esi;
L22465be:;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
L22465ca:;
eax=M32(edx,208);
{u32 a=eax,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22465eb;}
L22465d7:;
eax=eax|0x1000000u;
M32(edx,208)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22465eb:;
esi=(ecx+172);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0xcu,0);
{u16 a=M16(eax,248),b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2246637;}
L2246604:;
{u32 t=(eax+248),b=0xfff7u;M16(t,0)=(u16)(M16(t,0)&b);}
esi=(eax+168);
eax=(eax&0xffff0000u)|(u16)(M16(esi,80));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2246624;}
L224661a:;
eax=eax&0xfffffffbu;
esp-=4;M32(esp,0)=esi;
M16(esi,80)=(u16)eax;
cond_wake_all(M32(esp,0));esp+=4;
L2246624:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2246637:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L224663e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2246650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2246650:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
{u8 a=M8(esi,208),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2246674;}
L224665d:;
eax=M32(esi,200);
eax=eax&0x20u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L2246674;}
L224666b:;
{u32 a=M32(esi,184),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22466f0;}
L2246674:;
esi=M32(ecx,440);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22466f0;}
L224667e:;

L2246680:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224668b;}
L2246687:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2246693;}
L224668b:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246680;}
L2246691:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L2246693:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224669f;}
L2246699:;
eax=M32(esi,4);
M32(ecx,4)=eax;
L224669f:;
ecx=M32(esi,4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ecx,0)=eax;
edi=edi|0xffffffffu;
ebx=M32(esi,8);
ecx=edi;
eax=(ebx+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22466dc;}
L22466bc:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22466c8;}
L22466c3:;
CP(0x22466c8)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22466c8:;
esp-=4;M32(esp,0)=ebx;
CP(0x22466ce)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L22466dc:;
esp-=4;M32(esp,0)=esi;
CP(0x22466e2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x433b078u;
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L22466f0:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2246700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2246700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u8 a=M8(0x433b511u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L2246a1b;}
L2246714:;
ecx=(ebp-0x8u);
M8(0x433b511u,0)=0x1u;
CP(0x2246723)g_esp=esp;eax=f_226d800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x298u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x433b15cu;
CP(0x2246734)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x433b434u,0);
esp=esp+0x8u;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(0x433b434u,0);
M32(0x433b15cu,0)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x433afa4u;
M32(0x433b160u,0)=eax;
M32(0x433afccu,0)=0x0u;
CP(0x224676a)g_esp=esp;eax=f_2259ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x433b434u,0);
esp=esp+0x4u;
M32(0x433afa0u,0)=eax;
esp-=4;M32(esp,0)=0x433afacu;
CP(0x2246782)g_esp=esp;eax=f_2259ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x433b434u,0);
esp=esp+0x4u;
M32(0x433afa8u,0)=eax;
esp-=4;M32(esp,0)=0x433afb4u;
CP(0x224679a)g_esp=esp;eax=f_2259ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x433afb0u,0)=eax;
esp=esp+0x8u;
eax=M32(0x433b434u,0);
esi=0x1u;
M32(0x433afb8u,0)=eax;
L22467b1:;
esi=esi+esi;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22467b1;}
L22467b8:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x22467c7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22467ea;}
L22467d0:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22467e2;}
L22467d6:;
M32(ecx+eax*4,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22467d6;}
L22467e2:;
eax=(esi-0x1u);
M32(0x433afc0u,0)=eax;
L22467ea:;
M32(0x433afbcu,0)=ecx;
esi=0x1u;
L22467f5:;
esi=esi+esi;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22467f5;}
L22467fc:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x224680b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246834;}
L2246814:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L224682c;}
L224681a:;

L2246820:;
M32(ecx+eax*4,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2246820;}
L224682c:;
eax=(esi-0x1u);
M32(0x433afc8u,0)=eax;
L2246834:;
esi=M32(0x28b633cu,0);
esp-=4;M32(esp,0)=0x433aff8u;
M32(0x433afc4u,0)=ecx;
M32(0x433afd4u,0)=0x2e8u;
M32(0x433afd8u,0)=0x5b0u;
M32(0x433afdcu,0)=0x18u;
M32(0x433afe0u,0)=0x1c0u;
M32(0x433afe4u,0)=0x68u;
M32(0x433afe8u,0)=0x6cu;
M32(0x433afecu,0)=0x48u;
M32(0x433aff0u,0)=0x18u;
M32(0x433aff4u,0)=0x18u;
lock_init(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b010u;
lock_init(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b058u;
M32(0x433afd0u,0)=0x0u;
lock_init(M32(esp,0));esp+=4;
x0=(V){0,0,0,0};
M32(0x433b070u,0)=0x0u;
esp-=4;M32(esp,0)=0x433b590u;
M32(0x433b074u,0)=0x0u;
M32(0x433b078u,0)=0x0u;
M32(0x433b07cu,0)=0x0u;
M32(0x433b080u,0)=0x0u;
M32(0x433b084u,0)=0x0u;
M32(0x433b088u,0)=0x0u;
M32(0x433b09cu,0)=0x0u;
M32(0x433b098u,0)=0x0u;
MV(0x433b120u,0)=x0;
M64(0x433b130u,0)=v_lo64(x0);
MV(0x433b0a0u,0)=x0;
MV(0x433b0b0u,0)=x0;
MV(0x433b0c0u,0)=x0;
MV(0x433b0d0u,0)=x0;
MV(0x433b0e0u,0)=x0;
MV(0x433b0f0u,0)=x0;
MV(0x433b100u,0)=x0;
MV(0x433b110u,0)=x0;
M32(M32(esp,0),0)=0;esp+=4;
{u32 a=M32(0x433b594u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22469dd;}
L2246971:;
esp-=4;M32(esp,0)=0x433b578u;
lock_init(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b560u;
lock_init(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2240b40u;
esp-=4;M32(esp,0)=0x226d7a0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(0x433b598u,0)=0x0u;
M32(0x433b59cu,0)=0x433b598u;
CP(0x22469ab)g_esp=esp;eax=imp_kernel32_CreateThread(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(0x433b594u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22469d3;}
L22469b4:;
eax=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22469d3;}
L22469be:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22469dd;}
L22469c7:;
esp-=4;M32(esp,0)=0x398b03cu;
{u32 t=eax;CP(0x22469ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L22469dd;
L22469d3:;
M32(0x433b534u,0)=0x1u;
L22469dd:;
CP(0x22469e2)g_esp=esp;eax=f_2240c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x433b514u;
lock_init(M32(esp,0));esp+=4;
M32(0x433b154u,0)=0x0u;
M32(0x433b158u,0)=0x433b154u;
M32(0x433b5b4u,0)=0x100u;
M32(0x433b5b0u,0)=0x4u;
M32(0x433b5acu,0)=0x800u;
L2246a1b:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2246a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2246a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(0x433b511u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246a4f;}
L2246a2f:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246e03;}
L2246a3c:;
esp-=4;M32(esp,0)=0x398b1a4u;
esp-=4;M32(esp,0)=0x398b084u;
{u32 t=eax;CP(0x2246a48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2246a4f:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b6220u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x433b560u;
M8(0x433b511u,0)=0x0u;
lock_enter(M32(esp,0));esp+=4;
{u32 t=(0x433b5a8u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=0x433b590u;
cond_wake_all(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b560u;
lock_leave(M32(esp,0));esp+=4;
{u32 a=M32(0x433b534u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2246ab0;}
L2246a8c:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(0x433b594u,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(0x433b594u,0);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
M32(0x433b594u,0)=0x0u;
L2246ab0:;
esp-=4;M32(esp,0)=0x433b560u;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x433b598u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246afc;}
L2246ac1:;
edi=M32(esi,0);
eax=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246acf;}
L2246aca:;
M32(edi,4)=eax;
goto L2246ad4;
L2246acf:;
M32(0x433b59cu,0)=eax;
L2246ad4:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246aed;}
L2246ae2:;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x2246aea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L2246aed:;
esp-=4;M32(esp,0)=esi;
CP(0x2246af3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246ac1;}
L2246afc:;
esp-=4;M32(esp,0)=0x433b560u;
lock_leave(M32(esp,0));esp+=4;
esi=M32(0x28b61c4u,0);
esp-=4;M32(esp,0)=0x433b560u;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b578u;
lock_free(M32(esp,0));esp+=4;
ecx=0x433b120u;
CP(0x2246b25)g_esp=esp;eax=f_2247e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x433b058u;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x433afd0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246b83;}
L2246b36:;
ebx=0x433b078u;

L2246b40:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246b4c;}
L2246b46:;
eax=M32(esi,4);
M32(edi,4)=eax;
L2246b4c:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=M32(esi,12),b=0xc002u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246b6e;}
L2246b63:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x2246b6b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246b6e:;
esp-=4;M32(esp,0)=esi;
CP(0x2246b74)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246b40;}
L2246b7d:;
ebx=M32(0x28b6220u,0);
L2246b83:;
esp-=4;M32(esp,0)=0x433b058u;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b010u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433afbcu,0);
ebx=M32(eax,0);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246c89;}
L2246ba7:;
esi=M32(ebx,12);
edi=M32(ebx,0);
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246c38;}
L2246bb7:;
eax=M32(esi,0);
ebx=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246bf9;}
L2246bc0:;
edx=M32(eax,8);
edi=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246bcf;}
L2246bc9:;
ecx=M32(eax,12);
M32(edx,12)=ecx;
L2246bcf:;
edx=M32(eax,12);
ecx=M32(eax,8);
M32(edx,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246be3;}
L2246bdd:;
ecx=M32(eax,4);
M32(edx,4)=ecx;
L2246be3:;
edx=M32(eax,4);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M32(edx,0)=ecx;
CP(0x2246bf0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246bc0;}
L2246bf9:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246c06;}
L2246c00:;
eax=M32(esi,20);
M32(ecx,20)=eax;
L2246c06:;
ecx=M32(esi,20);
eax=M32(esi,16);
M32(ecx,0)=eax;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246c1b;}
L2246c15:;
eax=M32(esi,12);
M32(ecx,12)=eax;
L2246c1b:;
ecx=M32(esi,12);
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
CP(0x2246c29)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246bb7;}
L2246c32:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
L2246c38:;
edx=M32(ebx,8);
ecx=edx;
eax=M32(ebx,32);
eax=(edx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2246c57;}
L2246c47:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246e07;}
L2246c50:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2246c47;}
L2246c57:;
esp-=4;M32(esp,0)=edx;
CP(0x2246c5d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2246c5d:;
esp=esp+0x4u;
L2246c60:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246c6c;}
L2246c66:;
eax=M32(ebx,4);
M32(ecx,4)=eax;
L2246c6c:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=eax;
CP(0x2246c79)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=edi;
ebx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246ba7;}
L2246c89:;
esp-=4;M32(esp,0)=0x433b010u;
lock_leave(M32(esp,0));esp+=4;
edx=M32(0x433afbcu,0);
ecx=edx;
eax=M32(0x433afc0u,0);
eax=(edx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2246cc0;}
L2246ca8:;

L2246cb0:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246e20;}
L2246cb9:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2246cb0;}
L2246cc0:;
esp-=4;M32(esp,0)=edx;
CP(0x2246cc6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2246cc6:;
edx=M32(0x433b540u,0);
esp=esp+0x4u;
L2246ccf:;
esi=M32(0x433afc4u,0);
ecx=esi;
eax=M32(0x433afc8u,0);
eax=(esi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2246cf3;}
L2246ce3:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246e3a;}
L2246cec:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2246ce3;}
L2246cf3:;
esp-=4;M32(esp,0)=esi;
CP(0x2246cf9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2246cf9:;
esp=esp+0x4u;
L2246cfc:;
edi=0x433b0a0u;
L2246d01:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246d2e;}
L2246d07:;
eax=0;

L2246d10:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246d1d;}
L2246d14:;
esp-=4;M32(esp,0)=eax;
CP(0x2246d1a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246d1d:;
eax=esi;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246d10;}
L2246d25:;
esp-=4;M32(esp,0)=eax;
CP(0x2246d2b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246d2e:;
edi=edi+0x4u;
{u32 a=edi,b=0x433b120u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2246d01;}
L2246d39:;
ebx=M32(0x28b61c4u,0);
esp-=4;M32(esp,0)=0x433b010u;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433aff8u;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b058u;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x433b514u;
lock_free(M32(esp,0));esp+=4;
edx=M32(0x433afa0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246d8c;}
L2246d65:;
eax=M32(0x433afa4u,0);
ecx=edx;
eax=(edx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2246d83;}
L2246d73:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246e4e;}
L2246d7c:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2246d73;}
L2246d83:;
esp-=4;M32(esp,0)=edx;
CP(0x2246d89)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2246d89:;
esp=esp+0x4u;
L2246d8c:;
edx=M32(0x433b540u,0);
L2246d92:;
esi=M32(0x433afa8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246dcf;}
L2246d9c:;
eax=M32(0x433afacu,0);
ecx=esi;
eax=(esi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2246dc0;}
L2246daa:;

L2246db0:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246e68;}
L2246db9:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2246db0;}
L2246dc0:;
esp-=4;M32(esp,0)=esi;
CP(0x2246dc6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2246dc6:;
edx=M32(0x433b540u,0);
esp=esp+0x4u;
L2246dcf:;
esi=M32(0x433afb0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246e00;}
L2246dd9:;
eax=M32(0x433afb4u,0);
ecx=esi;
eax=(esi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2246df7;}
L2246de7:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246e7c;}
L2246df0:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2246de7;}
L2246df7:;
esp-=4;M32(esp,0)=esi;
CP(0x2246dfd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2246e00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2246e03:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2246e07:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246c60;}
L2246e14:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=eax;CP(0x2246e1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2246c5d;
L2246e20:;
edx=M32(0x433b540u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246ccf;}
L2246e2e:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=edx;CP(0x2246e35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2246cc6;
L2246e3a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246cfc;}
L2246e42:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=edx;CP(0x2246e49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2246cf9;
L2246e4e:;
edx=M32(0x433b540u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246d92;}
L2246e5c:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=edx;CP(0x2246e63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2246d89;
L2246e68:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246dcf;}
L2246e70:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=edx;CP(0x2246e77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2246dc6;
L2246e7c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246e00;}
L2246e80:;
esp-=4;M32(esp,0)=0x398b4fcu;
{u32 t=edx;CP(0x2246e87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2246ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2246ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x874u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x14u,0)=ebx;
if(((i32)fr==0)){edi=M32(ebp,16);}
eax=M32(ebx,452);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x5u,0)=0x0u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0xbu,0)=0x0u;
M8(ebp-0x9u,0)=0x0u;
M8(ebp-0x6u,0)=0x0u;
M8(ebp-0x7u,0)=0x0u;
M8(ebp-0x8u,0)=0x0u;
M8(ebp-0xau,0)=0x0u;
M8(ebp-0xcu,0)=0x0u;
M8(ebp-0xdu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246f3e;}
L2246f2e:;

L2246f30:;
{u32 t=(eax+420),b=0x10u;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246f30;}
L2246f3e:;
eax=M32(ebx,4);
esi=(ebx+1124);
M32(ebp,24)=eax;
eax=0x1u;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+24);
CP(0x2246f65)g_esp=esp;eax=f_2241880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246f7d;}
L2246f78:;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2246f81;}
L2246f7d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2246fb4;}
L2246f81:;
{u16 a=M16(edi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246fcb;}
L2246f87:;
{u8 a=M8(ebx,1220),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2246fcb;}
L2246f90:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x2246fa1)g_esp=esp;eax=f_22442e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246fcb;}
L2246fa8:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2246fb4:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246fdd;}
L2246fbb:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246fe1;}
L2246fbf:;
ecx=0xffefu;
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
L2246fcb:;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2246ffe;}
L2246fd1:;
eax=0xfffffffcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2246fdd:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2246fcb;}
L2246fe1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2246ff2;}
L2246fe5:;
eax=(ecx+1404);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L2246ff2:;
eax=0xfffffffdu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2246ffe:;
eax=M32(ebp,8);
edx=(ebp-0x2cu);
esi=M32(ebp-0x4u,0);
ebx=0x4u;
M32(ebp,24)=edx;
ecx=eax;
M32(ebp-0x18u,0)=0x200u;
edi=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2247035;}
L224701e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247035;}
L2247022:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L224707e;}
L2247026:;
eax=M32(edi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L224707a;}
L224702d:;
edi=M32(edi,0);
ecx=ecx-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247022;}
L2247035:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
M8(ebp,27)=(u8)eax;
L224703b:;
edi=M32(ebp-0x14u,0);
esi=M32(edi,452);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22477c4;}
L224704c:;

L2247050:;
{u8 a=M8(esi,420),b=0x10u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esi,0);
if(((i8)fr==0)){goto L22477ba;}
L224705f:;
{u32 t=(edi+920);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22476a8;}
L2247072:;
M32(ecx,4)=eax;
goto L22476ae;
L224707a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247035;}
L224707e:;
eax=M32(edi,12);
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2247091;}
L2247088:;
edi=M32(edi,8);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2247035;}
L224708f:;
goto L22470cc;
L2247091:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22470c9;}
L2247095:;
esi=M32(edi,12);
eax=M32(edi,8);
esi=esi-ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=ebx;}
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x22470ac)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,24);
esp=esp+0xcu;
edi=M32(edi,0);
edx=edx+esi;
ebx=ebx-esi;
M32(ebp,24)=edx;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247091;}
L22470c1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2247035;}
L22470c9:;
edi=(ebp-0x2cu);
L22470cc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,27));
M8(ebp,27)=(u8)ecx;
L22470d2:;
eax=M16(edi,0);
ebx=M32(0x28b6a7cu,0);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
esi=(u16)eax;
eax=M16(edi,2);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=M32(ebp,8);
edi=(u16)eax;
ebx=edi;
M32(ebp-0x20u,0)=ebx;
eax=(ebx+ecx);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L224703b;}
L22470ff:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L224703b;}
L2247108:;
eax=0x8000u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224711b;}
L2247112:;
M8(ebp-0x9u,0)=0x1u;
goto L224757b;
L224711b:;
eax=0xc006u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247168;}
L2247125:;
esi=M32(ebp-0x14u,0);
{u32 a=M32(esi,48),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247132:;
eax=(ebp-0x54u);
edx=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
CP(0x2247142)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224757b;}
L224714d:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(esi,1132)=eax;
M8(esi,1238)=0x1u;
goto L224757b;
L2247168:;
eax=0xc004u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22471c0;}
L2247172:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,1210),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247654;}
L2247182:;
{u32 a=edi,b=0x1cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2247648;}
L224718b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L224763c;}
L2247194:;
esi=M32(ebp-0x4u,0);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x22471a5)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247630;}
L22471b0:;
eax=M16(eax,8);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
goto L224757e;
L22471c0:;
eax=0xc007u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22471d9;}
L22471ca:;
eax=M32(ebp-0x14u,0);
M8(eax,1217)=0x1u;
goto L224757b;
L22471d9:;
eax=0xc000u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22471ec;}
L22471e3:;
M8(ebp-0x6u,0)=0x1u;
goto L224757b;
L22471ec:;
eax=0x8008u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247287;}
L22471fa:;
{u16 a=(u16)edi,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L224766c;}
L2247204:;
esi=M32(ebp-0x4u,0);
eax=(ebp-0x270u);
esp-=4;M32(esp,0)=eax;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2247218)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247660;}
L2247223:;
edx=(ebx-0x4u);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L224757e;}
L2247230:;
esi=(eax+4);
L2247233:;
eax=M8(esi+ecx,0);
eax=eax+0xfffffff1u;
{u32 a=eax,b=0xb2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L224727d;}
L2247241:;
eax=M8(eax+0x2247a78u,0);
switch(eax){case 0:goto L2247273;case 1:goto L2247267;case 2:goto L2247279;case 3:goto L2247255;case 4:goto L2247261;case 5:goto L224726d;case 6:goto L224725b;case 7:goto L224724f;case 8:goto L224727d;default:BADJMP(0x2247248,eax);}
L224724f:;
M8(ebp-0x8u,0)=0x1u;
goto L224727d;
L2247255:;
M8(ebp,27)=0x1u;
goto L224727d;
L224725b:;
M8(ebp-0x6u,0)=0x1u;
goto L224727d;
L2247261:;
M8(ebp-0xdu,0)=0x1u;
goto L224727d;
L2247267:;
M8(ebp-0xcu,0)=0x1u;
goto L224727d;
L224726d:;
M8(ebp-0xau,0)=0x1u;
goto L224727d;
L2247273:;
M8(ebp-0x7u,0)=0x1u;
goto L224727d;
L2247279:;
M8(ebp-0xbu,0)=0x1u;
L224727d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2247233;}
L2247282:;
goto L224757b;
L2247287:;
eax=0x8002u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22472e5;}
L2247291:;
{u16 a=(u16)edi,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L224703b;}
L224729b:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224757b;}
L22472a5:;
esi=M32(ebp-0x4u,0);
eax=(ebp-0x470u);
esp-=4;M32(esp,0)=eax;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x22472b9)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247684;}
L22472c7:;
ecx=(edi-0x4u);
eax=(u16)ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247678;}
L22472d9:;
M32(ebp-0x30u,0)=0x1u;
goto L224757e;
L22472e5:;
eax=0x8004u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247436;}
L22472f3:;
{u16 a=(u16)edi,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L224703b;}
L22472fd:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224757b;}
L2247307:;
eax=(ebp-0x670u);
edx=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2247319)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x8u;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247690;}
L2247329:;
ecx=(edi-0x4u);
edi=0;
eax=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)((u16)eax);
M32(ebp-0x3cu,0)=eax;
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);zf=((i16)r==0);}
ebx=(u16)ecx;
M32(ebp-0x24u,0)=ebx;
if(zf){goto L2247369;}
L2247342:;
esi=(edx+4);
M32(ebp-0x4cu,0)=esi;

L2247350:;
eax=M16(esi,0);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247375;}
L2247360:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x2u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2247350;}
L2247369:;
eax=0xffffffe3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247375:;
esi=M32(ebp-0x14u,0);
eax=M32(esi,1088);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224738b;}
L2247382:;
esp-=4;M32(esp,0)=eax;
CP(0x2247388)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L224738b:;
edi=M32(ebp-0x24u,0);
eax=(edi*2+4);
esp-=4;M32(esp,0)=eax;
CP(0x224739b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22473b7;}
L22473a2:;
ebx=M32(ebp-0x20u,0);
M32(esi,1088)=eax;
M32(ebp-0x24u,0)=0x1u;
goto L224757b;
L22473b7:;
ecx=0;
M16(eax,0)=(u16)ebx;
M16(eax,2)=(u16)ecx;
M32(esi,1088)=eax;
eax=0;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2247427;}
L22473cd:;
ebx=M32(ebp-0x4cu,0);
L22473d0:;
eax=M16(ebx,0);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
esi=M32(esi,1088);
ecx=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224741c;}
L22473e7:;
eax=M16(esi,2);
{u16 a=(u16)eax,b=M16(esi,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224741c;}
L22473f0:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224741c;}
L22473f5:;
edx=eax;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224740e;}
L22473fd:;
eax=(esi+4);
L2247400:;
{u16 a=M16(eax,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224741c;}
L2247406:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2247400;}
L224740e:;
eax=0x1u;
M16(esi+edx*2,4)=(u16)eax;
{u32 t=(esi+2);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
L224741c:;
esi=M32(ebp-0x14u,0);
ebx=ebx+0x2u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22473d0;}
L2247427:;
ebx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=0x1u;
goto L224757b;
L2247436:;
eax=0x8003u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247531;}
L2247444:;
{u16 a=(u16)edi,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L224703b;}
L224744e:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224757b;}
L2247458:;
eax=(ebp-0x870u);
edx=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x224746a)g_esp=esp;eax=f_22564d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224769c;}
L2247478:;
ebx=M32(ebp-0x14u,0);
ecx=(edi-0x4u);
edi=(u16)ecx;
M32(ebp-0x38u,0)=edi;
esp-=4;M32(esp,0)=0x101u;
ecx=M32(ebx,1080);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22474a0;}
L2247493:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x224749b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L22474c4;
L22474a0:;
CP(0x22474a5)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22474be;}
L22474ae:;
esp-=4;M32(esp,0)=0x101u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x22474bb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22474be:;
M32(ebx,1080)=esi;
L22474c4:;
esi=(u16)edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247525;}
L22474cb:;
edx=M32(ebp-0x28u,0);
edx=edx+0x4u;
L22474d1:;
ecx=M32(ebx,1080);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247500;}
L22474db:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247500;}
L22474e1:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247500;}
L22474e5:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247500;}
L22474e9:;
{u8 a=(u8)eax,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247500;}
L22474ed:;
eax=(u8)eax;
{u8 a=M8(eax+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247500;}
L22474f6:;
M8(eax+ecx,0)=0x1u;
{u32 t=(ecx+256);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
L2247500:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=0xc1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224750c;}
L2247506:;
M8(ebp-0x5u,0)=0x1u;
goto L224751f;
L224750c:;
ecx=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)ecx;
eax=0x1u;
if((fa==fb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
L224751f:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22474d1;}
L2247525:;
ebx=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=0x1u;
goto L224757b;
L2247531:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247536:;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L224753b:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247540:;
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247545:;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L224754a:;
eax=0xc001u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247554:;
eax=0xc002u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L224755e:;
eax=0xc003u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247568:;
eax=0xc005u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224757b;}
L2247572:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L224703b;}
L224757b:;
esi=M32(ebp-0x4u,0);
L224757e:;
eax=(ebx+3);
eax=eax&0xfffffffcu;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,8);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L224703b;}
L2247593:;
edx=(ebp-0x2cu);
ebx=0x4u;
M32(ebp-0x20u,0)=edx;
ecx=eax;
edi=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L224703b;}
L22475aa:;

L22475b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22475d0;}
L22475b4:;
eax=M32(edi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22475c8;}
L22475bb:;
edi=M32(edi,0);
ecx=ecx-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22475b0;}
L22475c3:;
goto L224703b;
L22475c8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224703b;}
L22475d0:;
eax=M32(edi,12);
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22475f0;}
L22475da:;
edi=M32(edi,8);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L224703b;}
L22475e5:;
goto L22470d2;
L22475f0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2247628;}
L22475f4:;
esi=M32(edi,12);
eax=M32(edi,8);
esi=esi-ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=ebx;}
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x224760b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0xcu;
edi=M32(edi,0);
edx=edx+esi;
ebx=ebx-esi;
M32(ebp-0x20u,0)=edx;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22475f0;}
L2247620:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L224703b;}
L2247628:;
edi=(ebp-0x2cu);
goto L22470d2;
L2247630:;
eax=0xffffffe8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224763c:;
eax=0xffffff9bu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247648:;
eax=0xffffffe9u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247654:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247660:;
eax=0xffffffe7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224766c:;
eax=0xffffffddu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247678:;
eax=0xffffffe5u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247684:;
eax=0xffffffe6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247690:;
eax=0xffffffe4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224769c:;
eax=0xffffffe2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22476a8:;
M32(edi,456)=eax;
L22476ae:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=ecx|0xffffffffu;
eax=(esi+336);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247764;}
L22476cb:;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22476f0;}
L22476d2:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22476e9;}
L22476e0:;
esp-=4;M32(esp,0)=ecx;
CP(0x22476e6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22476e9:;
M32(esi,112)=0x0u;
L22476f0:;
{u8 a=M8(esi,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224773c;}
L22476f9:;
edi=M32(esi,144);
ecx=ecx|0xffffffffu;
eax=(edi+52);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224772f;}
L224770e:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224771a;}
L2247715:;
CP(0x224771a)g_esp=esp;eax=f_2240d00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L224771a:;
esp-=4;M32(esp,0)=edi;
CP(0x2247720)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b094u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L224772f:;
edi=M32(ebp-0x14u,0);
M32(esi,144)=0x0u;
L224773c:;
eax=0xfffeu;
M8(esi,435)=0x0u;
{u32 t=(esi+420),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
esp-=4;M32(esp,0)=esi;
CP(0x2247755)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
ecx=0x433b07cu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L2247764:;
{u32 a=esi,b=M32(edi,548);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22477ba;}
L224776c:;
eax=M32(edi,452);
M32(edi,548)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22477ba;}
L2247780:;
ecx=M32(ebp-0x18u,0);
L2247783:;
{u16 a=M16(eax,420),b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L22477b4;}
L224778c:;
ecx=M32(edi,4);
{u8 a=M8(ecx,208),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22477ab;}
L2247798:;
{u16 a=M16(eax,116),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22477b1;}
L224779f:;
ecx=M8(ecx,36);
{u32 b=0x80u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L22477b1;}
L22477ab:;
M32(edi,548)=eax;
L22477b1:;
ecx=M32(ebp-0x18u,0);
L22477b4:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247783;}
L22477ba:;
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247050;}
L22477c4:;
{u8 a=M8(edi,1207),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22477da;}
L22477cd:;
{u8 a=M8(ebp-0x9u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22477da;}
L22477d3:;
M8(edi,1207)=0x0u;
L22477da:;
{u8 a=M8(edi,1208),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22477f0;}
L22477e3:;
{u8 a=M8(ebp-0x6u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22477f0;}
L22477e9:;
M8(edi,1208)=0x0u;
L22477f0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1209));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x7u,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247816;}
L22477fd:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L224780d;}
L2247801:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L224780d;}
L2247807:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247816;}
L224780d:;
M8(edi,1209)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
L2247816:;
{u8 a=M8(edi,1210),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x8u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
if((fa!=fb)){goto L2247852;}
L2247825:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2247846;}
L2247829:;
{u8 a=M8(ebp,27),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247846;}
L224782f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x1cu,0);
if(((i8)fr==0)){goto L2247849;}
L2247836:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2247849;}
L224783a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2247855;}
L224783e:;
M8(edi,1210)=(u8)eax;
goto L2247855;
L2247846:;
eax=M32(ebp-0x1cu,0);
L2247849:;
M8(edi,1210)=0x0u;
goto L2247855;
L2247852:;
eax=M32(ebp-0x1cu,0);
L2247855:;
{u8 a=M8(edi,1211),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224786b;}
L224785e:;
{u8 a=M8(ebp-0xau,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L224786b;}
L2247864:;
M8(edi,1211)=0x0u;
L224786b:;
{u8 a=M8(edi,1214),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247881;}
L2247874:;
{u8 a=M8(ebp-0xbu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247881;}
L224787a:;
M8(edi,1214)=0x0u;
L2247881:;
{u8 a=M8(edi,1212),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247897;}
L224788a:;
{u8 a=M8(ebp-0xcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247897;}
L2247890:;
M8(edi,1212)=0x0u;
L2247897:;
{u8 a=M8(edi,1213),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22478ad;}
L22478a0:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22478ad;}
L22478a6:;
M8(edi,1213)=0x0u;
L22478ad:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22478c3;}
L22478b1:;
{u32 a=M32(ebp-0x34u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22478c3;}
L22478b7:;
eax=0xffffffe1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22478c3:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22478f1;}
L22478c8:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22478d8;}
L22478cc:;
eax=0xffffffe0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22478d8:;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22478f1;}
L22478dd:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22478e5;}
L22478e1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22478f1;}
L22478e5:;
eax=0xffffffdfu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22478f1:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
esi=(u16)eax;
esi=esi+0x8u;
ebx=(u16)ecx;
esi=esi+ebx;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247913;}
L2247908:;
eax=M32(ebp-0x38u,0);
eax=(u16)eax;
eax=eax+0x4u;
esi=esi+eax;
L2247913:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x224791c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L224792f;}
L2247925:;
eax=(edi-0x22u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L224792f:;
eax=M32(ebp-0x44u,0);
M32(edi,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L224794b;}
L2247938:;
ebx=ebx+0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x2247946)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L224794d;
L224794b:;
ebx=0;
L224794d:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247972;}
L2247954:;
eax=M32(ebp-0x38u,0);
esi=(u16)eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x224796a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx+0x4u;
esp=esp+0xcu;
ebx=ebx+esi;
L2247972:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247992;}
L2247979:;
edx=M32(ebp-0x3cu,0);
eax=(u16)edx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x224798f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2247992:;
ebx=M32(ebp-0x14u,0);
eax=M32(ebx,1104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22479a8;}
L224799f:;
esp-=4;M32(esp,0)=eax;
CP(0x22479a5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22479a8:;
eax=M32(ebx,1108);
esi=M16(ebx,1118);
M32(ebx,1104)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22479c8;}
L22479bf:;
esp-=4;M32(esp,0)=eax;
CP(0x22479c5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22479c8:;
M32(ebx,1108)=0x0u;
{u16 a=(u16)esi,b=M16(ebx,1120);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22479f8;}
L22479db:;
eax=M32(ebx,1112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22479ee;}
L22479e5:;
esp-=4;M32(esp,0)=eax;
CP(0x22479eb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22479ee:;
M32(ebx,1112)=0x0u;
L22479f8:;
esi=M16(ebx,1120);
{u16 a=(u16)esi,b=M16(ebx,1118);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247a25;}
L2247a08:;
eax=M32(ebx,1108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247a1b;}
L2247a12:;
esp-=4;M32(esp,0)=eax;
CP(0x2247a18)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2247a1b:;
M32(ebx,1108)=0x0u;
L2247a25:;
{u16 a=(u16)esi,b=M16(ebx,1120);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247a4b;}
L2247a2e:;
eax=M32(ebx,1112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247a41;}
L2247a38:;
esp-=4;M32(esp,0)=eax;
CP(0x2247a3e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2247a41:;
M32(ebx,1112)=0x0u;
L2247a4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2247b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2247b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247b84;}
L2247b3e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247b7d;}
L2247b42:;
esi=M32(edi,452);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247b7d;}
L2247b4c:;

L2247b50:;
ecx=(esi+116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247b6c;}
L2247b57:;
eax=M16(edx,0);
{u16 a=(u16)eax,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247b6c;}
L2247b5f:;
{u32 a=eax,b=0x7bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247b6c;}
L2247b64:;
eax=M32(edx,4);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247b79;}
L2247b6c:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247b50;}
L2247b72:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247b79:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247b84;}
L2247b7d:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247b84:;
eax=M16(esi,420);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247ba4;}
L2247b92:;
eax=eax|0x400u;
M16(esi,420)=(u16)eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247ba4:;
eax=0x800u;
M32(edi,548)=esi;
{u16 a=M16(esi,420),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2247c89;}
L2247bbc:;
eax=M32(edi,552);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247c89;}
L2247bca:;
esi=esi|0xffffffffu;
eax=eax+0x150u;
ecx=esi;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247c7f;}
L2247be1:;
eax=M32(edi,552);
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247c1f;}
L2247bee:;
eax=M32(ecx,12);
edx=(eax-0x1u);
M32(ecx,12)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2247c05;}
L2247bfc:;
esp-=4;M32(esp,0)=ecx;
CP(0x2247c02)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2247c05:;
eax=M32(edi,552);
M32(eax,112)=0x0u;
eax=M32(edi,552);
M32(eax,112)=0x0u;
L2247c1f:;
ecx=M32(edi,552);
{u8 a=M8(ecx,435),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247c49;}
L2247c2e:;
ecx=M32(ecx,144);
CP(0x2247c39)g_esp=esp;eax=f_2240d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,552);
M32(eax,144)=0x0u;
L2247c49:;
eax=M32(edi,552);
ecx=0xfffeu;
M8(eax,435)=0x0u;
eax=M32(edi,552);
{u32 t=(eax+420),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u32 t=M32(edi,552);esp-=4;M32(esp,0)=t;}
CP(0x2247c73)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x433b07cu;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
L2247c7f:;
M32(edi,552)=0x0u;
L2247c89:;
eax=M32(edi,548);
edx=(edi+452);
{u32 a=M32(edx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247cf6;}
L2247c99:;
ecx=M32(eax,0);
eax=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247ca7;}
L2247ca2:;
M32(ecx,4)=eax;
goto L2247cad;
L2247ca7:;
M32(edi,456)=eax;
L2247cad:;
eax=M32(edi,548);
ecx=M32(eax,4);
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=M32(edi,548);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edi,548);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2247ce5;}
L2247ccf:;
eax=M32(edx,0);
M32(eax,4)=ecx;
eax=M32(edi,548);
M32(edx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247ce5:;
eax=M32(edi,548);
M32(edi,456)=ecx;
M32(edx,0)=eax;
M32(eax,4)=edx;
L2247cf6:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2247d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2247d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247d31;}
L2247d0e:;
{u8 a=M8(0x433b511u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247d39;}
L2247d17:;
eax=M32(0x433b540u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247d31;}
L2247d20:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x398b06cu;
esp-=4;M32(esp,0)=0x398b0d4u;
{u32 t=eax;CP(0x2247d2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L2247d31:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247d39:;
esp-=4;M32(esp,0)=0x74u;
CP(0x2247d40)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247d31;}
L2247d49:;
esp-=4;M32(esp,0)=0x74u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2247d53)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,72)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(esi,76)=ebx;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M8(esi,113)=(u8)eax;
eax=M32(ebp,32);
ebx=M32(0x28b6220u,0);
edi=M32(0x28b6214u,0);
M32(esi,84)=eax;
eax=M32(ebp,24);
M32(esi,88)=eax;
eax=M32(ebp,12);
M32(esi,96)=eax;
eax=M32(ebp,8);
M32(esi,80)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,40));
M8(esi,112)=(u8)eax;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247dad;}
L2247d95:;
M32(esi,60)=eax;
ecx=0x1u;
eax=eax+0x2b0u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=0x2u;
goto L2247dda;
L2247dad:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x433afccu,0);
M32(esi,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247dce;}
L2247dc0:;
ecx=0x1u;
eax=eax+0x2b0u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L2247dce:;
esp-=4;M32(esp,0)=0x433aff8u;
lock_leave(M32(esp,0));esp+=4;
eax=0x1u;
L2247dda:;
esp-=4;M32(esp,0)=0x433b560u;
M32(esi,108)=eax;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(0x433b511u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247e27;}
L2247ded:;
esp-=4;M32(esp,0)=0x433b560u;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(0x433b540u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247e16;}
L2247dfe:;
eax=(u32)(i32)(i8)M8(0x433b511u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x398b06cu;
esp-=4;M32(esp,0)=0x398b0a8u;
{u32 t=ecx;CP(0x2247e13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L2247e16:;
esp-=4;M32(esp,0)=esi;
CP(0x2247e1c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247e27:;
eax=M32(0x433b59cu,0);
M32(esi,0)=0x0u;
M32(esi,4)=eax;
M32(eax,0)=esi;
{u32 a=M32(0x433b5a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x433b59cu,0)=esi;
if((fa!=fb)){goto L2247e51;}
L2247e46:;
esp-=4;M32(esp,0)=0x433b590u;
cond_wake_all(M32(esp,0));esp+=4;
L2247e51:;
esp-=4;M32(esp,0)=0x433b560u;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2247e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2247e60:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433b514u;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x41e55e0u,0);
esp-=4;M32(esp,0)=0x433b514u;
lock_leave(M32(esp,0));esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2247e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2247e90:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433b514u;
esi=ecx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,20);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2247eba;}
L2247ea5:;
eax=eax&0xfffffffdu;
esp-=4;M32(esp,0)=0x433b514u;
M32(esi,20)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2247eba:;
eax=eax&0xfffffff9u;
M32(esi,20)=eax;
{u32 a=esi,b=M32(0x41e55e4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247ecf;}
L2247ec8:;
eax=M32(esi,0);
M32(0x41e55e4u,0)=eax;
L2247ecf:;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247edd;}
L2247ed8:;
M32(ecx,4)=eax;
goto L2247ee2;
L2247edd:;
M32(0x433b158u,0)=eax;
L2247ee2:;
ecx=M32(esi,4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x433b514u;
M32(ecx,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2247f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2247f00:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
ecx=0x1u;
edx=0x433b530u;
eax=ecx;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2248005;}
L2247f20:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b6220u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L2247f30:;
esp-=4;M32(esp,0)=0x433b514u;
lock_enter(M32(esp,0));esp+=4;
edx=M32(0x41e55e0u,0);
eax=M32(0x433b154u,0);
edx=edx+0xau;
M32(0x41e55e0u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247fcd;}
L2247f4f:;

L2247f50:;
esi=M32(eax,8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2247f65;}
L2247f57:;
ecx=esi;
ecx=ecx-edx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2247f77;}
L2247f63:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L2247f65:;
if((fa<=fb)){goto L2247f73;}
L2247f67:;
ecx=edx;
ecx=ecx-esi;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2247f77;}
L2247f73:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2247fc7;}
L2247f77:;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(0x41e55e4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247f8b;}
L2247f86:;
M32(ecx,4)=edx;
goto L2247f91;
L2247f8b:;
M32(0x433b158u,0)=edx;
L2247f91:;
edx=M32(eax,4);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x433b514u;
M32(edx,0)=ecx;
edi=M32(eax,16);
esi=M32(eax,12);
{u32 t=(eax+20),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x2247fb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x433b514u;
lock_enter(M32(esp,0));esp+=4;
eax=M32(0x41e55e4u,0);
edx=M32(0x41e55e0u,0);
goto L2247fc9;
L2247fc7:;
eax=M32(eax,0);
L2247fc9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2247f50;}
L2247fcd:;
esp-=4;M32(esp,0)=0x433b514u;
M32(0x41e55e4u,0)=0x0u;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
ecx=0x1u;
edx=0x433b530u;
eax=ecx;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2247f30;}
L2248002:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2248005:;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
}
