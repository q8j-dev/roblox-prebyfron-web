#include "web.h"
u32 f_43e300(u32,u32);
u32 f_43a480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L43a480:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,12);
esi=M32(esp,16);
ecx=M32(esp,20);
esp-=4;M32(esp,0)=ebp;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ebx;
ecx=ecx+esi;
ecx=ecx-0x40u;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ebx=M32(edi,4);
ecx=M32(edi,8);
edx=M32(edi,12);
L43a4a4:;
edi=ecx;
ebp=M32(esi,0);
edi=edi^edx;
edi=edi&ebx;
eax=(eax+ebp+0xd76aa478u);
edi=edi^edx;
ebp=M32(esi,4);
eax=eax+edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edi=edi&eax;
edx=(edx+ebp+0xe8c7b756u);
edi=edi^ecx;
ebp=M32(esi,8);
edx=edx+edi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=eax;
edx=edx+eax;
edi=edi^ebx;
edi=edi&edx;
ecx=(ecx+ebp+0x242070dbu);
edi=edi^ebx;
ebp=M32(esi,12);
ecx=ecx+edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
edi=edi&ecx;
ebx=(ebx+ebp+0xc1bdceeeu);
edi=edi^eax;
ebp=M32(esi,16);
ebx=ebx+edi;
{u32 n=22;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=ecx;
ebx=ebx+ecx;
edi=edi^edx;
edi=edi&ebx;
eax=(eax+ebp+0xf57c0fafu);
edi=edi^edx;
ebp=M32(esi,20);
eax=eax+edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edi=edi&eax;
edx=(edx+ebp+0x4787c62au);
edi=edi^ecx;
ebp=M32(esi,24);
edx=edx+edi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=eax;
edx=edx+eax;
edi=edi^ebx;
edi=edi&edx;
ecx=(ecx+ebp+0xa8304613u);
edi=edi^ebx;
ebp=M32(esi,28);
ecx=ecx+edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
edi=edi&ecx;
ebx=(ebx+ebp+0xfd469501u);
edi=edi^eax;
ebp=M32(esi,32);
ebx=ebx+edi;
{u32 n=22;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=ecx;
ebx=ebx+ecx;
edi=edi^edx;
edi=edi&ebx;
eax=(eax+ebp+0x698098d8u);
edi=edi^edx;
ebp=M32(esi,36);
eax=eax+edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edi=edi&eax;
edx=(edx+ebp+0x8b44f7afu);
edi=edi^ecx;
ebp=M32(esi,40);
edx=edx+edi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=eax;
edx=edx+eax;
edi=edi^ebx;
edi=edi&edx;
ecx=(ecx+ebp-0xa44fu);
edi=edi^ebx;
ebp=M32(esi,44);
ecx=ecx+edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
edi=edi&ecx;
ebx=(ebx+ebp+0x895cd7beu);
edi=edi^eax;
ebp=M32(esi,48);
ebx=ebx+edi;
{u32 n=22;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=ecx;
ebx=ebx+ecx;
edi=edi^edx;
edi=edi&ebx;
eax=(eax+ebp+0x6b901122u);
edi=edi^edx;
ebp=M32(esi,52);
eax=eax+edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edi=edi&eax;
edx=(edx+ebp+0xfd987193u);
edi=edi^ecx;
ebp=M32(esi,56);
edx=edx+edi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=eax;
edx=edx+eax;
edi=edi^ebx;
edi=edi&edx;
ecx=(ecx+ebp+0xa679438eu);
edi=edi^ebx;
ebp=M32(esi,60);
ecx=ecx+edi;
{u32 n=17;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
edi=edi&ecx;
ebx=(ebx+ebp+0x49b40821u);
edi=edi^eax;
ebp=M32(esi,4);
ebx=ebx+edi;
{u32 n=22;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=ecx;
ebx=ebx+ecx;
edi=edi^ebx;
edi=edi&edx;
eax=(eax+ebp+0xf61e2562u);
edi=edi^ecx;
ebp=M32(esi,24);
eax=eax+edi;
edi=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+ebx;
edi=edi^eax;
edi=edi&ecx;
edx=(edx+ebp+0xc040b340u);
edi=edi^ebx;
ebp=M32(esi,44);
edx=edx+edi;
edi=eax;
{u32 n=9;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^edx;
edi=edi&ebx;
ecx=(ecx+ebp+0x265e5a51u);
edi=edi^eax;
ebp=M32(esi,0);
ecx=ecx+edi;
edi=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+edx;
edi=edi^ecx;
edi=edi&eax;
ebx=(ebx+ebp+0xe9b6c7aau);
edi=edi^edx;
ebp=M32(esi,20);
ebx=ebx+edi;
edi=ecx;
{u32 n=20;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^ebx;
edi=edi&edx;
eax=(eax+ebp+0xd62f105du);
edi=edi^ecx;
ebp=M32(esi,40);
eax=eax+edi;
edi=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+ebx;
edi=edi^eax;
edi=edi&ecx;
edx=(edx+ebp+0x2441453u);
edi=edi^ebx;
ebp=M32(esi,60);
edx=edx+edi;
edi=eax;
{u32 n=9;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^edx;
edi=edi&ebx;
ecx=(ecx+ebp+0xd8a1e681u);
edi=edi^eax;
ebp=M32(esi,16);
ecx=ecx+edi;
edi=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+edx;
edi=edi^ecx;
edi=edi&eax;
ebx=(ebx+ebp+0xe7d3fbc8u);
edi=edi^edx;
ebp=M32(esi,36);
ebx=ebx+edi;
edi=ecx;
{u32 n=20;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^ebx;
edi=edi&edx;
eax=(eax+ebp+0x21e1cde6u);
edi=edi^ecx;
ebp=M32(esi,56);
eax=eax+edi;
edi=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+ebx;
edi=edi^eax;
edi=edi&ecx;
edx=(edx+ebp+0xc33707d6u);
edi=edi^ebx;
ebp=M32(esi,12);
edx=edx+edi;
edi=eax;
{u32 n=9;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^edx;
edi=edi&ebx;
ecx=(ecx+ebp+0xf4d50d87u);
edi=edi^eax;
ebp=M32(esi,32);
ecx=ecx+edi;
edi=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+edx;
edi=edi^ecx;
edi=edi&eax;
ebx=(ebx+ebp+0x455a14edu);
edi=edi^edx;
ebp=M32(esi,52);
ebx=ebx+edi;
edi=ecx;
{u32 n=20;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^ebx;
edi=edi&edx;
eax=(eax+ebp+0xa9e3e905u);
edi=edi^ecx;
ebp=M32(esi,8);
eax=eax+edi;
edi=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+ebx;
edi=edi^eax;
edi=edi&ecx;
edx=(edx+ebp+0xfcefa3f8u);
edi=edi^ebx;
ebp=M32(esi,28);
edx=edx+edi;
edi=eax;
{u32 n=9;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^edx;
edi=edi&ebx;
ecx=(ecx+ebp+0x676f02d9u);
edi=edi^eax;
ebp=M32(esi,48);
ecx=ecx+edi;
edi=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+edx;
edi=edi^ecx;
edi=edi&eax;
ebx=(ebx+ebp+0x8d2a4c8au);
edi=edi^edx;
ebp=M32(esi,20);
ebx=ebx+edi;
edi=ecx;
{u32 n=20;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^edx;
edi=edi^ebx;
eax=(eax+ebp-0x5c6beu);
eax=eax+edi;
ebp=M32(esi,32);
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edx=(edx+ebp+0x8771f681u);
edi=edi^eax;
ebp=M32(esi,44);
edx=edx+edi;
edi=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^ebx;
edi=edi^edx;
ecx=(ecx+ebp+0x6d9d6122u);
ecx=ecx+edi;
ebp=M32(esi,56);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
ebx=(ebx+ebp+0xfde5380cu);
edi=edi^ecx;
ebp=M32(esi,4);
ebx=ebx+edi;
edi=ecx;
{u32 n=23;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^edx;
edi=edi^ebx;
eax=(eax+ebp+0xa4beea44u);
eax=eax+edi;
ebp=M32(esi,16);
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edx=(edx+ebp+0x4bdecfa9u);
edi=edi^eax;
ebp=M32(esi,28);
edx=edx+edi;
edi=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^ebx;
edi=edi^edx;
ecx=(ecx+ebp+0xf6bb4b60u);
ecx=ecx+edi;
ebp=M32(esi,40);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
ebx=(ebx+ebp+0xbebfbc70u);
edi=edi^ecx;
ebp=M32(esi,52);
ebx=ebx+edi;
edi=ecx;
{u32 n=23;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^edx;
edi=edi^ebx;
eax=(eax+ebp+0x289b7ec6u);
eax=eax+edi;
ebp=M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edx=(edx+ebp+0xeaa127fau);
edi=edi^eax;
ebp=M32(esi,12);
edx=edx+edi;
edi=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^ebx;
edi=edi^edx;
ecx=(ecx+ebp+0xd4ef3085u);
ecx=ecx+edi;
ebp=M32(esi,24);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
ebx=(ebx+ebp+0x4881d05u);
edi=edi^ecx;
ebp=M32(esi,36);
ebx=ebx+edi;
edi=ecx;
{u32 n=23;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^edx;
edi=edi^ebx;
eax=(eax+ebp+0xd9d4d039u);
eax=eax+edi;
ebp=M32(esi,48);
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=ebx;
eax=eax+ebx;
edi=edi^ecx;
edx=(edx+ebp+0xe6db99e5u);
edi=edi^eax;
ebp=M32(esi,60);
edx=edx+edi;
edi=eax;
{u32 n=11;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
edi=edi^ebx;
edi=edi^edx;
ecx=(ecx+ebp+0x1fa27cf8u);
ecx=ecx+edi;
ebp=M32(esi,8);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
ecx=ecx+edx;
edi=edi^eax;
ebx=(ebx+ebp+0xc4ac5665u);
edi=edi^ecx;
ebp=M32(esi,0);
ebx=ebx+edi;
edi=0xffffffffu;
{u32 n=23;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+ecx;
edi=edi^edx;
edi=edi|ebx;
eax=(eax+ebp+0xf4292244u);
edi=edi^ecx;
ebp=M32(esi,28);
eax=eax+edi;
edi=0xffffffffu;
{u32 n=6;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
eax=eax+ebx;
edi=edi|eax;
edx=(edx+ebp+0x432aff97u);
edi=edi^ebx;
ebp=M32(esi,56);
edx=edx+edi;
edi=0xffffffffu;
{u32 n=10;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi^ebx;
edx=edx+eax;
edi=edi|edx;
ecx=(ecx+ebp+0xab9423a7u);
edi=edi^eax;
ebp=M32(esi,20);
ecx=ecx+edi;
edi=0xffffffffu;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^eax;
ecx=ecx+edx;
edi=edi|ecx;
ebx=(ebx+ebp+0xfc93a039u);
edi=edi^edx;
ebp=M32(esi,48);
ebx=ebx+edi;
edi=0xffffffffu;
{u32 n=21;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
ebx=ebx+ecx;
edi=edi|ebx;
eax=(eax+ebp+0x655b59c3u);
edi=edi^ecx;
ebp=M32(esi,12);
eax=eax+edi;
edi=0xffffffffu;
{u32 n=6;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
eax=eax+ebx;
edi=edi|eax;
edx=(edx+ebp+0x8f0ccc92u);
edi=edi^ebx;
ebp=M32(esi,40);
edx=edx+edi;
edi=0xffffffffu;
{u32 n=10;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi^ebx;
edx=edx+eax;
edi=edi|edx;
ecx=(ecx+ebp+0xffeff47du);
edi=edi^eax;
ebp=M32(esi,4);
ecx=ecx+edi;
edi=0xffffffffu;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^eax;
ecx=ecx+edx;
edi=edi|ecx;
ebx=(ebx+ebp+0x85845dd1u);
edi=edi^edx;
ebp=M32(esi,32);
ebx=ebx+edi;
edi=0xffffffffu;
{u32 n=21;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
ebx=ebx+ecx;
edi=edi|ebx;
eax=(eax+ebp+0x6fa87e4fu);
edi=edi^ecx;
ebp=M32(esi,60);
eax=eax+edi;
edi=0xffffffffu;
{u32 n=6;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
eax=eax+ebx;
edi=edi|eax;
edx=(edx+ebp+0xfe2ce6e0u);
edi=edi^ebx;
ebp=M32(esi,24);
edx=edx+edi;
edi=0xffffffffu;
{u32 n=10;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi^ebx;
edx=edx+eax;
edi=edi|edx;
ecx=(ecx+ebp+0xa3014314u);
edi=edi^eax;
ebp=M32(esi,52);
ecx=ecx+edi;
edi=0xffffffffu;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^eax;
ecx=ecx+edx;
edi=edi|ecx;
ebx=(ebx+ebp+0x4e0811a1u);
edi=edi^edx;
ebp=M32(esi,16);
ebx=ebx+edi;
edi=0xffffffffu;
{u32 n=21;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
ebx=ebx+ecx;
edi=edi|ebx;
eax=(eax+ebp+0xf7537e82u);
edi=edi^ecx;
ebp=M32(esi,44);
eax=eax+edi;
edi=0xffffffffu;
{u32 n=6;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi^ecx;
eax=eax+ebx;
edi=edi|eax;
edx=(edx+ebp+0xbd3af235u);
edi=edi^ebx;
ebp=M32(esi,8);
edx=edx+edi;
edi=0xffffffffu;
{u32 n=10;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi^ebx;
edx=edx+eax;
edi=edi|edx;
ecx=(ecx+ebp+0x2ad7d2bbu);
edi=edi^eax;
ebp=M32(esi,36);
ecx=ecx+edi;
edi=0xffffffffu;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^eax;
ecx=ecx+edx;
edi=edi|ecx;
ebx=(ebx+ebp+0xeb86d391u);
edi=edi^edx;
ebp=M32(esp,24);
ebx=ebx+edi;
esi=esi+0x40u;
{u32 n=21;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=M32(ebp,0);
ebx=ebx+ecx;
eax=eax+edi;
edi=M32(ebp,4);
ebx=ebx+edi;
edi=M32(ebp,8);
ecx=ecx+edi;
edi=M32(ebp,12);
edx=edx+edi;
M32(ebp,0)=eax;
M32(ebp,4)=ebx;
edi=M32(esp,0);
M32(ebp,8)=ecx;
M32(ebp,12)=edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L43a4a4;}
L43ab22:;
eax=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43ab40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L43ab40:;
eax=(0x433af70u);
{u32 t=(eax),n=0x1au&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L43ac80;}
L43ab50:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x43ab5c);
TRAP(0x43ab61);
goto L43ac44;
L43ab70:;
TRAP(0x43ab70);
TRAP(0x43ab73);
TRAP(0x43ab76);
TRAP(0x43ab79);
TRAP(0x43ab7c);
TRAP(0x43ab80);
TRAP(0x43ab83);
TRAP(0x43ab87);
TRAP(0x43ab8a);
TRAP(0x43ab8e);
TRAP(0x43ab91);
TRAP(0x43ab94);
TRAP(0x43ab98);
TRAP(0x43ab9b);
TRAP(0x43ab9f);
TRAP(0x43aba2);
TRAP(0x43aba6);
TRAP(0x43aba9);
TRAP(0x43abac);
TRAP(0x43abb0);
TRAP(0x43abb3);
TRAP(0x43abb7);
TRAP(0x43abbb);
TRAP(0x43abbe);
TRAP(0x43abc1);
TRAP(0x43abc5);
TRAP(0x43abc8);
TRAP(0x43abcc);
TRAP(0x43abd0);
edx=edx+0x20u;
TRAP(0x43abd7);
TRAP(0x43abda);
TRAP(0x43abdd);
TRAP(0x43abe1);
TRAP(0x43abe4);
TRAP(0x43abe8);
TRAP(0x43abec);
TRAP(0x43abef);
TRAP(0x43abf3);
TRAP(0x43abf6);
TRAP(0x43abfa);
TRAP(0x43abfe);
TRAP(0x43ac01);
TRAP(0x43ac05);
TRAP(0x43ac08);
TRAP(0x43ac0c);
TRAP(0x43ac10);
TRAP(0x43ac13);
TRAP(0x43ac17);
TRAP(0x43ac1a);
TRAP(0x43ac1e);
TRAP(0x43ac22);
TRAP(0x43ac25);
TRAP(0x43ac29);
TRAP(0x43ac2d);
TRAP(0x43ac30);
eax=(eax+32);
TRAP(0x43ac37);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L43ac75;}
L43ac44:;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L43ab70;}
L43ac50:;
TRAP(0x43ac50);
TRAP(0x43ac53);
TRAP(0x43ac56);
edx=(edx+4);
TRAP(0x43ac5c);
TRAP(0x43ac5f);
TRAP(0x43ac62);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
TRAP(0x43ac68);
eax=(eax+4);
if((fa!=fb)){goto L43ac50;}
L43ac75:;
TRAP(0x43ac75);

esp+=4;SG(ecx);SG(edx);return eax;
L43ac80:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(esp,20);
ecx=M32(esp,28);
ebx=M32(esp,24);
{u32 b=0xfffffff8u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
ebp=M32(esp,32);
esp-=4;M32(esp,0)=ecx;
if(((i32)fr==0)){goto L43ad54;}
L43aca0:;
eax=M32(ebx,0);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,0)=eax;
esi=edx;
eax=M32(ebx,4);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,4),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,4)=eax;
esi=edx;
eax=M32(ebx,8);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,8)=eax;
esi=edx;
eax=M32(ebx,12);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,12)=eax;
esi=edx;
eax=M32(ebx,16);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,16)=eax;
esi=edx;
eax=M32(ebx,20);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,20),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,20)=eax;
esi=edx;
eax=M32(ebx,24);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,24)=eax;
esi=edx;
eax=M32(ebx,28);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,28),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,28)=eax;
esi=edx;
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
ebx=(ebx+32);
edi=(edi+32);
if((fa!=fb)){goto L43aca0;}
L43ad54:;
ecx=M32(esp,32);
{u32 b=0x7u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L43ad66;}
L43ad61:;
goto L43ae20;
L43ad66:;
eax=M32(ebx,0);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
M32(edi,0)=eax;
esi=edx;
if(((i32)fr==0)){goto L43ae20;}
L43ad7f:;
eax=M32(ebx,4);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,4),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
M32(edi,4)=eax;
esi=edx;
if(((i32)fr==0)){goto L43ae20;}
L43ad9b:;
eax=M32(ebx,8);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
M32(edi,8)=eax;
esi=edx;
if(((i32)fr==0)){goto L43ae20;}
L43adb7:;
eax=M32(ebx,12);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
M32(edi,12)=eax;
esi=edx;
if(((i32)fr==0)){goto L43ae20;}
L43add3:;
eax=M32(ebx,16);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
M32(edi,16)=eax;
esi=edx;
if(((i32)fr==0)){goto L43ae20;}
L43adef:;
eax=M32(ebx,20);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,20),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
M32(edi,20)=eax;
esi=edx;
if(((i32)fr==0)){goto L43ae20;}
L43ae0b:;
eax=M32(ebx,24);
{u64 r=(u64)eax*ebp;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,24)=eax;
esi=edx;
L43ae20:;
eax=esi;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43ae30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L43ae30:;
eax=(0x433af70u);
{u32 t=(eax),n=0x1au&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L43ae90;}
L43ae40:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x43ae4c);
TRAP(0x43ae51);












L43ae60:;
TRAP(0x43ae60);
TRAP(0x43ae63);
edx=(edx+4);
TRAP(0x43ae69);
TRAP(0x43ae6c);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
TRAP(0x43ae72);
eax=(eax+4);
if((fa!=fb)){goto L43ae60;}
L43ae7f:;
TRAP(0x43ae7f);

esp+=4;SG(ecx);SG(edx);return eax;
L43ae90:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(esp,20);
ebx=M32(esp,24);
ebp=M32(esp,28);
ecx=M32(esp,32);
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43af39;}
L43aeaf:;
eax=M32(ebx,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,0)=eax;
esi=edx;
eax=M32(ebx,4);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,4)=eax;
esi=edx;
eax=M32(ebx,8);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,8)=eax;
esi=edx;
eax=M32(ebx,12);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,12)=eax;
esi=edx;
eax=M32(ebx,16);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,16)=eax;
esi=edx;
eax=M32(ebx,20);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,20)=eax;
esi=edx;
eax=M32(ebx,24);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,24)=eax;
esi=edx;
eax=M32(ebx,28);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,28)=eax;
esi=edx;
ebx=ebx+0x20u;
edi=edi+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa==fb)){goto L43af39;}
L43af34:;
goto L43aeaf;
L43af39:;
ebp=M32(esp,28);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L43af4b;}
L43af46:;
goto L43afdc;
L43af4b:;
eax=M32(ebx,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,0)=eax;
esi=edx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43afdc;}
L43af5f:;
eax=M32(ebx,4);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,4)=eax;
esi=edx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43afdc;}
L43af75:;
eax=M32(ebx,8);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,8)=eax;
esi=edx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43afdc;}
L43af8b:;
eax=M32(ebx,12);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,12)=eax;
esi=edx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43afdc;}
L43afa1:;
eax=M32(ebx,16);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,16)=eax;
esi=edx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43afdc;}
L43afb7:;
eax=M32(ebx,20);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,20)=eax;
esi=edx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43afdc;}
L43afcd:;
eax=M32(ebx,24);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,24)=eax;
esi=edx;
L43afdc:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43aff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L43aff0:;
eax=(0x433af70u);
{u32 t=(eax),n=0x1au&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L43b030;}
L43b000:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);




