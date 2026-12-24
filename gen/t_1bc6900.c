#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b80820(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b808f0(u32,u32);
u32 f_1b83450(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b89820(u32,u32);
u32 f_1b8b200(u32,u32);
u32 f_1b8b670(u32,u32);
u32 f_1b8b830(u32,u32);
u32 f_1b90750(u32,u32);
u32 f_1b90c30(u32,u32);
u32 f_1b90ec0(u32,u32);
u32 f_1b91bd0(u32,u32);
u32 f_1bb03e0(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bbf090(u32,u32);
u32 f_1bbf210(u32,u32);
u32 f_1bc1df0(u32,u32);
u32 f_1bd3dc0(u32,u32);
u32 f_1bd9440(u32,u32);
u32 f_1bd95d0(u32,u32);
u32 f_1bd9f00(u32,u32);
u32 f_1bc6900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bc6900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1bc6912)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6982;}
L1bc6916:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6956;}
L1bc6927:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6934;}
L1bc692c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bc6934:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);
CP(0x1bc693d)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6982;}
L1bc6941:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
goto L1bc6973;
L1bc6956:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);
CP(0x1bc695f)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6982;}
L1bc6963:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
L1bc6973:;
eax=(esi+4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1bc697e)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc692c;}
L1bc6982:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bc6990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc6990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc69b0;}
L1bc699f:;
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc69b0;}
L1bc69a7:;
eax=0x1u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1bc69b0:;
M32(esi,28)=edi;
M8(esi,20)=0x0u;
L1bc69b7:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc69da;}
L1bc69d3:;
eax=0x3fffffffu;
goto L1bc69f7;
L1bc69da:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc69f2;}
L1bc69e4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc69f7;}
L1bc69eb:;
eax=0x3fffffffu;
goto L1bc69f7;
L1bc69f2:;
eax=0x4000u;
L1bc69f7:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc6a26)g_esp=esp;f_6e2e70(0,0);esp+=4;
eax=M32(esi,4);
esp=esp+0x28u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc6b10;}
L1bc6a37:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1bc6a3f)g_esp=esp;eax=f_1b83450(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
if((fa==fb)){goto L1bc6aa0;}
L1bc6a47:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc6a85;}
L1bc6a4b:;
{u8 a=M8(esi,20),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc6aa0;}
L1bc6a50:;
ecx=edi;
CP(0x1bc6a57)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6a76;}
L1bc6a5b:;
ecx=M32(edi,12);
M32(esi,4)=ecx;
eax=M32(edi,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc6aa0;}
L1bc6a6d:;
M8(esi,20)=0x1u;
goto L1bc69b7;
L1bc6a76:;
M32(esi,4)=0x0u;
eax=M32(edi,16);
M32(esi,8)=eax;
goto L1bc6aa0;
L1bc6a85:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(esi,24)=0x0u;
CP(0x1bc6a95)g_esp=esp;eax=f_1b83450(ecx,0);esp+=8;edx=RG(edx);
ebx=(u8)eax;
eax=0;
{u32 a=M32(esi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=eax;}
L1bc6aa0:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc6ac2)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc6acd)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6afd;}
L1bc6ae6:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc6b17;}
L1bc6aed:;
M32(edi,4)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1bc6afd:;
ecx=edi;
CP(0x1bc6b04)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1bc6b10:;
ecx=esi;
CP(0x1bc6b17)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bc6b17:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1bc6b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc6b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6b4e;}
L1bc6b2f:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6b4e;}
L1bc6b36:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6b4e;}
L1bc6b3d:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc6b4e;}
L1bc6b4a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bc6b50;
L1bc6b4e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bc6b50:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc6b87)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bc6ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc6ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1bc6bb4)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6cf0;}
L1bc6bbc:;
ecx=M8(ebx,0);
esi=(ebx+2);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bc6bd6)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6cf0;}
L1bc6bde:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ebx=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bc6ce5;}
L1bc6bf8:;
M32(ebp-0x4u,0)=0x3910ef0u;

