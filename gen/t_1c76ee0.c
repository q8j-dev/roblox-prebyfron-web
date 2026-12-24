#include "web.h"
u32 f_1c76ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c76ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,380);
edx=M32(ecx,28);
ecx=M32(ebp,24);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
ebx=M32(eax,8);
M32(ebp,24)=ecx;
if(((i32)(fa-fb)<0)){goto L1c76f80;}
L1c76f04:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(eax*4);
L1c76f10:;
eax=M32(ebp,12);
edi=M32(eax,0);
eax=eax+0x4u;
M32(ebp,12)=eax;
eax=M32(ebp,16);
M32(ebp,8)=edi;
edi=0;
eax=M32(eax,0);
eax=M32(esi+eax,0);
esi=esi+0x4u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c76f76;}
L1c76f35:;
eax=M32(ebp,8);
eax=eax+0x2u;

L1c76f40:;
ecx=M8(eax,0);
eax=(eax+3);
edx=M8(eax-0x4u,0);
esi=M8(eax-0x5u,0);
ecx=M32(ebx+ecx*4,2048);
ecx=ecx+M32(ebx+edx*4,1024);
ecx=ecx+M32(ebx+esi*4,0);
edx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi+edx,0)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x8u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c76f40;}
L1c76f70:;
ecx=M32(ebp,24);
esi=M32(ebp-0xcu,0);
L1c76f76:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,24)=ecx;
if(!((i32)(fa-fb)<0)){goto L1c76f10;}
L1c76f7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1c76f80:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c76f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c76f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,380);
ebx=M32(eax,8);
eax=M32(ecx,28);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=eax;
if(((i32)(fa-fb)<0)){goto L1c770cb;}
L1c76fb6:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(eax*4);
L1c76fc2:;
eax=M32(ebp,12);
edi=M32(ebp,16);
ecx=M32(eax,0);
eax=eax+0x4u;
M32(ebp,8)=ecx;
ecx=M32(edi,4);
M32(ebp,12)=eax;
eax=M32(edi,0);
esi=M32(edx+ecx,0);
ecx=M32(edi,8);
eax=M32(edx+eax,0);
edi=M32(edx+ecx,0);
ecx=M32(ebp,16);
ecx=M32(ecx,12);
ecx=M32(edx+ecx,0);
edx=edx+0x4u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa<=fb)){goto L1c770bf;}
L1c76ffd:;
edx=M32(ebp,8);
ecx=ecx-eax;
edx=edx+0x2u;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
esi=esi-eax;
edi=edi-eax;
M32(ebp,8)=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0xcu,0)=ecx;

L1c77020:;
ecx=M8(edx-0x2u,0);
eax=(eax+1);
ebx=M32(ebp-0x10u,0);
edi=0xffu;
edi=edi-ecx;
esi=0xffu;
ecx=M8(edx-0x1u,0);
esi=esi-ecx;
ecx=M8(edx,0);
edx=0xffu;
edx=edx-ecx;
ecx=M32(ebp,8);
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1));
M8(ebx+eax-0x1u,0)=(u8)ecx;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebx+edx*4,2048);
ecx=ecx+M32(ebx+esi*4,1024);
ecx=ecx+M32(ebx+edi*4,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax-0x1u,0)=(u8)ecx;
ecx=M32(ebx+edx*4,5120);
ecx=ecx+M32(ebx+esi*4,4096);
ecx=ecx+M32(ebx+edi*4,3072);
ebx=M32(ebp-0x14u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(ebx+eax-0x1u,0)=(u8)ecx;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebx+edx*4,7168);
ecx=ecx+M32(ebx+esi*4,6144);
ecx=ecx+M32(ebx+edi*4,5120);
edx=M32(ebp-0x18u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(edx+eax-0x1u,0)=(u8)ecx;
edx=M32(ebp,8);
if((fa!=fb)){goto L1c77020;}
L1c770bc:;
edx=M32(ebp-0x1cu,0);
L1c770bf:;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1c76fc2;}
L1c770c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1c770cb:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c770d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c770d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,28);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
eax=M32(eax,36);
M32(ebp,8)=eax;
M32(ebp,24)=ebx;
if(((i32)(fa-fb)<0)){goto L1c7713b;}
L1c770ed:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
ecx=(eax*4);
L1c770f8:;
eax=M32(ebp,12);
edx=M32(eax,0);
eax=eax+0x4u;
M32(ebp,12)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
edi=M32(ecx+eax,0);
ecx=ecx+0x4u;
eax=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c77132;}
L1c77117:;
ebx=M32(ebp,8);