L43b010:;
TRAP(0x43b010);
TRAP(0x43b013);
edx=(edx+4);
TRAP(0x43b019);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
eax=(eax+8);
if((fa!=fb)){goto L43b010;}
L43b028:;

esp+=4;return eax;
L43b030:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,20);
edi=M32(esp,24);
ebx=M32(esp,28);
{u32 b=0xfffffff8u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L43b0ae;}
L43b049:;
eax=M32(edi,0);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,0)=eax;
M32(esi,4)=edx;
eax=M32(edi,4);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,8)=eax;
M32(esi,12)=edx;
eax=M32(edi,8);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,16)=eax;
M32(esi,20)=edx;
eax=M32(edi,12);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,24)=eax;
M32(esi,28)=edx;
eax=M32(edi,16);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,32)=eax;
M32(esi,36)=edx;
eax=M32(edi,20);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,40)=eax;
M32(esi,44)=edx;
eax=M32(edi,24);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,48)=eax;
M32(esi,52)=edx;
eax=M32(edi,28);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,56)=eax;
M32(esi,60)=edx;
edi=edi+0x20u;
esi=esi+0x40u;
{u32 b=0x8u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b049;}
L43b0ae:;
ebx=M32(esp,28);
{u32 b=0x7u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L43b130;}
L43b0bb:;
eax=M32(edi,0);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
M32(esi,4)=edx;
if(((i32)fr==0)){goto L43b130;}
L43b0cb:;
eax=M32(edi,4);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,8)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
M32(esi,12)=edx;
if(((i32)fr==0)){goto L43b130;}
L43b0dd:;
eax=M32(edi,8);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,16)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
M32(esi,20)=edx;
if(((i32)fr==0)){goto L43b130;}
L43b0ef:;
eax=M32(edi,12);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,24)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
M32(esi,28)=edx;
if(((i32)fr==0)){goto L43b130;}
L43b101:;
eax=M32(edi,16);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,32)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
M32(esi,36)=edx;
if(((i32)fr==0)){goto L43b130;}
L43b113:;
eax=M32(edi,20);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,40)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
M32(esi,44)=edx;
if(((i32)fr==0)){goto L43b130;}
L43b125:;
eax=M32(edi,24);
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
M32(esi,48)=eax;
M32(esi,52)=edx;
L43b130:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_43b140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L43b140:;
edx=M32(esp,4);
eax=M32(esp,8);
ecx=M32(esp,12);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x43b14c);eax=(u32)(n/d);edx=(u32)(n%d);}
esp+=4;return eax;
}
u32 f_43b150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L43b150:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(esp,20);
esi=M32(esp,24);
edi=M32(esp,28);
ebp=M32(esp,32);
eax=0;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b236;}
L43b16f:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
ecx=M32(esi,4);
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,4)=ecx;
ecx=M32(esi,8);
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,8)=ecx;
ecx=M32(esi,12);
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,12)=ecx;
ecx=M32(esi,16);
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,16)=ecx;
ecx=M32(esi,20);
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,20)=ecx;
ecx=M32(esi,24);
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
ecx=M32(esi,28);
edx=M32(edi,28);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,28)=ecx;
esi=esi+0x20u;
edi=edi+0x20u;
ebx=ebx+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b16f;}
L43b236:;
ebp=M32(esp,32);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b30b;}
L43b243:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,0)=ecx;
if(((i32)fr==0)){goto L43b30b;}
L43b25e:;
ecx=M32(esi,4);
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,4)=ecx;
if(((i32)fr==0)){goto L43b30b;}
L43b27c:;
ecx=M32(esi,8);
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,8)=ecx;
if(((i32)fr==0)){goto L43b30b;}
L43b29a:;
ecx=M32(esi,12);
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,12)=ecx;
if(((i32)fr==0)){goto L43b30b;}
L43b2b8:;
ecx=M32(esi,16);
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,16)=ecx;
if(((i32)fr==0)){goto L43b30b;}
L43b2d6:;
ecx=M32(esi,20);
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,20)=ecx;
if(((i32)fr==0)){goto L43b30b;}
L43b2f4:;
ecx=M32(esi,24);
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
L43b30b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43b310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L43b310:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(esp,20);
esi=M32(esp,24);
edi=M32(esp,28);
ebp=M32(esp,32);
eax=0;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b3f6;}
L43b32f:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
ecx=M32(esi,4);
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,4)=ecx;
ecx=M32(esi,8);
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,8)=ecx;
ecx=M32(esi,12);
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,12)=ecx;
ecx=M32(esi,16);
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,16)=ecx;
ecx=M32(esi,20);
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,20)=ecx;
ecx=M32(esi,24);
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
ecx=M32(esi,28);
edx=M32(edi,28);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,28)=ecx;
esi=esi+0x20u;
edi=edi+0x20u;
ebx=ebx+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b32f;}
L43b3f6:;
ebp=M32(esp,32);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b4cb;}
L43b403:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,0)=ecx;
if(((i32)fr==0)){goto L43b4cb;}
L43b41e:;
ecx=M32(esi,4);
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,4)=ecx;
if(((i32)fr==0)){goto L43b4cb;}
L43b43c:;
ecx=M32(esi,8);
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,8)=ecx;
if(((i32)fr==0)){goto L43b4cb;}
L43b45a:;
ecx=M32(esi,12);
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,12)=ecx;
if(((i32)fr==0)){goto L43b4cb;}
L43b478:;
ecx=M32(esi,16);
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,16)=ecx;
if(((i32)fr==0)){goto L43b4cb;}
L43b496:;
ecx=M32(esi,20);
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,20)=ecx;
if(((i32)fr==0)){goto L43b4cb;}
L43b4b4:;
ecx=M32(esi,24);
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
L43b4cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_43b4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L43b4d0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(esp,20);
esi=M32(esp,24);
edi=M32(esp,28);
ebp=M32(esp,32);
eax=0;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b5b6;}
L43b4ef:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
ecx=M32(esi,4);
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,4)=ecx;
ecx=M32(esi,8);
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,8)=ecx;
ecx=M32(esi,12);
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,12)=ecx;
ecx=M32(esi,16);
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,16)=ecx;
ecx=M32(esi,20);
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,20)=ecx;
ecx=M32(esi,24);
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
ecx=M32(esi,28);
edx=M32(edi,28);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,28)=ecx;
esi=esi+0x20u;
edi=edi+0x20u;
ebx=ebx+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b4ef;}
L43b5b6:;
ebp=M32(esp,32);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b5c3:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b5e7:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b60b:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b62f:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b653:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b677:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b6b8;}
L43b69b:;
ecx=M32(esi,0);
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
esi=esi+0x4u;
edi=edi+0x4u;
ebx=ebx+0x4u;
L43b6b8:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L43ba75;}
L43b6c3:;
ebp=M32(esp,36);
{u32 a=ebp,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L43ba75;}
L43b6d0:;
if(((i32)fa>=(i32)fb)){goto L43b8ad;}
L43b6d6:;
edx=0x0u;
edx=edx-ebp;
ebp=edx;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b7bd;}
L43b6e8:;
ecx=0x0u;
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,0)=ecx;
ecx=0x0u;
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,4)=ecx;
ecx=0x0u;
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,8)=ecx;
ecx=0x0u;
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,12)=ecx;
ecx=0x0u;
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,16)=ecx;
ecx=0x0u;
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,20)=ecx;
ecx=0x0u;
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
ecx=0x0u;
edx=M32(edi,28);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,28)=ecx;
edi=edi+0x20u;
ebx=ebx+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b6e8;}
L43b7bd:;
edx=M32(esp,36);
ebp=0x0u;
ebp=ebp-edx;
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b7d1:;
ecx=0x0u;
edx=M32(edi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,0)=ecx;
if(((i32)fr==0)){goto L43ba75;}
L43b7ef:;
ecx=0x0u;
edx=M32(edi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,4)=ecx;
if(((i32)fr==0)){goto L43ba75;}
L43b80f:;
ecx=0x0u;
edx=M32(edi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,8)=ecx;
if(((i32)fr==0)){goto L43ba75;}
L43b82f:;
ecx=0x0u;
edx=M32(edi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,12)=ecx;
if(((i32)fr==0)){goto L43ba75;}
L43b84f:;
ecx=0x0u;
edx=M32(edi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,16)=ecx;
if(((i32)fr==0)){goto L43ba75;}
L43b86f:;
ecx=0x0u;
edx=M32(edi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
M32(ebx,20)=ecx;
if(((i32)fr==0)){goto L43ba75;}
L43b88f:;
ecx=0x0u;
edx=M32(edi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,24)=ecx;
goto L43ba75;
L43b8ad:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43b933;}
L43b8b6:;
ecx=M32(esi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,0)=ecx;
if((ca>=cb)){goto L43b9d8;}
L43b8c2:;
ecx=M32(esi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,4)=ecx;
if((ca>=cb)){goto L43b9de;}
L43b8d0:;
ecx=M32(esi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,8)=ecx;
if((ca>=cb)){goto L43b9e4;}
L43b8de:;
ecx=M32(esi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,12)=ecx;
if((ca>=cb)){goto L43b9ea;}
L43b8ec:;
ecx=M32(esi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,16)=ecx;
if((ca>=cb)){goto L43b9f0;}
L43b8fa:;
ecx=M32(esi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,20)=ecx;
if((ca>=cb)){goto L43b9f6;}
L43b908:;
ecx=M32(esi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,24)=ecx;
if((ca>=cb)){goto L43b9fc;}
L43b916:;
ecx=M32(esi,28);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,28)=ecx;
if((ca>=cb)){goto L43ba02;}
L43b924:;
esi=esi+0x20u;
ebx=ebx+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b8b6;}
L43b933:;
ebp=M32(esp,36);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b940:;
ecx=M32(esi,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,0)=ecx;
if((ca>=cb)){goto L43ba22;}
L43b94c:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b953:;
ecx=M32(esi,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,4)=ecx;
if((ca>=cb)){goto L43ba2f;}
L43b961:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b968:;
ecx=M32(esi,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,8)=ecx;
if((ca>=cb)){goto L43ba3c;}
L43b976:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b97d:;
ecx=M32(esi,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,12)=ecx;
if((ca>=cb)){goto L43ba49;}
L43b98b:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b992:;
ecx=M32(esi,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,16)=ecx;
if((ca>=cb)){goto L43ba56;}
L43b9a0:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b9a7:;
ecx=M32(esi,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,20)=ecx;
if((ca>=cb)){goto L43ba63;}
L43b9b5:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba75;}
L43b9bc:;
ecx=M32(esi,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,24)=ecx;
if((ca>=cb)){goto L43ba70;}
L43b9ca:;
eax=0x1u;
goto L43ba75;
L43b9d4:;
ecx=M32(esi,0);
M32(ebx,0)=ecx;
L43b9d8:;
ecx=M32(esi,4);
M32(ebx,4)=ecx;
L43b9de:;
ecx=M32(esi,8);
M32(ebx,8)=ecx;
L43b9e4:;
ecx=M32(esi,12);
M32(ebx,12)=ecx;
L43b9ea:;
ecx=M32(esi,16);
M32(ebx,16)=ecx;
L43b9f0:;
ecx=M32(esi,20);
M32(ebx,20)=ecx;
L43b9f6:;
ecx=M32(esi,24);
M32(ebx,24)=ecx;
L43b9fc:;
ecx=M32(esi,28);
M32(ebx,28)=ecx;
L43ba02:;
esi=esi+0x20u;
ebx=ebx+0x20u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b9d4;}
L43ba11:;
ebp=M32(esp,36);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba1e:;
ecx=M32(esi,0);
M32(ebx,0)=ecx;
L43ba22:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba29:;
ecx=M32(esi,4);
M32(ebx,4)=ecx;
L43ba2f:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba36:;
ecx=M32(esi,8);
M32(ebx,8)=ecx;
L43ba3c:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba43:;
ecx=M32(esi,12);
M32(ebx,12)=ecx;
L43ba49:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba50:;
ecx=M32(esi,16);
M32(ebx,16)=ecx;
L43ba56:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba5d:;
ecx=M32(esi,20);
M32(ebx,20)=ecx;
L43ba63:;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(((i32)fr==0)){goto L43ba70;}
L43ba6a:;
ecx=M32(esi,24);
M32(ebx,24)=ecx;
L43ba70:;
eax=0x0u;
L43ba75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_43ba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 cf=0;
L43ba80:;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
ebx=0;
eax=M32(esi,0);
ecx=0;
edx=M32(edi,0);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,0)=ebx;
eax=M32(esi,4);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,4)=ecx;
eax=M32(esi,8);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,8)=ebp;
eax=M32(esi,12);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,12)=ebx;
eax=M32(esi,16);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,16)=ecx;
eax=M32(esi,20);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,20)=ebp;
eax=M32(esi,24);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,24)=ebx;
eax=M32(esi,28);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,28)=ecx;
eax=M32(esi,28);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,32)=ebp;
eax=M32(esi,28);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,36)=ebx;
eax=M32(esi,28);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,40)=ecx;
eax=M32(esi,28);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,44)=ebp;
eax=M32(esi,28);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,48)=ebx;
eax=M32(esi,28);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,52)=ecx;
eax=M32(esi,28);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,56)=ebp;
M32(eax,60)=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43bed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 cf=0;
L43bed0:;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
ebx=0;
eax=M32(esi,0);
ecx=0;
edx=M32(edi,0);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,0)=ebx;
eax=M32(esi,4);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,4)=ecx;
eax=M32(esi,8);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,8)=ebp;
eax=M32(esi,12);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,12)=ebx;
eax=M32(esi,12);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(eax,16)=ecx;
eax=M32(esi,12);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(eax,20)=ebp;
eax=M32(esi,12);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(eax,24)=ebx;
M32(eax,28)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_43c010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 cf=0;
L43c010:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
edi=M32(esp,20);
esi=M32(esp,24);
ebx=0;
ecx=0;
eax=M32(esi,0);
ebp=0;
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,0)=ebx;
eax=M32(esi,4);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,4)=ecx;
edx=M32(esi,0);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,8)=ebp;
eax=M32(esi,12);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
edx=M32(esi,4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,12)=ebx;
edx=M32(esi,0);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(esi,4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,16)=ecx;
eax=M32(esi,20);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(esi,4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(esi,8);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,20)=ebp;
edx=M32(esi,0);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
edx=M32(esi,4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
edx=M32(esi,8);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,24)=ebx;
eax=M32(esi,28);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(esi,4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(esi,8);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(esi,12);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,28)=ecx;
edx=M32(esi,4);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(esi,8);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(esi,12);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,32)=ebp;
eax=M32(esi,28);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
edx=M32(esi,12);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
edx=M32(esi,16);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,36)=ebx;
edx=M32(esi,12);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(esi,16);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,40)=ecx;
eax=M32(esi,28);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(esi,20);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,44)=ebp;
edx=M32(esi,20);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,48)=ebx;
eax=M32(esi,28);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,52)=ecx;
ecx=0;
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,56)=ebp;
M32(edi,60)=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43c340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 cf=0;
L43c340:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
edi=M32(esp,20);
esi=M32(esp,24);
ebx=0;
ecx=0;
eax=M32(esi,0);
ebp=0;
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,0)=ebx;
eax=M32(esi,4);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,4)=ecx;
edx=M32(esi,0);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,0);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,8)=ebp;
eax=M32(esi,12);
ebp=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
edx=M32(esi,4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,12)=ebx;
edx=M32(esi,4);
ebx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebp;u32 r=(u32)(a+b+c);ebp=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,8);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(edi,16)=ecx;
eax=M32(esi,12);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
eax=M32(esi,12);
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,20)=ebp;
ebp=0;
{u64 r=(u64)eax*eax;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(edi,24)=ebx;
M32(edi,28)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43c440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L43c440:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
edi=M32(esp,40);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L43ca14;}
L43c453:;
esi=(esp+20);
edx=(esp+24);
edi=edi+0x2u;
{u32 a=edi;u32 r=0-a;edi=r;}
ebp=(esp+edi*4-0x20u);
{u32 a=edi;u32 r=0-a;edi=r;}
eax=ebp;
eax=eax-edx;
eax=eax&0x7ffu;
ebp=ebp-eax;
edx=edx^ebp;
edx=edx&0x800u;
edx=edx^0x800u;
ebp=ebp-edx;
ebp=ebp&0xffffffc0u;
eax=esp;
eax=eax-ebp;
eax=eax&0xfffff000u;
edx=esp;
esp=(ebp+eax);
eax=M32(esp,0);
{u32 a=esp,b=ebp;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L43c4b0;}
L43c49e:;
goto L43c4c2;
L43c4b0:;
esp=(esp-0x1000u);
eax=M32(esp,0);
{u32 a=esp,b=ebp;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L43c4b0;}
L43c4c2:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
ebp=M32(esi,12);
esi=M32(esi,16);
esi=M32(esi,0);
M32(esp,4)=eax;
M32(esp,8)=ebx;
M32(esp,12)=ecx;
M32(esp,16)=ebp;
M32(esp,20)=esi;
ebx=(edi-0x3u);
M32(esp,24)=edx;
eax=(0x433af70u);
{u32 t=(eax),n=0x1au&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L43c680;}
L43c4fd:;
eax=0xffffffffu;
TRAP(0x43c502);
esi=M32(esp,8);
edi=M32(esp,12);
ebp=M32(esp,16);
edx=0;
ecx=0;
TRAP(0x43c515);
TRAP(0x43c518);
TRAP(0x43c51b);
TRAP(0x43c51f);
TRAP(0x43c522);
TRAP(0x43c525);
TRAP(0x43c528);
TRAP(0x43c52b);
TRAP(0x43c530);
TRAP(0x43c533);
TRAP(0x43c536);
TRAP(0x43c53a);
TRAP(0x43c53e);
TRAP(0x43c542);
{u32 a=ecx;u32 r=a+1;ecx=r;}