L1bc6c00:;
eax=M32(ebp,12);
edx=M32(edi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6c2e;}
L1bc6c0f:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6c2e;}
L1bc6c16:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6c2e;}
L1bc6c1d:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc6c2e;}
L1bc6c2a:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc6c30;
L1bc6c2e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc6c30:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc6c61)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6cf0;}
L1bc6c6c:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6c97;}
L1bc6c85:;
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1bc6c93)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6cf0;}
L1bc6c97:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6cd8;}
L1bc6cb0:;
eax=M32(ebp,16);
ecx=(u16)ecx;
ecx=ecx+M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1bc6cc1)g_esp=esp;eax=f_1bd95d0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc6cd8;}
L1bc6cc5:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bc6ccf)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6cf0;}
L1bc6cd3:;
M16(esi,0)=0x0u;
L1bc6cd8:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6c00;}
L1bc6ce5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1bc6cf0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1bc6d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc6d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6d34;}
L1bc6d15:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6d34;}
L1bc6d1c:;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6d34;}
L1bc6d23:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc6d34;}
L1bc6d30:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc6d36;
L1bc6d34:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc6d36:;
edi=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
M32(ebp-0x4u,0)=edi;
if(((i8)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc6d6e)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6ecc;}
L1bc6d79:;
ecx=M8(ebx,0);
edi=0x100u;
eax=M8(ebx,1);
edx=M32(ebp,12);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6dac;}
L1bc6d95:;
eax=(u16)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bc6da1)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6ecc;}
L1bc6da9:;
edx=M32(ebp,12);
L1bc6dac:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6ec1;}
L1bc6dc4:;
edi=(u16)ecx;
edi=edi+edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp,12)=edi;
CP(0x1bc6dd4)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6eae;}
L1bc6ddc:;
eax=M32(ebp,12);
edi=edi+0x2u;
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
ecx=esi;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bc6dfc)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6eae;}
L1bc6e04:;
eax=M32(ebp,12);
M32(ebp,8)=0x0u;
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bc6ec1;}
L1bc6e23:;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6e49;}
L1bc6e2a:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6e49;}
L1bc6e31:;
eax=eax-edi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6e49;}
L1bc6e38:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc6e49;}
L1bc6e45:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc6e4b;
L1bc6e49:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc6e4b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edi+6);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc6e7c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6eae;}
L1bc6e83:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
esp-=4;M32(esp,0)=esi;
CP(0x1bc6e90)g_esp=esp;eax=f_1bd9f00(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6eae;}
L1bc6e94:;
eax=M32(ebp,8);
edi=edi+0x6u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6e23;}
L1bc6ea3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bc6eae:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bc6eb8)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc6ecc;}
L1bc6ebc:;
M16(ebx,0)=0x0u;
L1bc6ec1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bc6ecc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bc6ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc6ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6f12;}
L1bc6ef3:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc6f12;}
L1bc6efa:;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6f12;}
L1bc6f01:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc6f12;}
L1bc6f0e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc6f14;
L1bc6f12:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc6f14:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
edi=0x3910ef0u;
if(((i8)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc6f49)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7037;}
L1bc6f54:;
ecx=M8(ebx,0);
edi=0x100u;
eax=M8(ebx,1);
edx=M32(ebp,12);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc6f87;}
L1bc6f70:;
eax=(u16)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bc6f7c)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7037;}
L1bc6f84:;
edx=M32(ebp,12);
L1bc6f87:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc702c;}
L1bc6f9f:;
edi=(u16)ecx;
edi=edi+edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp,8)=edi;
CP(0x1bc6faf)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7019;}
L1bc6fb3:;
ecx=M8(edi,0);
edx=(edi+2);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp,12)=edx;
eax=(ecx+ecx*2);
ecx=esi;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bc6fd3)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7019;}
L1bc6fd7:;
ecx=M8(edi,0);
eax=M8(edi,1);
edi=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fr==0)){goto L1bc702c;}
L1bc6fed:;
eax=M32(ebp,12);
L1bc6ff0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bc6ffb)g_esp=esp;eax=f_1bd9440(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7019;}
L1bc6fff:;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x6u;
M32(ebp,12)=eax;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc6ff0;}
L1bc700e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bc7019:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1bc7023)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7037;}
L1bc7027:;
M16(ebx,0)=0x0u;
L1bc702c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bc7037:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bc7050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc7050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7084;}
L1bc7065:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7084;}
L1bc706c:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7084;}
L1bc7073:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc7084;}
L1bc7080:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc7086;
L1bc7084:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc7086:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc70bb)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7230;}
L1bc70c6:;
ecx=M8(esi,0);
eax=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1bc70fa;}
L1bc70e9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1bc70f2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7230;}
L1bc70fa:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=eax;
if(((i32)fr==0)){goto L1bc7225;}
L1bc7121:;
ebx=ebx+eax;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1bc712b)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7211;}
L1bc7133:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7211;}
L1bc714f:;
ecx=(ebx+4);
esp-=4;M32(esp,0)=edi;
CP(0x1bc7158)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7211;}
L1bc7160:;
eax=M8(ebx,4);
ecx=M8(ebx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bc7211;}
L1bc718a:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
CP(0x1bc7199)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7211;}
L1bc719d:;
ecx=M8(ebx,4);
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x4u,0)=0x0u;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1bc7225;}
L1bc71c8:;
ebx=ebx+0x8u;

