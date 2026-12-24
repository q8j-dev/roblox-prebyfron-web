#include "web.h"
u32 f_6e2e20(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_710b80(u32,u32);
u32 f_775670(u32,u32);
u32 f_79a6a0(u32,u32);
u32 f_79a730(u32,u32);
u32 f_854440(u32,u32);
u32 f_856d00(u32,u32);
u32 f_8583d0(u32,u32);
u32 f_8622f0(u32,u32);
u32 f_b57d60(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1897370(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968b80(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1a5ff50(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_856a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L856a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856a51;}
L856a4c:;
esi=M32(ecx,72);
goto L856a53;
L856a51:;
esi=0;
L856a53:;
{u8 a=M8(0x3cf7010u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(0x3cf7028u,0));
if((fa!=fb)){goto L856a68;}
L856a64:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L856ad0;}
L856a68:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,74));
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L856a7b;}
L856a70:;
M8(esi,74)=0x2u;
ecx=(ecx&0xffffff00u)|(u8)(0x2u);
eax=(eax&0xffffff00u)|(u8)(M8(0x3cf7028u,0));
L856a7b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L856ad0;}
L856a7f:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L856ad0;}
L856a84:;
ecx=M32(edi,4);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L856a8f;}
L856a8d:;
ecx=M32(ecx,0);
L856a8f:;
eax=M32(edi,24);
edx=M32(eax,4);
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L856a9d;}
L856a9b:;
edx=M32(edx,0);
L856a9d:;
eax=M8(esi,73);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L856ab9;}
L856aa6:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L856ab2;}
L856aab:;
eax=0x3777728u;
goto L856abe;
L856ab2:;
eax=0x37775a8u;
goto L856abe;
L856ab9:;
eax=0x3777620u;
L856abe:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3777bb0u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x856acd)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L856ad0:;
ecx=esi;
CP(0x856ad7)g_esp=esp;eax=f_775670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L856ae1;}
L856adb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L856ae1:;
ecx=M32(edi,4);
CP(0x856ae9)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
ecx=M32(edi,24);
edx=eax;
ecx=M32(ecx,4);
CP(0x856af6)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3777cf4u;
SG(ebx);SG(edi);CP(0x856b02)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x856b02);
}
u32 f_856b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L856b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a75u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L856b9a;}
L856b45:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L856b64;}
L856b4d:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L856b64:;
ecx=esi;
CP(0x856b6b)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856cd0;}
L856b73:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L856b8c;}
L856b83:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x856b8c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L856b8c:;
eax=M32(esi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L856b9a:;
edx=M32(edx,0);
ecx=M32(edx,16);
eax=(edx+16);
ecx=ecx+eax;
edi=(edx+20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856cd0;}
L856baf:;
{u32 a=ecx,b=0x30d40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L856cde;}
L856bbb:;
ecx=edi;
SG(ebx);CP(0x856bc2)g_esp=esp;eax=f_b57d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
edx=eax;
ecx=(ebp-0x14u);
CP(0x856bce)g_esp=esp;eax=f_8622f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856ce8;}
L856be3:;
ecx=M32(esi,72);
edi=0;
ebx=0;
edx=M32(ecx,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856bfa;}
L856bf1:;
edi=M32(ecx,56);
{u32 a=AADD32((edx+8),1);u32 r=a+1;(void)r;}
ebx=edx;
L856bfa:;
ecx=M32(eax,84);
M32(eax,84)=ebx;
ebx=ebx|0xffffffffu;
M32(eax,80)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856c18;}
L856c0a:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L856c18;}
L856c13:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x856c18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L856c18:;
eax=M32(esi,12);
eax=eax-M32(esi,28);
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L856ca1;}
L856c26:;
esp-=4;M32(esp,0)=0x2u;
edx=esi;
ecx=(ebp-0x1cu);
CP(0x856c32)g_esp=esp;eax=f_856d00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856c78;}
L856c40:;
ecx=M32(esi,72);
CP(0x856c48)g_esp=esp;eax=f_775670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L856cf3;}
L856c50:;
CP(0x856c55)g_esp=esp;eax=f_1a5ff50(0,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
{u32 a=M32(ecx,504),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L856c67;}
L856c61:;
{u8 a=M8(edi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L856c6f;}
L856c67:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x856c6f)g_esp=esp;eax=f_1897370(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L856c6f:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
CP(0x856c78)g_esp=esp;eax=f_6e2e20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L856c78:;
M8(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856ca1;}
L856c83:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L856ca1;}
L856c8c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x856c92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L856ca1;}
L856c9a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x856ca1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L856ca1:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x856cab)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856cbd;}
L856cb8:;
CP(0x856cbd)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L856cbd:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L856cd0:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=esi;
CP(0x856cde)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x856cde);
L856cde:;
esp-=4;M32(esp,0)=0x37718fcu;
SG(ebx);SG(edi);CP(0x856ce8)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x856ce8);
L856ce8:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3777cc8u;
SG(ebx);SG(edi);CP(0x856cf3)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x856cf3);
L856cf3:;
esp-=4;M32(esp,0)=0x3777c8cu;
SG(ebx);SG(edi);CP(0x856cfd)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x856cfd);
}
u32 f_856d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L856d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L856d70;}
L856d17:;
eax=edx;
esi=ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(eax,28);
eax=eax+0xfffffff0u;
eax=eax+esi;
esi=edx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L856d8b;}
L856d2d:;
{u32 t=M32(0x42a5040u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=esi;
CP(0x856d3c)g_esp=esp;eax=f_1968b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856db5;}
L856d45:;
eax=M32(ecx,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856d5d;}
L856d59:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L856d5d:;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L856d70:;
{u32 a=ebx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L856d82;}
L856d78:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
goto L856d8b;
L856d82:;
edx=ebx;
ecx=esi;
CP(0x856d8b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L856d8b:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L856d2d;}
L856d92:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L856d2d;}
L856d98:;
x0=(V){0,0,0,0};
eax=edi;
M64(edi,0)=v_lo64(x0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L856db5:;
esp-=4;M32(esp,0)=0x3773c6cu;
edx=ebx;
ecx=esi;
CP(0x856dc3)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x856dc3);
}
u32 f_856dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L856dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x856de3)g_esp=esp;eax=f_79a730(0,0);esp+=4;
esp=esp+0x4u;
edx=(esp);
x0=MV(eax,0);
MV(esp,0)=x0;
x0=MV(eax,16);
MV(esp,16)=x0;
x0=MV(eax,32);
M32(esp,8)=0x0u;
M32(esp,16)=0x861690u;
MV(esp,32)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x856e17)g_esp=esp;eax=f_79a6a0(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_856e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L856e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x16cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0x37727acu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
eax=M32(ebx,12);
M32(eax,0)=0x8583d0u;
M32(eax,12)=0x4u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x856e4f)g_esp=esp;eax=f_854440(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0xffffd8f0u;
ecx=ebx;
CP(0x856e5b)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
edi=M32(eax,0);
M32(ebp-0x8u,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8582c1;}
L856e6d:;
eax=M32(ebx,12);
ecx=0x1u;
M32(ebp-0x64u,0)=eax;
esi=(eax-0x20u);
eax=M32(esi,12);
M32(ebp-0x30u,0)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L8571d5;}
L856e8a:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L856f0a;}
L856e8f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L856fe6;}
L856e98:;
eax=M32(esi,0);
ebx=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x14u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);