L43c550:;
TRAP(0x43c550);
TRAP(0x43c553);
TRAP(0x43c556);
TRAP(0x43c559);
TRAP(0x43c55c);
TRAP(0x43c55f);
TRAP(0x43c562);
TRAP(0x43c567);
TRAP(0x43c56a);
TRAP(0x43c56f);
TRAP(0x43c573);
TRAP(0x43c578);
ecx=(ecx+1);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L43c550;}
L43c587:;
TRAP(0x43c587);
TRAP(0x43c58a);
TRAP(0x43c58d);
TRAP(0x43c590);
TRAP(0x43c593);
TRAP(0x43c596);
TRAP(0x43c599);
TRAP(0x43c59c);
TRAP(0x43c5a1);
TRAP(0x43c5a5);
TRAP(0x43c5a9);
TRAP(0x43c5ac);
{u32 a=edx;u32 r=a+1;edx=r;}
L43c5b2:;
ecx=0;
TRAP(0x43c5b4);
TRAP(0x43c5b8);
TRAP(0x43c5bb);
TRAP(0x43c5c0);
TRAP(0x43c5c4);
TRAP(0x43c5c7);
TRAP(0x43c5ca);
TRAP(0x43c5cd);
TRAP(0x43c5d0);
TRAP(0x43c5d3);
TRAP(0x43c5d8);
TRAP(0x43c5db);
TRAP(0x43c5de);
TRAP(0x43c5e3);
TRAP(0x43c5e7);
TRAP(0x43c5eb);
TRAP(0x43c5ef);
TRAP(0x43c5f3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
L43c5f8:;
TRAP(0x43c5f8);
TRAP(0x43c5fb);
TRAP(0x43c5fe);
TRAP(0x43c601);
TRAP(0x43c604);
TRAP(0x43c607);
TRAP(0x43c60c);
TRAP(0x43c60f);
TRAP(0x43c614);
TRAP(0x43c617);
TRAP(0x43c61c);
TRAP(0x43c620);
TRAP(0x43c625);
TRAP(0x43c629);
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
ecx=(ecx+1);
if(!((i32)fr==0)){goto L43c5f8;}
L43c636:;
ebx=ecx;
TRAP(0x43c638);
TRAP(0x43c63b);
TRAP(0x43c63e);
TRAP(0x43c641);
TRAP(0x43c644);
TRAP(0x43c647);
TRAP(0x43c64a);
TRAP(0x43c64d);
TRAP(0x43c652);
TRAP(0x43c656);
TRAP(0x43c65a);
TRAP(0x43c65f);
TRAP(0x43c662);
TRAP(0x43c665);
edx=(edx+1);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L43c5b2;}
L43c675:;