L1bc71d0:;
eax=M32(ebp,8);
ecx=ebx;
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bc71df)g_esp=esp;eax=f_1bbf090(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7211;}
L1bc71e3:;
eax=M32(ebp,8);
ecx=(ebx+4);
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1bc71f3)g_esp=esp;eax=f_1bbf210(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7211;}
L1bc71f7:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc71d0;}
L1bc7206:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bc7211:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1bc721b)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7230;}
L1bc721f:;
M32(esi,0)=0x0u;
L1bc7225:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bc7230:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bc7240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc7240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7263;}
L1bc7252:;
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7263;}
L1bc725a:;
eax=0x1u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1bc7263:;
M32(esi,28)=edi;
M8(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x3910ef0u;
L1bc7271:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7294;}
L1bc728d:;
eax=0x3fffffffu;
goto L1bc72b1;
L1bc7294:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc72ac;}
L1bc729e:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc72b1;}
L1bc72a5:;
eax=0x3fffffffu;
goto L1bc72b1;
L1bc72ac:;
eax=0x4000u;
L1bc72b1:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc72e0)g_esp=esp;f_6e2e70(0,0);esp+=4;
edx=M32(esi,4);
esp=esp+0x28u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc74fb;}
L1bc72f1:;
edi=M32(esi,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7312;}
L1bc72f8:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7312;}
L1bc7301:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc7312;}
L1bc730e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc7314;
L1bc7312:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc7314:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ebx=(edx+4);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7343)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc743f;}
L1bc734e:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bc743f;}
L1bc7366:;
edi=(edx+2);
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc738d;}
L1bc736e:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc738d;}
L1bc7375:;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc738d;}
L1bc737c:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc738d;}
L1bc7389:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc738f;
L1bc738d:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc738f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=(edi+2);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc73c2)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc743f;}
L1bc73c9:;
eax=M8(edi,0);
ecx=M8(edi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1bc73e1)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc743f;}
L1bc73e5:;
ecx=M8(edi,0);
eax=M8(edi,1);
edi=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bc7418;}
L1bc73fb:;

