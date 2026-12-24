#include "web.h"
u32 f_448000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 cf=0;u32 df=0;
goto L448000;
L447ff0:;
M8(edi,0)=(u8)eax;edi+=(df?-1:1);
eax=(u32)(i32)(i16)eax;
TRAP(0x447ff2);
TRAP(0x447ff3);
L448000:;
if(cf){goto L447ff0;}
L448003:;
eax=eax+0x9bd1f3ecu;
eax=(eax&0xffffff00u)|(u8)(0x63u);
edx=(edx&0xffffff00u)|(u8)(M8(ecx+edx*8,0));

{u8 a,b;a=(u8)eax;b=M8(edi,0);edi+=(df?-1:1);u8 r=a-b;(void)r;}

TRAP(0x448010);
}