goto L43c9a0;
L43c680:;
esi=M32(esp,8);
ebp=(ebx+1);
edi=M32(esp,12);
ecx=0;
edx=esi;
ebp=ebp&0x1u;
edx=edx-edi;
eax=(edi+ebx*4+4);
{u32 b=edx,a=ebp;u32 r=a|b;ebp=r;fr=r;}
edi=M32(edi,0);
if(((i32)fr==0)){goto L43c7f0;}
L43c6a2:;
M32(esp,28)=eax;
eax=M32(esi,0);
edx=0;






L43c6b0:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
ecx=(ecx+1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi+ecx*4,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ecx*4,28)=ebp;
if(((i32)fa<(i32)fb)){goto L43c6b0;}
L43c6cb:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=M32(esp,20);
{u32 b=ebp,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi*M32(esp,32);
M32(esp+ebx*4,32)=eax;
ecx=0;
M32(esp+ebx*4,36)=edx;
M32(esp+ebx*4,40)=ecx;
eax=M32(esi,0);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,32),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L43c780;
L43c710:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ecx*4,32),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
ecx=(ecx+1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi+ecx*4,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ecx*4,28)=ebp;
if(((i32)fa<(i32)fb)){goto L43c710;}
L43c732:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ebx*4,32),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(esp,16);
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi*M32(esp,32);
ecx=0;
{u32 b=M32(esp+ebx*4,36),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp+ebx*4,32)=ebp;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(esi,0);
M32(esp+ebx*4,36)=edx;
M32(esp+ebx*4,40)=ecx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,32),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(esi,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=0x1u;









L43c780:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ecx*4,32),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
ecx=(ecx+1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi+ecx*4,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ecx*4,24)=ebp;
if(((i32)fa<(i32)fb)){goto L43c780;}
L43c7a2:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ebx*4,32),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp+ebx*4,28)=ebp;
eax=0;
ecx=M32(esp,12);
{u32 b=M32(esp+ebx*4,36),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp+ebx*4,40),a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=(ecx+4);
M32(esp+ebx*4,32)=edx;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ebx*4,36)=eax;
if((fa==fb)){goto L43c9a0;}
L43c7d9:;
edi=M32(ecx,0);
esi=M32(esp,8);
M32(esp,12)=ecx;
ecx=0;
edx=0;
eax=M32(esi,0);
goto L43c710;
L43c7f0:;
M32(esp,0)=ebx;
M32(esp,12)=ecx;
eax=edi;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,32)=eax;
ebx=edx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx&0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}









L43c810:;
eax=M32(esi+ecx*4,0);
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ebp,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=(ecx+1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebp=(ebx+eax*2);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=M32(esp,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
M32(esp+ecx*4,28)=ebp;
if(((i32)fa<(i32)fb)){goto L43c810;}
L43c834:;
eax=M32(esi+ecx*4,0);
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ebp,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(esp,16);
ebp=(ebx+eax*2);
edi=edi*M32(esp,32);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp+ecx*4,32)=ebp;
ebp=(eax+edx*2);
eax=M32(esi,0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp+ecx*4,36)=ebp;
M32(esp+ecx*4,40)=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,32),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,4);
ecx=0x1u;






L43c880:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ecx*4,32),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi+ecx*4,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp+ecx*4,28)=ebp;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ecx*4,36),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
ecx=(ecx+2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
eax=M32(esi+ecx*4,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ecx*4,24)=ebp;
if(((i32)fa<(i32)fb)){goto L43c880;}
L43c8ba:;
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ebx*4,32),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp+ebx*4,28)=ebp;
ecx=M32(esp,12);
eax=0;
esi=M32(esp,8);
{u32 b=M32(esp+ebx*4,36),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp+ebx*4,40),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp+ebx*4,32)=edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ebx*4,36)=eax;
if((fa==fb)){goto L43c9a0;}
L43c8f0:;
edi=M32(esi+ecx*4,4);
ecx=(ecx+1);
eax=edi;
M32(esp,12)=ecx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp+ecx*4,32),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp+ecx*4,32)=eax;
ebp=0;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+1);
if((fa==fb)){goto L43c95c;}
L43c917:;
ebx=edx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx&0x1u;