L1bc7400:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1bc740b)g_esp=esp;eax=f_1b8b200(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc743f;}
L1bc740f:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x8u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7400;}
L1bc7418:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
if((fa==fb)){goto L1bc7484;}
L1bc7420:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
M32(esi,24)=0x0u;
CP(0x1bc7430)g_esp=esp;eax=f_1b8b670(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
edi=M32(ebp,8);
if((fa==fb)){goto L1bc7487;}
L1bc743b:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1bc7487;
L1bc743f:;
edi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc7487;}
L1bc744a:;
{u8 a=M8(esi,20),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7487;}
L1bc744f:;
ecx=edi;
CP(0x1bc7456)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7475;}
L1bc745a:;
ecx=M32(edi,12);
M32(esi,4)=ecx;
eax=M32(edi,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7487;}
L1bc746c:;
M8(esi,20)=0x1u;
goto L1bc7271;
L1bc7475:;
M32(esi,4)=0x0u;
eax=M32(edi,16);
M32(esi,8)=eax;
goto L1bc7487;
L1bc7484:;
edi=M32(ebp,8);
L1bc7487:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc74a9)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc74b4)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc74e6;}
L1bc74cd:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7502;}
L1bc74d4:;
M32(edi,4)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bc74e6:;
ecx=edi;
CP(0x1bc74ed)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bc74fb:;
ecx=esi;
CP(0x1bc7502)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bc7502:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bc7510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc7510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7531;}
L1bc7520:;
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7531;}
L1bc7528:;
eax=0x1u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1bc7531:;
M32(esi,28)=edi;
M8(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x3910ef0u;

L1bc7540:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7563;}
L1bc755c:;
eax=0x3fffffffu;
goto L1bc7580;
L1bc7563:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc757b;}
L1bc756d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc7580;}
L1bc7574:;
eax=0x3fffffffu;
goto L1bc7580;
L1bc757b:;
eax=0x4000u;
L1bc7580:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc75af)g_esp=esp;f_6e2e70(0,0);esp+=4;
edi=M32(esi,4);
esp=esp+0x28u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7799;}
L1bc75bd:;
ebx=M32(esi,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc75de;}
L1bc75c4:;
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc75de;}
L1bc75cd:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc75de;}
L1bc75da:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc75e0;
L1bc75de:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc75e0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=(edi+6);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc760f)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc761d;}
L1bc7616:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1bc76be;
L1bc761d:;
ecx=M8(edi,0);
ebx=0x100u;
eax=M8(edi,1);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7697;}
L1bc7635:;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7659;}
L1bc763a:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7659;}
L1bc7641:;
eax=eax-edx;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7659;}
L1bc7648:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc7659;}
L1bc7655:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bc765b;
L1bc7659:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bc765b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ecx=0x3910ef0u;
if(((i8)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+26);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7692)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
goto L1bc76ba;
L1bc7697:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1bc76b8;}
L1bc769c:;
ecx=M8(edi,2);
eax=0x5000u;
edx=M8(edi,3);
ecx=ecx*ebx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc76b8;}
L1bc76b4:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1bc76ba;
L1bc76b8:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1bc76ba:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc7702;}
L1bc76be:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,8);
if((fa==fb)){goto L1bc7725;}
L1bc76c7:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7725;}
L1bc76cd:;
ecx=edi;
CP(0x1bc76d4)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc76f3;}
L1bc76d8:;
ecx=M32(edi,12);
M32(esi,4)=ecx;
eax=M32(edi,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7725;}
L1bc76ea:;
M8(esi,20)=0x1u;
goto L1bc7540;
L1bc76f3:;
M32(esi,4)=0x0u;
eax=M32(edi,16);
M32(esi,8)=eax;
goto L1bc7725;
L1bc7702:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc7722;}
L1bc7708:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esi,24)=0x0u;
CP(0x1bc7717)g_esp=esp;eax=f_1b8b830(ecx,0);esp+=8;edx=RG(edx);
ebx=(u8)eax;
eax=0;
{u32 a=M32(esi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=eax;}
L1bc7722:;
edi=M32(ebp,8);
L1bc7725:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7747)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc7752)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7784;}
L1bc776b:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7779;}
L1bc7772:;
M32(edi,4)=0x0u;
L1bc7779:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc7784:;
ecx=edi;
CP(0x1bc778b)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc7799:;
ecx=esi;
CP(0x1bc77a0)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bc77b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc77b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc77d3;}
L1bc77c2:;
eax=M32(ebx,0);
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc77d3;}
L1bc77ca:;
eax=0x1u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L1bc77d3:;
M32(esi,28)=ebx;
M8(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x3910ef0u;
L1bc77e1:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7804;}
L1bc77fd:;
eax=0x3fffffffu;
goto L1bc7821;
L1bc7804:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc781c;}
L1bc780e:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc7821;}
L1bc7815:;
eax=0x3fffffffu;
goto L1bc7821;
L1bc781c:;
eax=0x4000u;
L1bc7821:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc7850)g_esp=esp;f_6e2e70(0,0);esp+=4;
edi=M32(esi,4);
esp=esp+0x28u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc79ca;}
L1bc785e:;
edx=M32(esi,8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc787f;}
L1bc7865:;
eax=edx;
eax=eax-edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc787f;}
L1bc786e:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc787f;}
L1bc787b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc7881;
L1bc787f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc7881:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc78b0)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc78e9;}
L1bc78b7:;
ecx=M8(edi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc78d5;}
L1bc78cf:;
{u16 a=(u16)ecx,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc78e9;}
L1bc78d5:;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(edi+4);
CP(0x1bc78e5)g_esp=esp;eax=f_1bc1df0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc791f;}
L1bc78e9:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,11)=0x0u;
if((fa==fb)){goto L1bc7954;}
L1bc78f3:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7954;}
L1bc78f9:;
ecx=ebx;
CP(0x1bc7900)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7947;}
L1bc7904:;
ecx=M32(ebx,12);
M32(esi,4)=ecx;
eax=M32(ebx,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7954;}
L1bc7916:;
M8(esi,20)=0x1u;
goto L1bc77e1;
L1bc791f:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,11)=0x1u;
if((fa==fb)){goto L1bc7954;}
L1bc7929:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(esi,24)=0x0u;
CP(0x1bc7938)g_esp=esp;eax=f_1b90750(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,11)=(u8)eax;
if((fa==fb)){goto L1bc7954;}
L1bc7941:;
M8(ebp,11)=0x0u;
goto L1bc7954;
L1bc7947:;
M32(esi,4)=0x0u;
eax=M32(ebx,16);
M32(esi,8)=eax;
L1bc7954:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7976)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc7981)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
if((fa==fb)){goto L1bc79b5;}
L1bc799c:;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc79d1;}
L1bc79a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=0x0u;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1bc79b5:;
ecx=ebx;
CP(0x1bc79bc)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1bc79ca:;
ecx=esi;
CP(0x1bc79d1)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bc79d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1bc79e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc79e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7a00;}
L1bc79ef:;
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7a00;}
L1bc79f7:;
eax=0x1u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1bc7a00:;
M32(esi,28)=edi;
M8(esi,20)=0x0u;
M32(ebp,8)=0x3910ef0u;