L856ec0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L856ed1;}
L856ecc:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L856ee4;}
L856ed1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856edf;}
L856ed8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L856ec0;
L856edf:;
ebx=0x29b20e0u;
L856ee4:;
M8(edi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8577a9;}
L856ef4:;
esi=M32(ebp-0x30u,0);
L856ef7:;
ebx=M32(ebp-0x24u,0);
L856efa:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8582c8;}
L856f05:;
goto L8571de;
L856f0a:;
edx=S_tt(MD(esi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L856fe6;}
L856f24:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L856f3e;}
L856f2c:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ebx+0xfffffff0u;
edx=edx+eax;
ebx=ebx+edx;
goto L856ee4;
L856f3e:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L856edf;}
L856f4d:;
M64(ebp-0x58u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x54u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
ebx=M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L856fb0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L856fcb;}
L856fbc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L856fde;}
L856fcb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L856fd9;}
L856fd2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L856fb0;
L856fd9:;
ebx=0x29b20e0u;
L856fde:;
edi=M32(ebp-0x8u,0);
goto L856ee4;
L856fe6:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L857135;}
L856ff3:;
switch(eax){case 0:goto L8570e5;case 1:goto L857061;case 2:goto L856ffa;case 3:goto L8570fb;case 4:goto L8570d6;case 5:goto L856ee4;case 6:goto L8571aa;case 7:goto L85719e;case 8:goto L85718a;case 9:goto L8571aa;case 10:goto L85795d;case 11:goto L8578d5;case 12:goto L85788b;case 13:goto L857979;case 14:goto L857934;case 15:goto L85812f;case 16:goto L858088;case 17:goto L858023;case 18:goto L858149;case 19:goto L858108;default:BADJMP(0x856ff3,eax);}
L856ffa:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(ebp-0x58u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x54u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
edi=M32(ebp-0x8u,0);
goto L85716d;
L857061:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x5cu,0)=v_lo64(x0);
edi=M32(ebp-0x5cu,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x58u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0x54u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
esi=esi+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x8u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L857164;
L8570d6:;
eax=M32(ebp-0x30u,0);
ebx=ecx;
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
goto L857159;
L8570e5:;
ebx=ecx;
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L857170;
L8570fb:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
esi=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L85716d;
L857135:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L857159:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax^edx;
L857164:;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L85716d:;
esi=M32(ebp-0x30u,0);
L857170:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8571bb;}
L85717e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8571aa;}
L857183:;
switch(eax){case 0:goto L856ee4;case 1:goto L8571aa;case 2:goto L85719e;case 3:goto L85718a;case 4:goto L8571aa;case 5:goto L85795d;case 6:goto L8578d5;case 7:goto L85788b;case 8:goto L857979;case 9:goto L857934;case 10:goto L85812f;case 11:goto L858088;case 12:goto L858023;case 13:goto L858149;case 14:goto L858108;default:BADJMP(0x857183,eax);}
L85718a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L856ee4;}
L85719c:;
goto L8571bb;
L85719e:;
edx=esi;
CP(0x8571a5)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L8571b3;
L8571aa:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L8571b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L856ee4;}
L8571bb:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8571cc;}
L8571c5:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L857170;
L8571cc:;
M8(edi,3)=0x0u;
goto L856ef7;
L8571d5:;
M8(edi,3)=0x0u;
goto L856efa;
L8571de:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8571f7;}
L8571e3:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L8582de;}
L8571f5:;
goto L85720b;
L8571f7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85720b;}
L8571fc:;
ecx=esi;
CP(0x857203)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8582f4;}
L85720b:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L857878;}
L857217:;
eax=M32(edi,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L857878;}
L857235:;
x0=(V){0,0,0,0};
M32(ebp-0x90u,0)=0x0u;
edx=(ebp-0xf8u);
M64(ebp-0x98u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0xf8u,0)=x0;
MV(ebp-0xe8u,0)=x0;
MV(ebp-0xd8u,0)=x0;
MV(ebp-0xc8u,0)=x0;
MV(ebp-0xb8u,0)=x0;
MV(ebp-0xa8u,0)=x0;
CP(0x857281)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
edx=(ebp-0xf8u);
M32(ebp-0x38u,0)=eax;
ecx=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x857298)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8572b6;}
L8572a4:;
x1=v_q(M64(esi,0));
ecx=(ebp-0xf8u);
g_x1=x1;CP(0x8572b3)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L8572b6:;
edx=(ebp-0x38u);
ecx=(ebp-0xf8u);
CP(0x8572c4)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x38u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x8572d8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x38u,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L857303;}
L8572e7:;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp-0x38u,0)=edx;
CP(0x8572f8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x38u,0)=edx;
L857303:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L858347;}
L85730f:;
{u32 a=M32(ebp-0x18u,0),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L858347;}
L85731c:;
ecx=M8(edi,6);
ebx=M32(edi,24);
eax=M32(edi,8);
M32(ebp-0x28u,0)=ecx;
ecx=(edi+24);
ebx=ebx+ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x3cu,0)=ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8574b6;}
L85733c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L85833f;}
L85734d:;
esi=M32(ebp-0x24u,0);
ecx=(edi+20);
ebx=edx;
edx=eax;
eax=M32(ecx,0);
eax=eax+ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(esi,20);
M32(ebp-0x20u,0)=eax;
eax=(esi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857388;}
L85737c:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L85738f;
L857388:;
M32(ebp-0x10u,0)=0xffffffffu;
L85738f:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8573a2;}
L857399:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L8573a5;
L8573a2:;
eax=eax|0xffffffffu;
L8573a5:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L8573ec;}
L8573ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L8573d9;}
L8573b6:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8573bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L85745d;}
L8573cc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85745d;}
L8573d4:;
goto L858320;
L8573d9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8573e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=ecx;
goto L8573fb;
L8573ec:;
edx=M32(ebp-0x10u,0);
ecx=esi;
CP(0x8573f6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x10u,0)=eax;
L8573fb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857407;}
L8573ff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L858320;}
L857407:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85742e;}
L85740e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85742e;}
L857412:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x857428)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L85742e:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857446;}
L857435:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x857441)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L85745a;
L857446:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x857457)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L85745a:;
edx=M32(ebp-0x10u,0);
L85745d:;
ecx=M32(ebp-0x8u,0);
eax=ebx;
eax=eax-M32(ebp-0x34u,0);
ebx=ebx-M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=edx-eax;
M32(eax,0)=edx;
ebx=M32(edi,8);
ecx=(edi+edx);
edx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8574ae;}
L85748a:;
eax=(ebx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-ebx;

L8574a0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8574a0;}
L8574ae:;
M32(edi,8)=edx;
ecx=(edi+24);
goto L8574b9;
L8574b6:;
esi=M32(ebp-0x24u,0);
L8574b9:;
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8574d0;}
L8574c0:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L8575b7;
L8574d0:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8574ee;}
L8574dc:;

