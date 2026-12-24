#include "web.h"
u32 f_719be0(u32,u32);
u32 f_1cc2180(u32,u32);
u32 f_268a86a(u32,u32);
u32 f_269d718(u32,u32);
u32 f_269e420(u32,u32);
u32 f_269e892(u32,u32);
u32 f_269e95c(u32,u32);
u32 f_269e9b8(u32,u32);
u32 f_269e9e2(u32,u32);
u32 f_269ec41(u32,u32);
u32 f_269ed60(u32,u32);
u32 f_269ef61(u32,u32);
u32 f_269f081(u32,u32);
u32 f_269f4af(u32,u32);
u32 f_269f59c(u32,u32);
u32 f_269f685(u32,u32);
u32 f_269f7e8(u32,u32);
u32 f_269f80c(u32,u32);
u32 f_269f852(u32,u32);
u32 f_269f86e(u32,u32);
u32 f_269f88a(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a175f(u32,u32);
u32 f_26a2049(u32,u32);
u32 f_26a23b0(u32,u32);
u32 f_26a2540(u32,u32);
u32 f_26a258c(u32,u32);
u32 f_26a25bc(u32,u32);
u32 f_26a26e0(u32,u32);
u32 f_26a2700(u32,u32);
u32 f_26a2720(u32,u32);
u32 f_26a2740(u32,u32);
u32 f_26a8b29(u32,u32);
u32 f_26a8c42(u32,u32);
u32 f_26a8d40(u32,u32);
u32 f_26a8df0(u32,u32);
u32 f_26a9109(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b218f(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_26c0160(u32,u32);
u32 f_26d85b2(u32,u32);
u32 f_26d8620(u32,u32);
u32 f_26d9895(u32,u32);
u32 imp_bcrypt_BCryptGenRandom(u32,u32);
u32 imp_kernel32_RtlUnwind(u32,u32);
u32 f_269e767(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269e767:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x3b1237cu;
ebx=0x3b1237cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269e790;}
L269e777:;
esp-=4;M32(esp,0)=edi;
L269e778:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269e788;}
L269e77e:;
ecx=edi;
{u32 t=M32(0x28b6b30u,0);CP(0x269e786)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=edi;CP(0x269e788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L269e788:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269e778;}
L269e78f:;
edi=M32(esp,0);esp+=4;
L269e790:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269e793(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269e793:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x3b12384u;
ebx=0x3b12384u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269e7bc;}
L269e7a3:;
esp-=4;M32(esp,0)=edi;
L269e7a4:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269e7b4;}
L269e7aa:;
ecx=edi;
{u32 t=M32(0x28b6b30u,0);CP(0x269e7b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=edi;CP(0x269e7b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L269e7b4:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269e7a4;}
L269e7bb:;
edi=M32(esp,0);esp+=4;
L269e7bc:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_269e7bf(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269e7bf:;
g_esp=esp;eax=imp_bcrypt_BCryptGenRandom(ecx,edx);esp=RG(esp);g_esp=esp;return eax;
}
u32 f_269e7c5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269e7c5:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,24);
ecx=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=M32(eax,16);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
edx=edi;
M32(ebp-0x4u,0)=edx;
esi=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L269e810;}
L269e7e3:;
eax=edx*0x14u;
ebx=ebx+0x8u;
eax=eax+ebx;
ebx=M32(ebp,16);
L269e7ee:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269e82f;}
L269e7f3:;
eax=eax-0x14u;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=M32(eax-0x4u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L269e800;}
L269e7fc:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L269e805;}
L269e800:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269e80c;}
L269e805:;
esi=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x4u,0)=edx;
L269e80c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L269e7ee;}
L269e810:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269e82f;}
L269e815:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269e82f;}
L269e819:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(eax,12)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L269e82f:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269e834)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x269e834);
}
u32 f_269e835(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269e835:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
{u32 t=(ebp-0x18u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x18u);
eax=eax^M32(0x3ce9024u,0);
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=0x269ea0bu;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(g_fs,0);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
M32(g_fs,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x269e883)g_esp=esp;eax=f_26a2540(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x18u,0);
M32(g_fs,0)=eax;
eax=ecx;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269e892(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269e892:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
{u32 a=M32(ebp,8),b=0x123u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269e8b4;}
L269e8a2:;
eax=0x269e95cu;
ecx=M32(ebp,12);
M32(ecx,0)=eax;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L269e985;
L269e8b4:;
{u32 t=(ebp-0x40u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x3cu,0)=0x269eaa8u;
eax=M32(0x3ce9024u,0);
ecx=(ebp-0x40u);
eax=eax^ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x28u,0)=eax;
{u32 t=(ebp-0x24u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(ebp-0x20u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(ebp-0x1cu),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x24u,0)=esp;
M32(ebp-0x20u,0)=ebp;
eax=M32(g_fs,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x40u);
M32(g_fs,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x269e912)g_esp=esp;eax=f_26d9895(ecx,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
M32(ebp-0x8u,0)=0x1u;
eax=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269e930)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,8);
M32(ebp-0x4u,0)=eax;
eax=M32(0x28b6b30u,0);
M32(ebp-0xcu,0)=eax;
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0xcu,0);CP(0x269e944)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);CP(0x269e956)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 t=(ebp-0x8u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
SG(ebp);g_esp=esp;eax=f_269e95c(ecx,edx);esp+=4;ebp=RG(ebp);SG(ecx);SG(edx);SG(ebp);return eax;
L269e985:;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebp);return eax;
}
u32 f_269e95c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269e95c:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269e979;}
L269e962:;
ebx=M32(g_fs,0);
eax=M32(ebx,0);
ebx=M32(ebp-0x40u,0);
M32(ebx,0)=eax;
M32(g_fs,0)=ebx;
goto L269e982;
L269e979:;
eax=M32(ebp-0x40u,0);
M32(g_fs,0)=eax;
L269e982:;
eax=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ebp);return eax;
}
u32 f_269e988(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269e988:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=M32(ebp,12);
eax=eax+0xcu;
M32(ebp-0x4u,0)=eax;
ebx=M32(g_fs,0);
eax=M32(ebx,0);
M32(g_fs,0)=eax;
eax=M32(ebp,8);
ebx=M32(ebp,12);
ebp=M32(ebp-0x4u,0);
esp=M32(ebx-0x4u,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;return eax;
}
u32 f_269e9b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269e9b8:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(g_fs,0);
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=0x269e9e2u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x269e9e2)g_esp=esp;eax=imp_kernel32_RtlUnwind(ecx,edx);esp=RG(esp);edx=RG(edx);
SG(ebp);g_esp=esp;eax=f_269e9e2(ecx,edx);esp+=12;ebp=RG(ebp);esi=RG(esi);SG(edx);SG(ebp);SG(esi);return eax;
}
u32 f_269e9e2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269e9e2:;
eax=M32(ebp,12);
eax=M32(eax,4);
eax=eax&0xfffffffdu;
ecx=M32(ebp,12);
M32(ecx,4)=eax;
edi=M32(g_fs,0);
ebx=M32(ebp-0x8u,0);
M32(ebx,0)=edi;
M32(g_fs,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ebp);SG(esi);return eax;
}
u32 f_269ea0b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L269ea0b:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
df=0;
esi=M32(ebp,12);
ecx=M32(esi,8);
ecx=ecx^esi;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x269ea36)g_esp=esp;eax=f_26a2049(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_269ea3c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269ea3c:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=ecx;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ea4d)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,36);
M32(esi,4)=ecx;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ea58)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,36)=esi;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269ea60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L269ea60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ea69)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ea7f;}
L269ea71:;
esi=M32(esi,4);
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ea79)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,36)=esi;
L269ea7c:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L269ea7f:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ea84)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,36);
ecx=ecx+0x4u;
goto L269ea93;
L269ea8c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ea9b;}
L269ea90:;
ecx=(eax+4);
L269ea93:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269eaa2;}
L269ea99:;
goto L269ea8c;
L269ea9b:;
eax=M32(esi,4);
M32(ecx,0)=eax;
goto L269ea7c;
L269eaa2:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269eaa7)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x269eaa7);
}
u32 f_269eaa8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L269eaa8:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
df=0;
eax=M32(ebp,12);
ecx=M32(eax,8);
ecx=ecx^M32(ebp,12);
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
eax=M32(ebp,8);
eax=M32(eax,4);
{u32 b=0x66u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L269ead8;}
L269eac7:;
eax=M32(ebp,12);
M32(eax,36)=0x1u;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L269eb42;
L269ead8:;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ebp,12);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x269eaff)g_esp=esp;eax=f_26a2049(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
eax=M32(ebp,12);
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269eb16;}
L269eb0b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269eb16)g_esp=esp;eax=f_269e9b8(ecx,edx);esp+=12;edx=RG(edx);ebp=RG(ebp);esi=RG(esi);
L269eb16:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x123u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269eb2e)g_esp=esp;eax=f_269e892(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x1cu;
eax=M32(ebp-0x4u,0);
ebx=M32(ebp,12);
esp=M32(ebx,28);
ebp=M32(ebx,32);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L269eb42:;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_269eb7b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269eb7b:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x269eb88)g_esp=esp;eax=f_26a25bc(0,0);esp+=4;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);SG(edi);CP(0x269eb98)g_esp=esp;eax=f_26a23b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_269eba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L269eba0:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3cdd6b8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ebac)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ec31;}
L269ebb3:;
{u32 a=M32(eax,0),b=0xe06d7363u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ec31;}
L269ebbb:;
{u32 a=M32(eax,16),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ec31;}
L269ebc1:;
{u32 a=M32(eax,20),b=0x19930520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ebdc;}
L269ebca:;
{u32 a=M32(eax,20),b=0x19930521u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ebdc;}
L269ebd3:;
{u32 a=M32(eax,20),b=0x19930522u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ec31;}
L269ebdc:;
ecx=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ec31;}
L269ebe3:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ec13;}
L269ebea:;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x269ebf7)g_esp=esp;eax=f_268a86a(0,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xfffffffeu;
goto L269ec31;
L269ec13:;
{u8 a=M8(ecx,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269ec31;}
L269ec18:;
eax=M32(eax,24);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ec31;}
L269ec21:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
esi=M32(eax,8);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x269ec2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=esi;CP(0x269ec31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L269ec31:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_269ec00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269ec00:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x269ec0b)g_esp=esp;eax=f_269ec41(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_269ec0e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

goto L269ec0e;
L269ebf7:;
M32(ebp-0x4u,0)=0xfffffffeu;
goto L269ec31;
L269ec0e:;
esp=M32(ebp-0x18u,0);
goto L269ebf7;
L269ec31:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_269ec41(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269ec41:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ec7c;}
L269ec4a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,0);
{u32 a=M32(esi,0),b=0xe06d7363u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ec7a;}
L269ec59:;
{u32 a=M32(esi,16),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ec7a;}
L269ec5f:;
{u32 a=M32(esi,20),b=0x19930520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ec80;}
L269ec68:;
{u32 a=M32(esi,20),b=0x19930521u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ec80;}
L269ec71:;
{u32 a=M32(esi,20),b=0x19930522u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ec80;}
L269ec7a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L269ec7c:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L269ec80:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ec85)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,16)=esi;
esi=M32(edi,4);
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ec90)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,20)=esi;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ec98)g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x269ec98);
}
u32 f_269ec99(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L269ec99:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269eca1)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ecb6;}
L269eca8:;
ecx=M32(ebp,8);
L269ecab:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ecbb;}
L269ecaf:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269ecab;}
L269ecb6:;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L269ecbb:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269ecbf(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L269ecbf:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esi=M32(ecx,4);
eax=eax+edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L269ece1;}
L269ecd4:;
ecx=M32(ecx,8);
edx=M32(esi+edx,0);
ecx=M32(edx+ecx,0);
ecx=ecx+esi;
eax=eax+ecx;
L269ece1:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269ece4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269ece4:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=M32(edi,0),b=0xe0434352u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ed08;}
L269ecf6:;
{u32 a=M32(edi,0),b=0xe0434f4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ed08;}
L269ecfe:;
{u32 a=M32(edi,0),b=0xe06d7363u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ed21;}
L269ed06:;
goto L269ed1b;
L269ed08:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed0d)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L269ed1b;}
L269ed13:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed18)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(eax+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L269ed1b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L269ed21:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed26)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,16)=edi;
esi=M32(esi,4);
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed31)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(eax,20)=esi;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed39)g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x269ed39);
}
u32 f_269ed3a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269ed3a:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed3f)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x10u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269ed43(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269ed43:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269ed48)g_esp=esp;eax=f_26a175f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x14u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269ed4c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269ed4c:;
SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_269ed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L269ed60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,0);
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ed7f;}
L269ed72:;
ecx=M32(esi,4);
ecx=ecx+edi;
ecx=ecx^M32(eax+edi,0);
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
L269ed7f:;
eax=M32(esi,8);
ecx=M32(esi,12);
ecx=ecx+edi;
ecx=ecx^M32(eax+edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
SG(ebx);SG(esi);SG(edi);g_esp=esp;eax=f_269d718(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;SG(edx);return eax;
}
u32 f_269eda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L269eda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x1u,0)=0x0u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=0x1u;
CP(0x269edbe)g_esp=esp;eax=f_26d9895(ecx,0);esp+=4;
M32(ebx,0)=eax;
ebx=M32(ebp,12);
eax=M32(ebx,8);
esi=(ebx+16);
eax=eax^M32(0x3ce9024u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x269eddc)g_esp=esp;eax=f_269ed60(0,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x269ede4)g_esp=esp;eax=f_26a258c(0,0);esp+=4;
eax=M32(ebp,8);
esp=esp+0x10u;
edi=M32(ebx,12);
{u8 a=M8(eax,4),b=0x66u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269ee4d;}
L269edf3:;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
M32(ebx-0x4u,0)=eax;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ee70;}
L269ee07:;
ecx=M32(ebp-0x8u,0);
eax=(edi+2);
eax=(edi+eax*2);
ebx=M32(ecx+eax*4,0);
eax=(ecx+eax*4);
ecx=M32(eax,4);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ee34;}
L269ee20:;
edx=esi;
CP(0x269ee27)g_esp=esp;eax=f_26a26e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L269ee44;}
L269ee30:;
if(((i32)fr>0)){goto L269ee7a;}
L269ee32:;
goto L269ee37;
L269ee34:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L269ee37:;
edi=ebx;
{u32 a=ebx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ee07;}
L269ee3e:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269ee70;}
L269ee42:;
goto L269ee64;
L269ee44:;
M32(ebp-0xcu,0)=0x0u;
goto L269ee64;
L269ee4d:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ee70;}
L269ee52:;
esp-=4;M32(esp,0)=0x3ce9024u;
esp-=4;M32(esp,0)=esi;
edx=0xfffffffeu;
ecx=ebx;
CP(0x269ee64)g_esp=esp;eax=f_26a2740(ecx,edx);esp+=12;edx=RG(edx);
L269ee64:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x269ee6d)g_esp=esp;eax=f_269ed60(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L269ee70:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L269ee7a:;
eax=M32(ebp,8);
{u32 a=M32(eax,0),b=0xe06d7363u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269eebd;}
L269ee85:;
{u32 a=M32(0x2949fecu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269eebd;}
L269ee8e:;
esp-=4;M32(esp,0)=0x2949fecu;
CP(0x269ee98)g_esp=esp;eax=f_26d8620(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269eeba;}
L269ee9f:;
esi=M32(0x2949fecu,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x28b6b30u,0);CP(0x269eeb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=esi;CP(0x269eeb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x10u,0);
esp=esp+0x8u;
L269eeba:;
eax=M32(ebp,8);
L269eebd:;
ecx=M32(ebp,12);
edx=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269eec7)g_esp=esp;eax=f_26a2720(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);
eax=M32(ebp,12);
{u32 a=M32(eax,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269eee1;}
L269eecf:;
esp-=4;M32(esp,0)=0x3ce9024u;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=eax;
CP(0x269eede)g_esp=esp;eax=f_26a2740(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,12);
L269eee1:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(eax,12)=ebx;
SG(ebx);CP(0x269eeed)g_esp=esp;eax=f_269ed60(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
edx=esi;
ecx=M32(ecx,8);
CP(0x269eefd)g_esp=esp;eax=f_26a2700(ecx,edx);esp=RG(esp);
TRAP(0x269eefd);
}
u32 f_269eefe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L269eefe:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ef53;}
L269ef0b:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ef53;}
L269ef11:;
edx=(ecx+1);
L269ef14:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269ef14;}
L269ef1b:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ecx+1);
esp-=4;M32(esp,0)=ebx;
CP(0x269ef28)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269ef48;}
L269ef2f:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x269ef38)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
ecx=esi;
esp=esp+0xcu;
esi=0;
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
L269ef48:;
esp-=4;M32(esp,0)=esi;
CP(0x269ef4e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
goto L269ef5e;
L269ef53:;
ecx=M32(ebp,12);
eax=M32(edi,0);
M32(ecx,0)=eax;
M8(ecx,4)=0x0u;
L269ef5e:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269ef61(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L269ef61:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ef76;}
L269ef6e:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x269ef75)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L269ef76:;
{u32 t=(esi),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M8(esi,4)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269ef80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269ef80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269ef91;}
L269ef8d:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L269ef91:;
ecx=ecx+0x5u;
eax=eax+0x5u;
L269ef97:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269efb5;}
L269ef9d:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269ef8d;}
L269efa1:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269efb5;}
L269efa9:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269ef97;}
L269efb3:;
goto L269ef8d;
L269efb5:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269efbc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L269efbc:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0xcu;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f07f;}
L269efcf:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2800u;
esp-=4;M32(esp,0)=0x18aa090u;
esp-=4;M32(esp,0)=0x192ea10u;
ebx=0;
eax=(ecx+5);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x269efed)g_esp=esp;eax=f_26a8b29(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x18u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f074;}
L269eff6:;
ecx=esi;
edx=(ecx+1);
L269effb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269effb;}
L269f002:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L269f018;}
L269f006:;
eax=(esi-0x1u);
eax=eax+ecx;
L269f00b:;
{u8 a=M8(eax,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f018;}
L269f010:;
M8(eax,0)=(u8)ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L269f00b;}
L269f018:;
eax=(ecx+1);
M32(ebp-0x8u,0)=eax;
eax=eax+0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x269f028)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f06c;}
L269f02f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+4);
M32(ebp-0xcu,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
M32(edi,0)=ebx;
SG(ebx);CP(0x269f044)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=M32(ebp,8);
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f05b;}
L269f057:;
ebx=eax;
goto L269f06c;
L269f05b:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edi=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=slist_push(M32(esp,0),M32(esp,4));esp+=8;
ebx=M32(ebp-0x4u,0);
L269f06c:;
esp-=4;M32(esp,0)=edi;
CP(0x269f072)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
L269f074:;
esp-=4;M32(esp,0)=esi;
CP(0x269f07a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
L269f07f:;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_269f081(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269f081:;
eax=M32(0x3ee054cu,0);
esp+=4;return eax;
}
u32 f_269f087(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L269f087:;
esp-=4;M32(esp,0)=esi;
CP(0x269f08d)g_esp=esp;eax=f_269f081(0,0);esp+=4;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f09d;}
L269f093:;
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x269f09b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=esi;CP(0x269f09d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L269f09d:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269f0a2)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x269f0a2);
}
u32 f_269f0a3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269f0a3:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x3ee054cu;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_269f0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 of=0;
L269f0c0:;
ecx=M32(esp,8);
eax=M32(esp,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=M32(0x3ee01b8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f2aa;}
L269f0d8:;
if((fa>fb)){goto L269f1df;}
L269f0de:;
edx=M8(ecx,0);
ebx=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=ebx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L269f1db;}
L269f0ee:;
x3=v_d(edx);
x3=S_pshuflw(x3,x3,0);
x3=S_movlhps(x3,x3);
x0=(V){0,0,0,0};
esi=ecx;
edi=edi|0xffffffffu;
L269f103:;
ebx=M8(ecx,0);
ecx=ecx+0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f12a;}
L269f10d:;
{u32 a=ecx,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f103;}
L269f115:;
x2=MV(ecx,0);
x2=S_pcmpeqb(x2,x0);
ebx=S_pmovmskb(x2);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f12a;}
L269f125:;
edi=0xfu;
L269f12a:;
edx=x3[0];
L269f12e:;
ebx=0xfffu;
ebx=ebx&eax;
{u32 a=ebx,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f164;}
L269f13d:;
x1=MV(eax,0);
x2=(V){0,0,0,0};
x2=S_pcmpeqb(x2,x1);
x1=S_pcmpeqb(x1,x3);
x1=S_por(x1,x2);
ebx=S_pmovmskb(x1);
eax=eax+0x10u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f12e;}
L269f15c:;
{u32 a=ebx;if(a){ebx=__builtin_ctz(a);}}
eax=eax-0x10u;
eax=eax+ebx;
L269f164:;
ebx=M8(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f1d9;}
L269f16f:;
eax=eax+0x1u;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f12e;}
L269f176:;
edx=eax;
ecx=(esi+1);
L269f17b:;
ebx=0xfffu;
{u32 a=edi,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f1bd;}
L269f184:;
ebx=ebx&edx;
{u32 a=ebx,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f1bd;}
L269f18e:;
x1=MV(edx,0);
x2=MV(ecx,0);
x1=S_pcmpeqb(x1,x2);
x2=S_pcmpeqb(x2,x0);
x1=S_pcmpeqb(x1,x0);
x2=S_por(x2,x1);
ebx=S_pmovmskb(x2);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f1b6;}
L269f1ae:;
edx=edx+0x10u;
ecx=ecx+0x10u;
goto L269f17b;
L269f1b6:;
{u32 a=ebx;if(a){ebx=__builtin_ctz(a);}}
edx=edx+ebx;
ecx=ecx+ebx;
L269f1bd:;
ebx=M8(ecx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f1d4;}
L269f1c4:;
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f12a;}
L269f1cc:;
edx=edx+0x1u;
ecx=ecx+0x1u;
goto L269f17b;
L269f1d4:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269f1d9:;
eax=0;
L269f1db:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269f1df:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f1db;}
L269f1e4:;
edi=ecx;
ebx=0xfffu;
ebx=ebx&ecx;
{u32 a=ebx,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f1fb;}
L269f1f5:;
x0=MV(ecx,0);
goto L269f21d;
L269f1fb:;
ebx=0xfu;
L269f200:;
esi=M8(ecx,0);
ecx=ecx+0x1u;
L269f206:;
x0=({v16u8 t=(v16u8)x0;t[15]=(u8)esi;(V)t;});
x0=S_psrldq(x0,1);
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(((i32)fr==0)){goto L269f21d;}
L269f214:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f206;}
L269f218:;
goto L269f200;
L269f21a:;
eax=eax+0x1u;
L269f21d:;
edx=x0[0];
L269f221:;
ebx=0xfffu;
ebx=ebx&eax;
{u32 a=ebx,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L269f240;}
L269f230:;
ebx=M8(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f1d9;}
L269f237:;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f253;}
L269f23b:;
eax=eax+0x1u;
goto L269f221;
L269f240:;
eax=eax+0x10u;
TRAP(0x269f243);
if(!(cf||zf)){goto L269f221;}
L269f24c:;
if(!cf){goto L269f1d9;}
L269f24e:;
eax=eax-0x10u;
eax=eax+ecx;
L269f253:;
edx=edi;
esi=eax;
L269f257:;
ebx=0xfffu;
ebx=ebx&esi;
{u32 a=ebx,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f28f;}
L269f266:;
ebx=0xfffu;
ebx=ebx&edx;
{u32 a=ebx,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f28f;}
L269f275:;
x1=MV(edx,0);
esi=esi+0x10u;
edx=edx+0x10u;
TRAP(0x269f27f);
if(!of){goto L269f21a;}
L269f288:;
if(!sf){goto L269f257;}
L269f28a:;
goto L269f1db;
L269f28f:;
ebx=M8(edx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f1db;}
L269f29a:;
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f21a;}
L269f2a2:;
esi=esi+0x1u;
edx=edx+0x1u;
goto L269f257;
L269f2aa:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
edi=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f325;}
L269f2b6:;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f312;}
L269f2bd:;
esi=edi;
ecx=M32(esp,20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=esi+0x1u;
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f2e3;}
L269f2cc:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f2dd;}
L269f2d0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
esi=esi+0x1u;
L269f2d5:;
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f2e3;}
L269f2d9:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f2d0;}
L269f2dd:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269f2e3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
esi=esi+0x1u;
{u8 a=(u8)eax,b=(u8)(edx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f2d5;}
L269f2ec:;
edi=(esi-0x1u);
L269f2ef:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,2))<<8);
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f31e;}
L269f2f6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
esi=esi+0x2u;
{u8 a=(u8)eax,b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f2bd;}
L269f2ff:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f31e;}
L269f306:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esi-0x1u,0))<<8);
ecx=ecx+0x2u;
{u8 a=(u8)eax,b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f2ef;}
L269f310:;
goto L269f2bd;
L269f312:;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
goto L269fa9e;
L269f31e:;
eax=(edi-0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269f325:;
eax=edi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269fa9e:;
esp-=4;M32(esp,0)=ebx;
ebx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=M32(esp,8);
{u32 a=edx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269fac5;}
L269fab0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+0x1u;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb12;}
L269fab9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0e;}
L269fabd:;
{u32 a=edx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269fab0;}
L269fac5:;
ebx=ebx|eax;
esp-=4;M32(esp,0)=edi;
eax=ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=esi;
ebx=ebx|eax;
L269fad0:;
ecx=M32(edx,0);
edi=0x7efefeffu;
eax=ecx;
esi=edi;
ecx=ecx^ebx;
esi=esi+eax;
edi=edi+ecx;
ecx=ecx^0xffffffffu;
eax=eax^0xffffffffu;
ecx=ecx^edi;
eax=eax^esi;
edx=edx+0x4u;
{u32 b=0x81010100u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L269fb17;}
L269faf6:;
{u32 b=0x81010100u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L269fad0;}
L269fafd:;
{u32 b=0x1010100u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L269fb0c;}
L269fb04:;
{u32 b=0x80000000u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L269fad0;}
L269fb0c:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
L269fb0e:;
ebx=M32(esp,0);esp+=4;
eax=0;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269fb12:;
eax=(edx-0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269fb17:;
eax=M32(edx-0x4u,0);
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb54;}
L269fb1e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb22:;
{u8 a=(u8)(eax>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb4d;}
L269fb26:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb2a:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb46;}
L269fb31:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb35:;
{u8 a=(u8)(eax>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb3f;}
L269fb39:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb3d:;
goto L269fad0;
L269fb3f:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(edx-0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269fb46:;
eax=(edx-0x2u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269fb4d:;
eax=(edx-0x3u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
L269fb54:;
eax=(edx-0x4u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);g_x0=x0;return eax;
}
u32 f_269f330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 df=0;
L269f330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(0x3ee01b8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f43e;}
L269f341:;
edi=M32(ebp,8);
if((fa>fb)){goto L269f3bd;}
L269f346:;
edx=M8(ebp,12);
eax=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
x3=v_d(edx);
x3=S_pshuflw(x3,x3,0);
x3=S_movlhps(x3,x3);
ecx=0xfu;
ecx=ecx&edi;
eax=eax|0xffffffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-ecx;
edx=0;
L269f36d:;
x1=MV(edi,0);
x2=(V){0,0,0,0};
x2=S_pcmpeqb(x2,x1);
x1=S_pcmpeqb(x1,x3);
ecx=S_pmovmskb(x2);
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L269f39d;}
L269f385:;
ecx=S_pmovmskb(x1);
ecx=ecx&eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
eax=eax+edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
eax=eax|0xffffffffu;
edi=edi+0x10u;
goto L269f36d;
L269f39d:;
esp-=4;M32(esp,0)=ebx;
ebx=S_pmovmskb(x1);
ebx=ebx&eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0;
eax=eax-ecx;
ecx=ecx&eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
eax=eax+edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
edi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L269f3bd:;
edx=M8(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f3fe;}
L269f3c5:;
eax=0;
{u32 a=edi,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f3e4;}
L269f3cf:;
ecx=M8(edi,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f3fb;}
L269f3db:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f3cf;}
L269f3e4:;
x0=v_d(edx);
L269f3e8:;
edi=edi+0x10u;
TRAP(0x269f3eb);
ecx=(ecx+edi-0x10u);
if(cf){eax=ecx;}
if(!zf){goto L269f3e8;}
L269f3fb:;
edi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L269f3fe:;
eax=0xfffffff0u;
eax=eax&edi;
x0=(V){0,0,0,0};
x0=S_pcmpeqb(x0,MV(eax,0));
ecx=0xfu;
ecx=ecx&edi;
edx=0xffffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=S_pmovmskb(x0);
{u32 b=edx,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr==0)){goto L269f437;}
L269f423:;
x0=(V){0,0,0,0};
x0=S_pcmpeqb(x0,MV(eax,16));
eax=eax+0x10u;
edi=S_pmovmskb(x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f423;}
L269f437:;
{u32 a=edi;if(a){edx=__builtin_ctz(a);}}
eax=eax+edx;
goto L269f3fb;
L269f43e:;
edi=M32(ebp,8);
eax=0;
ecx=ecx|0xffffffffu;
if(ecx){u8 a,b;do{a=(u8)eax;b=M8(edi,0);edi+=(df?-1:1);ecx--;}while(ecx&&a!=b);u8 r=a-b;(void)r;}
ecx=ecx+0x1u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=edi-0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
df=1;
if(ecx){u8 a,b;do{a=(u8)eax;b=M8(edi,0);edi+=(df?-1:1);ecx--;}while(ecx&&a!=b);u8 r=a-b;(void)r;}
edi=edi+0x1u;
{u8 a=M8(edi,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f461;}
L269f45d:;
eax=0;
goto L269f463;
L269f461:;
eax=edi;
L269f463:;
df=0;
edi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269f467(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269f467:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x269f475)g_esp=esp;eax=f_719be0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x294a000u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_269f482(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L269f482:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esi+4);
M32(esi,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
CP(0x269f497)g_esp=esp;eax=f_269ef61(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L269f4a8;}
L269f49e:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x269f4a6)g_esp=esp;eax=f_1cc2180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L269f4a8:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_269f4af(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269f4af:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,12);
ecx=ecx|0xffffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,16);
edx=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
edi=ebx;
M32(ebp-0x8u,0)=edx;
esi=M32(eax,12);
eax=M32(eax,8);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f585;}
L269f4e4:;
esi=M32(esi+edi*4,0);
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L269f511;}
L269f4ef:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x269f4f9)g_esp=esp;eax=f_269f80c(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f511;}
L269f4ff:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f54c;}
L269f506:;
eax=M32(esi,4);
ebx=esi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=eax;
L269f511:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x269f51b)g_esp=esp;eax=f_269f80c(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f53b;}
L269f521:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x269f52d)g_esp=esp;eax=f_269f7e8(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f53b;}
L269f534:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f55c;}
L269f538:;
M32(ebp-0xcu,0)=esi;
L269f53b:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269f585;}
L269f541:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x14u,0);
goto L269f4e4;
L269f54c:;
{u8 a=M8(esi,20),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f585;}
L269f552:;
{u8 a=M8(eax,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f585;}
L269f558:;
eax=esi;
goto L269f587;
L269f55c:;
eax=M32(ebp-0x4u,0);
edi=edi-eax;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f58c;}
L269f566:;
{u8 a=M8(ebx,20),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f576;}
L269f56c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f598;}
L269f570:;
{u8 a=M8(esi,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
goto L269f583;
L269f576:;
eax=M32(ebx,24);
eax=M32(eax,12);
eax=M32(eax+edi*4,0);
{u8 a=M8(eax,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
L269f583:;
if(((i8)fr==0)){goto L269f598;}
L269f585:;
eax=0;
L269f587:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L269f58c:;
{u8 a=M8(ebx,20),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f585;}
L269f592:;
{u8 a=M8(esi,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f585;}
L269f598:;
eax=ebx;
goto L269f587;
}
u32 f_269f59c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269f59c:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,16);
ebx=M32(eax,12);
ecx=M32(eax,8);
eax=0;
M32(ebp-0x4u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f60f;}
L269f5b9:;
edx=M32(ebp,16);
L269f5bc:;
esi=M32(ebx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f666;}
L269f5c8:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f5bc;}
L269f5cc:;
edi=(edx+8);
eax=0;
L269f5d1:;
edx=M32(ebx+eax*4,0);
esi=edi;
M32(ebp-0x8u,0)=edx;
edx=M32(edx,0);
edx=edx+0x8u;
L269f5de:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269f5fe;}
L269f5e4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f5fa;}
L269f5e8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ebx,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269f5fe;}
L269f5f0:;
edx=edx+0x2u;
esi=esi+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f5de;}
L269f5fa:;
edx=0;
goto L269f603;
L269f5fe:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx|0x1u;
L269f603:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f616;}
L269f608:;
ebx=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f5d1;}
L269f60f:;
eax=0;
L269f611:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L269f616:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269f60f;}
L269f61a:;
edi=M32(ebp-0x4u,0);
L269f61d:;
edx=M32(edi+eax*4,0);
{u8 a=M8(edx,20),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f60f;}
L269f626:;
esi=M32(ebp,12);
edx=M32(edx,0);
esi=esi+0x8u;
edx=edx+0x8u;
L269f631:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269f651;}
L269f637:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f64d;}
L269f63b:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ebx,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269f651;}
L269f643:;
edx=edx+0x2u;
esi=esi+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f631;}
L269f64d:;
edx=0;
goto L269f656;
L269f651:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx|0x1u;
L269f656:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f661;}
L269f65a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f61d;}
L269f65f:;
goto L269f60f;
L269f661:;
eax=M32(ebp-0x8u,0);
goto L269f611;
L269f666:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269f60f;}
L269f66a:;
edi=M32(ebp,12);
L269f66d:;
edx=M32(ebx+eax*4,0);
{u8 a=M8(edx,20),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f60f;}
L269f676:;
{u32 a=M32(edx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f681;}
L269f67a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f66d;}
L269f67f:;
goto L269f60f;
L269f681:;
eax=esi;
goto L269f611;
}
u32 f_269f685(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269f685:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,12);
ecx=ecx|0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,16);
edi=0;
M32(ebp-0x8u,0)=edi;
ebx=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0xcu,0)=edi;
esi=M32(eax,12);
eax=M32(eax,8);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
M8(ebp-0x1u,0)=0x1u;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f7e1;}
L269f6c5:;
esi=M32(esi+ebx*4,0);
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L269f6f6;}
L269f6d1:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x269f6db)g_esp=esp;eax=f_269f80c(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f6f6;}
L269f6e1:;
{u8 a=M8(esi,20),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f6ea;}
L269f6e7:;
M32(ebp-0x1cu,0)=esi;
L269f6ea:;
eax=M32(esi,4);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=eax;
L269f6f6:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x269f700)g_esp=esp;eax=f_269f80c(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f7a7;}
L269f70a:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x269f716)g_esp=esp;eax=f_269f7e8(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f7a7;}
L269f721:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=ebx;
ecx=ecx-M32(ebp-0x10u,0);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269f7c9;}
L269f732:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f7aa;}
L269f736:;
eax=M32(ebp-0xcu,0);
{u8 a=M8(eax,20),b=0x40u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x10u,0);
if(!((i8)fr==0)){goto L269f75d;}
L269f742:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f756;}
L269f746:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&(u8)eax);
M8(ebp-0x1u,0)=(u8)edx;
L269f756:;
esi=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L269f783;
L269f75d:;
esi=M32(ebp-0xcu,0);
eax=M32(esi,24);
eax=M32(eax,12);
eax=M32(eax+ecx*4,0);
eax=M32(eax,20);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&(u8)eax);
M8(ebp-0x1u,0)=(u8)edx;
L269f783:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f7aa;}
L269f787:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f7aa;}
L269f78b:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x269f797)g_esp=esp;eax=f_269f7e8(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f7a2;}
L269f79d:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f7e1;}
L269f7a2:;
edi=esi;
M32(ebp-0x18u,0)=eax;
L269f7a7:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L269f7aa:;
eax=M32(ebp-0x8u,0);
L269f7ad:;
ecx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0x24u,0);
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269f6c5;}
L269f7bd:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f7d6;}
L269f7c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f7d6;}
L269f7c5:;
eax=edi;
goto L269f7e3;
L269f7c9:;
{u8 a=M8(esi,20),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f7aa;}
L269f7cf:;
eax=esi;
M32(ebp-0x8u,0)=eax;
goto L269f7ad;
L269f7d6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f7e1;}
L269f7da:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f7e3;}
L269f7e1:;
eax=0;
L269f7e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269f7e8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269f7e8:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L269f805;}
L269f7f6:;
edx=M32(esi,4);
eax=M32(ebp,8);
ecx=M32(edx+eax,0);
eax=M32(esi,8);
edx=edx+M32(ecx+eax,0);
L269f805:;
eax=M32(esi,0);
eax=eax+edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269f80c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269f80c:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269f84c;}
L269f819:;
edx=edx+0x8u;
eax=eax+0x8u;
esp-=4;M32(esp,0)=ebx;
L269f820:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=0;
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269f842;}
L269f828:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269f83e;}
L269f82c:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L269f842;}
L269f834:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f820;}
L269f83e:;
eax=ecx;
goto L269f847;
L269f842:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L269f847:;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f84e;}
L269f84c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L269f84e:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269f852(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269f852:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
{u32 t=(eax+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(eax+8),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(eax,4)=ecx;
M32(eax,0)=0x294a000u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_269f86e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269f86e:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
{u32 t=(eax+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(eax+8),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(eax,4)=ecx;
M32(eax,0)=0x2948decu;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_269f88a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L269f88a:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
{u32 t=(eax+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(eax+8),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(eax,4)=ecx;
M32(eax,0)=0x2949ff4u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_269f8a6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269f8a6:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3cdd6d8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269f8b2)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f8cb;}
L269f8b9:;
eax=0;
L269f8bb:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
L269f8cb:;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(edx,0);
edi=M32(eax-0x4u,0);
esi=edx;
esi=esi-M32(edi,4);
ecx=M32(edi,8);
eax=edx;
eax=eax-ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&M32(eax,0);
esi=esi-ecx;
eax=M32(edi,16);
eax=M32(eax,4);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f903;}
L269f8f5:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x269f8fe)g_esp=esp;eax=f_269f59c(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L269f921;
L269f903:;
edx=edx-M32(ebp,12);
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269f919;}
L269f912:;
CP(0x269f917)g_esp=esp;eax=f_269f4af(0,0);esp+=4;edx=RG(edx);
goto L269f91e;
L269f919:;
CP(0x269f91e)g_esp=esp;eax=f_269f685(0,0);esp+=4;edx=RG(edx);
L269f91e:;
esp=esp+0x14u;
L269f921:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269f933;}
L269f925:;
{u32 a=M32(ebp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269f97a;}
L269f92a:;
M32(ebp-0x4u,0)=0xfffffffeu;
goto L269f8b9;
L269f933:;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x269f93d)g_esp=esp;eax=f_269f7e8(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
eax=eax+esi;
M32(ebp-0x4u,0)=0xfffffffeu;
goto L269f8bb;
L269f97a:;
esp-=4;M32(esp,0)=0x294a078u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269f988)g_esp=esp;eax=f_269f86e(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x3cde9d4u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269f998)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x269f998);
}
u32 f_269f94d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269f94d:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
ecx=0;
{u32 a=M32(eax,0),b=0xc0000005u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=ecx;
esp+=4;g_esp=esp;return eax;
}
u32 f_269f960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L269f960:;
esp=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x294a008u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269f971)g_esp=esp;eax=f_269f852(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdd714u;
goto L269f98f;
L269f98f:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269f998)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x269f998);
}
u32 f_269f999(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fr=0;
L269f999:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3cdd6f8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269f9a5)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269fa07;}
L269f9ac:;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(eax,0);
eax=M32(eax-0x4u,0);
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269f9d3;}
L269f9bc:;
M32(ebp-0x4u,0)=0xfffffffeu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L269f9d3:;
esp-=4;M32(esp,0)=0x294a054u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269f9e1)g_esp=esp;eax=f_269f852(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdd714u;
goto L269fa1c;
L269fa07:;
esp-=4;M32(esp,0)=0x294a02cu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269fa15)g_esp=esp;eax=f_269f88a(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdd750u;
L269fa1c:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269fa25)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x269fa25);
}
u32 f_269f9ea(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L269f9ea:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
ecx=0;
{u32 a=M32(eax,0),b=0xc0000005u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=ecx;
esp+=4;g_esp=esp;return eax;
}
u32 f_269f9fd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L269f9fd;
L269f9d8:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269f9e1)g_esp=esp;eax=f_269f852(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdd714u;
goto L269fa1c;
L269f9fd:;
esp=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x294a008u;
goto L269f9d8;
L269fa1c:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x269fa25)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x269fa25);
}
u32 f_269fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269fa30:;
{u32 a=M32(0x3ee01b8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L269fa98;}
L269fa39:;
eax=M8(esp,8);
edx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
x3=v_d(edx);
x3=S_pshuflw(x3,x3,0);
x3=S_movlhps(x3,x3);
edx=M32(esp,4);
ecx=0xfu;
eax=eax|0xffffffffu;
ecx=ecx&edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-ecx;
L269fa63:;
x1=MV(edx,0);
x2=(V){0,0,0,0};
x2=S_pcmpeqb(x2,x1);
x1=S_pcmpeqb(x1,x3);
x2=S_por(x2,x1);
ecx=S_pmovmskb(x2);
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L269fa87;}
L269fa7f:;
eax=eax|0xffffffffu;
edx=edx+0x10u;
goto L269fa63;
L269fa87:;
{u32 a=ecx;if(a){eax=__builtin_ctz(a);}}
eax=eax+edx;
edx=x3[0];
ecx=0;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
L269fa98:;
eax=0;
eax=(eax&0xffffff00u)|(u8)(M8(esp,8));
esp-=4;M32(esp,0)=ebx;
ebx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=M32(esp,8);
{u32 a=edx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L269fac5;}
L269fab0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+0x1u;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb12;}
L269fab9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0e;}
L269fabd:;
{u32 a=edx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269fab0;}
L269fac5:;
ebx=ebx|eax;
esp-=4;M32(esp,0)=edi;
eax=ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=esi;
ebx=ebx|eax;
L269fad0:;
ecx=M32(edx,0);
edi=0x7efefeffu;
eax=ecx;
esi=edi;
ecx=ecx^ebx;
esi=esi+eax;
edi=edi+ecx;
ecx=ecx^0xffffffffu;
eax=eax^0xffffffffu;
ecx=ecx^edi;
eax=eax^esi;
edx=edx+0x4u;
{u32 b=0x81010100u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L269fb17;}
L269faf6:;
{u32 b=0x81010100u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L269fad0;}
L269fafd:;
{u32 b=0x1010100u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L269fb0c;}
L269fb04:;
{u32 b=0x80000000u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L269fad0;}
L269fb0c:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
L269fb0e:;
ebx=M32(esp,0);esp+=4;
eax=0;
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
L269fb12:;
eax=(edx-0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
L269fb17:;
eax=M32(edx-0x4u,0);
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb54;}
L269fb1e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb22:;
{u8 a=(u8)(eax>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb4d;}
L269fb26:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb2a:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb46;}
L269fb31:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb35:;
{u8 a=(u8)(eax>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fb3f;}
L269fb39:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269fb0c;}
L269fb3d:;
goto L269fad0;
L269fb3f:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(edx-0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
L269fb46:;
eax=(edx-0x2u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
L269fb4d:;
eax=(edx-0x3u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
L269fb54:;
eax=(edx-0x4u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;return eax;
}
u32 f_269fb5b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269fb5b:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
ecx=M32(ebx,8);
esp=esp-0x1cu;
{u32 a=M32(0x3ee01b8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa>=(i32)fb)){goto L269fbb2;}
L269fb80:;
eax=M16(ecx,0);
edx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L269fba4;}
L269fb8a:;
esi=eax;
L269fb8c:;
edx=(u16)esi;
{u16 a=(u16)esi,b=M16(ebx,12);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fba4;}
L269fb95:;
ecx=ecx+0x2u;
eax=M16(ecx,0);
esi=eax;
edx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L269fb8c;}
L269fba4:;
eax=0;
{u16 a=(u16)edx,b=M16(ebx,12);u16 r=a-b;(void)r;fa=a;fb=b;}
L269fbaa:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&ecx;
goto L269fc1a;
L269fbb2:;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,12));
eax=(u16)edx;
x0=v_d(eax);
x0=S_pshuflw(x0,x0,0);
x2=S_pshufd(x2,x0,0);
L269fbc7:;
eax=ecx;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269fbf4;}
L269fbd5:;
x0=MV(ecx,0);
x1=(V){0,0,0,0};
x1=S_pcmpeqw(x1,x0);
x0=S_pcmpeqw(x0,x2);
x1=S_por(x1,x0);
eax=S_pmovmskb(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269fc08;}
L269fbf0:;
esp-=4;M32(esp,0)=0x10u;
goto L269fc03;
L269fbf4:;
eax=M16(ecx,0);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fc18;}
L269fbfc:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L269fc14;}
L269fc01:;
esp-=4;M32(esp,0)=0x2u;
L269fc03:;
eax=M32(esp,0);esp+=4;
ecx=ecx+eax;
goto L269fbc7;
L269fc08:;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
ecx=ecx+eax;
eax=0;
{u16 a=M16(ecx,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
goto L269fbaa;
L269fc14:;
eax=0;
goto L269fc1a;
L269fc18:;
eax=ecx;
L269fc1a:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269fc22(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;
L269fc22:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L269fc61;}
L269fc31:;
ecx=M32(ebp,8);
edx=ecx;
L269fc36:;
eax=M16(ecx,0);
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L269fc36;}
L269fc41:;
ecx=ecx-0x2u;
eax=M16(ecx,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fc53;}
L269fc4b:;
{u16 a=(u16)eax,b=M16(ebp,12);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fc41;}
L269fc51:;
goto L269fc59;
L269fc53:;
{u16 a=(u16)eax,b=M16(ebp,12);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fc5d;}
L269fc59:;
eax=ecx;
goto L269fcc3;
L269fc5d:;
eax=0;
goto L269fcc3;
L269fc61:;
edx=M32(ebp,8);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,12));
goto L269fc7c;
L269fc6a:;
eax=M16(edx,0);
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fc74;}
L269fc72:;
esi=edx;
L269fc74:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L269fcc1;}
L269fc79:;
edx=edx+0x2u;
L269fc7c:;
eax=(edx+1);
{u8 a=(u8)eax,b=0xeu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269fc6a;}
L269fc83:;
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fca8;}
L269fc8a:;
eax=0xffff0001u;
x1=v_d(eax);
goto L269fc98;
L269fc95:;
edx=edx+0x10u;
L269fc98:;
x0=MV(edx,0);
TRAP(0x269fc9b);
if(!zf){goto L269fc95;}
L269fca3:;
eax=(edx+ecx*2);
goto L269fcc3;
L269fca8:;
eax=(u16)ecx;
x0=v_d(eax);
L269fcaf:;
TRAP(0x269fcaf);
if(!cf){goto L269fcba;}
L269fcb7:;
esi=(edx+ecx*2);
L269fcba:;
if(zf){goto L269fcc1;}
L269fcbc:;
edx=edx+0x10u;
goto L269fcaf;
L269fcc1:;
eax=esi;
L269fcc3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_269fcc6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L269fcc6:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x269fcd1)g_esp=esp;eax=f_26a25bc(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
goto L26a8bf0;
L26a8bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
ebx=M32(esp,88);
M32(ebp-0x50u,0)=0x80000026u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
eax=(ebp-0x50u);
ebp=M32(ebx,0);
esi=M32(ebx,24);
{u32 a=esi,b=M32(g_fs,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26a8c44;}
L26a8c32:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x26a8c42u;
esp-=4;M32(esp,0)=esi;
CP(0x26a8c42)g_esp=esp;eax=f_26d85b2(ecx,edx);esp=RG(esp);ecx=RG(ecx);
SG(ebp);g_esp=esp;eax=f_26a8c42(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
L26a8c44:;
{u32 a=esi,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26a8c8c;}
L26a8c4d:;
eax=(ebx+32);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26a8c56)g_esp=esp;eax=f_26a9109(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26a8c7f;}
L26a8c5e:;
eax=M32(ebx,32);
{u32 a=eax,b=0x56433230u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26a8c7f;}
L26a8c6c:;
eax=M32(ebx,36);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26a8c8c;}
L26a8c77:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x26a8c7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L26a8c8c;
L26a8c7f:;
eax=M32(ebx,28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebp);CP(0x26a8c89)g_esp=esp;eax=f_26a8d40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L26a8c8c:;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,20);
SG(eax);SG(ebp);CP(0x26a8c96)g_esp=esp;eax=f_26a8df0(ecx,0);esp+=8;ecx=RG(ecx);
edx=ebx;
ebx=M32(edx,4);
edi=M32(edx,8);
esi=M32(edx,12);
eax=M32(esp,92);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp=M32(edx,16);
esp=esp+0x4u;
{u32 t=M32(edx,20);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_269fcd8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 of=0;
L269fcd8:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
eax=0;
ecx=M16(edi,0);
M32(ebp-0x8u,0)=ecx;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fd0a;}
L269fd02:;
eax=M32(ebx,8);
goto L269ff3a;
L269fd0a:;
{u32 a=M32(0x3ee01b8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L269fe01;}
L269fd17:;
eax=edi;
eax=eax&0xfffu;
esp-=4;M32(esp,0)=0x2u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269fd2d;}
L269fd28:;
x0=MV(edi,0);
goto L269fd58;
L269fd2d:;
esp-=4;M32(esp,0)=0x8u;
x0=(V){0,0,0,0};
ecx=(u16)ecx;
edx=M32(esp,0);esp+=4;
L269fd37:;
eax=(u16)ecx;
x0=S_psrldq(x0,2);
x0=({v8u16 t=(v8u16)x0;t[7]=(u16)eax;(V)t;});
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fd50;}
L269fd4b:;
edi=edi+esi;
ecx=M16(edi,0);
L269fd50:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L269fd37;}
L269fd55:;
ecx=M32(ebp-0x8u,0);
L269fd58:;
edx=M32(ebx,8);
L269fd5b:;
eax=edx;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269fdc4;}
L269fd69:;
TRAP(0x269fd69);
if((cf||zf)){goto L269fd79;}
L269fd71:;
edx=edx+0x10u;
L269fd74:;
ecx=M32(ebp-0x8u,0);
goto L269fd5b;
L269fd79:;
if(!cf){goto L269ff38;}
L269fd7f:;
TRAP(0x269fd7f);
edx=(edx+ecx*2);
L269fd88:;
ecx=M32(ebx,12);
edi=edx;
L269fd8d:;
eax=edi;
M32(ebp-0x4u,0)=ecx;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269fddb;}
L269fd9e:;
eax=ecx;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269fddb;}
L269fdac:;
x1=MV(ecx,0);
TRAP(0x269fdaf);
if(!of){goto L269fdf3;}
L269fdb7:;
if(sf){goto L269fdfa;}
L269fdb9:;
ecx=M32(ebp-0x4u,0);
edi=edi+0x10u;
ecx=ecx+0x10u;
goto L269fd8d;
L269fdc4:;
eax=M16(edx,0);
edi=0;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ff38;}
L269fdd2:;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fd88;}
L269fdd7:;
edx=edx+esi;
goto L269fd5b;
L269fddb:;
eax=M16(ecx,0);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u16 a=M16(ebp-0x4u,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fdfa;}
L269fde8:;
{u16 a=M16(edi,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fdf3;}
L269fded:;
edi=edi+esi;
ecx=ecx+esi;
goto L269fd8d;
L269fdf3:;
edx=edx+esi;
goto L269fd74;
L269fdfa:;
eax=edx;
goto L269ff3a;
L269fe01:;
if((fa!=fb)){goto L269fee4;}
L269fe07:;
eax=(u16)ecx;
x3=(V){0,0,0,0};
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x2u;
esi=M32(esp,0);esp+=4;
x0=v_d(eax);
x0=S_pshuflw(x0,x0,0);
x4=S_pshufd(x4,x0,0);
L269fe22:;
eax=ecx;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269fe57;}
L269fe30:;
x1=MV(ecx,0);
x0=x3;
x0=S_pcmpeqw(x0,x1);
x1=S_pcmpeqw(x1,x4);
x0=S_por(x0,x1);
eax=S_pmovmskb(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269fe4f;}
L269fe4a:;
ecx=ecx+0x10u;
goto L269fe22;
L269fe4f:;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+eax*2);
L269fe57:;
eax=M16(ecx,0);
edx=0;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ff38;}
L269fe65:;
edx=M16(edi,0);
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fed9;}
L269fe6d:;
edx=ecx;
L269fe6f:;
eax=edi;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269febe;}
L269fe7d:;
eax=edx;
eax=eax&0xfffu;
{u32 a=eax,b=0xff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L269febe;}
L269fe8b:;
x2=MV(edi,0);
x1=MV(edx,0);
x0=x3;
x1=S_pcmpeqw(x1,x2);
x0=S_pcmpeqw(x0,x2);
x1=S_pcmpeqw(x1,x3);
x1=S_por(x1,x0);
eax=S_pmovmskb(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269feb4;}
L269feac:;
edx=edx+0x10u;
edi=edi+0x10u;
goto L269fe6f;
L269feb4:;
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
eax=eax&0xfffffffeu;
edx=edx+eax;
edi=edi+eax;
L269febe:;
eax=M16(edi,0);
{u32 t=(ebp-0x8u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u16 a=M16(ebp-0x8u,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fee0;}
L269fecb:;
{u16 a=M16(edx,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fed6;}
L269fed0:;
edx=edx+esi;
edi=edi+esi;
goto L269fe6f;
L269fed6:;
edi=M32(ebx,12);
L269fed9:;
ecx=ecx+esi;
goto L269fe22;
L269fee0:;
eax=ecx;
goto L269ff3a;
L269fee4:;
edx=M32(ebx,8);
ecx=0;
{u16 a=M16(edx,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269ff38;}
L269feee:;
eax=edx;
eax=eax-edi;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x8u,0)=eax;
esi=M32(esp,0);esp+=4;
L269fef8:;
ecx=M16(edi,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L269fdfa;}
L269ff04:;
ecx=M16(eax+edi,0);
eax=M16(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((fa!=fb)){goto L269ff1e;}
L269ff12:;
edi=edi+esi;
ecx=0;
{u16 a=M16(eax+edi,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fef8;}
L269ff1c:;
goto L269ff20;
L269ff1e:;
ecx=0;
L269ff20:;
{u16 a=M16(edi,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269fdfa;}
L269ff29:;
edi=M32(ebx,12);
edx=edx+esi;
eax=eax+esi;
M32(ebp-0x8u,0)=eax;
{u16 a=M16(edx,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269fef8;}
L269ff38:;
eax=0;
L269ff3a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_269ff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 df=0;
L269ff50:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,16);
ecx=M32(esp,20);
edi=M32(esp,12);
eax=ecx;
edx=ecx;
eax=eax+esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L269ff70;}
L269ff68:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a0204;}
L269ff70:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a044b;}
L269ff79:;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L269ff94;}
L269ff81:;
{u32 t=(0x3ce9030u),n=0x1u&31;u32 a=M32(t,0);cf=a>>n&1;}
if(cf){goto L26a041d;}
L269ff8f:;
goto L26a0177;
L269ff94:;
{u32 t=(0x3ee01bcu),n=0x1u&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L269ffa7;}
L269ff9e:;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L269ffa7:;
eax=edi;
eax=eax^esi;
{u32 a=eax,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L269ffc0;}
L269ffb2:;
{u32 t=(0x3ce9030u),n=0x1u&31;u32 a=M32(t,0);cf=a>>n&1;}
if(cf){goto L26a03a0;}
L269ffc0:;
{u32 t=(0x3ee01bcu),n=0x0u&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L26a0177;}
L269ffce:;
{u32 a=edi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a0177;}
L269ffda:;
{u32 a=esi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a0192;}
L269ffe6:;
{u32 n=0x2u&31,a=edi;cf=a>>n&1;}
if(!cf){goto L269fff9;}
L269ffec:;
eax=M32(esi,0);
ecx=ecx-0x4u;
esi=(esi+4);
M32(edi,0)=eax;
edi=(edi+4);
L269fff9:;
{u32 n=0x3u&31,a=edi;cf=a>>n&1;}
if(!cf){goto L26a0010;}
L269ffff:;
x1=v_q(M64(esi,0));
ecx=ecx-0x8u;
esi=(esi+8);
M64(edi,0)=v_lo64(x1);
edi=(edi+8);
L26a0010:;
{u32 a=esi,b=0x7u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a007d;}
L26a0018:;
{u32 n=0x3u&31,a=esi;cf=a>>n&1;}
if(!cf){goto L26a00d6;}
L26a0022:;
x1=MV(esi-0xcu,0);
esi=(esi-0xcu);

L26a002c:;
x3=MV(esi,16);
ecx=ecx-0x30u;
x0=MV(esi,32);
x5=MV(esi,48);
esi=(esi+48);
{u32 a=ecx,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=x3;
x3=S_palignr(x3,x1,12);
MV(edi,0)=x3;
x4=x0;
x0=S_palignr(x0,x2,12);
MV(edi,16)=x0;
x1=x5;
x5=S_palignr(x5,x4,12);
MV(edi,32)=x5;
edi=(edi+48);
if((ca>=cb)){goto L26a002c;}
L26a0075:;
esi=(esi+12);
goto L26a012c;
L26a007d:;
x1=MV(esi-0x8u,0);
esi=(esi-0x8u);
ecx=(ecx);
L26a0088:;
x3=MV(esi,16);
ecx=ecx-0x30u;
x0=MV(esi,32);
x5=MV(esi,48);
esi=(esi+48);
{u32 a=ecx,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=x3;
x3=S_palignr(x3,x1,8);
MV(edi,0)=x3;
x4=x0;
x0=S_palignr(x0,x2,8);
MV(edi,16)=x0;
x1=x5;
x5=S_palignr(x5,x4,8);
MV(edi,32)=x5;
edi=(edi+48);
if((ca>=cb)){goto L26a0088;}
L26a00d1:;
esi=(esi+8);
goto L26a012c;
L26a00d6:;
x1=MV(esi-0x4u,0);
esi=(esi-0x4u);

L26a00e0:;
x3=MV(esi,16);
ecx=ecx-0x30u;
x0=MV(esi,32);
x5=MV(esi,48);
esi=(esi+48);
{u32 a=ecx,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=x3;
x3=S_palignr(x3,x1,4);
MV(edi,0)=x3;
x4=x0;
x0=S_palignr(x0,x2,4);
MV(edi,16)=x0;
x1=x5;
x5=S_palignr(x5,x4,4);
MV(edi,32)=x5;
edi=(edi+48);
if((ca>=cb)){goto L26a00e0;}
L26a0129:;
esi=(esi+4);
L26a012c:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a0144;}
L26a0131:;
x1=MV(esi,0);
ecx=ecx-0x10u;
esi=(esi+16);
MV(edi,0)=x1;
edi=(edi+16);
goto L26a012c;
L26a0144:;
{u32 n=0x2u&31,a=ecx;cf=a>>n&1;}
if(!cf){goto L26a0157;}
L26a014a:;
eax=M32(esi,0);
ecx=ecx-0x4u;
esi=(esi+4);
M32(edi,0)=eax;
edi=(edi+4);
L26a0157:;
{u32 n=0x3u&31,a=ecx;cf=a>>n&1;}
if(!cf){goto L26a016e;}
L26a015d:;
x1=v_q(M64(esi,0));
ecx=ecx-0x8u;
esi=(esi+8);
M64(edi,0)=v_lo64(x1);
edi=(edi+8);
L26a016e:;
eax=M32(ecx*4+0x26a01b4u,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a0177:;
{u32 a=edi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a0192;}
L26a017f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi+0x1u;
edi=edi+0x1u;
{u32 a=edi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a017f;}
L26a0192:;
edx=ecx;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a044b;}
L26a019d:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edx=edx&0x3u;
switch(edx){case 0:goto L26a01c4;case 1:goto L26a01cc;case 2:goto L26a01d8;case 3:goto L26a01ec;default:BADJMP(0x26a01a5,edx);}
L26a01c4:;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a01cc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a01d8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
M8(edi,1)=(u8)eax;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a01ec:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
M8(edi,2)=(u8)eax;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a0204:;
esi=(esi+ecx);
edi=(edi+ecx);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a0364;}
L26a0213:;
{u32 t=(0x3ce9030u),n=0x1u&31;u32 a=M32(t,0);cf=a>>n&1;}
if(cf){goto L26a02b5;}
L26a0221:;
{u32 a=edi,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a023d;}
L26a0229:;
edx=edi;
edx=edx&0x3u;
ecx=ecx-edx;
L26a0230:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
M8(edi-0x1u,0)=(u8)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26a0230;}
L26a023d:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a0364;}
L26a0246:;
edx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x3u;
esi=esi-0x4u;
edi=edi-0x4u;
df=1;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
df=0;
switch(edx){case 0:goto L26a0270;case 1:goto L26a0278;case 2:goto L26a0288;case 3:goto L26a029c;default:BADJMP(0x26a0258,edx);}
L26a0270:;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a0278:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
M8(edi,3)=(u8)eax;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a0288:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
M8(edi,3)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
M8(edi,2)=(u8)eax;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a029c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
M8(edi,3)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
M8(edi,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
M8(edi,1)=(u8)eax;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a02b5:;
{u32 a=edi,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a02cc;}
L26a02bd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
{u32 a=edi,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a02bd;}
L26a02cc:;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a033c;}
L26a02d4:;
esi=esi-0x80u;
edi=edi-0x80u;
x0=MV(esi,0);
x1=MV(esi,16);
x2=MV(esi,32);
x3=MV(esi,48);
x4=MV(esi,64);
x5=MV(esi,80);
x6=MV(esi,96);
x7=MV(esi,112);
MV(edi,0)=x0;
MV(edi,16)=x1;
MV(edi,32)=x2;
MV(edi,48)=x3;
MV(edi,64)=x4;
MV(edi,80)=x5;
MV(edi,96)=x6;
MV(edi,112)=x7;
ecx=ecx-0x80u;
{u32 a=ecx,b=0xffffff80u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a02cc;}
L26a033c:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26a0364;}
L26a0341:;
esi=esi-0x20u;
edi=edi-0x20u;
x0=MV(esi,0);
x1=MV(esi,16);
MV(edi,0)=x0;
MV(edi,16)=x1;
ecx=ecx-0x20u;
{u32 a=ecx,b=0xffffffe0u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a0341;}
L26a0364:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a0381;}
L26a036c:;
edi=edi-0x4u;
esi=esi-0x4u;
eax=M32(esi,0);
M32(edi,0)=eax;
ecx=ecx-0x4u;
{u32 a=ecx,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a036c;}
L26a0381:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a0394;}
L26a0385:;
edi=edi-0x1u;
esi=esi-0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26a0385;}
L26a0394:;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a03a0:;
eax=esi;
eax=eax&0xfu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26a0490;}
L26a03ad:;
edx=ecx;
ecx=ecx&0x7fu;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
if(zf){goto L26a041d;}
L26a03b7:;
esp=(esp);