L1bc7a10:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7a33;}
L1bc7a2c:;
eax=0x3fffffffu;
goto L1bc7a50;
L1bc7a33:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7a4b;}
L1bc7a3d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc7a50;}
L1bc7a44:;
eax=0x3fffffffu;
goto L1bc7a50;
L1bc7a4b:;
eax=0x4000u;
L1bc7a50:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc7a7f)g_esp=esp;f_6e2e70(0,0);esp+=4;
edx=M32(esi,4);
esp=esp+0x28u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7bd7;}
L1bc7a8d:;
ebx=M32(esi,8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7aae;}
L1bc7a94:;
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7aae;}
L1bc7a9d:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc7aae;}
L1bc7aaa:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc7ab0;
L1bc7aae:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc7ab0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7adf)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7b04;}
L1bc7ae6:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc7b37;}
L1bc7afe:;
{u16 a=(u16)ecx,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc7b37;}
L1bc7b04:;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc7b67;}
L1bc7b0c:;
{u8 a=M8(esi,20),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7b67;}
L1bc7b11:;
ecx=edi;
CP(0x1bc7b18)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7b5a;}
L1bc7b1c:;
ecx=M32(edi,12);
M32(esi,4)=ecx;
eax=M32(edi,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7b67;}
L1bc7b2e:;
M8(esi,20)=0x1u;
goto L1bc7a10;
L1bc7b37:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
if((fa==fb)){goto L1bc7b67;}
L1bc7b3f:;
esp-=4;M32(esp,0)=esi;
ecx=edx;
M32(esi,24)=0x0u;
CP(0x1bc7b4e)g_esp=esp;eax=f_1b90c30(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
if((fa==fb)){goto L1bc7b67;}
L1bc7b56:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1bc7b67;
L1bc7b5a:;
M32(esi,4)=0x0u;
eax=M32(edi,16);
M32(esi,8)=eax;
L1bc7b67:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7b89)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc7b94)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7bc4;}
L1bc7bad:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7bde;}
L1bc7bb4:;
M32(edi,4)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc7bc4:;
ecx=edi;
CP(0x1bc7bcb)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc7bd7:;
ecx=esi;
CP(0x1bc7bde)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bc7bde:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bc7bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc7bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7c13;}
L1bc7c02:;
eax=M32(ebx,0);
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7c13;}
L1bc7c0a:;
eax=0x1u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
L1bc7c13:;
M32(esi,28)=ebx;
M8(esi,20)=0x0u;
M32(ebp-0x8u,0)=0x3910ef0u;
L1bc7c21:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7c44;}
L1bc7c3d:;
eax=0x3fffffffu;
goto L1bc7c61;
L1bc7c44:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7c5c;}
L1bc7c4e:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc7c61;}
L1bc7c55:;
eax=0x3fffffffu;
goto L1bc7c61;
L1bc7c5c:;
eax=0x4000u;
L1bc7c61:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc7c90)g_esp=esp;f_6e2e70(0,0);esp+=4;
edx=M32(esi,4);
esp=esp+0x28u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7f0c;}
L1bc7c9e:;
edi=M32(esi,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7cbf;}
L1bc7ca5:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7cbf;}
L1bc7cae:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc7cbf;}
L1bc7cbb:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc7cc1;
L1bc7cbf:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc7cc1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x8u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xeu;
eax=(edx+14);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7cf0)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7e2d;}
L1bc7cfb:;
ecx=M8(edx,4);
eax=M8(edx,5);
edi=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edi=edi+ecx;
ecx=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=(ecx+ecx*2);
{u32 b=ecx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bc7d56;}
L1bc7d33:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7d52;}
L1bc7d38:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7d52;}
L1bc7d3f:;
eax=eax-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7d52;}
L1bc7d45:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bc7d56;}
L1bc7d52:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1bc7d58;
L1bc7d56:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1bc7d58:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x8u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7d8c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7e2d;}
L1bc7d97:;
ecx=M8(edx,8);
eax=M8(edx,9);
ebx=M8(edx,13);
edi=M8(edx,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+eax;
ecx=ecx+edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi+ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7def;}
L1bc7dcc:;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7deb;}
L1bc7dd1:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7deb;}
L1bc7dd8:;
eax=eax-edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7deb;}
L1bc7dde:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bc7def;}
L1bc7deb:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1bc7df1;
L1bc7def:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1bc7df1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x8u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+edi);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7e23)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bc7e63;}
L1bc7e2a:;
ebx=M32(ebp,8);
L1bc7e2d:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x0u;
if((fa==fb)){goto L1bc7e93;}
L1bc7e37:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc7e93;}
L1bc7e3d:;
ecx=ebx;
CP(0x1bc7e44)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7e86;}
L1bc7e48:;
ecx=M32(ebx,12);
M32(esi,4)=ecx;
eax=M32(ebx,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7e93;}
L1bc7e5a:;
M8(esi,20)=0x1u;
goto L1bc7c21;
L1bc7e63:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
if((fa==fb)){goto L1bc7e96;}
L1bc7e6b:;
esp-=4;M32(esp,0)=esi;
ecx=edx;
M32(esi,24)=0x0u;
CP(0x1bc7e7a)g_esp=esp;eax=f_1b90ec0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
if((fa==fb)){goto L1bc7e96;}
L1bc7e82:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1bc7e96;
L1bc7e86:;
M32(esi,4)=0x0u;
eax=M32(ebx,16);
M32(esi,8)=eax;
L1bc7e93:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1bc7e96:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc7eb8)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc7ec3)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc7ef6;}
L1bc7edc:;
eax=M32(ebp,8);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7f15;}
L1bc7ee6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc7ef6:;
ecx=M32(ebp,8);
CP(0x1bc7efe)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc7f0c:;
ecx=esi;
CP(0x1bc7f13)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
L1bc7f15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1bc7f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bc7f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7f43;}
L1bc7f32:;
eax=M32(edi,0);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc7f43;}
L1bc7f3a:;
eax=0x1u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
L1bc7f43:;
M32(esi,28)=edi;
M8(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x3910ef0u;
L1bc7f51:;
eax=M32(esi,28);
ecx=M32(eax,12);
M32(esi,4)=ecx;
edx=M32(eax,16);
edx=edx+ecx;
eax=edx;
M32(esi,8)=edx;
eax=eax-ecx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7f74;}
L1bc7f6d:;
eax=0x3fffffffu;
goto L1bc7f91;
L1bc7f74:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7f8c;}
L1bc7f7e:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bc7f91;}
L1bc7f85:;
eax=0x3fffffffu;
goto L1bc7f91;
L1bc7f8c:;
eax=0x4000u;
L1bc7f91:;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(esi,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
M32(esi,0)=0x0u;
CP(0x1bc7fc0)g_esp=esp;f_6e2e70(0,0);esp+=4;
edx=M32(esi,4);
esp=esp+0x28u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc820b;}
L1bc7fd1:;
edi=M32(esi,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc7ff2;}
L1bc7fd8:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc7ff2;}
L1bc7fe1:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc7ff2;}
L1bc7fee:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc7ff4;
L1bc7ff2:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc7ff4:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ebx=(edx+8);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc8023)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc814f;}
L1bc802e:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc814f;}
L1bc804a:;
edi=(edx+4);
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc8071;}
L1bc8052:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bc8071;}
L1bc8059:;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc8071;}
L1bc8060:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bc8071;}
L1bc806d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1bc8073;
L1bc8071:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1bc8073:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=(edi+4);
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc80a6)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc814f;}
L1bc80b1:;
eax=M8(edi,0);
ecx=M8(edi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bc814f;}
L1bc80d6:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1bc80e2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc814f;}
L1bc80e6:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=0x0u;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1bc8128;}
L1bc810e:;