L1c77120:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+ebx;
M8(eax+edi,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c77120;}
L1c7712c:;
ebx=M32(ebp,24);
ecx=M32(ebp-0x4u,0);
L1c77132:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp,24)=ebx;
if(!((i32)(fa-fb)<0)){goto L1c770f8;}
L1c7713a:;
edi=M32(esp,0);esp+=4;
L1c7713b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c77150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c77150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
edx=M32(ebp,24);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,28);
edi=M32(eax,76);
M32(ebp-0x4u,0)=ecx;
M32(ebp,24)=edx;
if(((i32)(fa-fb)<0)){goto L1c771df;}
L1c7716e:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(eax*4);
eax=M32(ebp,12);
M32(ebp,8)=ebx;
L1c77180:;
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c771c9;}
L1c77189:;

L1c77190:;
edx=M32(eax,0);
eax=M32(ebp,16);
eax=M32(eax+esi*4,0);
ebx=M32(ebx+eax,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c771b8;}
L1c771a1:;
edx=edx+esi;
esi=M32(ebp-0x4u,0);
L1c771a6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+edi;
M8(eax+ebx,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c771a6;}
L1c771b2:;
esi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L1c771b8:;
ebx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,12);
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77190;}
L1c771c6:;
edx=M32(ebp,24);
L1c771c9:;
eax=eax+0x4u;
ebx=ebx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,12)=eax;
M32(ebp,8)=ebx;
M32(ebp,24)=edx;
if(!((i32)(fa-fb)<0)){goto L1c77180;}
L1c771dd:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1c771df:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c771f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c771f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
eax=M32(esi,4);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77200)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0xcu;
M32(esi,380)=edi;
M32(edi,0)=0x6e2e70u;
ecx=M32(esi,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c77239;}
L1c7721a:;
switch(ecx){case 0:goto L1c77221;case 1:case 2:goto L1c77229;case 3:case 4:goto L1c77231;case 5:goto L1c77268;case 6:goto L1c772ad;case 7:goto L1c772e6;case 8:goto L1c77336;case 9:goto L1c7736f;default:BADJMP(0x1c7721a,ecx);}
L1c77221:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c77252;}
L1c77227:;
goto L1c7723f;
L1c77229:;
{u32 a=M32(esi,36),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c77252;}
L1c7722f:;
goto L1c7723f;
L1c77231:;
{u32 a=M32(esi,36),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c77252;}
L1c77237:;
goto L1c7723f;
L1c77239:;
{u32 a=M32(esi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c77252;}
L1c7723f:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0xau;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c7724f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c77252:;
eax=M32(esi,80);
ecx=(eax-0x1u);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c773bb;}
L1c77261:;
switch(ecx){case 0:goto L1c77268;case 1:goto L1c772ad;case 2:goto L1c772e6;case 3:goto L1c77336;case 4:goto L1c7736f;default:BADJMP(0x1c77261,ecx);}
L1c77268:;
{u32 a=M32(esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c77281;}
L1c7726e:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0xbu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c7727e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c77281:;
eax=M32(esi,40);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c772a3;}
L1c77289:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c7729e;}
L1c7728e:;
M32(edi,0)=0x1c76be0u;
M32(edi,4)=0x1c76ee0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c7729e:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c772d0;}
L1c772a3:;
M32(edi,4)=0x1c770d0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c772ad:;
{u32 a=M32(esi,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c772c6;}
L1c772b3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0xbu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c772c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c772c6:;
{u32 a=M32(esi,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c773db;}
L1c772d0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x1cu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c772e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c772e6:;
{u32 a=M32(esi,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c772ff;}
L1c772ec:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0xbu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c772fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c772ff:;
eax=M32(esi,40);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77317;}
L1c77307:;
M32(edi,0)=0x1c76be0u;
M32(edi,4)=0x1c76dd0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c77317:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c773db;}
L1c77320:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x1cu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77330)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c77336:;
{u32 a=M32(esi,76),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c7734f;}
L1c7733c:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0xbu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c7734c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c7734f:;
{u32 a=M32(esi,40),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c773db;}
L1c77359:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x1cu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77369)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c7736f:;
{u32 a=M32(esi,76),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c77388;}
L1c77375:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0xbu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c77388:;
eax=M32(esi,40);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c773a0;}
L1c77390:;
M32(edi,0)=0x1c76be0u;
M32(edi,4)=0x1c76f90u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c773a0:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c773db;}
L1c773a5:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x1cu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c773b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c773bb:;
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c773c8;}
L1c773c0:;
eax=M32(esi,76);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c773db;}
L1c773c8:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x1cu;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c773d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c773db:;
M32(edi,4)=0x1c77150u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c77410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c77410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x104u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,388);
eax=M32(edx,4);
esi=M32(ecx+eax*4,44);
eax=M32(edx,16);
M32(ebp-0x4u,0)=esi;
edi=M32(ecx+eax*4,84);
ecx=M32(ebp,24);
eax=M32(ebp,16);
M32(ebp,8)=edi;
ecx=(eax+ecx*4);
M32(ebp,24)=ecx;
if((fa<=fb)){goto L1c774c1;}
L1c7744d:;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
L1c77454:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1c7745f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=0;
L1c77464:;
edi=M32(edi+esi*4,0);
eax=edi;
ecx=M32(ebp+esi*4-0x104u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1c77489;}
L1c77476:;
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77483;}
L1c7747c:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1c7747d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1c77498;
L1c77483:;
eax=0;
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1c77498;
L1c77489:;
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77496;}
L1c7748f:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1c77492);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L1c77498;
L1c77496:;
eax=0;
L1c77498:;
edi=M32(ebp,8);
M16(ebx+esi*2,0)=(u16)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77464;}
L1c774a5:;
ecx=M32(ebp,12);
ebx=ebx-0xffffff80u;
eax=M32(ebp,28);
esi=M32(ebp-0x4u,0);
eax=eax+M32(ecx,36);
{u32 t=(ebp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp,24);
M32(ebp,28)=eax;
if((fa!=fb)){goto L1c77454;}
L1c774c0:;
ebx=M32(esp,0);esp+=4;
L1c774c1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c774d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c774d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,388);
eax=M32(edx,4);
ebx=M32(ecx+eax*4,100);
eax=M32(edx,16);
M32(ebp-0x8u,0)=ebx;
edi=M32(ecx+eax*4,140);
ecx=M32(ebp,24);
eax=M32(ebp,16);
M32(ebp-0x4u,0)=edi;
ecx=(eax+ecx*4);
M32(ebp,24)=ecx;
if((fa<=fb)){goto L1c776b6;}
L1c77514:;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);