L43c920:;
eax=M32(esi+ecx*4,0);
ebp=edx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ebp,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebp=(eax+eax);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=M32(esp+ecx*4,32),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
ecx=(ecx+1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ecx,b=M32(esp,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+ecx*4,28)=ebp;
ebx=eax;
if(((i32)fa<=(i32)fb)){goto L43c920;}
L43c950:;
ebp=edx;
edx=edx+edx;
{u32 n=31;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
L43c95c:;
edi=M32(esp,20);
esi=M32(esp,16);
edi=edi*M32(esp,32);
{u32 b=M32(esp+ecx*4,32),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(esi,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebp;u32 r=(u32)(a+b+c);ebp=r;}
M32(esp+ecx*4,32)=edx;
M32(esp+ecx*4,36)=ebp;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,32),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=(ecx-0x1u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=0x1u;
eax=M32(esi,4);
goto L43c880;
L43c9a0:;
ebp=M32(esp,16);
edi=M32(esp,4);
esi=(esp+32);
eax=M32(esi,0);
ecx=ebx;
edx=0;{u32 ca=0,cb=0,fa=ca,fb=cb,fr=0;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=0;}














L43c9c0:;
{u32 c=cf?1:0;u32 b=M32(ebp+edx*4,0),a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M32(edi+edx*4,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
eax=M32(esi+edx*4,4);
edx=(edx+1);
if((((i32)fr<0)==((i32)fr==(i32)((1u<<31)-1)))){goto L43c9c0;}
L43c9d5:;
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
edx=0xffffffffu;
edx=edx^eax;
goto L43c9f0;
L43c9f0:;
esi=M32(esp+ebx*4,32);
ebp=M32(edi+ebx*4,0);
M32(esp+ebx*4,32)=ecx;
esi=esi&eax;
ebp=ebp&edx;
ebp=ebp|esi;
M32(edi+ebx*4,0)=ebp;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if((((i32)fr<0)==((i32)fr==(i32)((1u<<31)-1)))){goto L43c9f0;}
L43ca0b:;
esp=M32(esp,24);
eax=0x1u;
L43ca14:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_43ca80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L43ca80:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x54u;
edi=M32(esp,104);
esi=M32(esp,108);
ebp=M32(edi,0);
edx=M32(edi,4);
ecx=M32(edi,8);
ebx=M32(edi,12);
M32(esp,16)=0x0u;
M32(esp,20)=0x1c200000u;
M32(esp,24)=0x38400000u;
M32(esp,28)=0x24600000u;
M32(esp,32)=0x70800000u;
M32(esp,36)=0x6ca00000u;
M32(esp,40)=0x48c00000u;
M32(esp,44)=0x54e00000u;
M32(esp,48)=0xe1000000u;
M32(esp,52)=0xfd200000u;
M32(esp,56)=0xd9400000u;
M32(esp,60)=0xc5600000u;
M32(esp,64)=0x91800000u;
M32(esp,68)=0x8da00000u;
M32(esp,72)=0xa9c00000u;
M32(esp,76)=0xb5e00000u;
M32(esp,0)=ebp;
M32(esp,4)=edx;
M32(esp,8)=ecx;
M32(esp,12)=ebx;
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0xf0u;
ebp=M32(esi+ebx,4);
edx=M32(esi+ebx,0);
ecx=M32(esi+ebx,12);
ebx=M32(esi+ebx,8);
eax=0;
edi=0xfu;
goto L43cb50;
L43cb50:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=4,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u32 n=4,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=4,b=ebp,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp^M32(esp+eax*4,16);
eax=(eax&0xffffff00u)|(u8)(M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
ebx=ebx^M32(esi+eax,8);
ecx=ecx^M32(esi+eax,12);
edx=edx^M32(esi+eax,0);
ebp=ebp^M32(esi+eax,4);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(((i32)fr<0)){goto L43cbc0;}
L43cb82:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=4,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u32 n=4,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=4,b=ebp,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp^M32(esp+eax*4,16);
eax=(eax&0xffffff00u)|(u8)(M8(esp+edi,0));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=ebx^M32(esi+eax,8);
ecx=ecx^M32(esi+eax,12);
edx=edx^M32(esi+eax,0);
ebp=ebp^M32(esi+eax,4);
goto L43cb50;
L43cbc0:;
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
ebp=__builtin_bswap32(ebp);
edi=M32(esp,104);
M32(edi,12)=ebx;
M32(edi,8)=ecx;
M32(edi,4)=edx;
M32(edi,0)=ebp;
esp=esp+0x54u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43cbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L43cbe0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x54u;
ebx=M32(esp,104);
esi=M32(esp,108);
edi=M32(esp,112);
ecx=M32(esp,116);
ecx=ecx+edi;
M32(esp,116)=ecx;
ebp=M32(ebx,0);
edx=M32(ebx,4);
ecx=M32(ebx,8);
ebx=M32(ebx,12);
M32(esp,16)=0x0u;
M32(esp,20)=0x1c200000u;
M32(esp,24)=0x38400000u;
M32(esp,28)=0x24600000u;
M32(esp,32)=0x70800000u;
M32(esp,36)=0x6ca00000u;
M32(esp,40)=0x48c00000u;
M32(esp,44)=0x54e00000u;
M32(esp,48)=0xe1000000u;
M32(esp,52)=0xfd200000u;
M32(esp,56)=0xd9400000u;
M32(esp,60)=0xc5600000u;
M32(esp,64)=0x91800000u;
M32(esp,68)=0x8da00000u;
M32(esp,72)=0xa9c00000u;
M32(esp,76)=0xb5e00000u;








L43cc90:;
ebx=ebx^M32(edi,12);
ecx=ecx^M32(edi,8);
edx=edx^M32(edi,4);
ebp=ebp^M32(edi,0);
M32(esp,12)=ebx;
M32(esp,8)=ecx;
M32(esp,4)=edx;
M32(esp,0)=ebp;
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0xf0u;
ebp=M32(esi+ebx,4);
edx=M32(esi+ebx,0);
ecx=M32(esi+ebx,12);
ebx=M32(esi+ebx,8);
eax=0;
edi=0xfu;
goto L43ccd0;
L43ccd0:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=4,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u32 n=4,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=4,b=ebp,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp^M32(esp+eax*4,16);
eax=(eax&0xffffff00u)|(u8)(M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
ebx=ebx^M32(esi+eax,8);
ecx=ecx^M32(esi+eax,12);
edx=edx^M32(esi+eax,0);
ebp=ebp^M32(esi+eax,4);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(((i32)fr<0)){goto L43cd40;}
L43cd02:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=4,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u32 n=4,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=4,b=ebp,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp^M32(esp+eax*4,16);
eax=(eax&0xffffff00u)|(u8)(M8(esp+edi,0));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=ebx^M32(esi+eax,8);
ecx=ecx^M32(esi+eax,12);
edx=edx^M32(esi+eax,0);
ebp=ebp^M32(esi+eax,4);
goto L43ccd0;
L43cd40:;
ebx=__builtin_bswap32(ebx);
ecx=__builtin_bswap32(ecx);
edx=__builtin_bswap32(edx);
ebp=__builtin_bswap32(ebp);
edi=M32(esp,112);
edi=(edi+16);
{u32 a=edi,b=M32(esp,116);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,112)=edi;
if((ca<cb)){goto L43cc90;}
L43cd5d:;
edi=M32(esp,104);
M32(edi,12)=ebx;
M32(edi,8)=ecx;
M32(edi,4)=edx;
M32(edi,0)=ebp;
esp=esp+0x54u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43cd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L43cd80:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esi=M32(esp,24);
esp-=4;M32(esp,0)=0x43cd91u;
eax=M32(esp,0);esp+=4;
eax=(eax+4463);
ebx=M8(edi,15);
ecx=0;
edx=ebx;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ebp=0xeu;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
edx=edx&0xf0u;
TRAP(0x43cdb0);
TRAP(0x43cdb5);
TRAP(0x43cdb9);
goto L43cdd0;
L43cdd0:;
TRAP(0x43cdd0);
ebx=ebx&0xfu;
TRAP(0x43cdd7);
TRAP(0x43cdda);
TRAP(0x43cdde);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+ebp,0));
TRAP(0x43cde6);
TRAP(0x43cdea);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
TRAP(0x43cdef);
TRAP(0x43cdf2);
edx=ecx;
TRAP(0x43cdf8);
if(((i32)fr<0)){goto L43ce40;}
L43ce01:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ebx=ebx&0xfu;
TRAP(0x43ce07);
edx=edx&0xf0u;
TRAP(0x43ce11);
TRAP(0x43ce14);
TRAP(0x43ce18);
TRAP(0x43ce1d);
TRAP(0x43ce21);
TRAP(0x43ce25);
TRAP(0x43ce28);
TRAP(0x43ce2c);
goto L43cdd0;
L43ce40:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ebx=ebx&0xfu;
TRAP(0x43ce46);
edx=edx&0xf0u;
TRAP(0x43ce50);
TRAP(0x43ce53);
TRAP(0x43ce57);
TRAP(0x43ce5c);
TRAP(0x43ce60);
TRAP(0x43ce64);
TRAP(0x43ce67);
TRAP(0x43ce6b);
TRAP(0x43ce6e);
ebx=ebx&0xfu;
TRAP(0x43ce75);
TRAP(0x43ce78);
TRAP(0x43ce7c);
TRAP(0x43ce81);
TRAP(0x43ce85);
TRAP(0x43ce89);
TRAP(0x43ce8c);
TRAP(0x43ce90);
TRAP(0x43ce93);
TRAP(0x43ce97);
TRAP(0x43ce9a);
TRAP(0x43ce9e);
TRAP(0x43cea1);
ebx=__builtin_bswap32(ebx);
edx=__builtin_bswap32(edx);
ecx=__builtin_bswap32(ecx);
ebp=__builtin_bswap32(ebp);

M32(edi,12)=ebx;
M32(edi,4)=edx;
M32(edi,8)=ecx;
M32(edi,0)=ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43cec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L43cec0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,20);
ebx=M32(esp,24);
ecx=M32(esp,28);
edx=M32(esp,32);
ebp=esp;
esp-=4;M32(esp,0)=0x43cedbu;
esi=M32(esp,0);esp+=4;
esi=(esi+3621);
esp=esp-0x220u;
esp=esp&0xffffffc0u;
esp=esp-0x10u;
edx=edx+ecx;
M32(esp,544)=eax;
M32(esp,552)=edx;
M32(esp,556)=ebp;
ebx=ebx+0x80u;
edi=(esp+144);
ebp=(esp+400);
edx=M32(ebx-0x78u,0);
TRAP(0x43cf1c);
TRAP(0x43cf20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,0)=(u8)edx;
edx=M32(ebx-0x68u,0);
TRAP(0x43cf2d);
TRAP(0x43cf31);
TRAP(0x43cf35);
TRAP(0x43cf39);
TRAP(0x43cf3d);
TRAP(0x43cf40);
TRAP(0x43cf43);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,1)=(u8)edx;
edx=M32(ebx-0x58u,0);
TRAP(0x43cf51);
TRAP(0x43cf55);
TRAP(0x43cf59);
TRAP(0x43cf5d);
TRAP(0x43cf60);
TRAP(0x43cf64);
TRAP(0x43cf68);
TRAP(0x43cf6c);
TRAP(0x43cf6f);
TRAP(0x43cf73);
TRAP(0x43cf77);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,2)=(u8)edx;
edx=M32(ebx-0x48u,0);
TRAP(0x43cf85);
TRAP(0x43cf89);
TRAP(0x43cf8d);
TRAP(0x43cf91);
TRAP(0x43cf94);
TRAP(0x43cf98);
TRAP(0x43cf9c);
TRAP(0x43cfa0);
TRAP(0x43cfa3);
TRAP(0x43cfa7);
TRAP(0x43cfab);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,3)=(u8)edx;
edx=M32(ebx-0x38u,0);
TRAP(0x43cfb9);
TRAP(0x43cfbd);
TRAP(0x43cfc1);
TRAP(0x43cfc5);
TRAP(0x43cfc8);
TRAP(0x43cfcc);
TRAP(0x43cfd0);
TRAP(0x43cfd4);
TRAP(0x43cfd7);
TRAP(0x43cfdb);
TRAP(0x43cfdf);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,4)=(u8)edx;
edx=M32(ebx-0x28u,0);
TRAP(0x43cfed);
TRAP(0x43cff1);
TRAP(0x43cff5);
TRAP(0x43cff9);
TRAP(0x43cffc);
TRAP(0x43d000);
TRAP(0x43d004);
TRAP(0x43d008);
TRAP(0x43d00b);
TRAP(0x43d00f);
TRAP(0x43d013);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,5)=(u8)edx;
edx=M32(ebx-0x18u,0);
TRAP(0x43d021);
TRAP(0x43d025);
TRAP(0x43d029);
TRAP(0x43d02d);
TRAP(0x43d030);
TRAP(0x43d034);
TRAP(0x43d038);
TRAP(0x43d03c);
TRAP(0x43d03f);
TRAP(0x43d043);
TRAP(0x43d047);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,6)=(u8)edx;
edx=M32(ebx-0x8u,0);
TRAP(0x43d055);
TRAP(0x43d059);
TRAP(0x43d05d);
TRAP(0x43d061);
TRAP(0x43d064);
TRAP(0x43d068);
TRAP(0x43d06c);
TRAP(0x43d070);
TRAP(0x43d073);
TRAP(0x43d077);
TRAP(0x43d07b);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,7)=(u8)edx;
edx=M32(ebx,8);
TRAP(0x43d089);
TRAP(0x43d08d);
TRAP(0x43d091);
TRAP(0x43d094);
TRAP(0x43d097);
TRAP(0x43d09b);
TRAP(0x43d09f);
TRAP(0x43d0a3);
TRAP(0x43d0a6);
TRAP(0x43d0aa);
TRAP(0x43d0ae);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,8)=(u8)edx;
edx=M32(ebx,24);
TRAP(0x43d0bc);
TRAP(0x43d0c0);
TRAP(0x43d0c4);
TRAP(0x43d0c8);
TRAP(0x43d0cb);
TRAP(0x43d0cf);
TRAP(0x43d0d3);
TRAP(0x43d0d7);
TRAP(0x43d0da);
TRAP(0x43d0de);
TRAP(0x43d0e2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,9)=(u8)edx;
edx=M32(ebx,40);
TRAP(0x43d0f0);
TRAP(0x43d0f4);
TRAP(0x43d0f8);
TRAP(0x43d0fc);
TRAP(0x43d0ff);
TRAP(0x43d103);
TRAP(0x43d107);
TRAP(0x43d10b);
TRAP(0x43d10e);
TRAP(0x43d112);
TRAP(0x43d116);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,10)=(u8)edx;
edx=M32(ebx,56);
TRAP(0x43d124);
TRAP(0x43d128);
TRAP(0x43d12c);
TRAP(0x43d130);
TRAP(0x43d133);
TRAP(0x43d137);
TRAP(0x43d13b);
TRAP(0x43d13f);
TRAP(0x43d142);
TRAP(0x43d146);
TRAP(0x43d14a);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,11)=(u8)edx;
edx=M32(ebx,72);
TRAP(0x43d158);
TRAP(0x43d15c);
TRAP(0x43d160);
TRAP(0x43d164);
TRAP(0x43d167);
TRAP(0x43d16b);
TRAP(0x43d16f);
TRAP(0x43d173);
TRAP(0x43d176);
TRAP(0x43d17a);
TRAP(0x43d17e);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,12)=(u8)edx;
edx=M32(ebx,88);
TRAP(0x43d18c);
TRAP(0x43d190);
TRAP(0x43d194);
TRAP(0x43d198);
TRAP(0x43d19b);
TRAP(0x43d19f);
TRAP(0x43d1a3);
TRAP(0x43d1a7);
TRAP(0x43d1aa);
TRAP(0x43d1ae);
TRAP(0x43d1b2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,13)=(u8)edx;
edx=M32(ebx,104);
TRAP(0x43d1c0);
TRAP(0x43d1c4);
TRAP(0x43d1c8);
TRAP(0x43d1cc);
TRAP(0x43d1cf);
TRAP(0x43d1d3);
TRAP(0x43d1d7);
TRAP(0x43d1db);
TRAP(0x43d1de);
TRAP(0x43d1e2);
TRAP(0x43d1e6);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,14)=(u8)edx;
edx=M32(ebx,120);
TRAP(0x43d1f4);
TRAP(0x43d1f8);
TRAP(0x43d1fc);
TRAP(0x43d200);
TRAP(0x43d203);
TRAP(0x43d207);
TRAP(0x43d20b);
TRAP(0x43d20f);
TRAP(0x43d212);
TRAP(0x43d216);
TRAP(0x43d21a);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M8(esp,15)=(u8)edx;
TRAP(0x43d225);
TRAP(0x43d229);
TRAP(0x43d22c);
TRAP(0x43d230);
TRAP(0x43d234);
TRAP(0x43d238);
TRAP(0x43d23b);
TRAP(0x43d23f);
TRAP(0x43d243);
TRAP(0x43d247);
TRAP(0x43d24b);
TRAP(0x43d24e);
TRAP(0x43d252);
TRAP(0x43d256);
ebx=M32(eax,8);
edx=M32(eax,12);

