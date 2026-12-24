#include "web.h"
u32 f_430714(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L430714:;
esp+=3846;g_esp=esp;return eax;
}
u32 f_430800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;
L430800:;
M32(edi,16)=x1[0];
esp=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_43256f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 sf=0;u32 df=0;
goto L43256f;
L432505:;

TRAP(0x432507);
L432509:;
ST(0)=ST(0)*(double)(i16)M16(edi,0);
M8(edi,0)=M8(esi,0);esi+=(df?-1:1);edi+=(df?-1:1);
fp_push((double)(i32)M32(0xac0fe801u,0));
goto L432512;
L43250d:;
eax=eax+0xac0fe801u;
goto L432512;
L432511:;
eax=(eax&0xffffff00u)|M8(esi,0);esi+=(df?-1:1);
L432512:;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;
eax=eax+ebx;
TRAP(0x432516);
L43256f:;

L432570:;
















edx=(u32)((i32)eax>>31);
if(!sf){goto L432505;}
L432583:;
edx=M32(esp,0);esp+=4;
edx=(u32)((i32)eax>>31);
if(!sf){goto L432509;}
L432587:;
edx=M32(esp,0);esp+=4;
edx=(u32)((i32)eax>>31);
if(!sf){goto L43250d;}
L43258b:;
edx=M32(esp,0);esp+=4;
edx=(u32)((i32)eax>>31);
if(!sf){goto L432511;}
L43258f:;
edx=M32(esp,0);esp+=4;
eax=M32(0xa16ed9ebu,0);
goto L432570;
}
u32 f_432640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L432640:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
ebx=esp;
esp-=4;M32(esp,0)=0x432657u;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+745);
esp=esp-0x10u;
esp=esp&0xffffffc0u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(esp,0)=esi;
M32(esp,4)=edi;
M32(esp,8)=eax;
M32(esp,12)=ebx;
edx=(0x433af70u);
ecx=M32(edx,0);
ebx=M32(edx,4);
{u32 a=ecx,b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4326f0;}
L43268f:;
edx=M32(edx,8);
{u32 a=ecx,b=0x1000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4326d6;}
L43269e:;
ecx=ecx&0x40000000u;
ebx=ebx&0x10000200u;
{u32 a=edx,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L434b00;}
L4326b6:;
ecx=ecx|ebx;
ecx=ecx&0x50000000u;
{u32 a=ecx,b=0x50000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L435ca0;}
L4326ca:;
{u32 a=ebx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L434e40;}
L4326d6:;
eax=eax-edi;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L432aa0;}
L4326e3:;
goto L4326f0;
L4326f0:;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
eax=__builtin_bswap32(eax);
edx=M32(edi,12);
ebx=__builtin_bswap32(ebx);
esp-=4;M32(esp,0)=eax;
ecx=__builtin_bswap32(ecx);
esp-=4;M32(esp,0)=ebx;
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,16);
ebx=M32(edi,20);
ecx=M32(edi,24);
eax=__builtin_bswap32(eax);
edx=M32(edi,28);
ebx=__builtin_bswap32(ebx);
esp-=4;M32(esp,0)=eax;
ecx=__builtin_bswap32(ecx);
esp-=4;M32(esp,0)=ebx;
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,32);
ebx=M32(edi,36);
ecx=M32(edi,40);
eax=__builtin_bswap32(eax);
edx=M32(edi,44);
ebx=__builtin_bswap32(ebx);
esp-=4;M32(esp,0)=eax;
ecx=__builtin_bswap32(ecx);
esp-=4;M32(esp,0)=ebx;
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,48);
ebx=M32(edi,52);
ecx=M32(edi,56);
eax=__builtin_bswap32(eax);
edx=M32(edi,60);
ebx=__builtin_bswap32(ebx);
esp-=4;M32(esp,0)=eax;
ecx=__builtin_bswap32(ecx);
esp-=4;M32(esp,0)=ebx;
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edi=edi+0x40u;
esp=(esp-0x24u);
M32(esp,104)=edi;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edi=M32(esi,12);
M32(esp,8)=ebx;
ebx=ebx^ecx;
M32(esp,12)=ecx;
M32(esp,16)=edi;
M32(esp,0)=ebx;
edx=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edi=M32(esi,28);
M32(esp,24)=ebx;
M32(esp,28)=ecx;
M32(esp,32)=edi;