L1c77520:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x1c7752b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0xcu);
esp=esp+0xcu;
ecx=0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c77544;}
L1c77537:;
eax=(esi+126);
edx=(ebp-0x108u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c77555;}
L1c77544:;
eax=(edi+252);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c7758a;}
L1c7754e:;
eax=(esi+126);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c7758a;}
L1c77555:;
x1=v_d(M32(0x3990d80u,0));

L1c77560:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_mulss(x0,v_d(M32(ebp+ecx*4-0x108u,0)));
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
eax=eax-0x4000u;
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77560;}
L1c77585:;
goto L1c77696;
L1c7758a:;
x2=MV(0x399a7b0u,0);
edx=(esi+16);
x3=MV(0x399a1a0u,0);
ebx=(ebp-0x108u);
ebx=ebx-edi;
esi=(ebp-0xf8u);
esi=esi-edi;
eax=(edi+32);
M32(ebp,8)=esi;
esi=M32(ebp,20);
edi=M32(ebp,8);

L1c775c0:;
x0=MV(eax-0x20u,0);
x1=MV(ebp+ecx*4-0x108u,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x0=S_cvttps2dq(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(v_lo64(x3));
x1=S_psubw(x1,x0);
x0=MV(eax-0x10u,0);
M64(edx-0x10u,0)=v_lo64(x1);
x1=MV(ebp+ecx*4-0xf8u,0);
ecx=ecx+0x10u;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x0=S_cvttps2dq(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(v_lo64(x3));
x1=S_psubw(x1,x0);
x0=MV(eax,0);
M64(edx-0x8u,0)=v_lo64(x1);
x1=MV(ebx+eax,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x0=S_cvttps2dq(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(v_lo64(x3));
x1=S_psubw(x1,x0);
x0=MV(eax,16);
M64(edx,0)=v_lo64(x1);
x1=MV(edi+eax,0);
eax=eax+0x40u;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x0=S_cvttps2dq(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x1=S_pshufd(x1,x0,216);
x0=v_q(v_lo64(x3));
x1=S_psubw(x1,x0);
M64(edx,8)=v_lo64(x1);
edx=edx+0x20u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c775c0;}
L1c77690:;
edi=M32(ebp-0x4u,0);
ebx=M32(ebp-0x8u,0);
L1c77696:;
ecx=M32(ebp,12);
esi=esi-0xffffff80u;
eax=M32(ebp,28);
M32(ebp,20)=esi;
eax=eax+M32(ecx,36);
{u32 t=(ebp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp,24);
M32(ebp,28)=eax;
if((fa!=fb)){goto L1c77520;}
L1c776b5:;
esi=M32(esp,0);esp+=4;
L1c776b6:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c776c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c776c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
esi=M32(ecx,388);
edx=M32(ecx,84);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ecx,76),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c77ef3;}
L1c776ee:;

L1c776f0:;
eax=M32(edx,36);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,40);
{u32 a=eax,b=0x70eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c77873;}
L1c77704:;
if((fa==fb)){goto L1c77866;}
L1c7770a:;
{u32 a=eax,b=0x404u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c777d4;}
L1c77715:;
if((fa==fb)){goto L1c777c7;}
L1c7771b:;
{u32 a=eax,b=0x204u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c77789;}
L1c77722:;
if((fa==fb)){goto L1c7777c;}
L1c77724:;
{u32 a=eax,b=0x201u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c77764;}
L1c7772b:;
if((fa==fb)){goto L1c77757;}
L1c7772d:;
{u32 b=0x101u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c7774a;}
L1c77734:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c7773d:;
M32(esi+edi*4,44)=0x1c8e7f0u;
goto L1c77a29;
L1c7774a:;
M32(esi+edi*4,44)=0x1c865c0u;
goto L1c77a29;
L1c77757:;
M32(esi+edi*4,44)=0x1c8ca90u;
goto L1c77a29;
L1c77764:;
{u32 a=eax,b=0x202u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c7776f:;
M32(esi+edi*4,44)=0x1c86550u;
goto L1c77a29;
L1c7777c:;
M32(esi+edi*4,44)=0x1c8e690u;
goto L1c77a29;
L1c77789:;
{u32 b=0x303u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c777ba;}
L1c77790:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c777ad;}
L1c77795:;
{u32 b=0xfcu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c777a0:;
M32(esi+edi*4,44)=0x1c8c930u;
goto L1c77a29;
L1c777ad:;
M32(esi+edi*4,44)=0x1c8e210u;
goto L1c77a29;
L1c777ba:;
M32(esi+edi*4,44)=0x1c86350u;
goto L1c77a29;
L1c777c7:;
M32(esi+edi*4,44)=0x1c86000u;
goto L1c77a29;
L1c777d4:;
{u32 a=eax,b=0x603u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c77828;}
L1c777db:;
if((fa==fb)){goto L1c7781b;}
L1c777dd:;
{u32 b=0x408u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c7780e;}
L1c777e4:;
{u32 b=0xfdu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77801;}
L1c777eb:;
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c777f4:;
M32(esi+edi*4,44)=0x1c8d6b0u;
goto L1c77a29;
L1c77801:;
M32(esi+edi*4,44)=0x1c85940u;
goto L1c77a29;
L1c7780e:;
M32(esi+edi*4,44)=0x1c8d980u;
goto L1c77a29;
L1c7781b:;
M32(esi+edi*4,44)=0x1c8c510u;
goto L1c77a29;
L1c77828:;
{u32 b=0x606u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77859;}
L1c7782f:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c7784c;}
L1c77834:;
{u32 b=0xfbu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c7783f:;
M32(esi+edi*4,44)=0x1c83e40u;
goto L1c77a29;
L1c7784c:;
M32(esi+edi*4,44)=0x1c8d370u;
goto L1c77a29;
L1c77859:;
M32(esi+edi*4,44)=0x1c84fe0u;
goto L1c77a29;
L1c77866:;
M32(esi+edi*4,44)=0x1c8cf70u;
goto L1c77a29;
L1c77873:;
{u32 a=eax,b=0xc06u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c77980;}
L1c7787e:;
if((fa==fb)){goto L1c77973;}
L1c77884:;
{u32 a=eax,b=0x909u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c77935;}
L1c7788f:;
if((fa==fb)){goto L1c77928;}
L1c77895:;
{u32 b=0x804u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c7791b;}
L1c7789c:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c778b7;}
L1c778a1:;
{u32 b=0x8u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c778aa:;
M32(esi+edi*4,44)=0x1c8cad0u;
goto L1c77a29;
L1c778b7:;
eax=M32(ecx,220);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c7790e;}
L1c778c2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c778fc;}
L1c778c7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c778ea;}
L1c778cc:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
M32(eax,20)=0x31u;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c778dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp=esp+0x4u;
edx=M32(ebp-0x18u,0);
goto L1c77a2e;
L1c778ea:;
M32(esi+edi*4,100)=0x1c8f850u;
ebx=0x2u;
goto L1c77a2b;
L1c778fc:;
M32(esi+edi*4,44)=0x1c8e840u;
ebx=0x1u;
goto L1c77a2b;
L1c7790e:;
M32(esi+edi*4,44)=0x1c831f0u;
goto L1c77a29;
L1c7791b:;
M32(esi+edi*4,44)=0x1c8c0b0u;
goto L1c77a29;
L1c77928:;
M32(esi+edi*4,44)=0x1c865f0u;
goto L1c77a29;
L1c77935:;
{u32 b=0xa05u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77966;}
L1c7793c:;
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77959;}
L1c77941:;
{u32 b=0x101u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c7794c:;
M32(esi+edi*4,44)=0x1c87690u;
goto L1c77a29;
L1c77959:;
M32(esi+edi*4,44)=0x1c872e0u;
goto L1c77a29;
L1c77966:;
M32(esi+edi*4,44)=0x1c8b970u;
goto L1c77a29;
L1c77973:;
M32(esi+edi*4,44)=0x1c8b070u;
goto L1c77a29;
L1c77980:;
{u32 a=eax,b=0xe0eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c779c9;}
L1c77987:;
if((fa==fb)){goto L1c779bf;}
L1c77989:;
{u32 a=eax,b=0xc0cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c779b5;}
L1c77990:;
{u32 a=eax,b=0xd0du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c779ab;}
L1c77997:;
{u32 a=eax,b=0xe07u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c779dc;}
L1c7799e:;
M32(esi+edi*4,44)=0x1c8a3f0u;
goto L1c77a29;
L1c779ab:;
M32(esi+edi*4,44)=0x1c87fb0u;
goto L1c77a29;
L1c779b5:;
M32(esi+edi*4,44)=0x1c87b50u;
goto L1c77a29;
L1c779bf:;
M32(esi+edi*4,44)=0x1c88530u;
goto L1c77a29;
L1c779c9:;
{u32 b=0xf0fu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77a21;}
L1c779d0:;
{u32 b=0xf9u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77a17;}
L1c779d7:;
{u32 b=0x8u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77a0d;}
L1c779dc:;
eax=M32(ecx,0);
M32(eax,20)=0x7u;
ecx=M32(ecx,0);
eax=M32(edx,36);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
M32(ecx,24)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(edx,0);
eax=M32(eax,40);
M32(ecx,28)=eax;
eax=M32(edx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77a02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp=esp+0x4u;
edx=M32(ebp-0x18u,0);
goto L1c77a2e;
L1c77a0d:;
M32(esi+edi*4,44)=0x1c88f60u;
goto L1c77a29;
L1c77a17:;
M32(esi+edi*4,44)=0x1c89560u;
goto L1c77a29;
L1c77a21:;
M32(esi+edi*4,44)=0x1c88a20u;
L1c77a29:;
ebx=0;
L1c77a2b:;
M32(ebp-0x4u,0)=ebx;
L1c77a2e:;
eax=M32(edx,16);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c77a40;}
L1c77a39:;
{u32 a=M32(ecx+eax*4,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77a61;}
L1c77a40:;
eax=M32(ecx,0);
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ecx;
M32(eax,20)=0x36u;
eax=M32(ecx,0);
M32(eax,24)=edx;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77a58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp=esp+0x4u;
eax=M32(ebp-0xcu,0);
L1c77a61:;
edx=M32(ecx+eax*4,88);
M32(ebp-0x8u,0)=ebx;
{u32 t=(ebp-0x8u);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L1c77e01;}
L1c77a75:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77c64;}
L1c77a7f:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1c77a9d;}
L1c77a85:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
M32(eax,20)=0x31u;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77a95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
goto L1c77eda;
L1c77a9d:;
eax=M32(esi+eax*4,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c77aca;}
L1c77aa8:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77ab7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=M32(ebp,8);
M32(esi+edx*4,140)=eax;
edx=M32(ebp-0x10u,0);
L1c77aca:;
x3=v_q(M64(0x3990480u,0));
edi=(edx+4);
x4=v_q(M64(0x3990700u,0));
eax=eax+0x8u;
ebx=0x2a41f28u;
M32(ebp-0x10u,0)=eax;
edx=eax;