L1bc8110:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1bc811b)g_esp=esp;eax=f_1bd3dc0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc814f;}
L1bc811f:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x4u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bc8110;}
L1bc8128:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
if((fa==fb)){goto L1bc8194;}
L1bc8130:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
M32(esi,24)=0x0u;
CP(0x1bc8140)g_esp=esp;eax=f_1b91bd0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
edi=M32(ebp,8);
if((fa==fb)){goto L1bc8197;}
L1bc814b:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1bc8197;
L1bc814f:;
edi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bc8197;}
L1bc815a:;
{u8 a=M8(esi,20),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bc8197;}
L1bc815f:;
ecx=edi;
CP(0x1bc8166)g_esp=esp;eax=f_1b89820(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc8185;}
L1bc816a:;
ecx=M32(edi,12);
M32(esi,4)=ecx;
eax=M32(edi,16);
eax=eax+ecx;
M32(esi,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc8197;}
L1bc817c:;
M8(esi,20)=0x1u;
goto L1bc7f51;
L1bc8185:;
M32(esi,4)=0x0u;
eax=M32(edi,16);
M32(esi,8)=eax;
goto L1bc8197;
L1bc8194:;
edi=M32(ebp,8);
L1bc8197:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1bc81b9)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1bc81c4)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bc81f6;}
L1bc81dd:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bc8212;}
L1bc81e4:;
M32(edi,4)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc81f6:;
ecx=edi;
CP(0x1bc81fd)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1bc820b:;
ecx=esi;
CP(0x1bc8212)g_esp=esp;eax=f_1b80820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bc8212:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