L432790:;
ecx=edx;
esi=M32(esp,24);
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=M32(esp,28);
ecx=ecx^edx;
esi=esi^edi;
ebx=M32(esp,96);
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi&edx;
M32(esp,20)=edx;
edx=edx^ecx;
ebx=ebx+M32(esp,32);
esi=esi^edi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+esi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edi=M32(esp,8);
ecx=ecx^eax;
M32(esp,4)=eax;
esp=(esp-0x4u);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=M32(ebp,0);
ecx=ecx^eax;
edx=M32(esp,20);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
M32(esp,0)=eax;
edx=edx+ebx;
eax=eax&M32(esp,4);
ebx=ebx+ecx;
eax=eax^edi;
ebp=ebp+0x4u;
eax=eax+ebx;
{u32 a=esi,b=0xc19bf174u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L432790;}
L432801:;
ecx=M32(esp,156);
goto L432810;
L432810:;
ebx=ecx;
esi=M32(esp,104);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,160);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,124);
ecx=edx;
edi=edi^esi;
esi=M32(esp,24);
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
ecx=ecx^edx;
esi=esi^edi;
M32(esp,96)=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi&edx;
M32(esp,20)=edx;
edx=edx^ecx;
ebx=ebx+M32(esp,32);
esi=esi^edi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+esi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edi=M32(esp,8);
ecx=ecx^eax;
M32(esp,4)=eax;
esp=(esp-0x4u);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=M32(ebp,0);
ecx=ecx^eax;
edx=M32(esp,20);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+esi;
M32(esp,0)=eax;
edx=edx+ebx;
eax=eax&M32(esp,4);
ebx=ebx+ecx;
eax=eax^edi;
ecx=M32(esp,156);
ebp=ebp+0x4u;
eax=eax+ebx;
{u32 a=esi,b=0xc67178f2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L432810;}
L4328b7:;
esi=M32(esp,356);
ebx=M32(esp,8);
ecx=M32(esp,16);
eax=eax+M32(esi,0);
ebx=ebx+M32(esi,4);
edi=edi+M32(esi,8);
ecx=ecx+M32(esi,12);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=edi;
M32(esi,12)=ecx;
eax=M32(esp,24);
ebx=M32(esp,28);
ecx=M32(esp,32);
edi=M32(esp,360);
edx=edx+M32(esi,16);
eax=eax+M32(esi,20);
ebx=ebx+M32(esi,24);
ecx=ecx+M32(esi,28);
M32(esi,16)=edx;
M32(esi,20)=eax;
M32(esi,24)=ebx;
M32(esi,28)=ecx;
esp=(esp+356);
ebp=ebp-0x100u;
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4326f0;}
L43291e:;
esp=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L432aa0:;
esp=(esp-0x60u);
eax=M32(esi,0);
ebp=M32(esi,4);
ecx=M32(esi,8);
ebx=M32(esi,12);
M32(esp,4)=ebp;
ebp=ebp^ecx;
M32(esp,8)=ecx;
M32(esp,12)=ebx;
edx=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
esi=M32(esi,28);
M32(esp,20)=ebx;
M32(esp,24)=ecx;
M32(esp,28)=esi;
goto L432ae0;
L432ae0:;
ebx=M32(edi,0);
ecx=M32(edi,4);
ebx=__builtin_bswap32(ebx);
esi=M32(edi,8);
ecx=__builtin_bswap32(ecx);
M32(esp,32)=ebx;
esi=__builtin_bswap32(esi);
M32(esp,36)=ecx;
M32(esp,40)=esi;
ebx=M32(edi,12);
ecx=M32(edi,16);
ebx=__builtin_bswap32(ebx);
esi=M32(edi,20);
ecx=__builtin_bswap32(ecx);
M32(esp,44)=ebx;
esi=__builtin_bswap32(esi);
M32(esp,48)=ecx;
M32(esp,52)=esi;
ebx=M32(edi,24);
ecx=M32(edi,28);
ebx=__builtin_bswap32(ebx);
esi=M32(edi,32);
ecx=__builtin_bswap32(ecx);
M32(esp,56)=ebx;
esi=__builtin_bswap32(esi);
M32(esp,60)=ecx;
M32(esp,64)=esi;
ebx=M32(edi,36);
ecx=M32(edi,40);
ebx=__builtin_bswap32(ebx);
esi=M32(edi,44);
ecx=__builtin_bswap32(ecx);
M32(esp,68)=ebx;
esi=__builtin_bswap32(esi);
M32(esp,72)=ecx;
M32(esp,76)=esi;
ebx=M32(edi,48);
ecx=M32(edi,52);
ebx=__builtin_bswap32(ebx);
esi=M32(edi,56);
ecx=__builtin_bswap32(ecx);
M32(esp,80)=ebx;
esi=__builtin_bswap32(esi);
M32(esp,84)=ecx;
M32(esp,88)=esi;
ebx=M32(edi,60);
edi=edi+0x40u;
ebx=__builtin_bswap32(ebx);
M32(esp,100)=edi;
M32(esp,92)=ebx;
ecx=edx;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,24);
edx=edx^ecx;
ebx=M32(esp,32);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x428a2f98u);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,20);
edx=edx^esi;
ebx=M32(esp,36);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x71374491u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
ecx=edx;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,16);
edx=edx^ecx;
ebx=M32(esp,40);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xb5c0fbcfu);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,12);
edx=edx^esi;
ebx=M32(esp,44);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xe9b5dba5u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
ecx=edx;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,8);
edx=edx^ecx;
ebx=M32(esp,48);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x3956c25bu);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,4);
edx=edx^esi;
ebx=M32(esp,52);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x59f111f1u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
ecx=edx;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,0);
edx=edx^ecx;
ebx=M32(esp,56);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x923f82a4u);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,28);
edx=edx^esi;
ebx=M32(esp,60);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xab1c5ed5u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
ecx=edx;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,24);
edx=edx^ecx;
ebx=M32(esp,64);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xd807aa98u);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,20);
edx=edx^esi;
ebx=M32(esp,68);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x12835b01u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
ecx=edx;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,16);
edx=edx^ecx;
ebx=M32(esp,72);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x243185beu);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,12);
edx=edx^esi;
ebx=M32(esp,76);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x550c7dc3u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
ecx=edx;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,8);
edx=edx^ecx;
ebx=M32(esp,80);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x72be5d74u);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,4);
edx=edx^esi;
ebx=M32(esp,84);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x80deb1feu);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
ecx=edx;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,0);
edx=edx^ecx;
ebx=M32(esp,88);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x9bdc06a7u);
ecx=ecx^esi;
ebp=ebp^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
esi=edx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=M32(esp,28);
edx=edx^esi;
ebx=M32(esp,92);
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xc19bf174u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,36);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,88);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,32);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,68);
ecx=edx;
edi=edi^esi;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,24);
edx=edx^ecx;
M32(esp,32)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xe49b69c1u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,40);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
ecx=M32(esp,92);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,36);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,72);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,20);
edx=edx^esi;
M32(esp,36)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xefbe4786u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,44);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
esi=M32(esp,32);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,40);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,76);
ecx=edx;
edi=edi^esi;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,16);
edx=edx^ecx;
M32(esp,40)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xfc19dc6u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,48);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
ecx=M32(esp,36);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,44);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,80);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,12);
edx=edx^esi;
M32(esp,44)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x240ca1ccu);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,52);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
esi=M32(esp,40);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,48);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,84);
ecx=edx;
edi=edi^esi;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,8);
edx=edx^ecx;
M32(esp,48)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x2de92c6fu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,56);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
ecx=M32(esp,44);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,52);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,88);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,4);
edx=edx^esi;
M32(esp,52)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x4a7484aau);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,60);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
esi=M32(esp,48);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,56);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,92);
ecx=edx;
edi=edi^esi;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,0);
edx=edx^ecx;
M32(esp,56)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x5cb0a9dcu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,64);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
ecx=M32(esp,52);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,60);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,32);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
edx=edx^esi;
M32(esp,60)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x76f988dau);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,68);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,56);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,64);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,36);
ecx=edx;
edi=edi^esi;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,24);
edx=edx^ecx;
M32(esp,64)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x983e5152u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,72);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
ecx=M32(esp,60);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,68);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,40);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,20);
edx=edx^esi;
M32(esp,68)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xa831c66du);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,76);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
esi=M32(esp,64);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,72);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,44);
ecx=edx;
edi=edi^esi;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,16);
edx=edx^ecx;
M32(esp,72)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xb00327c8u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,80);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
ecx=M32(esp,68);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,76);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,48);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,12);
edx=edx^esi;
M32(esp,76)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xbf597fc7u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,84);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
esi=M32(esp,72);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,80);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,52);
ecx=edx;
edi=edi^esi;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,8);
edx=edx^ecx;
M32(esp,80)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xc6e00bf3u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,88);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
ecx=M32(esp,76);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,84);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,56);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,4);
edx=edx^esi;
M32(esp,84)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xd5a79147u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,92);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
esi=M32(esp,80);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,88);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,60);
ecx=edx;
edi=edi^esi;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,0);
edx=edx^ecx;
M32(esp,88)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x6ca6351u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
ecx=M32(esp,84);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,92);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,64);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
edx=edx^esi;
M32(esp,92)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x14292967u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,36);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,88);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,32);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,68);
ecx=edx;
edi=edi^esi;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,24);
edx=edx^ecx;
M32(esp,32)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x27b70a85u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,40);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
ecx=M32(esp,92);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,36);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,72);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,20);
edx=edx^esi;
M32(esp,36)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x2e1b2138u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,44);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
esi=M32(esp,32);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,40);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,76);
ecx=edx;
edi=edi^esi;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,16);
edx=edx^ecx;
M32(esp,40)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x4d2c6dfcu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,48);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
ecx=M32(esp,36);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,44);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,80);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,12);
edx=edx^esi;
M32(esp,44)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x53380d13u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,52);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
esi=M32(esp,40);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,48);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,84);
ecx=edx;
edi=edi^esi;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,8);
edx=edx^ecx;
M32(esp,48)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x650a7354u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,56);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
ecx=M32(esp,44);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,52);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,88);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,4);
edx=edx^esi;
M32(esp,52)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x766a0abbu);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,60);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
esi=M32(esp,48);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,56);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,92);
ecx=edx;
edi=edi^esi;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,0);
edx=edx^ecx;
M32(esp,56)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x81c2c92eu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,64);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
ecx=M32(esp,52);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,60);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,32);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
edx=edx^esi;
M32(esp,60)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x92722c85u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,68);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,56);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,64);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,36);
ecx=edx;
edi=edi^esi;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,24);
edx=edx^ecx;
M32(esp,64)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xa2bfe8a1u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,72);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
ecx=M32(esp,60);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,68);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,40);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,20);
edx=edx^esi;
M32(esp,68)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xa81a664bu);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,76);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
esi=M32(esp,64);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,72);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,44);
ecx=edx;
edi=edi^esi;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,16);
edx=edx^ecx;
M32(esp,72)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xc24b8b70u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,80);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
ecx=M32(esp,68);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,76);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,48);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,12);
edx=edx^esi;
M32(esp,76)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xc76c51a3u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,84);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
esi=M32(esp,72);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,80);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,52);
ecx=edx;
edi=edi^esi;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,8);
edx=edx^ecx;
M32(esp,80)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xd192e819u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,88);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
ecx=M32(esp,76);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,84);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,56);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,4);
edx=edx^esi;
M32(esp,84)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xd6990624u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,92);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
esi=M32(esp,80);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,88);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,60);
ecx=edx;
edi=edi^esi;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,0);
edx=edx^ecx;
M32(esp,88)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xf40e3585u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
ecx=M32(esp,84);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,92);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,64);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
edx=edx^esi;
M32(esp,92)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x106aa070u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,36);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,88);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,32);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,68);
ecx=edx;
edi=edi^esi;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,24);
edx=edx^ecx;
M32(esp,32)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x19a4c116u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,40);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
ecx=M32(esp,92);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,36);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,72);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,20);
edx=edx^esi;
M32(esp,36)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x1e376c08u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,44);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
esi=M32(esp,32);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,40);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,76);
ecx=edx;
edi=edi^esi;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,16);
edx=edx^ecx;
M32(esp,40)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x2748774cu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,48);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
ecx=M32(esp,36);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,44);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,80);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,12);
edx=edx^esi;
M32(esp,44)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x34b0bcb5u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,52);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
esi=M32(esp,40);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,48);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,84);
ecx=edx;
edi=edi^esi;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,8);
edx=edx^ecx;
M32(esp,48)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x391c0cb3u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,56);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
ecx=M32(esp,44);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,52);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,88);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,4);
edx=edx^esi;
M32(esp,52)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x4ed8aa4au);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,60);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
esi=M32(esp,48);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,56);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,92);
ecx=edx;
edi=edi^esi;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,0);
edx=edx^ecx;
M32(esp,56)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x5b9cca4fu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,64);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
ecx=M32(esp,52);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,60);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,32);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
edx=edx^esi;
M32(esp,60)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x682e6ff3u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,68);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,56);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,64);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,36);
ecx=edx;
edi=edi^esi;
esi=M32(esp,20);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,24);
edx=edx^ecx;
M32(esp,64)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,28);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,4);
ecx=ecx^eax;
M32(esp,0)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x748f82eeu);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,72);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,12);
ebp=ebp+ecx;
ecx=M32(esp,60);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,68);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,40);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,16);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,20);
edx=edx^esi;
M32(esp,68)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,12)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,24);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,0);
esi=esi^ebp;
M32(esp,28)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x78a5636fu);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,76);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+esi;
esi=M32(esp,64);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,72);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,44);
ecx=edx;
edi=edi^esi;
esi=M32(esp,12);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,16);
edx=edx^ecx;
M32(esp,72)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,20);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,28);
ecx=ecx^eax;
M32(esp,24)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x84c87814u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,80);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,4);
ebp=ebp+ecx;
ecx=M32(esp,68);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,76);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,48);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,8);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,12);
edx=edx^esi;
M32(esp,76)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,4)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,16);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,24);
esi=esi^ebp;
M32(esp,20)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0x8cc70208u);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,84);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+esi;
esi=M32(esp,72);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,80);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,52);
ecx=edx;
edi=edi^esi;
esi=M32(esp,4);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,8);
edx=edx^ecx;
M32(esp,80)=ebx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,12);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,20);
ecx=ecx^eax;
M32(esp,16)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0x90befffau);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,88);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,28);
ebp=ebp+ecx;
ecx=M32(esp,76);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,84);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,56);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,0);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,4);
edx=edx^esi;
M32(esp,84)=ebx;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,28)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,8);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,16);
esi=esi^ebp;
M32(esp,12)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xa4506cebu);
esi=esi^ecx;
eax=eax^edi;
ecx=M32(esp,92);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+esi;
esi=M32(esp,80);
ebx=ecx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^edi;
ebx=ebx^ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ebx=ebx+M32(esp,88);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,60);
ecx=edx;
edi=edi^esi;
esi=M32(esp,28);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,0);
edx=edx^ecx;
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
ebx=ebx+M32(esp,4);
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
ebx=ebx+edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=eax;
edi=M32(esp,12);
ecx=ecx^eax;
M32(esp,8)=eax;
eax=eax^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp&eax;
edx=(ebx+edx+0xbef9a3f7u);
ecx=ecx^esi;
ebp=ebp^edi;
esi=M32(esp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebp=ebp+edx;
edx=edx+M32(esp,20);
ebp=ebp+ecx;
ecx=M32(esp,84);
ebx=esi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
ebx=ebx^esi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+M32(esp,92);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx+M32(esp,64);
esi=edx;
edi=edi^ecx;
ecx=M32(esp,24);
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edi;
edi=M32(esp,28);
edx=edx^esi;
ecx=ecx^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx&esi;
M32(esp,20)=esi;
edx=edx^esi;
ebx=ebx+M32(esp,0);
edi=edi^ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=ebp;
ebx=ebx+edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ebp;
edi=M32(esp,8);
esi=esi^ebp;
M32(esp,4)=ebp;
ebp=ebp^edi;
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax&ebp;
edx=(ebx+edx+0xc67178f2u);
esi=esi^ecx;
eax=eax^edi;
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+esi;
esi=M32(esp,96);
ebp=ebp^edi;
ecx=M32(esp,12);
eax=eax+M32(esi,0);
ebp=ebp+M32(esi,4);
edi=edi+M32(esi,8);
ecx=ecx+M32(esi,12);
M32(esi,0)=eax;
M32(esi,4)=ebp;
M32(esi,8)=edi;
M32(esi,12)=ecx;
M32(esp,4)=ebp;
ebp=ebp^edi;
M32(esp,8)=edi;
M32(esp,12)=ecx;
edi=M32(esp,20);
ebx=M32(esp,24);
ecx=M32(esp,28);
edx=edx+M32(esi,16);
edi=edi+M32(esi,20);
ebx=ebx+M32(esi,24);
ecx=ecx+M32(esi,28);
M32(esi,16)=edx;
M32(esi,20)=edi;
M32(esi,24)=ebx;
M32(esi,28)=ecx;
M32(esp,20)=edi;
edi=M32(esp,100);
M32(esp,24)=ebx;
M32(esp,28)=ecx;
{u32 a=edi,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L432ae0;}
L434ae2:;
esp=M32(esp,108);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L434b00:;
esp=esp-0x20u;
x1=MV(esi,0);
ebp=(ebp+128);
x2=MV(esi,16);
x7=MV(ebp,128);
x0=S_pshufd(x0,x1,27);
x1=S_pshufd(x1,x1,177);
x2=S_pshufd(x2,x2,27);
x1=S_palignr(x1,x2,8);
x2=S_punpcklqdq(x2,x0);
goto L434b40;
L434b40:;
x3=MV(edi,0);
x4=MV(edi,16);
x5=MV(edi,32);
x3=S_pshufb(x3,x7);
x6=MV(edi,48);
MV(esp,16)=x2;
x0=MV(ebp-0x80u,0);
x0=S_paddd(x0,x3);
x4=S_pshufb(x4,x7);
TRAP(0x434b6c);
L434e40:;
esp=(esp-0x60u);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edi=M32(esi,12);
M32(esp,4)=ebx;
ebx=ebx^ecx;
M32(esp,8)=ecx;
M32(esp,12)=edi;
edx=M32(esi,16);
edi=M32(esi,20);
ecx=M32(esi,24);
esi=M32(esi,28);
M32(esp,20)=edi;
edi=M32(esp,100);
M32(esp,24)=ecx;
M32(esp,28)=esi;
x7=MV(ebp,256);
goto L434e90;
L434e90:;
x0=MV(edi,0);
x1=MV(edi,16);
x2=MV(edi,32);
x3=MV(edi,48);
edi=edi+0x40u;
x0=S_pshufb(x0,x7);
M32(esp,100)=edi;
x1=S_pshufb(x1,x7);
x4=MV(ebp,0);
x2=S_pshufb(x2,x7);
x5=MV(ebp,16);
x4=S_paddd(x4,x0);
x3=S_pshufb(x3,x7);
x6=MV(ebp,32);
x5=S_paddd(x5,x1);
x7=MV(ebp,48);
MV(esp,32)=x4;
x6=S_paddd(x6,x2);
MV(esp,48)=x5;
x7=S_paddd(x7,x3);
MV(esp,64)=x6;
MV(esp,80)=x7;
goto L434f00;
L434f00:;
ebp=ebp+0x40u;
ecx=edx;
x4=x1;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,20);
x7=x3;
edx=edx^ecx;
edi=M32(esp,24);
x4=S_palignr(x4,x0,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_palignr(x7,x2,4);
M32(esp,16)=ecx;
edx=edx^ecx;
edi=edi^esi;
x5=x4;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
x6=x4;
edx=edx+edi;
edi=M32(esp,4);
x4=S_psrld(x4,0x3ull);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x0=S_paddd(x0,x7);
M32(esp,0)=eax;
ecx=ecx^eax;
x6=S_psrld(x6,0x7ull);
eax=eax^edi;
edx=edx+M32(esp,28);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
x7=S_pshufd(x7,x3,250);
ecx=ecx^esi;
edx=edx+M32(esp,32);
x5=S_pslld(x5,0xeull);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x4=S_pxor(x4,x6);
ebx=ebx+edx;
edx=edx+M32(esp,12);
x6=S_psrld(x6,0xbull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
esi=M32(esp,16);
edx=edx^ecx;
x5=S_pslld(x5,0xbull);
edi=M32(esp,20);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x6);
esi=esi&ecx;
M32(esp,12)=ecx;
x6=x7;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
ecx=ebx;
edx=edx+edi;
x7=S_psrld(x7,0xaull);
edi=M32(esp,0);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x0=S_paddd(x0,x4);
M32(esp,28)=ebx;
ecx=ecx^ebx;
x6=S_psrlq(x6,0x11ull);
ebx=ebx^edi;
edx=edx+M32(esp,24);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax&ebx;
ecx=ecx^esi;
x6=S_psrlq(x6,0x2ull);
edx=edx+M32(esp,36);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax+edx;
edx=edx+M32(esp,8);
x7=S_pshufd(x7,x7,128);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,12);
edx=edx^ecx;
edi=M32(esp,16);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_psrldq(x7,8);
M32(esp,8)=ecx;
edx=edx^ecx;
edi=edi^esi;
x0=S_paddd(x0,x7);
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,28);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,24)=eax;
x7=S_pshufd(x7,x0,80);
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,20);
x6=x7;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_psrld(x7,0xaull);
ebx=ebx&eax;
x6=S_psrlq(x6,0x11ull);
ecx=ecx^esi;
edx=edx+M32(esp,40);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
ebx=ebx+edx;
edx=edx+M32(esp,4);
x6=S_psrlq(x6,0x2ull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x7=S_pxor(x7,x6);
esi=M32(esp,8);
edx=edx^ecx;
edi=M32(esp,12);
x7=S_pshufd(x7,x7,8);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x6=MV(ebp,0);
esi=esi&ecx;
M32(esp,4)=ecx;
x7=S_pslldq(x7,8);
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,24);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x0=S_paddd(x0,x7);
M32(esp,20)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,16);
x6=S_paddd(x6,x0);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,44);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+ecx;
MV(esp,32)=x6;
ecx=edx;
x4=x2;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,4);
x7=x0;
edx=edx^ecx;
edi=M32(esp,8);
x4=S_palignr(x4,x1,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_palignr(x7,x3,4);
M32(esp,0)=ecx;
edx=edx^ecx;
edi=edi^esi;
x5=x4;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
x6=x4;
edx=edx+edi;
edi=M32(esp,20);
x4=S_psrld(x4,0x3ull);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x1=S_paddd(x1,x7);
M32(esp,16)=eax;
ecx=ecx^eax;
x6=S_psrld(x6,0x7ull);
eax=eax^edi;
edx=edx+M32(esp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
x7=S_pshufd(x7,x0,250);
ecx=ecx^esi;
edx=edx+M32(esp,48);
x5=S_pslld(x5,0xeull);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x4=S_pxor(x4,x6);
ebx=ebx+edx;
edx=edx+M32(esp,28);
x6=S_psrld(x6,0xbull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
esi=M32(esp,0);
edx=edx^ecx;
x5=S_pslld(x5,0xbull);
edi=M32(esp,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x6);
esi=esi&ecx;
M32(esp,28)=ecx;
x6=x7;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
ecx=ebx;
edx=edx+edi;
x7=S_psrld(x7,0xaull);
edi=M32(esp,16);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x1=S_paddd(x1,x4);
M32(esp,12)=ebx;
ecx=ecx^ebx;
x6=S_psrlq(x6,0x11ull);
ebx=ebx^edi;
edx=edx+M32(esp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax&ebx;
ecx=ecx^esi;
x6=S_psrlq(x6,0x2ull);
edx=edx+M32(esp,52);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax+edx;
edx=edx+M32(esp,24);
x7=S_pshufd(x7,x7,128);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,28);
edx=edx^ecx;
edi=M32(esp,0);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_psrldq(x7,8);
M32(esp,24)=ecx;
edx=edx^ecx;
edi=edi^esi;
x1=S_paddd(x1,x7);
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,12);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,8)=eax;
x7=S_pshufd(x7,x1,80);
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,4);
x6=x7;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_psrld(x7,0xaull);
ebx=ebx&eax;
x6=S_psrlq(x6,0x11ull);
ecx=ecx^esi;
edx=edx+M32(esp,56);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
ebx=ebx+edx;
edx=edx+M32(esp,20);
x6=S_psrlq(x6,0x2ull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x7=S_pxor(x7,x6);
esi=M32(esp,24);
edx=edx^ecx;
edi=M32(esp,28);
x7=S_pshufd(x7,x7,8);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x6=MV(ebp,16);
esi=esi&ecx;
M32(esp,20)=ecx;
x7=S_pslldq(x7,8);
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,8);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x1=S_paddd(x1,x7);
M32(esp,4)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,0);
x6=S_paddd(x6,x1);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,60);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+ecx;
MV(esp,48)=x6;
ecx=edx;
x4=x3;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,20);
x7=x1;
edx=edx^ecx;
edi=M32(esp,24);
x4=S_palignr(x4,x2,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_palignr(x7,x0,4);
M32(esp,16)=ecx;
edx=edx^ecx;
edi=edi^esi;
x5=x4;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
x6=x4;
edx=edx+edi;
edi=M32(esp,4);
x4=S_psrld(x4,0x3ull);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x2=S_paddd(x2,x7);
M32(esp,0)=eax;
ecx=ecx^eax;
x6=S_psrld(x6,0x7ull);
eax=eax^edi;
edx=edx+M32(esp,28);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
x7=S_pshufd(x7,x1,250);
ecx=ecx^esi;
edx=edx+M32(esp,64);
x5=S_pslld(x5,0xeull);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x4=S_pxor(x4,x6);
ebx=ebx+edx;
edx=edx+M32(esp,12);
x6=S_psrld(x6,0xbull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
esi=M32(esp,16);
edx=edx^ecx;
x5=S_pslld(x5,0xbull);
edi=M32(esp,20);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x6);
esi=esi&ecx;
M32(esp,12)=ecx;
x6=x7;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
ecx=ebx;
edx=edx+edi;
x7=S_psrld(x7,0xaull);
edi=M32(esp,0);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x2=S_paddd(x2,x4);
M32(esp,28)=ebx;
ecx=ecx^ebx;
x6=S_psrlq(x6,0x11ull);
ebx=ebx^edi;
edx=edx+M32(esp,24);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax&ebx;
ecx=ecx^esi;
x6=S_psrlq(x6,0x2ull);
edx=edx+M32(esp,68);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax+edx;
edx=edx+M32(esp,8);
x7=S_pshufd(x7,x7,128);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,12);
edx=edx^ecx;
edi=M32(esp,16);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_psrldq(x7,8);
M32(esp,8)=ecx;
edx=edx^ecx;
edi=edi^esi;
x2=S_paddd(x2,x7);
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,28);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,24)=eax;
x7=S_pshufd(x7,x2,80);
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,20);
x6=x7;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_psrld(x7,0xaull);
ebx=ebx&eax;
x6=S_psrlq(x6,0x11ull);
ecx=ecx^esi;
edx=edx+M32(esp,72);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
ebx=ebx+edx;
edx=edx+M32(esp,4);
x6=S_psrlq(x6,0x2ull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x7=S_pxor(x7,x6);
esi=M32(esp,8);
edx=edx^ecx;
edi=M32(esp,12);
x7=S_pshufd(x7,x7,8);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x6=MV(ebp,32);
esi=esi&ecx;
M32(esp,4)=ecx;
x7=S_pslldq(x7,8);
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,24);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x2=S_paddd(x2,x7);
M32(esp,20)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,16);
x6=S_paddd(x6,x2);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,76);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+ecx;
MV(esp,64)=x6;
ecx=edx;
x4=x0;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,4);
x7=x2;
edx=edx^ecx;
edi=M32(esp,8);
x4=S_palignr(x4,x3,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_palignr(x7,x1,4);
M32(esp,0)=ecx;
edx=edx^ecx;
edi=edi^esi;
x5=x4;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
x6=x4;
edx=edx+edi;
edi=M32(esp,20);
x4=S_psrld(x4,0x3ull);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x3=S_paddd(x3,x7);
M32(esp,16)=eax;
ecx=ecx^eax;
x6=S_psrld(x6,0x7ull);
eax=eax^edi;
edx=edx+M32(esp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
x7=S_pshufd(x7,x2,250);
ecx=ecx^esi;
edx=edx+M32(esp,80);
x5=S_pslld(x5,0xeull);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x4=S_pxor(x4,x6);
ebx=ebx+edx;
edx=edx+M32(esp,28);
x6=S_psrld(x6,0xbull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
esi=M32(esp,0);
edx=edx^ecx;
x5=S_pslld(x5,0xbull);
edi=M32(esp,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x6);
esi=esi&ecx;
M32(esp,28)=ecx;
x6=x7;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x4=S_pxor(x4,x5);
ecx=ebx;
edx=edx+edi;
x7=S_psrld(x7,0xaull);
edi=M32(esp,16);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x3=S_paddd(x3,x4);
M32(esp,12)=ebx;
ecx=ecx^ebx;
x6=S_psrlq(x6,0x11ull);
ebx=ebx^edi;
edx=edx+M32(esp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax&ebx;
ecx=ecx^esi;
x6=S_psrlq(x6,0x2ull);
edx=edx+M32(esp,84);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
eax=eax+edx;
edx=edx+M32(esp,24);
x7=S_pshufd(x7,x7,128);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,28);
edx=edx^ecx;
edi=M32(esp,0);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
x7=S_psrldq(x7,8);
M32(esp,24)=ecx;
edx=edx^ecx;
edi=edi^esi;
x3=S_paddd(x3,x7);
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,12);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,8)=eax;
x7=S_pshufd(x7,x3,80);
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,4);
x6=x7;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_psrld(x7,0xaull);
ebx=ebx&eax;
x6=S_psrlq(x6,0x11ull);
ecx=ecx^esi;
edx=edx+M32(esp,88);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x7=S_pxor(x7,x6);
ebx=ebx+edx;
edx=edx+M32(esp,20);
x6=S_psrlq(x6,0x2ull);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x7=S_pxor(x7,x6);
esi=M32(esp,24);
edx=edx^ecx;
edi=M32(esp,28);
x7=S_pshufd(x7,x7,8);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
x6=MV(ebp,48);
esi=esi&ecx;
M32(esp,20)=ecx;
x7=S_pslldq(x7,8);
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,8);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
x3=S_paddd(x3,x7);
M32(esp,4)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,0);
x6=S_paddd(x6,x3);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,92);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+ecx;
MV(esp,80)=x6;
{u32 a=M32(ebp,64),b=0x10203u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L434f00;}
L435702:;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,20);
edx=edx^ecx;
edi=M32(esp,24);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,4);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,0)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,28);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,32);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,12);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,16);
edx=edx^ecx;
edi=M32(esp,20);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,12)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,0);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,28)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,24);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,36);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,12);
edx=edx^ecx;
edi=M32(esp,16);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,28);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,24)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,20);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,40);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,4);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,8);
edx=edx^ecx;
edi=M32(esp,12);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,4)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,24);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,20)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,44);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,4);
edx=edx^ecx;
edi=M32(esp,8);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,20);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,16)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,48);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,28);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,0);
edx=edx^ecx;
edi=M32(esp,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,28)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,16);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,12)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,52);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,28);
edx=edx^ecx;
edi=M32(esp,0);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,12);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,8)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,4);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,56);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,20);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,24);
edx=edx^ecx;
edi=M32(esp,28);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,20)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,8);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,4)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,60);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,20);
edx=edx^ecx;
edi=M32(esp,24);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,16)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,4);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,0)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,28);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,64);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,12);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,16);
edx=edx^ecx;
edi=M32(esp,20);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,12)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,0);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,28)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,24);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,68);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,8);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,12);
edx=edx^ecx;
edi=M32(esp,16);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,8)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,28);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,24)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,20);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,72);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,4);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,8);
edx=edx^ecx;
edi=M32(esp,12);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,4)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,24);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,20)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,16);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,76);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,0);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,4);
edx=edx^ecx;
edi=M32(esp,8);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,0)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,20);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,16)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,12);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,80);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,28);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,0);
edx=edx^ecx;
edi=M32(esp,4);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,28)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,16);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,12)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,8);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,84);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,24);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,28);
edx=edx^ecx;
edi=M32(esp,0);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,24)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=eax;
edx=edx+edi;
edi=M32(esp,12);
esi=eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,8)=eax;
ecx=ecx^eax;
eax=eax^edi;
edx=edx+M32(esp,4);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx&eax;
ecx=ecx^esi;
edx=edx+M32(esp,88);
ebx=ebx^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
edx=edx+M32(esp,20);
ebx=ebx+ecx;
ecx=edx;
{u32 n=14;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=M32(esp,24);
edx=edx^ecx;
edi=M32(esp,28);
esi=esi^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi&ecx;
M32(esp,20)=ecx;
edx=edx^ecx;
edi=edi^esi;
{u32 n=6;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ebx;
edx=edx+edi;
edi=M32(esp,8);
esi=ebx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(esp,4)=ebx;
ecx=ecx^ebx;
ebx=ebx^edi;
edx=edx+M32(esp,0);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax&ebx;
ecx=ecx^esi;
edx=edx+M32(esp,92);
eax=eax^edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+edx;
edx=edx+M32(esp,16);
eax=eax+ecx;
esi=M32(esp,96);
ebx=ebx^edi;
ecx=M32(esp,12);
eax=eax+M32(esi,0);
ebx=ebx+M32(esi,4);
edi=edi+M32(esi,8);
ecx=ecx+M32(esi,12);
M32(esi,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=edi;
M32(esi,12)=ecx;
M32(esp,4)=ebx;
ebx=ebx^edi;
M32(esp,8)=edi;
M32(esp,12)=ecx;
edi=M32(esp,20);
ecx=M32(esp,24);
edx=edx+M32(esi,16);
edi=edi+M32(esi,20);
ecx=ecx+M32(esi,24);
M32(esi,16)=edx;
M32(esi,20)=edi;
M32(esp,20)=edi;
edi=M32(esp,28);
M32(esi,24)=ecx;
edi=edi+M32(esi,28);
M32(esp,24)=ecx;
M32(esi,28)=edi;
M32(esp,28)=edi;
edi=M32(esp,100);
x7=MV(ebp,64);
ebp=ebp-0xc0u;
{u32 a=edi,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L434e90;}
L435c8b:;
esp=M32(esp,108);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L435ca0:;
edx=edx&0x108u;
{u32 a=edx,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L436b60;}
L435cb2:;
esp=(esp-0x60u);
TRAP(0x435cb6);
L436b60:;
esp=(esp-0x60u);
TRAP(0x436b64);
}
u32 f_437b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L437b00:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
eax=M32(esp,28);
ebx=esp;
esp-=4;M32(esp,0)=0x437b17u;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+9833);
esp=esp-0x10u;
esp=esp&0xffffffc0u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(esp,0)=esi;
M32(esp,4)=edi;
M32(esp,8)=eax;
M32(esp,12)=ebx;
edx=(0x433af70u);
ecx=M32(edx,0);
{u32 a=ecx,b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L439c80;}
L437b4c:;
edx=M32(edx,4);
TRAP(0x437b4f);
ecx=ecx&0x1000000u;
TRAP(0x437b58);
edx=edx&0x200u;
TRAP(0x437b62);
ecx=ecx|edx;
TRAP(0x437b68);
TRAP(0x437b6c);
TRAP(0x437b70);
TRAP(0x437b74);
TRAP(0x437b78);
{u32 a=ecx,b=0x1000200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L438040;}
L437b88:;
esp=esp-0x50u;
goto L437b90;
L437b90:;
TRAP(0x437b90);
TRAP(0x437b95);
TRAP(0x437b9a);
TRAP(0x437b9f);
TRAP(0x437ba4);
TRAP(0x437ba9);
TRAP(0x437bac);
TRAP(0x437bb1);
eax=M32(edi,0);
ebx=M32(edi,4);
edi=edi+0x8u;
edx=0xfu;
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
goto L437bd0;
L437bd0:;
TRAP(0x437bd0);
eax=M32(edi,0);
TRAP(0x437bd5);
ebx=M32(edi,4);
edi=edi+0x8u;
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
TRAP(0x437be2);
TRAP(0x437be5);
TRAP(0x437be8);
TRAP(0x437beb);
TRAP(0x437bef);
TRAP(0x437bf4);
TRAP(0x437bf7);
TRAP(0x437bfb);
TRAP(0x437bfe);
TRAP(0x437c03);
TRAP(0x437c06);
TRAP(0x437c0a);
TRAP(0x437c0d);
TRAP(0x437c10);
TRAP(0x437c14);
TRAP(0x437c17);
TRAP(0x437c1b);
TRAP(0x437c1e);
TRAP(0x437c21);
TRAP(0x437c25);
TRAP(0x437c2a);
TRAP(0x437c2d);
TRAP(0x437c31);
TRAP(0x437c35);
TRAP(0x437c38);
TRAP(0x437c3d);
TRAP(0x437c40);
TRAP(0x437c43);
TRAP(0x437c47);
TRAP(0x437c4a);
TRAP(0x437c4d);
TRAP(0x437c50);
TRAP(0x437c54);
TRAP(0x437c59);
TRAP(0x437c5d);
esp=esp-0x8u;
TRAP(0x437c63);
TRAP(0x437c67);
TRAP(0x437c6a);
TRAP(0x437c6d);
TRAP(0x437c71);
TRAP(0x437c74);
TRAP(0x437c77);
TRAP(0x437c7b);
TRAP(0x437c7e);
TRAP(0x437c81);
TRAP(0x437c84);
TRAP(0x437c89);
TRAP(0x437c8c);
ebp=ebp+0x8u;
TRAP(0x437c92);
TRAP(0x437c95);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L437bd0;}
L437ca1:;
TRAP(0x437ca1);
TRAP(0x437ca4);
TRAP(0x437ca7);
TRAP(0x437caa);
TRAP(0x437cad);
TRAP(0x437cb0);
TRAP(0x437cb4);
TRAP(0x437cb9);
TRAP(0x437cbc);
TRAP(0x437cc0);
TRAP(0x437cc3);
TRAP(0x437cc8);
TRAP(0x437ccb);
TRAP(0x437ccf);
TRAP(0x437cd2);
TRAP(0x437cd5);
TRAP(0x437cd9);
TRAP(0x437cdc);
TRAP(0x437ce0);
TRAP(0x437ce3);
TRAP(0x437ce6);
TRAP(0x437cea);
TRAP(0x437cef);
TRAP(0x437cf2);
TRAP(0x437cf6);
TRAP(0x437cfa);
TRAP(0x437cfd);
TRAP(0x437d02);
TRAP(0x437d05);
TRAP(0x437d08);
TRAP(0x437d0c);
TRAP(0x437d0f);
TRAP(0x437d12);
TRAP(0x437d15);
TRAP(0x437d19);
TRAP(0x437d1e);
TRAP(0x437d22);
esp=esp-0x8u;
TRAP(0x437d28);
TRAP(0x437d2c);
TRAP(0x437d2f);
TRAP(0x437d32);
TRAP(0x437d36);
TRAP(0x437d39);
TRAP(0x437d3c);
TRAP(0x437d40);
TRAP(0x437d43);
TRAP(0x437d46);
TRAP(0x437d49);
TRAP(0x437d51);
TRAP(0x437d54);
ebp=ebp+0x8u;
TRAP(0x437d5a);
TRAP(0x437d5d);
edx=0x20u;
goto L437d70;
L437d70:;
TRAP(0x437d70);
TRAP(0x437d75);
TRAP(0x437d78);
TRAP(0x437d7c);
TRAP(0x437d7f);
TRAP(0x437d83);
TRAP(0x437d87);
TRAP(0x437d8a);
TRAP(0x437d8d);
TRAP(0x437d91);
TRAP(0x437d94);
TRAP(0x437d98);
TRAP(0x437d9b);
TRAP(0x437d9f);
TRAP(0x437da2);
TRAP(0x437da5);
TRAP(0x437da9);
TRAP(0x437dac);
TRAP(0x437db0);
TRAP(0x437db3);
TRAP(0x437dbb);
TRAP(0x437dbe);
TRAP(0x437dc2);
TRAP(0x437dca);
TRAP(0x437dcd);
TRAP(0x437dd1);
TRAP(0x437dd6);
TRAP(0x437dd9);
TRAP(0x437dde);
TRAP(0x437de1);
TRAP(0x437de4);
TRAP(0x437de7);
TRAP(0x437deb);
TRAP(0x437df0);
TRAP(0x437df3);
TRAP(0x437df7);
TRAP(0x437dfc);
TRAP(0x437dff);
TRAP(0x437e03);
TRAP(0x437e06);
TRAP(0x437e09);
TRAP(0x437e0d);
TRAP(0x437e10);
TRAP(0x437e14);
TRAP(0x437e17);
TRAP(0x437e1a);
TRAP(0x437e1e);
TRAP(0x437e23);
TRAP(0x437e26);
TRAP(0x437e2a);
TRAP(0x437e2e);
TRAP(0x437e31);
TRAP(0x437e36);
TRAP(0x437e39);
TRAP(0x437e3c);
TRAP(0x437e40);
TRAP(0x437e43);
TRAP(0x437e46);
TRAP(0x437e49);
TRAP(0x437e4d);
TRAP(0x437e52);
TRAP(0x437e56);
esp=esp-0x8u;
TRAP(0x437e5c);
TRAP(0x437e60);
TRAP(0x437e63);
TRAP(0x437e66);
TRAP(0x437e6a);
TRAP(0x437e6d);
TRAP(0x437e70);
TRAP(0x437e74);
TRAP(0x437e77);
TRAP(0x437e7a);
TRAP(0x437e7d);
TRAP(0x437e85);
ebp=ebp+0x8u;
TRAP(0x437e8b);
TRAP(0x437e90);
TRAP(0x437e93);
TRAP(0x437e97);
TRAP(0x437e9a);
TRAP(0x437e9e);
TRAP(0x437ea2);
TRAP(0x437ea5);
TRAP(0x437ea8);
TRAP(0x437eac);
TRAP(0x437eaf);
TRAP(0x437eb3);
TRAP(0x437eb6);
TRAP(0x437eba);
TRAP(0x437ebd);
TRAP(0x437ec0);
TRAP(0x437ec4);
TRAP(0x437ec7);
TRAP(0x437ecb);
TRAP(0x437ece);
TRAP(0x437ed6);
TRAP(0x437ed9);
TRAP(0x437edd);
TRAP(0x437ee5);
TRAP(0x437ee8);
TRAP(0x437eec);
TRAP(0x437ef1);
TRAP(0x437ef4);
TRAP(0x437ef9);
TRAP(0x437efc);
TRAP(0x437eff);
TRAP(0x437f02);
TRAP(0x437f06);
TRAP(0x437f0b);
TRAP(0x437f0e);
TRAP(0x437f12);
TRAP(0x437f17);
TRAP(0x437f1a);
TRAP(0x437f1e);
TRAP(0x437f21);
TRAP(0x437f24);
TRAP(0x437f28);
TRAP(0x437f2b);
TRAP(0x437f2f);
TRAP(0x437f32);
TRAP(0x437f35);
TRAP(0x437f39);
TRAP(0x437f3e);
TRAP(0x437f41);
TRAP(0x437f45);
TRAP(0x437f49);
TRAP(0x437f4c);
TRAP(0x437f51);
TRAP(0x437f54);
TRAP(0x437f57);
TRAP(0x437f5b);
TRAP(0x437f5e);
TRAP(0x437f61);
TRAP(0x437f64);
TRAP(0x437f68);
TRAP(0x437f6d);
TRAP(0x437f71);
esp=esp-0x8u;
TRAP(0x437f77);
TRAP(0x437f7b);
TRAP(0x437f7e);
TRAP(0x437f81);
TRAP(0x437f85);
TRAP(0x437f88);
TRAP(0x437f8b);
TRAP(0x437f8f);
TRAP(0x437f92);
TRAP(0x437f95);
TRAP(0x437f98);
TRAP(0x437fa0);
ebp=ebp+0x8u;
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L437d70;}
L437fad:;
TRAP(0x437fad);
TRAP(0x437fb0);
TRAP(0x437fb5);
TRAP(0x437fba);
TRAP(0x437fbf);
TRAP(0x437fc4);
TRAP(0x437fc9);
TRAP(0x437fcc);
TRAP(0x437fcf);
TRAP(0x437fd3);
TRAP(0x437fd7);
TRAP(0x437fdb);
TRAP(0x437fdf);
TRAP(0x437fe3);
TRAP(0x437fe7);
eax=0x280u;
TRAP(0x437ff0);
TRAP(0x437ff3);
TRAP(0x437ff7);
TRAP(0x437ffb);
TRAP(0x437fff);
TRAP(0x438003);
TRAP(0x438007);
TRAP(0x43800b);
esp=(esp+eax);
ebp=ebp-eax;
{u32 a=edi,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L437b90;}
L43801e:;
esp=M32(esp,92);

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L438040:;
edx=(esp-0x40u);
esp=esp-0x100u;
x1=MV(ebp,640);
x0=MV(edi,0);
x0=S_pshufb(x0,x1);
x3=MV(ebp,0);
x2=x1;
x1=MV(edi,16);
x3=S_paddq(x3,x0);
x1=S_pshufb(x1,x2);
MV(edx-0x80u,0)=x3;
x4=MV(ebp,16);
x3=x2;
x2=MV(edi,32);
x4=S_paddq(x4,x1);
x2=S_pshufb(x2,x3);
MV(edx-0x70u,0)=x4;
x5=MV(ebp,32);
x4=x3;
x3=MV(edi,48);
x5=S_paddq(x5,x2);
x3=S_pshufb(x3,x4);
MV(edx-0x60u,0)=x5;
x6=MV(ebp,48);
x5=x4;
x4=MV(edi,64);
x6=S_paddq(x6,x3);
x4=S_pshufb(x4,x5);
MV(edx-0x50u,0)=x6;
x7=MV(ebp,64);
x6=x5;
x5=MV(edi,80);
x7=S_paddq(x7,x4);
x5=S_pshufb(x5,x6);
MV(edx-0x40u,0)=x7;
MV(edx,0)=x0;
x0=MV(ebp,80);
x7=x6;
x6=MV(edi,96);
x0=S_paddq(x0,x5);
x6=S_pshufb(x6,x7);
MV(edx-0x30u,0)=x0;
MV(edx,16)=x1;
x1=MV(ebp,96);
x0=x7;
x7=MV(edi,112);
x1=S_paddq(x1,x6);
x7=S_pshufb(x7,x0);
MV(edx-0x20u,0)=x1;
MV(edx,32)=x2;
x2=MV(ebp,112);
x0=MV(edx,0);
x2=S_paddq(x2,x7);
MV(edx-0x10u,0)=x2;