L43d260:;
edx=edx^M32(ecx,12);
ebx=ebx^M32(ecx,8);
TRAP(0x43d266);
ecx=(ecx+16);
M32(esp,536)=ebx;
TRAP(0x43d273);
M32(esp,548)=ecx;
eax=0;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ebp=eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d290);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d296);
TRAP(0x43d299);
TRAP(0x43d29c);
TRAP(0x43d2a1);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d2ab);
TRAP(0x43d2ae);
TRAP(0x43d2b2);
edi=eax;
TRAP(0x43d2b7);
TRAP(0x43d2bb);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d2c5);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d2cc);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d2d4);
TRAP(0x43d2dc);
TRAP(0x43d2df);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d2ec);
ebx=(u8)ebx;
TRAP(0x43d2f2);
TRAP(0x43d2f6);
ebp=eax;
TRAP(0x43d2fb);
TRAP(0x43d2ff);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d309);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d310);
TRAP(0x43d315);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d31d);
TRAP(0x43d325);
TRAP(0x43d328);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
edx=M32(esp,536);
TRAP(0x43d33c);
ecx=(u8)ecx;
TRAP(0x43d342);
TRAP(0x43d346);
edi=eax;
TRAP(0x43d34b);
TRAP(0x43d34f);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d359);
TRAP(0x43d35d);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d363);
TRAP(0x43d368);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d370);
TRAP(0x43d378);
TRAP(0x43d37b);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d388);
ebx=(u8)ebx;
TRAP(0x43d38e);
TRAP(0x43d392);
ebp=eax;
TRAP(0x43d397);
TRAP(0x43d39b);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d3a5);
TRAP(0x43d3a9);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d3af);
TRAP(0x43d3b4);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d3bc);
TRAP(0x43d3c4);
TRAP(0x43d3c7);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d3d4);
ecx=(u8)ecx;
TRAP(0x43d3da);
TRAP(0x43d3de);
edi=eax;
TRAP(0x43d3e3);
TRAP(0x43d3e7);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d3f1);
TRAP(0x43d3f5);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d3fb);
TRAP(0x43d400);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d408);
TRAP(0x43d410);
TRAP(0x43d413);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d420);
ebx=(u8)ebx;
TRAP(0x43d426);
TRAP(0x43d42a);
ebp=eax;
TRAP(0x43d42f);
TRAP(0x43d433);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d43d);
TRAP(0x43d441);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d447);
TRAP(0x43d44c);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d454);
TRAP(0x43d45c);
TRAP(0x43d45f);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
edx=M32(esp,532);
TRAP(0x43d473);
ecx=(u8)ecx;
TRAP(0x43d479);
TRAP(0x43d47d);
edi=eax;
TRAP(0x43d482);
TRAP(0x43d486);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d490);
TRAP(0x43d494);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d49a);
TRAP(0x43d49f);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d4a7);
TRAP(0x43d4af);
TRAP(0x43d4b2);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d4bf);
ebx=(u8)ebx;
TRAP(0x43d4c5);
TRAP(0x43d4c9);
ebp=eax;
TRAP(0x43d4ce);
TRAP(0x43d4d2);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d4dc);
TRAP(0x43d4e0);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d4e6);
TRAP(0x43d4eb);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d4f3);
TRAP(0x43d4fb);
TRAP(0x43d4fe);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d50b);
ecx=(u8)ecx;
TRAP(0x43d511);
TRAP(0x43d515);
edi=eax;
TRAP(0x43d51a);
TRAP(0x43d51e);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d528);
TRAP(0x43d52c);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d532);
TRAP(0x43d537);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d53f);
TRAP(0x43d547);
TRAP(0x43d54a);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d557);
ebx=(u8)ebx;
TRAP(0x43d55d);
TRAP(0x43d561);
ebp=eax;
TRAP(0x43d566);
TRAP(0x43d56a);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d574);
TRAP(0x43d578);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d57e);
TRAP(0x43d583);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d58b);
TRAP(0x43d593);
TRAP(0x43d596);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
edx=M32(esp,528);
TRAP(0x43d5aa);
ecx=(u8)ecx;
TRAP(0x43d5b0);
TRAP(0x43d5b4);
edi=eax;
TRAP(0x43d5b9);
TRAP(0x43d5bd);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d5c7);
TRAP(0x43d5cb);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d5d1);
TRAP(0x43d5d6);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d5de);
TRAP(0x43d5e6);
TRAP(0x43d5e9);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d5f6);
ebx=(u8)ebx;
TRAP(0x43d5fc);
TRAP(0x43d600);
ebp=eax;
TRAP(0x43d605);
TRAP(0x43d609);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d613);
TRAP(0x43d617);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d61d);
TRAP(0x43d622);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d62a);
TRAP(0x43d632);
TRAP(0x43d635);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d642);
ecx=(u8)ecx;
TRAP(0x43d648);
TRAP(0x43d64c);
edi=eax;
TRAP(0x43d651);
TRAP(0x43d655);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d65f);
TRAP(0x43d663);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d669);
TRAP(0x43d66e);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d676);
TRAP(0x43d67e);
TRAP(0x43d681);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
TRAP(0x43d68e);
ebx=(u8)ebx;
TRAP(0x43d694);
TRAP(0x43d698);
ebp=eax;
TRAP(0x43d69d);
TRAP(0x43d6a1);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d6ab);
TRAP(0x43d6af);
{u32 n=4;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
TRAP(0x43d6b5);
TRAP(0x43d6ba);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
TRAP(0x43d6c2);
TRAP(0x43d6ca);
TRAP(0x43d6cd);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esp+edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
edx=M32(esp,524);
TRAP(0x43d6e1);
ecx=(u8)ecx;
TRAP(0x43d6e7);
TRAP(0x43d6eb);
edi=eax;
TRAP(0x43d6f0);
TRAP(0x43d6f4);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
TRAP(0x43d6fe);
TRAP(0x43d702);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
TRAP(0x43d708);
TRAP(0x43d70d);
TRAP(0x43d712);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^M8(esp+ebp,0));
TRAP(0x43d71d);
TRAP(0x43d720);
ebx=(u8)ebx;
TRAP(0x43d72b);
TRAP(0x43d72e);
TRAP(0x43d732);
TRAP(0x43d735);
TRAP(0x43d739);
TRAP(0x43d73c);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
TRAP(0x43d743);
TRAP(0x43d748);
ecx=(u8)ecx;
TRAP(0x43d74f);
TRAP(0x43d752);
TRAP(0x43d75a);
TRAP(0x43d75f);
TRAP(0x43d762);
TRAP(0x43d765);
TRAP(0x43d76a);
TRAP(0x43d76e);
TRAP(0x43d771);
TRAP(0x43d775);
ecx=M32(esp,548);
TRAP(0x43d77f);
TRAP(0x43d782);
TRAP(0x43d785);
TRAP(0x43d789);
TRAP(0x43d78d);
edx=__builtin_bswap32(edx);
TRAP(0x43d792);
ebx=__builtin_bswap32(ebx);
{u32 a=ecx,b=M32(esp,552);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L43d260;}
L43d7a5:;
eax=M32(esp,544);
M32(eax,12)=edx;
M32(eax,8)=ebx;
TRAP(0x43d7b2);
esp=M32(esp,556);

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43d7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L43d7d0:;
edx=M32(esp,4);
eax=M32(esp,8);
esp-=4;M32(esp,0)=0x43d7ddu;
ecx=M32(esp,0);esp+=4;
ecx=(ecx+1251);
x2=MV(eax,0);
x2=S_pshufd(x2,x2,78);
x4=S_pshufd(x4,x2,255);
x3=x2;
x2=S_psllq(x2,0x1ull);
x5=(V){0,0,0,0};
x3=S_psrlq(x3,0x3full);
x5=S_pcmpgtd(x5,x4);
x3=S_pslldq(x3,8);
x2=S_por(x2,x3);
x5=S_pand(x5,MV(ecx,16));
x2=S_pxor(x2,x5);
x0=x2;
x1=x0;
x3=S_pshufd(x3,x0,78);
x4=S_pshufd(x4,x2,78);
x3=S_pxor(x3,x0);
x4=S_pxor(x4,x2);
TRAP(0x43d834);
}
u32 f_43dfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L43dfc0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esi=M32(esp,24);
ebp=M32(esp,28);
eax=0;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
M32(edi,12)=eax;
M32(edi,16)=eax;
M32(edi,20)=eax;
{u32 a=esi,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L43e076;}
L43dfec:;
esp-=4;M32(esp,0)=0x43dff1u;
ebx=M32(esp,0);esp+=4;
eax=(ebx+143);
edx=(ebx+623);
edi=(0x433af70u);
ecx=M32(edi,0);
ecx=ecx&0x5000000u;
{u32 a=ecx,b=0x5000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L43e039;}
L43e018:;
eax=(ebx+1711);
edx=(ebx+5167);
ecx=M32(edi,8);
{u32 a=ecx,b=0x20u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L43e039;}
L43e033:;
eax=(ebx+6223);
L43e039:;
edi=M32(esp,20);
M32(ebp,0)=eax;
M32(ebp,4)=edx;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
eax=eax&0xfffffffu;
ebx=ebx&0xffffffcu;
ecx=ecx&0xffffffcu;
edx=edx&0xffffffcu;
M32(edi,24)=eax;
M32(edi,28)=ebx;
M32(edi,32)=ecx;
M32(edi,36)=edx;
eax=0x1u;
L43e076:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_43e080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L43e080:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esi=M32(esp,24);
ecx=M32(esp,28);
{u32 b=0xfffffff1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L43e250;}
L43e099:;
esp=esp-0x40u;
eax=M32(edi,24);
ebx=M32(edi,28);
ebp=(esi+ecx);
ecx=M32(edi,32);
edx=M32(edi,36);
M32(esp,92)=ebp;
ebp=esi;
M32(esp,36)=eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,40)=ebx;
eax=eax+ebx;
ebx=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,44)=ecx;
ebx=ebx+ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,48)=edx;
ecx=ecx+edx;
M32(esp,52)=eax;
M32(esp,56)=ebx;
M32(esp,60)=ecx;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
esi=M32(edi,12);
edi=M32(edi,16);
goto L43e100;
L43e100:;
{u32 b=M32(ebp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=M32(ebp,12),a=esi;u32 r=(u32)(a+b+c);esi=r;cf=(u32)(((u64)a+b+c)>>32);}
ebp=(ebp+16);
{u32 c=cf?1:0;u32 b=M32(esp,96),a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,0)=eax;
M32(esp,12)=esi;
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,16)=edi;
edi=eax;
eax=ebx;
esi=edx;
{u64 r=(u64)eax*M32(esp,60);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,56);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,52);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,40);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,20)=edi;
edi=0;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,60);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,56);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax*M32(esp,52);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,44);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,24)=esi;
esi=0;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,40);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,60);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax*M32(esp,56);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,48);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,28)=edi;
edi=0;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,44);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,40);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=ecx;
ecx=ecx*M32(esp,60);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=edx*M32(esp,36);
edx=edx+edi;
ebx=M32(esp,24);
ecx=M32(esp,28);
edi=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi&0x3u;
edx=(edx+edx*4);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=ebp,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L43e100;}
L43e23b:;
edx=M32(esp,84);
esp=esp+0x40u;
M32(edx,0)=eax;
M32(edx,4)=ebx;
M32(edx,8)=ecx;
M32(edx,12)=esi;
M32(edx,16)=edi;
L43e250:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43e260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 cf=0;
L43e260:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=M32(esp,20);
edi=M32(esp,24);
eax=M32(ebp,0);
ebx=M32(ebp,4);
ecx=M32(ebp,8);
edx=M32(ebp,12);
esi=M32(ebp,16);
{u32 b=0x5u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
eax=eax&esi;
ebx=ebx&esi;
ecx=ecx&esi;
edx=edx&esi;
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
{u32 a=esi;u32 r=~a;esi=r;}
eax=M32(ebp,0);
ebx=M32(ebp,4);
ecx=M32(ebp,8);
edx=M32(ebp,12);
ebp=M32(esp,28);
eax=eax&esi;
ebx=ebx&esi;
ecx=ecx&esi;
edx=edx&esi;
eax=eax|M32(edi,0);
ebx=ebx|M32(edi,4);
ecx=ecx|M32(edi,8);
edx=edx|M32(edi,12);
{u32 b=M32(ebp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=M32(ebp,12),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43e300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L43e300:;
x4=MV(edi,24);
edi=(edi+48);
ebp=esp;
esp=esp-0xe0u;
esp=esp&0xfffffff0u;
x7=v_q(M64(ebx,64));
x0=x4;
x1=x4;
x2=x4;
x0=S_pand(x0,x7);
x1=S_psrlq(x1,0x1aull);
x2=S_psrldq(x2,6);
x1=S_pand(x1,x7);
x3=x2;
x2=S_psrlq(x2,0x4ull);
x3=S_psrlq(x3,0x1eull);
x2=S_pand(x2,x7);
x3=S_pand(x3,x7);
x4=S_psrldq(x4,13);
edx=(esp+144);
ecx=0x2u;
L43e35d:;
MV(esp,0)=x0;
MV(esp,16)=x1;
MV(esp,32)=x2;
MV(esp,48)=x3;
MV(esp,64)=x4;
x6=x1;
x5=x2;
x6=S_pslld(x6,0x2ull);
x5=S_pslld(x5,0x2ull);
x6=S_paddd(x6,x1);
x5=S_paddd(x5,x2);
MV(esp,80)=x6;
MV(esp,96)=x5;
x6=x3;
x5=x4;
x6=S_pslld(x6,0x2ull);
x5=S_pslld(x5,0x2ull);
x6=S_paddd(x6,x3);
x5=S_paddd(x5,x4);
MV(esp,112)=x6;
MV(esp,128)=x5;
x6=S_pshufd(x6,x0,68);
x5=x1;
x1=S_pshufd(x1,x1,68);
x2=S_pshufd(x2,x2,68);
x3=S_pshufd(x3,x3,68);
x4=S_pshufd(x4,x4,68);
MV(edx,0)=x6;
MV(edx,16)=x1;
MV(edx,32)=x2;
MV(edx,48)=x3;
MV(edx,64)=x4;
x4=S_pmuludq(x4,x0);
x3=S_pmuludq(x3,x0);
x2=S_pmuludq(x2,x0);
x1=S_pmuludq(x1,x0);
x0=S_pmuludq(x0,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,48));
x7=x6;
x6=S_pmuludq(x6,MV(edx,32));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,16));
x3=S_paddq(x3,x6);
x6=MV(esp,80);
x5=S_pmuludq(x5,MV(edx,0));
x2=S_paddq(x2,x7);
x6=S_pmuludq(x6,MV(edx,64));
x7=MV(esp,32);
x1=S_paddq(x1,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,32));
x0=S_paddq(x0,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,16));
x4=S_paddq(x4,x7);
x7=MV(esp,96);
x6=S_pmuludq(x6,MV(edx,0));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,64));
x2=S_paddq(x2,x6);
x5=S_pmuludq(x5,MV(edx,48));
x6=MV(esp,48);
x1=S_paddq(x1,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx,16));
x0=S_paddq(x0,x5);
x5=MV(esp,112);
x7=S_pmuludq(x7,MV(edx,0));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,64));
x3=S_paddq(x3,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx,48));
x2=S_paddq(x2,x5);
x7=S_pmuludq(x7,MV(edx,32));
x5=MV(esp,64);
x1=S_paddq(x1,x6);
x6=MV(esp,128);
x5=S_pmuludq(x5,MV(edx,0));
x0=S_paddq(x0,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx,64));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,16));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,32));
x0=S_paddq(x0,x7);
x6=S_pmuludq(x6,MV(edx,48));
x7=MV(ebx,64);
x1=S_paddq(x1,x5);
x2=S_paddq(x2,x6);
x5=x3;
x3=S_pand(x3,x7);
x5=S_psrlq(x5,0x1aull);
x5=S_paddq(x5,x4);
x6=x0;
x0=S_pand(x0,x7);
x6=S_psrlq(x6,0x1aull);
x4=x5;
x6=S_paddq(x6,x1);
x5=S_psrlq(x5,0x1aull);
x4=S_pand(x4,x7);
x1=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_paddd(x0,x5);
x5=S_psllq(x5,0x2ull);
x6=S_paddq(x6,x2);
x5=S_paddq(x5,x0);
x1=S_pand(x1,x7);
x2=x6;
x6=S_psrlq(x6,0x1aull);
x2=S_pand(x2,x7);
x6=S_paddd(x6,x3);
x0=x5;
x5=S_psrlq(x5,0x1aull);
x3=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_pand(x0,x7);
x1=S_paddd(x1,x5);
x3=S_pand(x3,x7);
x4=S_paddd(x4,x6);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(((i32)fr==0)){goto L43e5cd;}
L43e5ab:;
x0=S_punpcklqdq(x0,MV(esp,0));
x1=S_punpcklqdq(x1,MV(esp,16));
x2=S_punpcklqdq(x2,MV(esp,32));
x3=S_punpcklqdq(x3,MV(esp,48));
x4=S_punpcklqdq(x4,MV(esp,64));
goto L43e35d;
L43e5cd:;
x0=S_psllq(x0,0x20ull);
x1=S_psllq(x1,0x20ull);
x2=S_psllq(x2,0x20ull);
x3=S_psllq(x3,0x20ull);
x4=S_psllq(x4,0x20ull);
x0=S_por(x0,MV(esp,0));
x1=S_por(x1,MV(esp,16));
x2=S_por(x2,MV(esp,32));
x3=S_por(x3,MV(esp,48));
x4=S_por(x4,MV(esp,64));
x0=S_pshufd(x0,x0,141);
x1=S_pshufd(x1,x1,141);
x2=S_pshufd(x2,x2,141);
x3=S_pshufd(x3,x3,141);
x4=S_pshufd(x4,x4,141);
MV(edi,0)=x0;
MV(edi,16)=x1;
MV(edi,32)=x2;
MV(edi,48)=x3;
MV(edi,64)=x4;
x6=x1;
x5=x2;
x6=S_pslld(x6,0x2ull);
x5=S_pslld(x5,0x2ull);
x6=S_paddd(x6,x1);
x5=S_paddd(x5,x2);
MV(edi,80)=x6;
MV(edi,96)=x5;
x6=x3;
x5=x4;
x6=S_pslld(x6,0x2ull);
x5=S_pslld(x5,0x2ull);
x6=S_paddd(x6,x3);
x5=S_paddd(x5,x4);
MV(edi,112)=x6;
MV(edi,128)=x5;
esp=ebp;
edi=(edi-0x30u);
esp+=4;SG(edi);g_x7=x7;return eax;
}
u32 f_43e695(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
goto L43e695;
L43e090:;
{u32 b=0xfffffff1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L43e250;}
L43e099:;
esp=esp-0x40u;
eax=M32(edi,24);
ebx=M32(edi,28);
ebp=(esi+ecx);
ecx=M32(edi,32);
edx=M32(edi,36);
M32(esp,92)=ebp;
ebp=esi;
M32(esp,36)=eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,40)=ebx;
eax=eax+ebx;
ebx=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,44)=ecx;
ebx=ebx+ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,48)=edx;
ecx=ecx+edx;
M32(esp,52)=eax;
M32(esp,56)=ebx;
M32(esp,60)=ecx;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
esi=M32(edi,12);
edi=M32(edi,16);
goto L43e100;
L43e100:;
{u32 b=M32(ebp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=M32(ebp,12),a=esi;u32 r=(u32)(a+b+c);esi=r;cf=(u32)(((u64)a+b+c)>>32);}
ebp=(ebp+16);
{u32 c=cf?1:0;u32 b=M32(esp,96),a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,0)=eax;
M32(esp,12)=esi;
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,16)=edi;
edi=eax;
eax=ebx;
esi=edx;
{u64 r=(u64)eax*M32(esp,60);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,56);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,52);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,40);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,20)=edi;
edi=0;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,60);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,56);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax*M32(esp,52);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,44);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,24)=esi;
esi=0;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,40);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,60);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax*M32(esp,56);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(esp,48);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,28)=edi;
edi=0;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,44);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,40);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(esp,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=ecx;
ecx=ecx*M32(esp,60);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=edx*M32(esp,36);
edx=edx+edi;
ebx=M32(esp,24);
ecx=M32(esp,28);
edi=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi&0x3u;
edx=(edx+edx*4);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=ebp,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L43e100;}
L43e23b:;
edx=M32(esp,84);
esp=esp+0x40u;
M32(edx,0)=eax;
M32(edx,4)=ebx;
M32(edx,8)=ecx;
M32(edx,12)=esi;
M32(edx,16)=edi;
L43e250:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L43e695:;











esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esi=M32(esp,24);
ecx=M32(esp,28);
eax=M32(edi,20);
{u32 b=0xfffffff0u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L43f418;}
L43e6bc:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L43e6d0;}
L43e6c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L43e090;}
L43e6cd:;



L43e6d0:;
esp-=4;M32(esp,0)=0x43e6d5u;
ebx=M32(esp,0);esp+=4;
ebx=(ebx+6187);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L43e740;}
L43e6e4:;
SG(ebx);SG(edi);CP(0x43e6e9)g_esp=esp;f_43e300(0,0);esp+=4;edi=RG(edi);x7=g_x7;
eax=M32(edi,0);
ecx=M32(edi,3);
edx=M32(edi,6);
esi=M32(edi,9);
ebp=M32(edi,13);
M32(edi,20)=0x1u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3ffffffu;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x3ffffffu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx&0x3ffffffu;
x0=v_d(eax);
x1=v_d(ecx);
x2=v_d(edx);
x3=v_d(esi);
x4=v_d(ebp);
esi=M32(esp,24);
ecx=M32(esp,28);
goto L43e75d;
L43e740:;
x0=v_d(M32(edi,0));
x1=v_d(M32(edi,4));
x2=v_d(M32(edi,8));
x3=v_d(M32(edi,12));
x4=v_d(M32(edi,16));
x7=MV(ebx,64);
L43e75d:;
eax=M32(esp,32);
ebp=esp;
esp=esp-0x210u;
esp=esp&0xfffffff0u;
edi=(edi+48);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=0x1fu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L43e9bd;}
L43e77e:;
x6=MV(esi,0);
esi=(esi+16);
x5=x6;
x6=S_pand(x6,x7);
x0=S_paddd(x0,x6);
x6=x5;
x5=S_psrlq(x5,0x1aull);
x6=S_psrldq(x6,6);
x5=S_pand(x5,x7);
x1=S_paddd(x1,x5);
x5=x6;
x6=S_psrlq(x6,0x4ull);
x6=S_pand(x6,x7);
x2=S_paddd(x2,x6);
x6=x5;
x5=S_psrlq(x5,0x1eull);
x5=S_pand(x5,x7);
x6=S_psrldq(x6,7);
x3=S_paddd(x3,x5);
x5=v_d(eax);
x4=S_paddd(x4,x6);
x6=v_d(M32(edi,12));
x4=S_paddd(x4,x5);
MV(esp,0)=x0;
MV(esp,16)=x1;
MV(esp,32)=x2;
MV(esp,48)=x3;
MV(esp,64)=x4;
x0=S_pmuludq(x0,x6);
x1=S_pmuludq(x1,x6);
x2=S_pmuludq(x2,x6);
x5=v_d(M32(edi,28));
x3=S_pmuludq(x3,x6);
x4=S_pmuludq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,48));
x7=x6;
x6=S_pmuludq(x6,MV(esp,32));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,16));
x3=S_paddq(x3,x6);
x6=v_d(M32(edi,92));
x5=S_pmuludq(x5,MV(esp,0));
x2=S_paddq(x2,x7);
x6=S_pmuludq(x6,MV(esp,64));
x7=v_d(M32(edi,44));
x1=S_paddq(x1,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,32));
x0=S_paddq(x0,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,16));
x4=S_paddq(x4,x7);
x7=v_d(M32(edi,108));
x6=S_pmuludq(x6,MV(esp,0));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,64));
x2=S_paddq(x2,x6);
x5=S_pmuludq(x5,MV(esp,48));
x6=v_d(M32(edi,60));
x1=S_paddq(x1,x7);
x7=x6;
x6=S_pmuludq(x6,MV(esp,16));
x0=S_paddq(x0,x5);
x5=v_d(M32(edi,124));
x7=S_pmuludq(x7,MV(esp,0));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,64));
x3=S_paddq(x3,x7);
x7=x6;
x6=S_pmuludq(x6,MV(esp,48));
x2=S_paddq(x2,x5);
x7=S_pmuludq(x7,MV(esp,32));
x5=v_d(M32(edi,76));
x1=S_paddq(x1,x6);
x6=v_d(M32(edi,140));
x5=S_pmuludq(x5,MV(esp,0));
x0=S_paddq(x0,x7);
x7=x6;
x6=S_pmuludq(x6,MV(esp,64));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,16));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,32));
x0=S_paddq(x0,x7);
x6=S_pmuludq(x6,MV(esp,48));
x7=MV(ebx,64);
x1=S_paddq(x1,x5);
x2=S_paddq(x2,x6);
x5=x3;
x3=S_pand(x3,x7);
x5=S_psrlq(x5,0x1aull);
x5=S_paddq(x5,x4);
x6=x0;
x0=S_pand(x0,x7);
x6=S_psrlq(x6,0x1aull);
x4=x5;
x6=S_paddq(x6,x1);
x5=S_psrlq(x5,0x1aull);
x4=S_pand(x4,x7);
x1=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_paddd(x0,x5);
x5=S_psllq(x5,0x2ull);
x6=S_paddq(x6,x2);
x5=S_paddq(x5,x0);
x1=S_pand(x1,x7);
x2=x6;
x6=S_psrlq(x6,0x1aull);
x2=S_pand(x2,x7);
x6=S_paddd(x6,x3);
x0=x5;
x5=S_psrlq(x5,0x1aull);
x3=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_pand(x0,x7);
x1=S_paddd(x1,x5);
x3=S_pand(x3,x7);
x4=S_paddd(x4,x6);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L43f3fd;}
L43e9bd:;
edx=(esp+384);
eax=(esi-0x20u);
{u32 b=0x40u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
x5=MV(edi,0);
x6=S_pshufd(x6,x5,68);
if((ca<cb)){esi=eax;}
x5=S_pshufd(x5,x5,238);
MV(edx,0)=x6;
eax=(esp+160);
x6=MV(edi,16);
MV(edx-0x90u,0)=x5;
x5=S_pshufd(x5,x6,68);
x6=S_pshufd(x6,x6,238);
MV(edx,16)=x5;
x5=MV(edi,32);
MV(edx-0x80u,0)=x6;
x6=S_pshufd(x6,x5,68);
x5=S_pshufd(x5,x5,238);
MV(edx,32)=x6;
x6=MV(edi,48);
MV(edx-0x70u,0)=x5;
x5=S_pshufd(x5,x6,68);
x6=S_pshufd(x6,x6,238);
MV(edx,48)=x5;
x5=MV(edi,64);
MV(edx-0x60u,0)=x6;
x6=S_pshufd(x6,x5,68);
x5=S_pshufd(x5,x5,238);
MV(edx,64)=x6;
x6=MV(edi,80);
MV(edx-0x50u,0)=x5;
x5=S_pshufd(x5,x6,68);
x6=S_pshufd(x6,x6,238);
MV(edx,80)=x5;
x5=MV(edi,96);
MV(edx-0x40u,0)=x6;
x6=S_pshufd(x6,x5,68);
x5=S_pshufd(x5,x5,238);
MV(edx,96)=x6;
x6=MV(edi,112);
MV(edx-0x30u,0)=x5;
x5=S_pshufd(x5,x6,68);
x6=S_pshufd(x6,x6,238);
MV(edx,112)=x5;
x5=MV(edi,128);
MV(edx-0x20u,0)=x6;
x6=S_pshufd(x6,x5,68);
x5=S_pshufd(x5,x5,238);
MV(edx,128)=x6;
MV(edx-0x10u,0)=x5;
x5=MV(esi,32);
x6=MV(esi,48);
esi=(esi+32);
MV(esp,112)=x2;
MV(esp,128)=x3;
MV(esp,144)=x4;
x2=x5;
x3=x6;
x2=S_psrldq(x2,6);
x3=S_psrldq(x3,6);
x4=x5;
x2=S_punpcklqdq(x2,x3);
x4=S_punpckhqdq(x4,x6);
x5=S_punpcklqdq(x5,x6);
x3=x2;
x2=S_psrlq(x2,0x4ull);
x3=S_psrlq(x3,0x1eull);
x6=x5;
x4=S_psrlq(x4,0x28ull);
x6=S_psrlq(x6,0x1aull);
x5=S_pand(x5,x7);
x6=S_pand(x6,x7);
x2=S_pand(x2,x7);
x3=S_pand(x3,x7);
x4=S_por(x4,MV(ebx,0));
MV(esp,80)=x0;
MV(esp,96)=x1;
if((fa<=fb)){goto L43efb2;}
L43eb45:;
goto L43eb60;
L43eb60:;
x7=MV(edx-0x90u,0);
MV(eax,16)=x6;
MV(eax,32)=x2;
MV(eax,48)=x3;
MV(eax,64)=x4;
x1=x5;
x5=S_pmuludq(x5,x7);
x0=x6;
x6=S_pmuludq(x6,x7);
x2=S_pmuludq(x2,x7);
x3=S_pmuludq(x3,x7);
x4=S_pmuludq(x4,x7);
x0=S_pmuludq(x0,MV(edx-0x10u,0));
x7=x1;
x1=S_pmuludq(x1,MV(edx-0x80u,0));
x0=S_paddq(x0,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx-0x70u,0));
x1=S_paddq(x1,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx-0x60u,0));
x2=S_paddq(x2,x7);
x7=MV(eax,16);
x6=S_pmuludq(x6,MV(edx-0x50u,0));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx-0x80u,0));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx-0x70u,0));
x2=S_paddq(x2,x7);
x7=MV(eax,32);
x6=S_pmuludq(x6,MV(edx-0x60u,0));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx-0x20u,0));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx-0x10u,0));
x0=S_paddq(x0,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx-0x80u,0));
x1=S_paddq(x1,x5);
x5=MV(eax,48);
x7=S_pmuludq(x7,MV(edx-0x70u,0));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx-0x30u,0));
x4=S_paddq(x4,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx-0x20u,0));
x0=S_paddq(x0,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx-0x10u,0));
x1=S_paddq(x1,x6);
x6=MV(eax,64);
x5=S_pmuludq(x5,MV(edx-0x80u,0));
x2=S_paddq(x2,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx-0x10u,0));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx-0x40u,0));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx-0x30u,0));
x0=S_paddq(x0,x7);
x7=MV(ebx,64);
x6=S_pmuludq(x6,MV(edx-0x20u,0));
x1=S_paddq(x1,x5);
x2=S_paddq(x2,x6);
x5=MV(esi-0x20u,0);
x6=MV(esi-0x10u,0);
esi=(esi+32);
MV(esp,32)=x2;
MV(esp,48)=x3;
MV(esp,64)=x4;
x2=x5;
x3=x6;
x2=S_psrldq(x2,6);
x3=S_psrldq(x3,6);
x4=x5;
x2=S_punpcklqdq(x2,x3);
x4=S_punpckhqdq(x4,x6);
x5=S_punpcklqdq(x5,x6);
x3=x2;
x2=S_psrlq(x2,0x4ull);
x3=S_psrlq(x3,0x1eull);
x6=x5;
x4=S_psrlq(x4,0x28ull);
x6=S_psrlq(x6,0x1aull);
x5=S_pand(x5,x7);
x6=S_pand(x6,x7);
x2=S_pand(x2,x7);
x3=S_pand(x3,x7);
x4=S_por(x4,MV(ebx,0));
eax=(esi-0x20u);
{u32 b=0x40u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
x5=S_paddd(x5,MV(esp,80));
x6=S_paddd(x6,MV(esp,96));
x2=S_paddd(x2,MV(esp,112));
x3=S_paddd(x3,MV(esp,128));
x4=S_paddd(x4,MV(esp,144));
if((ca<cb)){esi=eax;}
eax=(esp+160);
x7=MV(edx,0);
MV(esp,16)=x1;
MV(eax,16)=x6;
MV(eax,32)=x2;
MV(eax,48)=x3;
MV(eax,64)=x4;
x1=x5;
x5=S_pmuludq(x5,x7);
x5=S_paddq(x5,x0);
x0=x6;
x6=S_pmuludq(x6,x7);
x2=S_pmuludq(x2,x7);
x3=S_pmuludq(x3,x7);
x4=S_pmuludq(x4,x7);
x6=S_paddq(x6,MV(esp,16));
x2=S_paddq(x2,MV(esp,32));
x3=S_paddq(x3,MV(esp,48));
x4=S_paddq(x4,MV(esp,64));
x0=S_pmuludq(x0,MV(edx,128));
x7=x1;
x1=S_pmuludq(x1,MV(edx,16));
x0=S_paddq(x0,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,32));
x1=S_paddq(x1,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,48));
x2=S_paddq(x2,x7);
x7=MV(eax,16);
x6=S_pmuludq(x6,MV(edx,64));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,16));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,32));
x2=S_paddq(x2,x7);
x7=MV(eax,32);
x6=S_pmuludq(x6,MV(edx,48));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,112));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,128));
x0=S_paddq(x0,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx,16));
x1=S_paddq(x1,x5);
x5=MV(eax,48);
x7=S_pmuludq(x7,MV(edx,32));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,96));
x4=S_paddq(x4,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx,112));
x0=S_paddq(x0,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,128));
x1=S_paddq(x1,x6);
x6=MV(eax,64);
x5=S_pmuludq(x5,MV(edx,16));
x2=S_paddq(x2,x7);
x7=x6;
x6=S_pmuludq(x6,MV(edx,128));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(edx,80));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(edx,96));
x0=S_paddq(x0,x7);
x7=MV(ebx,64);
x6=S_pmuludq(x6,MV(edx,112));
x1=S_paddq(x1,x5);
x2=S_paddq(x2,x6);
x5=x3;
x3=S_pand(x3,x7);
x5=S_psrlq(x5,0x1aull);
x5=S_paddq(x5,x4);
x6=x0;
x0=S_pand(x0,x7);
x6=S_psrlq(x6,0x1aull);
x4=x5;
x6=S_paddq(x6,x1);
x5=S_psrlq(x5,0x1aull);
x4=S_pand(x4,x7);
x1=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_paddd(x0,x5);
x5=S_psllq(x5,0x2ull);
x6=S_paddq(x6,x2);
x5=S_paddq(x5,x0);
x1=S_pand(x1,x7);
x2=x6;
x6=S_psrlq(x6,0x1aull);
x2=S_pand(x2,x7);
x6=S_paddd(x6,x3);
x0=x5;
x5=S_psrlq(x5,0x1aull);
x3=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_pand(x0,x7);
x1=S_paddd(x1,x5);
x3=S_pand(x3,x7);
x4=S_paddd(x4,x6);
x5=MV(esi,32);
x6=MV(esi,48);
esi=(esi+32);
MV(esp,112)=x2;
MV(esp,128)=x3;
MV(esp,144)=x4;
x2=x5;
x3=x6;
x2=S_psrldq(x2,6);
x3=S_psrldq(x3,6);
x4=x5;
x2=S_punpcklqdq(x2,x3);
x4=S_punpckhqdq(x4,x6);
x5=S_punpcklqdq(x5,x6);
x3=x2;
x2=S_psrlq(x2,0x4ull);
x3=S_psrlq(x3,0x1eull);
x6=x5;
x4=S_psrlq(x4,0x28ull);
x6=S_psrlq(x6,0x1aull);
x5=S_pand(x5,x7);
x6=S_pand(x6,x7);
x2=S_pand(x2,x7);
x3=S_pand(x3,x7);
x4=S_por(x4,MV(ebx,0));
MV(esp,80)=x0;
MV(esp,96)=x1;
if((fa>fb)){goto L43eb60;}
L43efb2:;
x7=S_pshufd(x7,MV(edx-0x90u,0),16);
{u32 b=0x20u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L43efe4;}
L43efc4:;
x5=S_paddd(x5,x0);
x6=S_paddd(x6,x1);
x2=S_paddd(x2,MV(esp,112));
x3=S_paddd(x3,MV(esp,128));
x4=S_paddd(x4,MV(esp,144));
L43efe4:;
MV(eax,0)=x5;
MV(eax,16)=x6;
MV(eax,32)=x2;
MV(eax,48)=x3;
MV(eax,64)=x4;
x5=S_pmuludq(x5,x7);
x6=S_pmuludq(x6,x7);
x2=S_pmuludq(x2,x7);
x0=x5;
x5=S_pshufd(x5,MV(edx-0x80u,0),16);
x3=S_pmuludq(x3,x7);
x1=x6;
x4=S_pmuludq(x4,x7);
x6=x5;
x5=S_pmuludq(x5,MV(eax,48));
x7=x6;
x6=S_pmuludq(x6,MV(eax,32));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(eax,16));
x3=S_paddq(x3,x6);
x6=S_pshufd(x6,MV(edx-0x40u,0),16);
x5=S_pmuludq(x5,MV(eax,0));
x2=S_paddq(x2,x7);
x6=S_pmuludq(x6,MV(eax,64));
x7=S_pshufd(x7,MV(edx-0x70u,0),16);
x1=S_paddq(x1,x5);
x5=x7;
x7=S_pmuludq(x7,MV(eax,32));
x0=S_paddq(x0,x6);
x6=x5;
x5=S_pmuludq(x5,MV(eax,16));
x4=S_paddq(x4,x7);
x7=S_pshufd(x7,MV(edx-0x30u,0),16);
x6=S_pmuludq(x6,MV(eax,0));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(eax,64));
x2=S_paddq(x2,x6);
x5=S_pmuludq(x5,MV(eax,48));
x6=S_pshufd(x6,MV(edx-0x60u,0),16);
x1=S_paddq(x1,x7);
x7=x6;
x6=S_pmuludq(x6,MV(eax,16));
x0=S_paddq(x0,x5);
x5=S_pshufd(x5,MV(edx-0x20u,0),16);
x7=S_pmuludq(x7,MV(eax,0));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(eax,64));
x3=S_paddq(x3,x7);
x7=x6;
x6=S_pmuludq(x6,MV(eax,48));
x2=S_paddq(x2,x5);
x7=S_pmuludq(x7,MV(eax,32));
x5=S_pshufd(x5,MV(edx-0x50u,0),16);
x1=S_paddq(x1,x6);
x6=S_pshufd(x6,MV(edx-0x10u,0),16);
x5=S_pmuludq(x5,MV(eax,0));
x0=S_paddq(x0,x7);
x7=x6;
x6=S_pmuludq(x6,MV(eax,64));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(eax,16));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(eax,32));
x0=S_paddq(x0,x7);
x6=S_pmuludq(x6,MV(eax,48));
x7=MV(ebx,64);
x1=S_paddq(x1,x5);
x2=S_paddq(x2,x6);
if(((i32)fr==0)){goto L43f350;}
L43f133:;
x5=MV(esi-0x20u,0);
x6=MV(esi-0x10u,0);
esi=(esi+32);
MV(esp,32)=x2;
MV(esp,48)=x3;
MV(esp,64)=x4;
x2=x5;
x3=x6;
x2=S_psrldq(x2,6);
x3=S_psrldq(x3,6);
x4=x5;
x2=S_punpcklqdq(x2,x3);
x4=S_punpckhqdq(x4,x6);
x5=S_punpcklqdq(x5,x6);
x3=x2;
x2=S_psrlq(x2,0x4ull);
x3=S_psrlq(x3,0x1eull);
x6=x5;
x4=S_psrlq(x4,0x28ull);
x6=S_psrlq(x6,0x1aull);
x5=S_pand(x5,x7);
x6=S_pand(x6,x7);
x2=S_pand(x2,x7);
x3=S_pand(x3,x7);
x4=S_por(x4,MV(ebx,0));
x7=S_pshufd(x7,MV(edx,0),16);
x5=S_paddd(x5,MV(esp,80));
x6=S_paddd(x6,MV(esp,96));
x2=S_paddd(x2,MV(esp,112));
x3=S_paddd(x3,MV(esp,128));
x4=S_paddd(x4,MV(esp,144));
MV(esp,0)=x5;
x5=S_pmuludq(x5,x7);
MV(esp,16)=x6;
x6=S_pmuludq(x6,x7);
x0=S_paddq(x0,x5);
x5=x2;
x2=S_pmuludq(x2,x7);
x1=S_paddq(x1,x6);
x6=x3;
x3=S_pmuludq(x3,x7);
x2=S_paddq(x2,MV(esp,32));
MV(esp,32)=x5;
x5=S_pshufd(x5,MV(edx,16),16);
x3=S_paddq(x3,MV(esp,48));
MV(esp,48)=x6;
x6=x4;
x4=S_pmuludq(x4,x7);
x4=S_paddq(x4,MV(esp,64));
MV(esp,64)=x6;
x6=x5;
x5=S_pmuludq(x5,MV(esp,48));
x7=x6;
x6=S_pmuludq(x6,MV(esp,32));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,16));
x3=S_paddq(x3,x6);
x6=S_pshufd(x6,MV(edx,80),16);
x5=S_pmuludq(x5,MV(esp,0));
x2=S_paddq(x2,x7);
x6=S_pmuludq(x6,MV(esp,64));
x7=S_pshufd(x7,MV(edx,32),16);
x1=S_paddq(x1,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,32));
x0=S_paddq(x0,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,16));
x4=S_paddq(x4,x7);
x7=S_pshufd(x7,MV(edx,96),16);
x6=S_pmuludq(x6,MV(esp,0));
x3=S_paddq(x3,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,64));
x2=S_paddq(x2,x6);
x5=S_pmuludq(x5,MV(esp,48));
x6=S_pshufd(x6,MV(edx,48),16);
x1=S_paddq(x1,x7);
x7=x6;
x6=S_pmuludq(x6,MV(esp,16));
x0=S_paddq(x0,x5);
x5=S_pshufd(x5,MV(edx,112),16);
x7=S_pmuludq(x7,MV(esp,0));
x4=S_paddq(x4,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,64));
x3=S_paddq(x3,x7);
x7=x6;
x6=S_pmuludq(x6,MV(esp,48));
x2=S_paddq(x2,x5);
x7=S_pmuludq(x7,MV(esp,32));
x5=S_pshufd(x5,MV(edx,64),16);
x1=S_paddq(x1,x6);
x6=S_pshufd(x6,MV(edx,128),16);
x5=S_pmuludq(x5,MV(esp,0));
x0=S_paddq(x0,x7);
x7=x6;
x6=S_pmuludq(x6,MV(esp,64));
x4=S_paddq(x4,x5);
x5=x7;
x7=S_pmuludq(x7,MV(esp,16));
x3=S_paddq(x3,x6);
x6=x5;
x5=S_pmuludq(x5,MV(esp,32));
x0=S_paddq(x0,x7);
x6=S_pmuludq(x6,MV(esp,48));
x7=MV(ebx,64);
x1=S_paddq(x1,x5);
x2=S_paddq(x2,x6);
L43f350:;
x6=S_pshufd(x6,x4,78);
x5=S_pshufd(x5,x3,78);
x4=S_paddq(x4,x6);
x3=S_paddq(x3,x5);
x6=S_pshufd(x6,x0,78);
x5=S_pshufd(x5,x1,78);
x0=S_paddq(x0,x6);
x1=S_paddq(x1,x5);
x6=S_pshufd(x6,x2,78);
x5=x3;
x3=S_pand(x3,x7);
x5=S_psrlq(x5,0x1aull);
x2=S_paddq(x2,x6);
x5=S_paddq(x5,x4);
x6=x0;
x0=S_pand(x0,x7);
x6=S_psrlq(x6,0x1aull);
x4=x5;
x6=S_paddq(x6,x1);
x5=S_psrlq(x5,0x1aull);
x4=S_pand(x4,x7);
x1=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_paddd(x0,x5);
x5=S_psllq(x5,0x2ull);
x6=S_paddq(x6,x2);
x5=S_paddq(x5,x0);
x1=S_pand(x1,x7);
x2=x6;
x6=S_psrlq(x6,0x1aull);
x2=S_pand(x2,x7);
x6=S_paddd(x6,x3);
x0=x5;
x5=S_psrlq(x5,0x1aull);
x3=x6;
x6=S_psrlq(x6,0x1aull);
x0=S_pand(x0,x7);
x1=S_paddd(x1,x5);
x3=S_pand(x3,x7);
x4=S_paddd(x4,x6);
L43f3fd:;
M32(edi-0x30u,0)=x0[0];
M32(edi-0x2cu,0)=x1[0];
M32(edi-0x28u,0)=x2[0];
M32(edi-0x24u,0)=x3[0];
M32(edi-0x20u,0)=x4[0];
esp=ebp;
L43f418:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_43f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 zf=0;u32 sf=0;u32 of=0;u32 df=0;
L43f9a0:;
df=1;
if(!(zf||sf!=of)){goto L43f9ed;}
L43f9a3:;
{u32 a=eax;u32 r=a+1;eax=r;}
TRAP(0x43f9a4);
L43f9ed:;
TRAP(0x43f9ed);
}
u32 f_43febe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L43febe:;


TRAP(0x43fec0);
}