L26a03c0:;
x0=MV(esi,0);
x1=MV(esi,16);
x2=MV(esi,32);
x3=MV(esi,48);
MV(edi,0)=x0;
MV(edi,16)=x1;
MV(edi,32)=x2;
MV(edi,48)=x3;
x4=MV(esi,64);
x5=MV(esi,80);
x6=MV(esi,96);
x7=MV(esi,112);
MV(edi,64)=x4;
MV(edi,80)=x5;
MV(edi,96)=x6;
MV(edi,112)=x7;
esi=(esi+128);
edi=(edi+128);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L26a03c0;}
L26a041d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a0480;}
L26a0421:;
edx=ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26a044b;}
L26a042a:;
ebx=(ebx);
L26a0430:;
x0=MV(esi,0);
x1=MV(esi,16);
MV(edi,0)=x0;
MV(edi,16)=x1;
esi=(esi+32);
edi=(edi+32);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L26a0430;}
L26a044b:;
{u32 b=0x1fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L26a0480;}
L26a0450:;
eax=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(zf){goto L26a0466;}
L26a0457:;
edx=M32(esi,0);
M32(edi,0)=edx;
edi=edi+0x4u;
esi=esi+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26a0457;}
L26a0466:;
ecx=eax;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L26a0480;}
L26a046d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L26a046d;}
L26a0476:;
esp=(esp);
ecx=(ecx);
L26a0480:;
eax=M32(esp,12);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26a0490:;
edx=0x10u;
edx=edx-eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
eax=edx;
ecx=eax;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L26a04ac;}
L26a04a3:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L26a04a3;}
L26a04ac:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L26a04be;}
L26a04b1:;
edx=M32(esi,0);
M32(edi,0)=edx;
esi=(esi+4);
edi=(edi+4);
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26a04b1;}
L26a04be:;
ecx=M32(esp,0);esp+=4;
goto L26a03ad;
}