L1c77af0:;
eax=M16(edi-0x4u,0);
edi=(edi+16);
x1=(V){0,0,0,0};
x2=v_q(M64(ebx,0));
x0=x3;
edx=(edx+32);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x28u,0)=x0[0];
x0=x3;
eax=M16(edi-0x12u,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,v_q(M64(0x3990540u,0)));
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x24u,0)=x0[0];
x0=x3;
eax=M16(edi-0x10u,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,v_q(M64(0x3990520u,0)));
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x20u,0)=x0[0];
x0=x3;
eax=M16(edi-0xeu,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,v_q(M64(0x39904e8u,0)));
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x1cu,0)=x0[0];
x0=x3;
eax=M16(edi-0xcu,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x18u,0)=x0[0];
x0=x3;
eax=M16(edi-0xau,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,v_q(M64(0x39903c0u,0)));
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x14u,0)=x0[0];
x0=x3;
eax=M16(edi-0x8u,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,v_q(M64(0x3990308u,0)));
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edx-0x10u,0)=x0[0];
x0=x3;
eax=M16(edi-0x6u,0);
x1=S_cvtsi2sd(x1,(i32)eax);
x1=S_mulsd(x1,x2);
x1=S_mulsd(x1,v_q(M64(0x3990208u,0)));
x1=S_mulsd(x1,x4);
x0=S_divsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edx-0xcu,0)=x0[0];
ebx=ebx+0x8u;
{u32 a=ebx,b=0x2a41f68u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77af0;}
L1c77c51:;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x4u,0);
M32(esi+edi*4,4)=0x1c774d0u;
goto L1c77edd;
L1c77c64:;
ecx=M32(esi+eax*4,84);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c77c93;}
L1c77c6f:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
eax=M32(edx,4);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77c81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
ecx=eax;
esp=esp+0xcu;
M32(ebp-0x8u,0)=ecx;
M32(esi+edx*4,84)=ecx;
edx=M32(ebp-0x10u,0);
L1c77c93:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77dc5;}
L1c77ca0:;
eax=(ecx+252);
{u32 a=ecx,b=0x2a41fe6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c77cb9;}
L1c77cae:;
{u32 a=eax,b=0x2a41f68u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c77dc5;}
L1c77cb9:;
eax=(edx+126);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c77cce;}
L1c77cc0:;
eax=(ecx+252);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c77dc5;}
L1c77cce:;
x2=MV(0x3997740u,0);
eax=0xbu;
edi=0x2a41f68u;
M32(ebp-0x10u,0)=0x2a41f70u;
edi=edi-edx;
esi=0x2a41f70u;
ecx=ecx+0x20u;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x14u,0);
esi=esi-edx;
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
x3=v_d(eax);
eax=(edx+16);
edx=M32(ebp-0x10u,0);