L8574e0:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8574e0;}
L8574ee:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L85830a;}
L857504:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L85833f;}
L85751e:;
edx=M32(esi,20);
eax=(esi+20);
ecx=ebx;
edx=edx^eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857551;}
L85753b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857551;}
L857546:;
edx=eax;
ecx=esi;
CP(0x85754f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L857561;
L857551:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x85755e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L857561:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857573;}
L85756b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L858320;}
L857573:;
edx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8575b4;}
L857592:;
edx=0;
esi=ebx;
L857596:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L857596;}
L8575b1:;
esi=M32(ebp-0x24u,0);
L8575b4:;
ecx=M32(ebp-0x20u,0);
L8575b7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi,12)=ebx;
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L857707;}
L8575d2:;
M32(edi,8)=eax;
edx=(edi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=eax;
L8575e3:;
ecx=M32(edx,0);
eax=eax+edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L857631;}
L8575f1:;
eax=(ebx+1);
M32(ebp-0x7cu,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x88u,0)=v_lo64(x0);
SG(edi);CP(0x85761b)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
ecx=ecx+edi;
x0=MV(ecx+edx,20);
edx=(edi+20);
MV(eax,0)=x0;
L857631:;
eax=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x2cu,0);
eax=eax+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8575e3;}
L857642:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=M32(ebp-0x1cu,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L858338;}
L857656:;
eax=M32(edx,0);
eax=eax+edx;
edx=M32(esi,20);
M32(ebp-0x20u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(esi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857689;}
L85767d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L857690;
L857689:;
M32(ebp-0x10u,0)=0xffffffffu;
L857690:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8576a7;}
L85769b:;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L8576aa;
L8576a7:;
eax=eax|0xffffffffu;
L8576aa:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L8577fc;}
L8576b7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L8577e9;}
L8576c3:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8576cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8576e4;}
L8576dc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L85832c;}
L8576e4:;
ebx=M32(ebp-0x1cu,0);
L8576e7:;
eax=ecx;
ecx=ecx-M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x18u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x10u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L857707:;
ecx=M32(ebp-0x28u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857778;}
L85771e:;
ebx=M32(ebp-0x3cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;

L857730:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85776a;}
L857736:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x78u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x70u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x6cu,0)=eax;
ecx=esi;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x85775d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L85776a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L857730;}
L857775:;
edx=M32(ebp-0x14u,0);
L857778:;
ecx=M32(ebp-0x3cu,0);
L85777b:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L857797;}
L857783:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
CP(0x857794)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L857797:;
eax=M32(ebp-0x30u,0);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x8577a4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
L8577a9:;
esi=M32(ebp-0x24u,0);
L8577ac:;
eax=M32(ebp-0x64u,0);
x0=MV(eax-0x10u,0);
MV(ebx,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8577de;}
L8577bf:;
edx=M32(ebp-0x68u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8577de;}
L8577ca:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8577de;}
L8577d3:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x8577db)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8577de:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L8577e9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8577f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L85780b;
L8577fc:;
edx=M32(ebp-0x10u,0);
ecx=esi;
CP(0x857806)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L85780b:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L85781a;}
L857812:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L85832c;}
L85781a:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857841;}
L857821:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857841;}
L857825:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x857839)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
goto L857844;
L857841:;
ebx=M32(ebp-0x20u,0);
L857844:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L85785e;}
L85784b:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x857853)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto L8576e4;
L85785e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x85786d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L8576e7;
L857878:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8579b3;}
L857884:;
switch(eax){case 0:goto L85795d;case 1:goto L8578d5;case 2:goto L85788b;case 3:goto L857979;case 4:goto L857934;case 5:goto L85812f;case 6:goto L858088;case 7:goto L858023;case 8:goto L858149;case 9:goto L858108;default:BADJMP(0x857884,eax);}
L85788b:;
x0=v_q(M64(esi,0));
M64(ebp-0x48u,0)=v_lo64(x0);
ecx=M32(ebp-0x44u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L8579d4;
L8578d5:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x4cu,0)=v_lo64(x0);
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x48u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
goto L8579d2;
L857934:;
eax=M32(ebp-0x30u,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L8579eb;
L85795d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
eax=M32(ebp-0x30u,0);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(eax,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L8579eb;
L857979:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
esi=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L8579eb;
L8579b3:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
L8579d2:;
ebx=ebx^eax;
L8579d4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L8579eb:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8579fd;}
L8579f1:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85826c;}
L8579fd:;
ecx=edi;
CP(0x857a04)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857ffd;}
L857a11:;
x0=(V){0,0,0,0};
M32(ebp-0x100u,0)=eax;
edx=(ebp-0x168u);
M64(ebp-0x108u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x168u,0)=x0;
MV(ebp-0x158u,0)=x0;
MV(ebp-0x148u,0)=x0;
MV(ebp-0x138u,0)=x0;
MV(ebp-0x128u,0)=x0;
MV(ebp-0x118u,0)=x0;
CP(0x857a59)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x168u);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x857a6f)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ebx=ebx+eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L857a92;}
L857a80:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x168u);
g_x1=x1;CP(0x857a8f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L857a92:;
edx=(ebp-0x18u);
ecx=(ebp-0x168u);
CP(0x857aa0)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x857ab4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x18u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L857ade;}
L857ac3:;
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x18u,0)=edx;
CP(0x857ad3)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
L857ade:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L857fe5;}
L857aea:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L857fe5;}
L857af9:;
edx=M8(edi,6);
eax=M32(edi,8);
M32(ebp-0x40u,0)=edx;
edx=M32(esi,0);
edx=edx+esi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L857c93;}
L857b15:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L85833f;}
L857b26:;
esi=M32(ebp-0x24u,0);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(esi,20);
M32(ebp-0x2cu,0)=eax;
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x34u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857b60;}
L857b54:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L857b67;
L857b60:;
M32(ebp-0xcu,0)=0xffffffffu;
L857b67:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857b7e;}
L857b72:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L857b81;
L857b7e:;
eax=eax|0xffffffffu;
L857b81:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L857bd0;}
L857b8a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L857bbd;}
L857b92:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x857b9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x34u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857c43;}
L857bb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857c43;}
L857bb8:;
goto L85835d;
L857bbd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x857bc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
goto L857bdf;
L857bd0:;
edx=M32(ebp-0xcu,0);
ecx=esi;
CP(0x857bda)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0xcu,0)=eax;
L857bdf:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857bee;}
L857be6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L85835d;}
L857bee:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857c16;}
L857bf5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857c16;}
L857bf9:;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x857c10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
L857c16:;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857c2c;}
L857c1d:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x857c27)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L857c40;
L857c2c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x857c3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L857c40:;
ecx=M32(ebp-0x34u,0);
L857c43:;
edx=M32(ebp-0x28u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=(edi+eax);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L857c8e;}
L857c73:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);
L857c80:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L857c80;}
L857c8e:;
M32(edi,8)=ecx;
goto L857c96;
L857c93:;
esi=M32(ebp-0x24u,0);
L857c96:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857cb0;}
L857c9a:;
ebx=(edi+24);
eax=0x29b20c0u;
eax=eax-ebx;
ecx=0;
M32(ebx,0)=eax;
ebx=M32(ebp-0x1cu,0);
goto L857d98;
L857cb0:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx|0xffffffffu;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L857cce;}
L857cbc:;