L438140:;
x2=MV(edx,16);
MV(edx,48)=x3;
ebp=(ebp+128);
TRAP(0x438150);
ebx=edi;
TRAP(0x438157);
edi=(edi+128);
TRAP(0x438162);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
TRAP(0x438169);
if((ca<cb)){ebx=edi;}
TRAP(0x438171);
ecx=0x4u;
TRAP(0x43817b);
TRAP(0x43817e);
TRAP(0x438183);
goto L4381a0;
L4381a0:;
x3=x5;
x1=x2;
x2=S_palignr(x2,x0,8);
MV(edx,0)=x4;
x3=S_palignr(x3,x4,8);
x4=x2;
x2=S_psrlq(x2,0x7ull);
x0=S_paddq(x0,x3);
x3=x4;
x4=S_psrlq(x4,0x1ull);
x3=S_psllq(x3,0x38ull);
x2=S_pxor(x2,x4);
x4=S_psrlq(x4,0x7ull);
x2=S_pxor(x2,x3);
x3=S_psllq(x3,0x7ull);
x2=S_pxor(x2,x4);
x4=x7;
x2=S_pxor(x2,x3);
x3=x7;
x4=S_psrlq(x4,0x6ull);
x0=S_paddq(x0,x2);
x2=x7;
x3=S_psrlq(x3,0x13ull);
x2=S_psllq(x2,0x3ull);
x4=S_pxor(x4,x3);
x3=S_psrlq(x3,0x2aull);
x4=S_pxor(x4,x2);
x2=S_psllq(x2,0x2aull);
x4=S_pxor(x4,x3);
x3=MV(edx,32);
x4=S_pxor(x4,x2);
x2=MV(ebp,0);
TRAP(0x438230);
x0=S_paddq(x0,x4);
TRAP(0x438237);
TRAP(0x43823b);
TRAP(0x43823e);
TRAP(0x438242);
x2=S_paddq(x2,x0);
TRAP(0x43824b);
TRAP(0x43824e);
TRAP(0x438252);
TRAP(0x438255);
TRAP(0x438258);
TRAP(0x43825c);
TRAP(0x43825f);
TRAP(0x438262);
TRAP(0x438266);
TRAP(0x438269);
TRAP(0x43826d);
TRAP(0x438270);
TRAP(0x438273);
TRAP(0x438277);
TRAP(0x43827c);
TRAP(0x43827f);
TRAP(0x438283);
TRAP(0x438286);
TRAP(0x43828b);
TRAP(0x43828e);
TRAP(0x438291);
TRAP(0x438295);
TRAP(0x438298);
TRAP(0x43829b);
TRAP(0x43829e);
TRAP(0x4382a2);
TRAP(0x4382a7);
TRAP(0x4382ab);
TRAP(0x4382ae);
TRAP(0x4382b2);
TRAP(0x4382b5);
TRAP(0x4382b8);
TRAP(0x4382bc);
TRAP(0x4382bf);
TRAP(0x4382c2);
TRAP(0x4382c6);
TRAP(0x4382c9);
TRAP(0x4382cc);
TRAP(0x4382cf);
TRAP(0x4382d4);
TRAP(0x4382d7);
TRAP(0x4382dc);
TRAP(0x4382df);
TRAP(0x4382e3);
TRAP(0x4382e6);
TRAP(0x4382ea);
TRAP(0x4382ef);
TRAP(0x4382f2);
TRAP(0x4382f6);
TRAP(0x4382f9);
TRAP(0x4382fc);
TRAP(0x438300);
TRAP(0x438303);
TRAP(0x438306);
TRAP(0x43830a);
TRAP(0x43830d);
TRAP(0x438312);
TRAP(0x438315);
TRAP(0x438318);
TRAP(0x43831c);
TRAP(0x438321);
TRAP(0x438324);
TRAP(0x438328);
TRAP(0x43832b);
TRAP(0x438330);
TRAP(0x438333);
TRAP(0x438336);
TRAP(0x43833a);
TRAP(0x43833d);
TRAP(0x438340);
TRAP(0x438343);
TRAP(0x438347);
TRAP(0x43834b);
TRAP(0x43834f);
TRAP(0x438352);
TRAP(0x438356);
TRAP(0x438359);
TRAP(0x43835c);
TRAP(0x438360);
TRAP(0x438363);
TRAP(0x438366);
TRAP(0x43836a);
TRAP(0x43836d);
TRAP(0x438370);
TRAP(0x438373);
TRAP(0x438378);
TRAP(0x43837b);
MV(edx-0x80u,0)=x2;
x4=x6;
x2=x3;
x3=S_palignr(x3,x1,8);
MV(edx,16)=x5;
x4=S_palignr(x4,x5,8);
x5=x3;
x3=S_psrlq(x3,0x7ull);
x1=S_paddq(x1,x4);
x4=x5;
x5=S_psrlq(x5,0x1ull);
x4=S_psllq(x4,0x38ull);
x3=S_pxor(x3,x5);
x5=S_psrlq(x5,0x7ull);
x3=S_pxor(x3,x4);
x4=S_psllq(x4,0x7ull);
x3=S_pxor(x3,x5);
x5=x0;
x3=S_pxor(x3,x4);
x4=x0;
x5=S_psrlq(x5,0x6ull);
x1=S_paddq(x1,x3);
x3=x0;
x4=S_psrlq(x4,0x13ull);
x3=S_psllq(x3,0x3ull);
x5=S_pxor(x5,x4);
x4=S_psrlq(x4,0x2aull);
x5=S_pxor(x5,x3);
x3=S_psllq(x3,0x2aull);
x5=S_pxor(x5,x4);
x4=MV(edx,48);
x5=S_pxor(x5,x3);
x3=MV(ebp,16);
TRAP(0x438416);
x1=S_paddq(x1,x5);
TRAP(0x43841d);
TRAP(0x438421);
TRAP(0x438424);
TRAP(0x438428);
x3=S_paddq(x3,x1);
TRAP(0x438431);
TRAP(0x438434);
TRAP(0x438438);
TRAP(0x43843b);
TRAP(0x43843e);
TRAP(0x438442);
TRAP(0x438445);
TRAP(0x438448);
TRAP(0x43844c);
TRAP(0x43844f);
TRAP(0x438454);
TRAP(0x438457);
TRAP(0x43845a);
TRAP(0x43845e);
TRAP(0x438463);
TRAP(0x438466);
TRAP(0x43846a);
TRAP(0x43846d);
TRAP(0x438472);
TRAP(0x438475);
TRAP(0x438478);
TRAP(0x43847c);
TRAP(0x43847f);
TRAP(0x438482);
TRAP(0x438485);
TRAP(0x438489);
TRAP(0x43848e);
TRAP(0x438492);
TRAP(0x438495);
TRAP(0x438499);
TRAP(0x43849c);
TRAP(0x43849f);
TRAP(0x4384a3);
TRAP(0x4384a6);
TRAP(0x4384a9);
TRAP(0x4384ad);
TRAP(0x4384b0);
TRAP(0x4384b3);
TRAP(0x4384b6);
TRAP(0x4384bb);
TRAP(0x4384be);
TRAP(0x4384c3);
TRAP(0x4384c6);
TRAP(0x4384ca);
TRAP(0x4384cd);
TRAP(0x4384d1);
TRAP(0x4384d6);
TRAP(0x4384d9);
TRAP(0x4384dd);
TRAP(0x4384e0);
TRAP(0x4384e3);
TRAP(0x4384e7);
TRAP(0x4384ea);
TRAP(0x4384ed);
TRAP(0x4384f1);
TRAP(0x4384f4);
TRAP(0x4384f9);
TRAP(0x4384fc);
TRAP(0x4384ff);
TRAP(0x438503);
TRAP(0x438508);
TRAP(0x43850b);
TRAP(0x43850f);
TRAP(0x438512);
TRAP(0x438516);
TRAP(0x438519);
TRAP(0x43851c);
TRAP(0x438520);
TRAP(0x438523);
TRAP(0x438526);
TRAP(0x438529);
TRAP(0x43852d);
TRAP(0x438532);
TRAP(0x438536);
TRAP(0x438539);
TRAP(0x43853d);
TRAP(0x438540);
TRAP(0x438543);
TRAP(0x438547);
TRAP(0x43854a);
TRAP(0x43854d);
TRAP(0x438551);
TRAP(0x438554);
TRAP(0x438557);
TRAP(0x43855a);
TRAP(0x43855f);
TRAP(0x438562);
MV(edx-0x70u,0)=x3;
x5=x7;
x3=x4;
x4=S_palignr(x4,x2,8);
MV(edx,32)=x6;
x5=S_palignr(x5,x6,8);
x6=x4;
x4=S_psrlq(x4,0x7ull);
x2=S_paddq(x2,x5);
x5=x6;
x6=S_psrlq(x6,0x1ull);
x5=S_psllq(x5,0x38ull);
x4=S_pxor(x4,x6);
x6=S_psrlq(x6,0x7ull);
x4=S_pxor(x4,x5);
x5=S_psllq(x5,0x7ull);
x4=S_pxor(x4,x6);
x6=x1;
x4=S_pxor(x4,x5);
x5=x1;
x6=S_psrlq(x6,0x6ull);
x2=S_paddq(x2,x4);
x4=x1;
x5=S_psrlq(x5,0x13ull);
x4=S_psllq(x4,0x3ull);
x6=S_pxor(x6,x5);
x5=S_psrlq(x5,0x2aull);
x6=S_pxor(x6,x4);
x4=S_psllq(x4,0x2aull);
x6=S_pxor(x6,x5);
x5=MV(edx,0);
x6=S_pxor(x6,x4);
x4=MV(ebp,32);
TRAP(0x4385fc);
x2=S_paddq(x2,x6);
TRAP(0x438603);
TRAP(0x438607);
TRAP(0x43860a);
TRAP(0x43860e);
x4=S_paddq(x4,x2);
TRAP(0x438616);
TRAP(0x438619);
TRAP(0x43861d);
TRAP(0x438620);
TRAP(0x438623);
TRAP(0x438627);
TRAP(0x43862a);
TRAP(0x43862d);
TRAP(0x438631);
TRAP(0x438634);
TRAP(0x438639);
TRAP(0x43863c);
TRAP(0x43863f);
TRAP(0x438643);
TRAP(0x438648);
TRAP(0x43864b);
TRAP(0x43864f);
TRAP(0x438652);
TRAP(0x438657);
TRAP(0x43865a);
TRAP(0x43865d);
TRAP(0x438661);
TRAP(0x438664);
TRAP(0x438667);
TRAP(0x43866a);
TRAP(0x43866e);
TRAP(0x438673);
TRAP(0x438677);
TRAP(0x43867a);
TRAP(0x43867e);
TRAP(0x438681);
TRAP(0x438684);
TRAP(0x438688);
TRAP(0x43868b);
TRAP(0x43868e);
TRAP(0x438692);
TRAP(0x438695);
TRAP(0x438698);
TRAP(0x43869b);
TRAP(0x43869f);
TRAP(0x4386a2);
TRAP(0x4386a7);
TRAP(0x4386aa);
TRAP(0x4386ae);
TRAP(0x4386b1);
TRAP(0x4386b5);
TRAP(0x4386ba);
TRAP(0x4386bd);
TRAP(0x4386c1);
TRAP(0x4386c4);
TRAP(0x4386c7);
TRAP(0x4386cb);
TRAP(0x4386ce);
TRAP(0x4386d1);
TRAP(0x4386d5);
TRAP(0x4386d8);
TRAP(0x4386dd);
TRAP(0x4386e0);
TRAP(0x4386e3);
TRAP(0x4386e7);
TRAP(0x4386ec);
TRAP(0x4386ef);
TRAP(0x4386f3);
TRAP(0x4386f6);
TRAP(0x4386fb);
TRAP(0x4386fe);
TRAP(0x438701);
TRAP(0x438705);
TRAP(0x438708);
TRAP(0x43870b);
TRAP(0x43870e);
TRAP(0x438712);
TRAP(0x438717);
TRAP(0x43871b);
TRAP(0x43871e);
TRAP(0x438722);
TRAP(0x438725);
TRAP(0x438728);
TRAP(0x43872c);
TRAP(0x43872f);
TRAP(0x438732);
TRAP(0x438736);
TRAP(0x438739);
TRAP(0x43873c);
TRAP(0x43873f);
TRAP(0x438744);
TRAP(0x438747);
MV(edx-0x60u,0)=x4;
x6=x0;
x4=x5;
x5=S_palignr(x5,x3,8);
MV(edx,48)=x7;
x6=S_palignr(x6,x7,8);
x7=x5;
x5=S_psrlq(x5,0x7ull);
x3=S_paddq(x3,x6);
x6=x7;
x7=S_psrlq(x7,0x1ull);
x6=S_psllq(x6,0x38ull);
x5=S_pxor(x5,x7);
x7=S_psrlq(x7,0x7ull);
x5=S_pxor(x5,x6);
x6=S_psllq(x6,0x7ull);
x5=S_pxor(x5,x7);
x7=x2;
x5=S_pxor(x5,x6);
x6=x2;
x7=S_psrlq(x7,0x6ull);
x3=S_paddq(x3,x5);
x5=x2;
x6=S_psrlq(x6,0x13ull);
x5=S_psllq(x5,0x3ull);
x7=S_pxor(x7,x6);
x6=S_psrlq(x6,0x2aull);
x7=S_pxor(x7,x5);
x5=S_psllq(x5,0x2aull);
x7=S_pxor(x7,x6);
x6=MV(edx,16);
x7=S_pxor(x7,x5);
x5=MV(ebp,48);
TRAP(0x4387e1);
x3=S_paddq(x3,x7);
TRAP(0x4387e8);
TRAP(0x4387ec);
TRAP(0x4387ef);
TRAP(0x4387f3);
x5=S_paddq(x5,x3);
TRAP(0x4387fc);
TRAP(0x4387ff);
TRAP(0x438803);
TRAP(0x438806);
TRAP(0x438809);
TRAP(0x43880d);
TRAP(0x438810);
TRAP(0x438813);
TRAP(0x438817);
TRAP(0x43881a);
TRAP(0x43881f);
TRAP(0x438822);
TRAP(0x438825);
TRAP(0x438829);
TRAP(0x43882e);
TRAP(0x438831);
TRAP(0x438835);
TRAP(0x438838);
TRAP(0x43883d);
TRAP(0x438840);
TRAP(0x438843);
TRAP(0x438847);
TRAP(0x43884a);
TRAP(0x43884d);
TRAP(0x438850);
TRAP(0x438854);
TRAP(0x438859);
TRAP(0x43885d);
TRAP(0x438860);
TRAP(0x438864);
TRAP(0x438867);
TRAP(0x43886a);
TRAP(0x43886e);
TRAP(0x438871);
TRAP(0x438874);
TRAP(0x438878);
TRAP(0x43887b);
TRAP(0x43887e);
TRAP(0x438881);
TRAP(0x438886);
TRAP(0x438889);
TRAP(0x43888e);
TRAP(0x438891);
TRAP(0x438895);
TRAP(0x438898);
TRAP(0x43889c);
TRAP(0x4388a1);
TRAP(0x4388a4);
TRAP(0x4388a8);
TRAP(0x4388ab);
TRAP(0x4388ae);
TRAP(0x4388b2);
TRAP(0x4388b5);
TRAP(0x4388b8);
TRAP(0x4388bc);
TRAP(0x4388bf);
TRAP(0x4388c4);
TRAP(0x4388c7);
TRAP(0x4388ca);
TRAP(0x4388ce);
TRAP(0x4388d2);
TRAP(0x4388d5);
TRAP(0x4388d9);
TRAP(0x4388dc);
TRAP(0x4388e1);
TRAP(0x4388e4);
TRAP(0x4388e7);
TRAP(0x4388eb);
TRAP(0x4388ee);
TRAP(0x4388f1);
TRAP(0x4388f4);
TRAP(0x4388f8);
TRAP(0x4388fd);
TRAP(0x438901);
TRAP(0x438904);
TRAP(0x438908);
TRAP(0x43890b);
TRAP(0x43890e);
TRAP(0x438912);
TRAP(0x438915);
TRAP(0x438918);
TRAP(0x43891c);
TRAP(0x43891f);
TRAP(0x438922);
TRAP(0x438925);
TRAP(0x43892a);
TRAP(0x43892d);
MV(edx-0x50u,0)=x5;
x7=x1;
x5=x6;
x6=S_palignr(x6,x4,8);
MV(edx,0)=x0;
x7=S_palignr(x7,x0,8);
x0=x6;
x6=S_psrlq(x6,0x7ull);
x4=S_paddq(x4,x7);
x7=x0;
x0=S_psrlq(x0,0x1ull);
x7=S_psllq(x7,0x38ull);
x6=S_pxor(x6,x0);
x0=S_psrlq(x0,0x7ull);
x6=S_pxor(x6,x7);
x7=S_psllq(x7,0x7ull);
x6=S_pxor(x6,x0);
x0=x3;
x6=S_pxor(x6,x7);
x7=x3;
x0=S_psrlq(x0,0x6ull);
x4=S_paddq(x4,x6);
x6=x3;
x7=S_psrlq(x7,0x13ull);
x6=S_psllq(x6,0x3ull);
x0=S_pxor(x0,x7);
x7=S_psrlq(x7,0x2aull);
x0=S_pxor(x0,x6);
x6=S_psllq(x6,0x2aull);
x0=S_pxor(x0,x7);
x7=MV(edx,32);
x0=S_pxor(x0,x6);
x6=MV(ebp,64);
TRAP(0x4389c7);
x4=S_paddq(x4,x0);
TRAP(0x4389ce);
TRAP(0x4389d2);
TRAP(0x4389d5);
TRAP(0x4389d9);
x6=S_paddq(x6,x4);
TRAP(0x4389e2);
TRAP(0x4389e5);
TRAP(0x4389e9);
TRAP(0x4389ec);
TRAP(0x4389ef);
TRAP(0x4389f3);
TRAP(0x4389f6);
TRAP(0x4389f9);
TRAP(0x4389fd);
TRAP(0x438a00);
TRAP(0x438a04);
TRAP(0x438a07);
TRAP(0x438a0a);
TRAP(0x438a0e);
TRAP(0x438a13);
TRAP(0x438a16);
TRAP(0x438a1a);
TRAP(0x438a1d);
TRAP(0x438a22);
TRAP(0x438a25);
TRAP(0x438a28);
TRAP(0x438a2c);
TRAP(0x438a2f);
TRAP(0x438a32);
TRAP(0x438a35);
TRAP(0x438a39);
TRAP(0x438a3e);
TRAP(0x438a42);
TRAP(0x438a45);
TRAP(0x438a49);
TRAP(0x438a4c);
TRAP(0x438a4f);
TRAP(0x438a53);
TRAP(0x438a56);
TRAP(0x438a59);
TRAP(0x438a5d);
TRAP(0x438a60);
TRAP(0x438a63);
TRAP(0x438a66);
TRAP(0x438a6b);
TRAP(0x438a6e);
TRAP(0x438a73);
TRAP(0x438a76);
TRAP(0x438a7a);
TRAP(0x438a7d);
TRAP(0x438a81);
TRAP(0x438a86);
TRAP(0x438a89);
TRAP(0x438a8d);
TRAP(0x438a90);
TRAP(0x438a93);
TRAP(0x438a97);
TRAP(0x438a9a);
TRAP(0x438a9d);
TRAP(0x438aa1);
TRAP(0x438aa4);
TRAP(0x438aa9);
TRAP(0x438aac);
TRAP(0x438aaf);
TRAP(0x438ab3);
TRAP(0x438ab8);
TRAP(0x438abb);
TRAP(0x438abf);
TRAP(0x438ac2);
TRAP(0x438ac7);
TRAP(0x438aca);
TRAP(0x438acd);
TRAP(0x438ad1);
TRAP(0x438ad4);
TRAP(0x438ad7);
TRAP(0x438ada);
TRAP(0x438ade);
TRAP(0x438ae2);
TRAP(0x438ae6);
TRAP(0x438ae9);
TRAP(0x438aed);
TRAP(0x438af0);
TRAP(0x438af3);
TRAP(0x438af7);
TRAP(0x438afa);
TRAP(0x438afd);
TRAP(0x438b01);
TRAP(0x438b04);
TRAP(0x438b07);
TRAP(0x438b0a);
TRAP(0x438b0f);
TRAP(0x438b12);
MV(edx-0x40u,0)=x6;
x0=x2;
x6=x7;
x7=S_palignr(x7,x5,8);
MV(edx,16)=x1;
x0=S_palignr(x0,x1,8);
x1=x7;
x7=S_psrlq(x7,0x7ull);
x5=S_paddq(x5,x0);
x0=x1;
x1=S_psrlq(x1,0x1ull);
x0=S_psllq(x0,0x38ull);
x7=S_pxor(x7,x1);
x1=S_psrlq(x1,0x7ull);
x7=S_pxor(x7,x0);
x0=S_psllq(x0,0x7ull);
x7=S_pxor(x7,x1);
x1=x4;
x7=S_pxor(x7,x0);
x0=x4;
x1=S_psrlq(x1,0x6ull);
x5=S_paddq(x5,x7);
x7=x4;
x0=S_psrlq(x0,0x13ull);
x7=S_psllq(x7,0x3ull);
x1=S_pxor(x1,x0);
x0=S_psrlq(x0,0x2aull);
x1=S_pxor(x1,x7);
x7=S_psllq(x7,0x2aull);
x1=S_pxor(x1,x0);
x0=MV(edx,48);
x1=S_pxor(x1,x7);
x7=MV(ebp,80);
TRAP(0x438bad);
x5=S_paddq(x5,x1);
TRAP(0x438bb4);
TRAP(0x438bb8);
TRAP(0x438bbb);
TRAP(0x438bbf);
x7=S_paddq(x7,x5);
TRAP(0x438bc8);
TRAP(0x438bcb);
TRAP(0x438bcf);
TRAP(0x438bd2);
TRAP(0x438bd5);
TRAP(0x438bd9);
TRAP(0x438bdc);
TRAP(0x438bdf);
TRAP(0x438be3);
TRAP(0x438be6);
TRAP(0x438beb);
TRAP(0x438bee);
TRAP(0x438bf1);
TRAP(0x438bf5);
TRAP(0x438bfa);
TRAP(0x438bfd);
TRAP(0x438c01);
TRAP(0x438c04);
TRAP(0x438c09);
TRAP(0x438c0c);
TRAP(0x438c0f);
TRAP(0x438c13);
TRAP(0x438c16);
TRAP(0x438c19);
TRAP(0x438c1c);
TRAP(0x438c20);
TRAP(0x438c25);
TRAP(0x438c29);
TRAP(0x438c2c);
TRAP(0x438c30);
TRAP(0x438c33);
TRAP(0x438c36);
TRAP(0x438c3a);
TRAP(0x438c3d);
TRAP(0x438c40);
TRAP(0x438c44);
TRAP(0x438c47);
TRAP(0x438c4a);
TRAP(0x438c4d);
TRAP(0x438c52);
TRAP(0x438c55);
TRAP(0x438c5a);
TRAP(0x438c5d);
TRAP(0x438c61);
TRAP(0x438c64);
TRAP(0x438c68);
TRAP(0x438c6d);
TRAP(0x438c70);
TRAP(0x438c74);
TRAP(0x438c77);
TRAP(0x438c7a);
TRAP(0x438c7e);
TRAP(0x438c81);
TRAP(0x438c84);
TRAP(0x438c88);
TRAP(0x438c8b);
TRAP(0x438c90);
TRAP(0x438c93);
TRAP(0x438c96);
TRAP(0x438c9a);
TRAP(0x438c9f);
TRAP(0x438ca2);
TRAP(0x438ca6);
TRAP(0x438ca9);
TRAP(0x438cad);
TRAP(0x438cb0);
TRAP(0x438cb3);
TRAP(0x438cb7);
TRAP(0x438cba);
TRAP(0x438cbd);
TRAP(0x438cc0);
TRAP(0x438cc4);
TRAP(0x438cc9);
TRAP(0x438ccd);
TRAP(0x438cd0);
TRAP(0x438cd4);
TRAP(0x438cd7);
TRAP(0x438cda);
TRAP(0x438cde);
TRAP(0x438ce1);
TRAP(0x438ce4);
TRAP(0x438ce8);
TRAP(0x438ceb);
TRAP(0x438cee);
TRAP(0x438cf1);
TRAP(0x438cf6);
TRAP(0x438cf9);
MV(edx-0x30u,0)=x7;
x1=x3;
x7=x0;
x0=S_palignr(x0,x6,8);
MV(edx,32)=x2;
x1=S_palignr(x1,x2,8);
x2=x0;
x0=S_psrlq(x0,0x7ull);
x6=S_paddq(x6,x1);
x1=x2;
x2=S_psrlq(x2,0x1ull);
x1=S_psllq(x1,0x38ull);
x0=S_pxor(x0,x2);
x2=S_psrlq(x2,0x7ull);
x0=S_pxor(x0,x1);
x1=S_psllq(x1,0x7ull);
x0=S_pxor(x0,x2);
x2=x5;
x0=S_pxor(x0,x1);
x1=x5;
x2=S_psrlq(x2,0x6ull);
x6=S_paddq(x6,x0);
x0=x5;
x1=S_psrlq(x1,0x13ull);
x0=S_psllq(x0,0x3ull);
x2=S_pxor(x2,x1);
x1=S_psrlq(x1,0x2aull);
x2=S_pxor(x2,x0);
x0=S_psllq(x0,0x2aull);
x2=S_pxor(x2,x1);
x1=MV(edx,0);
x2=S_pxor(x2,x0);
x0=MV(ebp,96);
TRAP(0x438d93);
x6=S_paddq(x6,x2);
TRAP(0x438d9a);
TRAP(0x438d9e);
TRAP(0x438da1);
TRAP(0x438da5);
x0=S_paddq(x0,x6);
TRAP(0x438dad);
TRAP(0x438db0);
TRAP(0x438db4);
TRAP(0x438db7);
TRAP(0x438dba);
TRAP(0x438dbe);
TRAP(0x438dc1);
TRAP(0x438dc4);
TRAP(0x438dc8);
TRAP(0x438dcb);
TRAP(0x438dd0);
TRAP(0x438dd3);
TRAP(0x438dd6);
TRAP(0x438dda);
TRAP(0x438ddf);
TRAP(0x438de2);
TRAP(0x438de6);
TRAP(0x438de9);
TRAP(0x438dee);
TRAP(0x438df1);
TRAP(0x438df4);
TRAP(0x438df8);
TRAP(0x438dfb);
TRAP(0x438dfe);
TRAP(0x438e01);
TRAP(0x438e05);
TRAP(0x438e0a);
TRAP(0x438e0e);
TRAP(0x438e11);
TRAP(0x438e15);
TRAP(0x438e18);
TRAP(0x438e1b);
TRAP(0x438e1f);
TRAP(0x438e22);
TRAP(0x438e25);
TRAP(0x438e29);
TRAP(0x438e2c);
TRAP(0x438e2f);
TRAP(0x438e32);
TRAP(0x438e36);
TRAP(0x438e39);
TRAP(0x438e3e);
TRAP(0x438e41);
TRAP(0x438e45);
TRAP(0x438e48);
TRAP(0x438e4c);
TRAP(0x438e51);
TRAP(0x438e54);
TRAP(0x438e58);
TRAP(0x438e5b);
TRAP(0x438e5e);
TRAP(0x438e62);
TRAP(0x438e65);
TRAP(0x438e68);
TRAP(0x438e6c);
TRAP(0x438e6f);
TRAP(0x438e74);
TRAP(0x438e77);
TRAP(0x438e7a);
TRAP(0x438e7e);
TRAP(0x438e83);
TRAP(0x438e86);
TRAP(0x438e8a);
TRAP(0x438e8d);
TRAP(0x438e92);
TRAP(0x438e95);
TRAP(0x438e98);
TRAP(0x438e9c);
TRAP(0x438e9f);
TRAP(0x438ea2);
TRAP(0x438ea5);
TRAP(0x438ea9);
TRAP(0x438eae);
TRAP(0x438eb2);
TRAP(0x438eb5);
TRAP(0x438eb9);
TRAP(0x438ebc);
TRAP(0x438ebf);
TRAP(0x438ec3);
TRAP(0x438ec6);
TRAP(0x438ec9);
TRAP(0x438ecd);
TRAP(0x438ed0);
TRAP(0x438ed3);
TRAP(0x438ed6);
TRAP(0x438edb);
TRAP(0x438ede);
MV(edx-0x20u,0)=x0;
x2=x4;
x0=x1;
x1=S_palignr(x1,x7,8);
MV(edx,48)=x3;
x2=S_palignr(x2,x3,8);
x3=x1;
x1=S_psrlq(x1,0x7ull);
x7=S_paddq(x7,x2);
x2=x3;
x3=S_psrlq(x3,0x1ull);
x2=S_psllq(x2,0x38ull);
x1=S_pxor(x1,x3);
x3=S_psrlq(x3,0x7ull);
x1=S_pxor(x1,x2);
x2=S_psllq(x2,0x7ull);
x1=S_pxor(x1,x3);
x3=x6;
x1=S_pxor(x1,x2);
x2=x6;
x3=S_psrlq(x3,0x6ull);
x7=S_paddq(x7,x1);
x1=x6;
x2=S_psrlq(x2,0x13ull);
x1=S_psllq(x1,0x3ull);
x3=S_pxor(x3,x2);
x2=S_psrlq(x2,0x2aull);
x3=S_pxor(x3,x1);
x1=S_psllq(x1,0x2aull);
x3=S_pxor(x3,x2);
x2=MV(edx,16);
x3=S_pxor(x3,x1);
x1=MV(ebp,112);
TRAP(0x438f78);
x7=S_paddq(x7,x3);
TRAP(0x438f7f);
TRAP(0x438f83);
TRAP(0x438f86);
TRAP(0x438f8a);
x1=S_paddq(x1,x7);
TRAP(0x438f93);
TRAP(0x438f96);
TRAP(0x438f9a);
TRAP(0x438f9d);
TRAP(0x438fa0);
TRAP(0x438fa4);
TRAP(0x438fa7);
TRAP(0x438faa);
TRAP(0x438fae);
TRAP(0x438fb1);
TRAP(0x438fb6);
TRAP(0x438fb9);
TRAP(0x438fbc);
TRAP(0x438fc0);
TRAP(0x438fc5);
TRAP(0x438fc8);
TRAP(0x438fcc);
TRAP(0x438fcf);
TRAP(0x438fd4);
TRAP(0x438fd7);
TRAP(0x438fda);
TRAP(0x438fde);
TRAP(0x438fe1);
TRAP(0x438fe4);
TRAP(0x438fe7);
TRAP(0x438feb);
TRAP(0x438ff0);
TRAP(0x438ff4);
TRAP(0x438ff7);
TRAP(0x438ffb);
TRAP(0x438ffe);
TRAP(0x439001);
TRAP(0x439005);
TRAP(0x439008);
TRAP(0x43900b);
TRAP(0x43900f);
TRAP(0x439012);
TRAP(0x439015);
TRAP(0x439018);
TRAP(0x43901d);
TRAP(0x439020);
TRAP(0x439025);
TRAP(0x439028);
TRAP(0x43902c);
TRAP(0x43902f);
TRAP(0x439033);
TRAP(0x439038);
TRAP(0x43903b);
TRAP(0x43903f);
TRAP(0x439042);
TRAP(0x439045);
TRAP(0x439049);
TRAP(0x43904c);
TRAP(0x43904f);
TRAP(0x439053);
TRAP(0x439056);
TRAP(0x43905b);
TRAP(0x43905e);
TRAP(0x439061);
TRAP(0x439065);
TRAP(0x439069);
TRAP(0x43906c);
TRAP(0x439070);
TRAP(0x439073);
TRAP(0x439078);
TRAP(0x43907b);
TRAP(0x43907e);
TRAP(0x439082);
TRAP(0x439085);
TRAP(0x439088);
TRAP(0x43908b);
TRAP(0x43908f);
TRAP(0x439094);
TRAP(0x439098);
TRAP(0x43909b);
TRAP(0x43909f);
TRAP(0x4390a2);
TRAP(0x4390a5);
TRAP(0x4390a9);
TRAP(0x4390ac);
TRAP(0x4390af);
TRAP(0x4390b3);
TRAP(0x4390b6);
TRAP(0x4390b9);
TRAP(0x4390bc);
TRAP(0x4390c1);
TRAP(0x4390c4);
MV(edx-0x10u,0)=x1;
ebp=(ebp+128);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4381a0;}
L4390db:;
x1=MV(ebp,0);
ebp=(ebp-0x280u);
x0=MV(ebx,0);
x0=S_pshufb(x0,x1);
x3=MV(ebp,0);
x2=x1;
x1=MV(ebx,16);
x3=S_paddq(x3,x0);
x1=S_pshufb(x1,x2);
TRAP(0x439106);
TRAP(0x439109);
TRAP(0x43910d);
TRAP(0x439110);
TRAP(0x439114);
TRAP(0x439119);
TRAP(0x43911c);
TRAP(0x439120);
TRAP(0x439123);
TRAP(0x439126);
TRAP(0x43912a);
TRAP(0x43912d);
TRAP(0x439130);
TRAP(0x439134);
TRAP(0x439137);
TRAP(0x43913b);
TRAP(0x43913e);
TRAP(0x439141);
TRAP(0x439145);
TRAP(0x43914a);
TRAP(0x43914d);
TRAP(0x439151);
TRAP(0x439154);
TRAP(0x439159);
TRAP(0x43915c);
TRAP(0x43915f);
TRAP(0x439163);
TRAP(0x439166);
TRAP(0x439169);
TRAP(0x43916c);
TRAP(0x439170);
TRAP(0x439175);
TRAP(0x439179);
TRAP(0x43917c);
TRAP(0x439180);
TRAP(0x439183);
TRAP(0x439186);
TRAP(0x43918a);
TRAP(0x43918d);
TRAP(0x439190);
TRAP(0x439194);
TRAP(0x439197);
TRAP(0x43919a);
TRAP(0x43919d);
TRAP(0x4391a2);
TRAP(0x4391a5);
TRAP(0x4391aa);
TRAP(0x4391ad);
TRAP(0x4391b1);
TRAP(0x4391b4);
TRAP(0x4391b8);
TRAP(0x4391bd);
TRAP(0x4391c0);
TRAP(0x4391c4);
TRAP(0x4391c7);
TRAP(0x4391ca);
TRAP(0x4391ce);
TRAP(0x4391d1);
TRAP(0x4391d4);
TRAP(0x4391d8);
TRAP(0x4391db);
TRAP(0x4391e0);
TRAP(0x4391e3);
TRAP(0x4391e6);
TRAP(0x4391ea);
TRAP(0x4391ef);
TRAP(0x4391f2);
TRAP(0x4391f6);
TRAP(0x4391f9);
TRAP(0x4391fe);
TRAP(0x439201);
TRAP(0x439204);
TRAP(0x439208);
TRAP(0x43920b);
TRAP(0x43920e);
TRAP(0x439211);
TRAP(0x439215);
TRAP(0x439219);
TRAP(0x43921d);
TRAP(0x439220);
TRAP(0x439224);
TRAP(0x439227);
TRAP(0x43922a);
TRAP(0x43922e);
TRAP(0x439231);
TRAP(0x439234);
TRAP(0x439238);
TRAP(0x43923b);
TRAP(0x43923e);
TRAP(0x439241);
TRAP(0x439246);
TRAP(0x439249);
MV(edx-0x80u,0)=x3;
x4=MV(ebp,16);
x3=x2;
x2=MV(ebx,32);
x4=S_paddq(x4,x1);
x2=S_pshufb(x2,x3);
TRAP(0x43926a);
TRAP(0x43926d);
TRAP(0x439271);
TRAP(0x439274);
TRAP(0x439278);
TRAP(0x43927d);
TRAP(0x439280);
TRAP(0x439284);
TRAP(0x439287);
TRAP(0x43928a);
TRAP(0x43928e);
TRAP(0x439291);
TRAP(0x439294);
TRAP(0x439298);
TRAP(0x43929b);
TRAP(0x4392a0);
TRAP(0x4392a3);
TRAP(0x4392a6);
TRAP(0x4392aa);
TRAP(0x4392af);
TRAP(0x4392b2);
TRAP(0x4392b6);
TRAP(0x4392b9);
TRAP(0x4392be);
TRAP(0x4392c1);
TRAP(0x4392c4);
TRAP(0x4392c8);
TRAP(0x4392cb);
TRAP(0x4392ce);
TRAP(0x4392d1);
TRAP(0x4392d5);
TRAP(0x4392da);
TRAP(0x4392de);
TRAP(0x4392e1);
TRAP(0x4392e5);
TRAP(0x4392e8);
TRAP(0x4392eb);
TRAP(0x4392ef);
TRAP(0x4392f2);
TRAP(0x4392f5);
TRAP(0x4392f9);
TRAP(0x4392fc);
TRAP(0x4392ff);
TRAP(0x439302);
TRAP(0x439307);
TRAP(0x43930a);
TRAP(0x43930f);
TRAP(0x439312);
TRAP(0x439316);
TRAP(0x439319);
TRAP(0x43931d);
TRAP(0x439322);
TRAP(0x439325);
TRAP(0x439329);
TRAP(0x43932c);
TRAP(0x43932f);
TRAP(0x439333);
TRAP(0x439336);
TRAP(0x439339);
TRAP(0x43933d);
TRAP(0x439340);
TRAP(0x439345);
TRAP(0x439348);
TRAP(0x43934b);
TRAP(0x43934f);
TRAP(0x439354);
TRAP(0x439357);
TRAP(0x43935b);
TRAP(0x43935e);
TRAP(0x439362);
TRAP(0x439365);
TRAP(0x439368);
TRAP(0x43936c);
TRAP(0x43936f);
TRAP(0x439372);
TRAP(0x439375);
TRAP(0x439379);
TRAP(0x43937e);
TRAP(0x439382);
TRAP(0x439385);
TRAP(0x439389);
TRAP(0x43938c);
TRAP(0x43938f);
TRAP(0x439393);
TRAP(0x439396);
TRAP(0x439399);
TRAP(0x43939d);
TRAP(0x4393a0);
TRAP(0x4393a3);
TRAP(0x4393a6);
TRAP(0x4393ab);
TRAP(0x4393ae);
MV(edx-0x70u,0)=x4;
x5=MV(ebp,32);
x4=x3;
x3=MV(ebx,48);
x5=S_paddq(x5,x2);
x3=S_pshufb(x3,x4);
TRAP(0x4393cf);
TRAP(0x4393d2);
TRAP(0x4393d6);
TRAP(0x4393d9);
TRAP(0x4393dd);
TRAP(0x4393e1);
TRAP(0x4393e4);
TRAP(0x4393e8);
TRAP(0x4393eb);
TRAP(0x4393ee);
TRAP(0x4393f2);
TRAP(0x4393f5);
TRAP(0x4393f8);
TRAP(0x4393fc);
TRAP(0x4393ff);
TRAP(0x439404);
TRAP(0x439407);
TRAP(0x43940a);
TRAP(0x43940e);
TRAP(0x439413);
TRAP(0x439416);
TRAP(0x43941a);
TRAP(0x43941d);
TRAP(0x439422);
TRAP(0x439425);
TRAP(0x439428);
TRAP(0x43942c);
TRAP(0x43942f);
TRAP(0x439432);
TRAP(0x439435);
TRAP(0x439439);
TRAP(0x43943e);
TRAP(0x439442);
TRAP(0x439445);
TRAP(0x439449);
TRAP(0x43944c);
TRAP(0x43944f);
TRAP(0x439453);
TRAP(0x439456);
TRAP(0x439459);
TRAP(0x43945d);
TRAP(0x439460);
TRAP(0x439463);
TRAP(0x439466);
TRAP(0x43946a);
TRAP(0x43946d);
TRAP(0x439472);
TRAP(0x439475);
TRAP(0x439479);
TRAP(0x43947c);
TRAP(0x439480);
TRAP(0x439485);
TRAP(0x439488);
TRAP(0x43948c);
TRAP(0x43948f);
TRAP(0x439492);
TRAP(0x439496);
TRAP(0x439499);
TRAP(0x43949c);
TRAP(0x4394a0);
TRAP(0x4394a3);
TRAP(0x4394a8);
TRAP(0x4394ab);
TRAP(0x4394ae);
TRAP(0x4394b2);
TRAP(0x4394b7);
TRAP(0x4394ba);
TRAP(0x4394be);
TRAP(0x4394c1);
TRAP(0x4394c6);
TRAP(0x4394c9);
TRAP(0x4394cc);
TRAP(0x4394d0);
TRAP(0x4394d3);
TRAP(0x4394d6);
TRAP(0x4394d9);
TRAP(0x4394dd);
TRAP(0x4394e2);
TRAP(0x4394e6);
TRAP(0x4394e9);
TRAP(0x4394ed);
TRAP(0x4394f0);
TRAP(0x4394f3);
TRAP(0x4394f7);
TRAP(0x4394fa);
TRAP(0x4394fd);
TRAP(0x439501);
TRAP(0x439504);
TRAP(0x439507);
TRAP(0x43950a);
TRAP(0x43950f);
TRAP(0x439512);
MV(edx-0x60u,0)=x5;
x6=MV(ebp,48);
x5=x4;
x4=MV(ebx,64);
x6=S_paddq(x6,x3);
x4=S_pshufb(x4,x5);
TRAP(0x439532);
TRAP(0x439535);
TRAP(0x439539);
TRAP(0x43953c);
TRAP(0x439540);
TRAP(0x439545);
TRAP(0x439548);
TRAP(0x43954c);
TRAP(0x43954f);
TRAP(0x439552);
TRAP(0x439556);
TRAP(0x439559);
TRAP(0x43955c);
TRAP(0x439560);
TRAP(0x439563);
TRAP(0x439568);
TRAP(0x43956b);
TRAP(0x43956e);
TRAP(0x439572);
TRAP(0x439577);
TRAP(0x43957a);
TRAP(0x43957e);
TRAP(0x439581);
TRAP(0x439586);
TRAP(0x439589);
TRAP(0x43958c);
TRAP(0x439590);
TRAP(0x439593);
TRAP(0x439596);
TRAP(0x439599);
TRAP(0x43959d);
TRAP(0x4395a2);
TRAP(0x4395a6);
TRAP(0x4395a9);
TRAP(0x4395ad);
TRAP(0x4395b0);
TRAP(0x4395b3);
TRAP(0x4395b7);
TRAP(0x4395ba);
TRAP(0x4395bd);
TRAP(0x4395c1);
TRAP(0x4395c4);
TRAP(0x4395c7);
TRAP(0x4395ca);
TRAP(0x4395cf);
TRAP(0x4395d2);
TRAP(0x4395d7);
TRAP(0x4395da);
TRAP(0x4395de);
TRAP(0x4395e1);
TRAP(0x4395e5);
TRAP(0x4395ea);
TRAP(0x4395ed);
TRAP(0x4395f1);
TRAP(0x4395f4);
TRAP(0x4395f7);
TRAP(0x4395fb);
TRAP(0x4395fe);
TRAP(0x439601);
TRAP(0x439605);
TRAP(0x439608);
TRAP(0x43960d);
TRAP(0x439610);
TRAP(0x439613);
TRAP(0x439617);
TRAP(0x43961b);
TRAP(0x43961e);
TRAP(0x439622);
TRAP(0x439625);
TRAP(0x43962a);
TRAP(0x43962d);
TRAP(0x439630);
TRAP(0x439634);
TRAP(0x439637);
TRAP(0x43963a);
TRAP(0x43963d);
TRAP(0x439641);
TRAP(0x439646);
TRAP(0x43964a);
TRAP(0x43964d);
TRAP(0x439651);
TRAP(0x439654);
TRAP(0x439657);
TRAP(0x43965b);
TRAP(0x43965e);
TRAP(0x439661);
TRAP(0x439665);
TRAP(0x439668);
TRAP(0x43966b);
TRAP(0x43966e);
TRAP(0x439673);
TRAP(0x439676);
MV(edx-0x50u,0)=x6;
x7=MV(ebp,64);
x6=x5;
x5=MV(ebx,80);
x7=S_paddq(x7,x4);
x5=S_pshufb(x5,x6);
TRAP(0x439697);
TRAP(0x43969a);
TRAP(0x43969e);
TRAP(0x4396a1);
TRAP(0x4396a5);
TRAP(0x4396aa);
TRAP(0x4396ad);
TRAP(0x4396b1);
TRAP(0x4396b4);
TRAP(0x4396b7);
TRAP(0x4396bb);
TRAP(0x4396be);
TRAP(0x4396c1);
TRAP(0x4396c5);
TRAP(0x4396c8);
TRAP(0x4396cc);
TRAP(0x4396cf);
TRAP(0x4396d2);
TRAP(0x4396d6);
TRAP(0x4396db);
TRAP(0x4396de);
TRAP(0x4396e2);
TRAP(0x4396e5);
TRAP(0x4396ea);
TRAP(0x4396ed);
TRAP(0x4396f0);
TRAP(0x4396f4);
TRAP(0x4396f7);
TRAP(0x4396fa);
TRAP(0x4396fd);
TRAP(0x439701);
TRAP(0x439706);
TRAP(0x43970a);
TRAP(0x43970d);
TRAP(0x439711);
TRAP(0x439714);
TRAP(0x439717);
TRAP(0x43971b);
TRAP(0x43971e);
TRAP(0x439721);
TRAP(0x439725);
TRAP(0x439728);
TRAP(0x43972b);
TRAP(0x43972e);
TRAP(0x439733);
TRAP(0x439736);
TRAP(0x43973b);
TRAP(0x43973e);
TRAP(0x439742);
TRAP(0x439745);
TRAP(0x439749);
TRAP(0x43974e);
TRAP(0x439751);
TRAP(0x439755);
TRAP(0x439758);
TRAP(0x43975b);
TRAP(0x43975f);
TRAP(0x439762);
TRAP(0x439765);
TRAP(0x439769);
TRAP(0x43976c);
TRAP(0x439771);
TRAP(0x439774);
TRAP(0x439777);
TRAP(0x43977b);
TRAP(0x439780);
TRAP(0x439783);
TRAP(0x439787);
TRAP(0x43978a);
TRAP(0x43978f);
TRAP(0x439792);
TRAP(0x439795);
TRAP(0x439799);
TRAP(0x43979c);
TRAP(0x43979f);
TRAP(0x4397a2);
TRAP(0x4397a6);
TRAP(0x4397aa);
TRAP(0x4397ae);
TRAP(0x4397b1);
TRAP(0x4397b5);
TRAP(0x4397b8);
TRAP(0x4397bb);
TRAP(0x4397bf);
TRAP(0x4397c2);
TRAP(0x4397c5);
TRAP(0x4397c9);
TRAP(0x4397cc);
TRAP(0x4397cf);
TRAP(0x4397d2);
TRAP(0x4397d7);
TRAP(0x4397da);
MV(edx-0x40u,0)=x7;
MV(edx,0)=x0;
x0=MV(ebp,80);
x7=x6;
x6=MV(ebx,96);
x0=S_paddq(x0,x5);
x6=S_pshufb(x6,x7);
TRAP(0x4397ff);
TRAP(0x439802);
TRAP(0x439806);
TRAP(0x439809);
TRAP(0x43980d);
TRAP(0x439812);
TRAP(0x439815);
TRAP(0x439819);
TRAP(0x43981c);
TRAP(0x43981f);
TRAP(0x439823);
TRAP(0x439826);
TRAP(0x439829);
TRAP(0x43982d);
TRAP(0x439830);
TRAP(0x439835);
TRAP(0x439838);
TRAP(0x43983b);
TRAP(0x43983f);
TRAP(0x439844);
TRAP(0x439847);
TRAP(0x43984b);
TRAP(0x43984e);
TRAP(0x439853);
TRAP(0x439856);
TRAP(0x439859);
TRAP(0x43985d);
TRAP(0x439860);
TRAP(0x439863);
TRAP(0x439866);
TRAP(0x43986a);
TRAP(0x43986f);
TRAP(0x439873);
TRAP(0x439876);
TRAP(0x43987a);
TRAP(0x43987d);
TRAP(0x439880);
TRAP(0x439884);
TRAP(0x439887);
TRAP(0x43988a);
TRAP(0x43988e);
TRAP(0x439891);
TRAP(0x439894);
TRAP(0x439897);
TRAP(0x43989c);
TRAP(0x43989f);
TRAP(0x4398a4);
TRAP(0x4398a7);
TRAP(0x4398ab);
TRAP(0x4398ae);
TRAP(0x4398b2);
TRAP(0x4398b7);
TRAP(0x4398ba);
TRAP(0x4398be);
TRAP(0x4398c1);
TRAP(0x4398c4);
TRAP(0x4398c8);
TRAP(0x4398cb);
TRAP(0x4398ce);
TRAP(0x4398d2);
TRAP(0x4398d5);
TRAP(0x4398da);
TRAP(0x4398dd);
TRAP(0x4398e0);
TRAP(0x4398e4);
TRAP(0x4398e9);
TRAP(0x4398ec);
TRAP(0x4398f0);
TRAP(0x4398f3);
TRAP(0x4398f7);
TRAP(0x4398fa);
TRAP(0x4398fd);
TRAP(0x439901);
TRAP(0x439904);
TRAP(0x439907);
TRAP(0x43990a);
TRAP(0x43990e);
TRAP(0x439913);
TRAP(0x439917);
TRAP(0x43991a);
TRAP(0x43991e);
TRAP(0x439921);
TRAP(0x439924);
TRAP(0x439928);
TRAP(0x43992b);
TRAP(0x43992e);
TRAP(0x439932);
TRAP(0x439935);
TRAP(0x439938);
TRAP(0x43993b);
TRAP(0x439940);
TRAP(0x439943);
MV(edx-0x30u,0)=x0;
MV(edx,16)=x1;
x1=MV(ebp,96);
x0=x7;
x7=MV(ebx,112);
x1=S_paddq(x1,x6);
x7=S_pshufb(x7,x0);
TRAP(0x439969);
TRAP(0x43996c);
TRAP(0x439970);
TRAP(0x439973);
TRAP(0x439977);
TRAP(0x43997b);
TRAP(0x43997e);
TRAP(0x439982);
TRAP(0x439985);
TRAP(0x439988);
TRAP(0x43998c);
TRAP(0x43998f);
TRAP(0x439992);
TRAP(0x439996);
TRAP(0x439999);
TRAP(0x43999e);
TRAP(0x4399a1);
TRAP(0x4399a4);
TRAP(0x4399a8);
TRAP(0x4399ad);
TRAP(0x4399b0);
TRAP(0x4399b4);
TRAP(0x4399b7);
TRAP(0x4399bc);
TRAP(0x4399bf);
TRAP(0x4399c2);
TRAP(0x4399c6);
TRAP(0x4399c9);
TRAP(0x4399cc);
TRAP(0x4399cf);
TRAP(0x4399d3);
TRAP(0x4399d8);
TRAP(0x4399dc);
TRAP(0x4399df);
TRAP(0x4399e3);
TRAP(0x4399e6);
TRAP(0x4399e9);
TRAP(0x4399ed);
TRAP(0x4399f0);
TRAP(0x4399f3);
TRAP(0x4399f7);
TRAP(0x4399fa);
TRAP(0x4399fd);
TRAP(0x439a00);
TRAP(0x439a04);
TRAP(0x439a07);
TRAP(0x439a0c);
TRAP(0x439a0f);
TRAP(0x439a13);
TRAP(0x439a16);
TRAP(0x439a1a);
TRAP(0x439a1f);
TRAP(0x439a22);
TRAP(0x439a26);
TRAP(0x439a29);
TRAP(0x439a2c);
TRAP(0x439a30);
TRAP(0x439a33);
TRAP(0x439a36);
TRAP(0x439a3a);
TRAP(0x439a3d);
TRAP(0x439a42);
TRAP(0x439a45);
TRAP(0x439a48);
TRAP(0x439a4c);
TRAP(0x439a51);
TRAP(0x439a54);
TRAP(0x439a58);
TRAP(0x439a5b);
TRAP(0x439a60);
TRAP(0x439a63);
TRAP(0x439a66);
TRAP(0x439a6a);
TRAP(0x439a6d);
TRAP(0x439a70);
TRAP(0x439a73);
TRAP(0x439a77);
TRAP(0x439a7c);
TRAP(0x439a80);
TRAP(0x439a83);
TRAP(0x439a87);
TRAP(0x439a8a);
TRAP(0x439a8d);
TRAP(0x439a91);
TRAP(0x439a94);
TRAP(0x439a97);
TRAP(0x439a9b);
TRAP(0x439a9e);
TRAP(0x439aa1);
TRAP(0x439aa4);
TRAP(0x439aa9);
TRAP(0x439aac);
MV(edx-0x20u,0)=x1;
MV(edx,32)=x2;
x2=MV(ebp,112);
x0=MV(edx,0);
x2=S_paddq(x2,x7);
TRAP(0x439ac7);
TRAP(0x439aca);
TRAP(0x439ace);
TRAP(0x439ad1);
TRAP(0x439ad5);
TRAP(0x439ada);
TRAP(0x439add);
TRAP(0x439ae1);
TRAP(0x439ae4);
TRAP(0x439ae7);
TRAP(0x439aeb);
TRAP(0x439aee);
TRAP(0x439af1);
TRAP(0x439af5);
TRAP(0x439af8);
TRAP(0x439afd);
TRAP(0x439b00);
TRAP(0x439b03);
TRAP(0x439b07);
TRAP(0x439b0c);
TRAP(0x439b0f);
TRAP(0x439b13);
TRAP(0x439b16);
TRAP(0x439b1b);
TRAP(0x439b1e);
TRAP(0x439b21);
TRAP(0x439b25);
TRAP(0x439b28);
TRAP(0x439b2b);
TRAP(0x439b2e);
TRAP(0x439b32);
TRAP(0x439b37);
TRAP(0x439b3b);
TRAP(0x439b3e);
TRAP(0x439b42);
TRAP(0x439b45);
TRAP(0x439b48);
TRAP(0x439b4c);
TRAP(0x439b4f);
TRAP(0x439b52);
TRAP(0x439b56);
TRAP(0x439b59);
TRAP(0x439b5c);
TRAP(0x439b5f);
TRAP(0x439b64);
TRAP(0x439b67);
TRAP(0x439b6c);
TRAP(0x439b6f);
TRAP(0x439b73);
TRAP(0x439b76);
TRAP(0x439b7a);
TRAP(0x439b7f);
TRAP(0x439b82);
TRAP(0x439b86);
TRAP(0x439b89);
TRAP(0x439b8c);
TRAP(0x439b90);
TRAP(0x439b93);
TRAP(0x439b96);
TRAP(0x439b9a);
TRAP(0x439b9d);
TRAP(0x439ba2);
TRAP(0x439ba5);
TRAP(0x439ba8);
TRAP(0x439bac);
TRAP(0x439bb0);
TRAP(0x439bb3);
TRAP(0x439bb7);
TRAP(0x439bba);
TRAP(0x439bbf);
TRAP(0x439bc2);
TRAP(0x439bc5);
TRAP(0x439bc9);
TRAP(0x439bcc);
TRAP(0x439bcf);
TRAP(0x439bd2);
TRAP(0x439bd6);
TRAP(0x439bdb);
TRAP(0x439bdf);
TRAP(0x439be2);
TRAP(0x439be6);
TRAP(0x439be9);
TRAP(0x439bec);
TRAP(0x439bf0);
TRAP(0x439bf3);
TRAP(0x439bf6);
TRAP(0x439bfa);
TRAP(0x439bfd);
TRAP(0x439c00);
TRAP(0x439c03);
TRAP(0x439c08);
TRAP(0x439c0b);
MV(edx-0x10u,0)=x2;
TRAP(0x439c15);
TRAP(0x439c1a);
TRAP(0x439c1d);
TRAP(0x439c22);
TRAP(0x439c27);
TRAP(0x439c2a);
TRAP(0x439c2d);
TRAP(0x439c31);
TRAP(0x439c35);
TRAP(0x439c39);
TRAP(0x439c3d);
TRAP(0x439c41);
TRAP(0x439c45);
TRAP(0x439c49);
TRAP(0x439c4c);
TRAP(0x439c50);
TRAP(0x439c54);
TRAP(0x439c58);
TRAP(0x439c5c);
TRAP(0x439c60);
TRAP(0x439c64);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L438140;}
L439c70:;
esp=M32(edx,76);

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L439c80:;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
edx=M32(edi,12);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,16);
ebx=M32(edi,20);
ecx=M32(edi,24);
edx=M32(edi,28);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,32);
ebx=M32(edi,36);
ecx=M32(edi,40);
edx=M32(edi,44);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,48);
ebx=M32(edi,52);
ecx=M32(edi,56);
edx=M32(edi,60);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,64);
ebx=M32(edi,68);
ecx=M32(edi,72);
edx=M32(edi,76);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,80);
ebx=M32(edi,84);
ecx=M32(edi,88);
edx=M32(edi,92);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,96);
ebx=M32(edi,100);
ecx=M32(edi,104);
edx=M32(edi,108);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edi,112);
ebx=M32(edi,116);
ecx=M32(edi,120);
edx=M32(edi,124);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edi=edi+0x80u;
esp=esp-0x48u;
M32(esp,204)=edi;
edi=(esp+8);
ecx=0x10u;

rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;




L439d60:;
ecx=M32(esp,40);
edx=M32(esp,44);
esi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ecx;
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=edx;
{u32 n=14;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
ebx=ebx^edi;
ecx=M32(esp,48);
edx=M32(esp,52);
esi=M32(esp,56);
edi=M32(esp,60);
{u32 b=M32(esp,64),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx^esi;
edx=edx^edi;
ecx=ecx&M32(esp,40);
edx=edx&M32(esp,44);
{u32 b=M32(esp,192),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,196),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx^esi;
edx=edx^edi;
esi=M32(ebp,0);
edi=M32(ebp,4);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=M32(esp,32);
edx=M32(esp,36);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esp,0)=eax;
M32(esp,4)=ebx;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=M32(esp,8);
edx=M32(esp,12);
M32(esp,32)=eax;
M32(esp,36)=ebx;
esi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx^ecx;
{u32 n=21;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 n=21;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
{u32 n=21;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^edi;
{u32 n=21;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
ebx=ebx^edi;
ecx=M32(esp,8);
edx=M32(esp,12);
esi=M32(esp,16);
edi=M32(esp,20);
{u32 b=M32(esp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx|esi;
edx=edx|edi;
ecx=ecx&M32(esp,24);
edx=edx&M32(esp,28);
esi=esi&M32(esp,8);
edi=edi&M32(esp,12);
ecx=ecx|esi;
edx=edx|edi;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esp,0)=eax;
M32(esp,4)=ebx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,0));
esp=esp-0x8u;
ebp=(ebp+8);
{u8 a=(u8)edx,b=0x94u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L439d60;}
L439e9b:;





L439ea0:;
ecx=M32(esp,312);
edx=M32(esp,316);
esi=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=ecx;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=edx;
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^edx;
eax=eax^edi;
M32(esp,0)=eax;
M32(esp,4)=ebx;
ecx=M32(esp,208);
edx=M32(esp,212);
esi=ecx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^edi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=10;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx^ecx;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
eax=eax^edi;
ecx=M32(esp,320);
edx=M32(esp,324);
{u32 b=M32(esp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esi=M32(esp,248);
edi=M32(esp,252);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esp,192)=eax;
M32(esp,196)=ebx;
ecx=M32(esp,40);
edx=M32(esp,44);
esi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ecx;
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=edx;
{u32 n=14;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
ebx=ebx^edi;
ecx=M32(esp,48);
edx=M32(esp,52);
esi=M32(esp,56);
edi=M32(esp,60);
{u32 b=M32(esp,64),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx^esi;
edx=edx^edi;
ecx=ecx&M32(esp,40);
edx=edx&M32(esp,44);
{u32 b=M32(esp,192),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,196),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx^esi;
edx=edx^edi;
esi=M32(ebp,0);
edi=M32(ebp,4);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=M32(esp,32);
edx=M32(esp,36);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esp,0)=eax;
M32(esp,4)=ebx;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=M32(esp,8);
edx=M32(esp,12);
M32(esp,32)=eax;
M32(esp,36)=ebx;
esi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx^esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx^ecx;
{u32 n=21;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
{u32 n=21;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
{u32 n=21;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx^edi;
{u32 n=21;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax^ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx^edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^esi;
ebx=ebx^edi;
ecx=M32(esp,8);
edx=M32(esp,12);
esi=M32(esp,16);
edi=M32(esp,20);
{u32 b=M32(esp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx|esi;
edx=edx|edi;
ecx=ecx&M32(esp,24);
edx=edx&M32(esp,28);
esi=esi&M32(esp,8);
edi=edi&M32(esp,12);
ecx=ecx|esi;
edx=edx|edi;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esp,0)=eax;
M32(esp,4)=ebx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,0));
esp=esp-0x8u;
ebp=(ebp+8);
{u8 a=(u8)edx,b=0x17u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L439ea0;}
L43a0a8:;
esi=M32(esp,840);
edi=M32(esp,844);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
{u32 b=M32(esp,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esi,0)=eax;
M32(esi,4)=ebx;
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,8)=ecx;
M32(esi,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
{u32 b=M32(esp,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,28),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esi,16)=eax;
M32(esi,20)=ebx;
{u32 b=M32(esp,32),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,36),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,24)=ecx;
M32(esi,28)=edx;
eax=M32(esi,32);
ebx=M32(esi,36);
ecx=M32(esi,40);
edx=M32(esi,44);
{u32 b=M32(esp,40),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,44),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esi,32)=eax;
M32(esi,36)=ebx;
{u32 b=M32(esp,48),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,52),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,40)=ecx;
M32(esi,44)=edx;
eax=M32(esi,48);
ebx=M32(esi,52);
ecx=M32(esi,56);
edx=M32(esi,60);
{u32 b=M32(esp,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,60),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(esi,48)=eax;
M32(esi,52)=ebx;
{u32 b=M32(esp,64),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,56)=ecx;
M32(esi,60)=edx;
esp=esp+0x348u;
ebp=ebp-0x280u;
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L439c80;}
L43a16a:;
esp=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