L1c77d10:;
x0=v_q(M64(edx-0x8u,0));
ecx=(ecx+64);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
eax=(eax+32);
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
MV(ecx-0x60u,0)=x0;
x0=v_q(M64(edx,0));
edx=edx+0x20u;
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x28u,0));
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
MV(ecx-0x50u,0)=x0;
x0=v_q(M64(esi+eax-0x20u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x20u,0));
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
MV(ecx-0x40u,0)=x0;
x0=v_q(M64(ebx+eax-0x20u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
MV(ecx-0x30u,0)=x0;
{u32 a=edx,b=0x2a41ff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77d10;}
L1c77dba:;
esi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x4u,0);
goto L1c77ed2;
L1c77dc5:;
edi=M32(ebp-0x10u,0);
edx=0x2a41f68u;
esi=M32(ebp-0x8u,0);
edi=edi-edx;
L1c77dd2:;
ecx=M16(edi+edx,0);
esi=(esi+4);
eax=(u32)(i32)(i16)M16(edx,0);
edx=edx+0x2u;
ecx=ecx*eax;
ecx=ecx+0x400u;
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi-0x4u,0)=ecx;
{u32 a=edx,b=0x2a41fe8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77dd2;}
L1c77df6:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x14u,0);
goto L1c77ed2;
L1c77e01:;
eax=M32(esi+eax*4,84);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c77e28;}
L1c77e0c:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1c77e1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
M32(esi+edx*4,84)=eax;
L1c77e28:;
ecx=(eax+252);
edx=0;
eax=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=ecx;
ecx=(eax+126);
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c77e65;}
L1c77e3e:;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c77e65;}
L1c77e43:;
ecx=M32(ebp-0x8u,0);
edi=eax;