L857cc0:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x8u;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857cc0;}
L857cce:;
eax=M8(ebx+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L85830a;}
L857ce4:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L85833f;}
L857cfe:;
edx=M32(esi,20);
eax=(esi+20);
ecx=ebx;
edx=edx^eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857d31;}
L857d1b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857d31;}
L857d26:;
edx=eax;
ecx=esi;
CP(0x857d2f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L857d41;
L857d31:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x857d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L857d41:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857d53;}
L857d4b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L85835d;}
L857d53:;
edx=M32(ebp-0x2cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L857d95;}
L857d72:;
edx=0;
esi=ebx;
L857d76:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L857d76;}
L857d92:;
esi=M32(ebp-0x24u,0);
L857d95:;
ecx=M32(ebp-0xcu,0);
L857d98:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi,12)=ebx;
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L857ee2;}
L857db3:;
M32(edi,8)=eax;
edx=(edi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=eax;
L857dc4:;
ecx=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L857e0c;}
L857dd2:;
eax=(ebx+1);
M32(ebp-0x54u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x60u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x60u,0)=v_lo64(x0);
SG(edi);CP(0x857df6)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
edx=M32(ebp-0xcu,0);
ecx=ecx+edi;
x0=MV(ecx+edx,20);
edx=(edi+20);
MV(eax,0)=x0;
L857e0c:;
eax=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x10u,0);
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L857dc4;}
L857e1d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=M32(ebp-0x20u,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L858338;}
L857e31:;
eax=M32(edx,0);
eax=eax+edx;
edx=M32(esi,20);
M32(ebp-0x2cu,0)=eax;
eax=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(esi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857e64;}
L857e58:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L857e6b;
L857e64:;
M32(ebp-0xcu,0)=0xffffffffu;
L857e6b:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L857e82;}
L857e76:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L857e85;
L857e82:;
eax=eax|0xffffffffu;
L857e85:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L857f69;}
L857e92:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L857f56;}
L857e9e:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x857eaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857ebf;}
L857eb7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L858369;}
L857ebf:;
ebx=M32(ebp-0x20u,0);
L857ec2:;
eax=ecx;
ecx=ecx-M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x1cu,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0xcu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L857ee2:;
ecx=M32(ebp-0x40u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x40u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857f4e;}
L857ef9:;
ebx=M32(ebp-0x14u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L857f06:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L857f40;}
L857f0c:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x48u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x44u,0)=eax;
ecx=esi;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x857f33)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L857f40:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L857f06;}
L857f4b:;
edx=M32(ebp-0x40u,0);
L857f4e:;
ecx=M32(ebp-0x14u,0);
goto L85777b;
L857f56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x857f5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
goto L857f78;
L857f69:;
edx=M32(ebp-0xcu,0);
ecx=esi;
CP(0x857f73)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0xcu,0)=eax;
L857f78:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L857f87;}
L857f7f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L858369;}
L857f87:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857fae;}
L857f8e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L857fae;}
L857f92:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x857fa6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L857fb1;
L857fae:;
ebx=M32(ebp-0x2cu,0);
L857fb1:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L857fcb;}
L857fb8:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x857fc0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto L857ebf;
L857fcb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x20u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x857fda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
esp=esp+0x10u;
goto L857ec2;
L857fe5:;
esi=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=0x3f0297eu;
eax=M32(ebp-0x40u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
goto L85831a;
L857ffd:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
esi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L85816a;}
L85801c:;
switch(eax){case 0:goto L85812f;case 1:goto L858088;case 2:goto L858023;case 3:goto L858149;case 4:goto L858108;default:BADJMP(0x85801c,eax);}
L858023:;
x0=v_q(M64(ebp-0x50u,0));
M64(ebp-0x48u,0)=v_lo64(x0);
ecx=M32(ebp-0x44u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x28u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L8581a2;
L858088:;
M32(ebp-0x44u,0)=0x0u;
eax=esi;
M32(ebp-0x44u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8580a7;}
L8580a0:;
M32(ebp-0x14u,0)=0x0u;
L8580a7:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=esi;}
esi=M32(ebx,24);
eax=0;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=M32(ebp-0x14u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x14u,0);
eax=eax*0x466f45du;
L8580ea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L8581a2;
L858108:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x28u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L8581a2;
L85812f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(ebx,16);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L8581a2;
L858149:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L8580ea;
L85816a:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
esi=esi+eax;
L8581a2:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85822a;}
L8581aa:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8581d9;}
L8581bb:;