L1c77e50:;
eax=M16(edi+edx*2,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c77e50;}
L1c77e60:;
edi=M32(ebp-0x14u,0);
goto L1c77ed2;
L1c77e65:;
ecx=0x3u;
edx=0x4u;
x2=v_d(ecx);
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x20u;
eax=eax+0x10u;

L1c77e80:;
x1=v_q(M64(eax-0x10u,0));
x0=(V){0,0,0,0};
x1=S_punpcklwd(x1,x0);
eax=(eax+32);
ecx=(ecx+64);
x1=S_pslld(x1,v_lo64(x2));
MV(ecx-0x60u,0)=x1;
x1=v_q(M64(eax-0x28u,0));
x1=S_punpcklwd(x1,x0);
x1=S_pslld(x1,v_lo64(x2));
MV(ecx-0x50u,0)=x1;
x1=v_q(M64(eax-0x20u,0));
x1=S_punpcklwd(x1,x0);
x1=S_pslld(x1,v_lo64(x2));
MV(ecx-0x40u,0)=x1;
x1=v_q(M64(eax-0x18u,0));
x1=S_punpcklwd(x1,x0);
x1=S_pslld(x1,v_lo64(x2));
MV(ecx-0x30u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77e80;}
L1c77ed2:;
M32(esi+edi*4,4)=0x1c77410u;
L1c77eda:;
ecx=M32(ebp,8);
L1c77edd:;
edx=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x58u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=edx;
{u32 a=edi,b=M32(ecx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c776f0;}
L1c77ef3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c77f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c77f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x124u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,292);
ebx=(ebp-0x124u);
edi=M32(ebp,16);
eax=eax-0xffffff80u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=edi;
M32(ebp,16)=ebx;
M32(ebp-0x24u,0)=0x8u;
esi=M32(eax,84);
M32(ebp,8)=esi;

L1c77f40:;
eax=M16(edi,16);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c77f93;}
L1c77f49:;
{u16 a=M16(edi,32),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77f93;}
L1c77f4f:;
{u16 a=M16(edi,48),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77f93;}
L1c77f55:;
{u16 a=M16(edi,64),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77f93;}
L1c77f5b:;
{u16 a=M16(edi,80),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77f93;}
L1c77f61:;
{u16 a=M16(edi,96),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77f93;}
L1c77f67:;
{u16 a=M16(edi,112),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c77f93;}
L1c77f6d:;
eax=(u32)(i32)(i16)M16(edi,0);
eax=eax*M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,0)=eax;
edx=eax;
M32(ebx,32)=eax;
ecx=eax;
M32(ebx,192)=eax;
M32(ebx,224)=eax;
M32(ebp,16)=eax;
goto L1c780ee;
L1c77f93:;
ecx=(u32)(i32)(i16)M16(edi,32);
ecx=ecx*M32(esi,64);
edx=(u32)(i32)(i16)M16(edi,96);
edx=edx*M32(esi,192);
ebx=(u32)(i32)(i16)M16(edi,0);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebp,8);
ecx=ecx+esi;
ebx=ebx*M32(edx,0);
esi=esi-eax;
eax=(u32)(i32)(i16)M16(edi,64);
eax=eax*M32(edx,128);
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x400u;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(eax+ebx);
ebx=ebx-eax;
eax=(edx+ecx);
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(edi,48);
M32(ebp-0x10u,0)=eax;
eax=(ebx+esi);
M32(ebp-0x18u,0)=edx;
edx=(u32)(i32)(i16)M16(edi,80);
ebx=ebx-esi;
esi=M16(edi,16);
M32(ebp-0x14u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,112);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp,8);
esi=(u32)(i32)(i16)(u16)esi;
eax=eax*M32(ebx,224);
ecx=ecx*M32(ebx,96);
edx=edx*M32(ebx,160);
esi=esi*M32(ebx,32);
M32(ebp-0x4u,0)=eax;
M32(ebp,12)=ecx;
ecx=ecx+eax;
M32(ebp-0xcu,0)=edx;
edx=edx+esi;
eax=(edx+ecx);
edi=eax*0x25a1u;
eax=ecx*0x3ec5u;
ecx=M32(ebp-0x4u,0);
ebx=edi;
ebx=ebx-eax;
eax=edx*0xc7cu;
edx=esi*0x300bu;
edi=edi-eax;
eax=(ecx+esi);
esi=M32(ebp-0xcu,0)*0x41b3u;
eax=eax*0xffffe333u;
ecx=ecx*0x98eu;
edx=edx+eax;
ecx=ecx+eax;
edx=edx+edi;
eax=M32(ebp,12);
ecx=ecx+ebx;
eax=eax+M32(ebp-0xcu,0);
eax=eax*0xffffadfdu;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12)*0x6254u;
esi=esi+eax;
esi=esi+edi;
edi=M32(ebp,16);
ecx=ecx+eax;
ecx=ecx+ebx;
ebx=M32(ebp-0x10u,0);
eax=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp-0x14u,0);
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=11;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(edi,0)=eax;
eax=(edx+ecx);
M32(edi,224)=ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=edi;
edi=M32(ebp-0x20u,0);
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,32)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+M32(ebp-0x18u,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,16)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebx,192)=edx;
edx=ecx;
edx=edx-esi;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+esi;
{u32 n=11;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=M32(ebp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1c780ee:;
M32(ebx,64)=ecx;
esi=esi+0x4u;
M32(ebx,160)=edx;
edi=edi+0x2u;
edx=M32(ebp,16);
M32(ebx,96)=edx;
M32(ebx,128)=eax;
ebx=ebx+0x4u;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=esi;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp,16)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c77f40;}
L1c78124:;
edx=M32(ebp,24);
ebx=(ebp-0x124u);
esi=M32(ebp,20);
eax=0;
ecx=M32(ebp-0x8u,0);
M32(ebp,8)=ebx;
M32(ebp,16)=eax;