L8581c0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8581c0;}
L8581d9:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L858221;}
L858207:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L858221:;
M32(ebx,12)=0x0u;
goto L85826c;
L85822a:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L858253;}
L858234:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L858253:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L85826c:;
edx=M32(ebp-0x30u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(edx,12);
eax=eax^M32(ebx,28);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8577a9;}
L858296:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8577a9;}
L8582a0:;
eax=M32(edx,0);
esi=M32(ebp-0x24u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8577ac;}
L8582af:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0x8582b9)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L8577ac;
L8582c1:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x8582c8)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8582c8);
L8582c8:;
M32(ebp-0x14u,0)=0x4404d0au;
eax=M32(ebp-0x14u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x8582de)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8582de);
L8582de:;
M32(ebp-0x14u,0)=0x440cf76u;
eax=M32(ebp-0x14u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x8582f4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8582f4);
L8582f4:;
M32(ebp-0x14u,0)=0x4415236u;
eax=M32(ebp-0x14u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x85830a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x85830a);
L85830a:;
M32(ebp-0x14u,0)=0x3e73abcu;
eax=M32(ebp-0x14u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
L85831a:;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x858320)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x858320);
L858320:;
edx=0x4u;
ecx=esi;
CP(0x85832c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x85832c);
L85832c:;
edx=0x4u;
ecx=esi;
CP(0x858338)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x858338);
L858338:;
ecx=esi;
SG(ebx);SG(edi);CP(0x85833f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x85833f);
L85833f:;
ecx=M32(ebp-0x24u,0);
SG(ebx);SG(edi);CP(0x858347)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x858347);
L858347:;
M32(ebp-0x14u,0)=0x3f0297eu;
eax=M32(ebp-0x14u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x85835d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x85835d);
L85835d:;
edx=0x4u;
ecx=esi;
CP(0x858369)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x858369);
L858369:;
edx=0x4u;
ecx=esi;
CP(0x858375)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x858375);
}