L1c78140:;
esi=M32(esi+eax*4,0);
eax=M32(ebx,4);
esi=esi+edx;
M32(ebp-0x18u,0)=esi;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c78199;}
L1c78152:;
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c78199;}
L1c78157:;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c78199;}
L1c7815c:;
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c78199;}
L1c78161:;
{u32 a=M32(ebx,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c78199;}
L1c78166:;
{u32 a=M32(ebx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c78199;}
L1c7816b:;
{u32 a=M32(ebx,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c78199;}
L1c78170:;
eax=M32(ebx,0);
eax=eax+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
M8(esi,0)=(u8)eax;
M8(esi,1)=(u8)eax;
M8(esi,2)=(u8)eax;
M8(esi,3)=(u8)eax;
M8(esi,5)=(u8)eax;
M8(esi,6)=(u8)eax;
M8(esi,7)=(u8)eax;
goto L1c78301;
L1c78199:;
edx=M32(ebx,24);
ecx=M32(ebx,8);
eax=(edx+ecx);
ecx=ecx*0x187eu;
esi=eax*0x1151u;
eax=edx*0x3b21u;
edx=M32(ebx,0);
edx=edx+0x10u;
ecx=ecx+esi;
esi=esi-eax;
eax=M32(ebx,16);
edi=(eax+edx);
edx=edx-eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(edi+ecx);
edi=edi-ecx;
ecx=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
eax=(edx+esi);
edx=edx-esi;
M32(ebp-0x14u,0)=eax;
esi=M32(ebx,28);
ecx=ecx+esi;
M32(ebp-0x10u,0)=edx;
edx=M32(ebx,4);
edx=edx+M32(ebx,20);
M32(ebp-0x4u,0)=edi;
eax=(edx+ecx);
edi=eax*0x25a1u;
eax=ecx*0x3ec5u;
ecx=esi*0x98eu;
ebx=edi;
ebx=ebx-eax;
eax=edx*0xc7cu;
edx=M32(ebp,12);
edi=edi-eax;
eax=(esi+edx);
eax=eax*0xffffe333u;
ecx=ecx+eax;
ecx=ecx+ebx;
M32(ebp-0xcu,0)=ecx;
ecx=edx*0x300bu;
ecx=ecx+eax;
eax=M32(ebp,8);
ecx=ecx+edi;
esi=M32(eax,12);
edx=M32(eax,20);
eax=(edx+esi);
edx=edx*0x41b3u;
eax=eax*0xffffadfdu;
edx=edx+eax;
edx=edx+edi;
edi=M32(ebp-0x8u,0);
M32(ebp,12)=edx;
edx=esi*0x6254u;
esi=M32(ebp-0x18u,0);
edx=edx+eax;
edx=edx+ebx;
ebx=M32(ebp-0x1cu,0);
eax=(ebx+ecx);
ebx=ebx-ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,0)=(u8)eax;
eax=M8(ebx+edi,0);
M8(esi,7)=(u8)eax;
eax=(ecx+edx);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
eax=eax&0x3ffu;
{u32 n=18;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,1)=(u8)eax;
eax=M8(ecx+edi,0);
M8(esi,6)=(u8)eax;
ecx=M32(ebp,12);
edx=M32(ebp-0x10u,0);
ebx=M32(ebp,8);
eax=(edx+ecx);
edx=edx-ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,2)=(u8)eax;
eax=M8(edx+edi,0);
edx=M32(ebp-0x4u,0);
M8(esi,5)=(u8)eax;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
eax=eax&0x3ffu;
{u32 n=18;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x3ffu;
eax=M8(eax+edi,0);
M8(esi,3)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
edx=M32(ebp,24);
L1c78301:;
M8(esi,4)=(u8)eax;
ebx=ebx+0x20u;
eax=M32(ebp,16);
esi=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=ebx;
M32(ebp,16)=eax;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c78140;}
L1c7831d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
